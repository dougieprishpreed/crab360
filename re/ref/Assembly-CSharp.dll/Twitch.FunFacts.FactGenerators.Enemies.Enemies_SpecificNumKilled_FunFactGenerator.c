// RVA 0x6cfc10


bool Twitch_FunFacts_FactGenerators_Enemies_Enemies_SpecificNumKilled_FunFactGenerator__TryGenerateFunFact
               (Twitch_FunFacts_FactGenerators_Enemies_Enemies_SpecificNumKilled_FunFactGenerator_o
                *__this,Twitch_LocalizationSupport_LocalizedDataBlob_o **funFactDataBlob,
               MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_KeyValuePair_EEnemyArchetype__uint___o *pSVar2;
  SaveSystem_CodexSaveDataSnapshot_o *__this_00;
  World_Characters_Enemies_EEnemyArchetype_array *pWVar3;
  System_Collections_Generic_HashSet_EEnemyArchetype__o *pSVar4;
  System_Collections_Generic_List_LocalisedVariableData__o *pSVar5;
  Twitch_LocalizationSupport_LocalisedVariableData_array *pTVar6;
  code *pcVar7;
  longlong lVar8;
  bool bVar9;
  undefined1 uVar10;
  uint32_t tileZ;
  int32_t iVar11;
  SaveSystem_SaveManager_o *pSVar12;
  Il2CppObject *pIVar13;
  World_MapGeneration_EnemyLoadouts_EnemyMappings_o *__this_01;
  System_String_o *pSVar14;
  Twitch_LocalizationSupport_LocalizedDataBlob_o *__this_02;
  System_String_o *value;
  Twitch_LocalizationSupport_LocalisedVariableData_o *pTVar15;
  uint uVar16;
  undefined8 uStackX_8;
  World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *pWStackX_20;
  
  if (cRam0000000184bde62d == '\0') {
    il2cpp_init_metadata(&World_Characters_Enemies_EEnemyArchetypeExt_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EEnemyArchetype>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EEnemyArchetype>_Contains__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__uint>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__uint>_get_Key__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__uint>_get_Value__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<LocalisedVariableData>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__uint>>_Add__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__uint>>_Clear__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__uint>>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__uint>>_get_Item__
                 );
    il2cpp_init_metadata(&Twitch_LocalizationSupport_LocalizedDataBlob_TypeInfo);
    il2cpp_init_metadata(&StringExtensions_TypeInfo);
    il2cpp_init_metadata(&Str_TXT_FUNFACT_ENEMIES_TITLE);
    il2cpp_init_metadata(&Str_EnemyName);
    il2cpp_init_metadata(&Str_StreamerName);
    il2cpp_init_metadata(&Str_TXT_FUNFACT_SPECIFIC_ENEMY_KILLED_DESCRIPTION);
    il2cpp_init_metadata(&Str_NumTimes);
    cRam0000000184bde62d = '\x01';
  }
  pSVar2 = this->_enemiesKilled;
  uVar16 = 0;
  pWStackX_20 = (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0;
  if (pSVar2 == (System_Collections_Generic_List_KeyValuePair_EEnemyArchetype__uint___o *)0x0)
  goto code_r0x0001806d0130;
  piVar1 = &(pSVar2->fields)._version;
  *piVar1 = *piVar1 + 1;
  (pSVar2->fields)._size = 0;
  pSVar12 = SaveSystem_SaveManager__get_Instance();
  if (pSVar12 == (SaveSystem_SaveManager_o *)0x0) goto code_r0x0001806d0130;
  __this_00 = (pSVar12->fields)._CurrentCodexSaveData_k__BackingField;
  pWVar3 = World_Characters_Enemies_EEnemyArchetypeExt_TypeInfo->static_fields->AllEnemyArchetypes;
  if (pWVar3 == (World_Characters_Enemies_EEnemyArchetype_array *)0x0) goto code_r0x0001806d0130;
  for (; (int)uVar16 < (int)pWVar3->max_length; uVar16 = uVar16 + 1) {
    if ((uint)pWVar3->max_length <= uVar16) goto code_r0x0001806d013c;
    iVar11 = pWVar3->m_Items[(int)uVar16];
    if (iVar11 != 0) {
      pSVar4 = this->_enemiesShownSoFarThisSession;
      if (pSVar4 == (System_Collections_Generic_HashSet_EEnemyArchetype__o *)0x0)
      goto code_r0x0001806d0130;
      bVar9 = System_Collections_Generic_HashSet<int>__Contains
                        ((System_Collections_Generic_HashSet_T__o *)pSVar4,iVar11,
                         _Method_System_Collections_Generic_HashSet<EEnemyArchetype>_Contains__);
      if (!bVar9) {
        if (__this_00 == (SaveSystem_CodexSaveDataSnapshot_o *)0x0) goto code_r0x0001806d0130;
        tileZ = SaveSystem_CodexSaveDataSnapshot__GetKilledEnemyCount
                          (__this_00,iVar11,(System_Nullable_EEnemyShinyState__o)0x0);
        if (1 < tileZ) {
          pSVar2 = this->_enemiesKilled;
          uStackX_8 = (Il2CppObject *)0x0;
          DebugHelpers_ForcedEvolutionPickerData___ctor
                    ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&uStackX_8,iVar11,tileZ,
                     _Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__uint>__ctor__)
          ;
          if (pSVar2 == (System_Collections_Generic_List_KeyValuePair_EEnemyArchetype__uint___o *)
                        0x0) {
            /*NullRef*/ THROW();
            return (bool)uVar10;
          }
          FUN_180004ed0();
        }
      }
    }
  }
  pSVar2 = this->_enemiesKilled;
  if (pSVar2 == (System_Collections_Generic_List_KeyValuePair_EEnemyArchetype__uint___o *)0x0)
  goto code_r0x0001806d0130;
  if ((pSVar2->fields)._size == 0) {
code_r0x0001806d011e:
    *funFactDataBlob = (Twitch_LocalizationSupport_LocalizedDataBlob_o *)0x0;
    func_0x00018044ee10(funFactDataBlob,0);
    return false;
  }
  iVar11 = UnityEngine_Random__Range(0,(pSVar2->fields)._size);
  pSVar2 = this->_enemiesKilled;
  if (pSVar2 == (System_Collections_Generic_List_KeyValuePair_EEnemyArchetype__uint___o *)0x0)
  goto code_r0x0001806d0130;
  pIVar13 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                      ((System_Collections_Generic_List_object__o *)pSVar2,iVar11,
                       _Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__uint>>_get_Item__
                      );
  uStackX_8 = pIVar13;
  __this_01 = World_MapGeneration_EnemyLoadouts_EnemyMappings__get_Instance();
  if (__this_01 == (World_MapGeneration_EnemyLoadouts_EnemyMappings_o *)0x0)
  goto code_r0x0001806d0130;
  bVar9 = World_MapGeneration_EnemyLoadouts_EnemyMappings__TryGetEnemyLoadout
                    (__this_01,(int32_t)pIVar13,&pWStackX_20);
  if (!bVar9) goto code_r0x0001806d011e;
  if (pWStackX_20 == (World_MapGeneration_EnemyLoadouts_EnemyLoadout_o *)0x0)
  goto code_r0x0001806d0130;
  pSVar14 = LocalizedStringExt__GetLocKeyId
                      ((pWStackX_20->fields)._playerFacingNameLocKey);
  pSVar4 = this->_enemiesShownSoFarThisSession;
  if (pSVar4 == (System_Collections_Generic_HashSet_EEnemyArchetype__o *)0x0)
  goto code_r0x0001806d0130;
  System_Collections_Generic_HashSet<Int32Enum>__System_Collections_Generic_ICollection<T>_Add
            ((System_Collections_Generic_HashSet_T__o *)pSVar4,(int32_t)pIVar13,
             _Method_System_Collections_Generic_HashSet<EEnemyArchetype>_Add__);
  __this_02 = (Twitch_LocalizationSupport_LocalizedDataBlob_o *)
              func_0x00018044fd60(Twitch_LocalizationSupport_LocalizedDataBlob_TypeInfo);
  Twitch_LocalizationSupport_LocalizedDataBlob___ctor
            (__this_02,_Str_TXT_FUNFACT_ENEMIES_TITLE,
             _Str_TXT_FUNFACT_SPECIFIC_ENEMY_KILLED_DESCRIPTION,0x11,0x11);
  *funFactDataBlob = __this_02;
  func_0x00018044ee10(funFactDataBlob);
  if (*funFactDataBlob == (Twitch_LocalizationSupport_LocalizedDataBlob_o *)0x0)
  goto code_r0x0001806d0130;
  pSVar5 = ((*funFactDataBlob)->fields).SubtitleVariables;
  value = Twitch_FunFacts_AFunFactGenerator__get_StreamerName
                    ((Twitch_FunFacts_AFunFactGenerator_o *)__this);
  pTVar15 = Twitch_LocalizationSupport_LocalisedVariableData__GenerateRawData
                      (_Str_StreamerName,value);
  lVar8 = _Method_System_Collections_Generic_List<LocalisedVariableData>_Add__;
  if (pSVar5 == (System_Collections_Generic_List_LocalisedVariableData__o *)0x0)
  goto code_r0x0001806d0130;
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  pTVar6 = (pSVar5->fields)._items;
  if (pTVar6 == (Twitch_LocalizationSupport_LocalisedVariableData_array *)0x0)
  goto code_r0x0001806d0130;
  uVar16 = (pSVar5->fields)._size;
  if (uVar16 < (uint)pTVar6->max_length) {
    (pSVar5->fields)._size = uVar16 + 1;
    if ((uint)pTVar6->max_length <= uVar16) goto code_r0x0001806d013c;
    pTVar6->m_Items[(int)uVar16] = pTVar15;
    func_0x00018044ee10(pTVar6->m_Items + (int)uVar16,pTVar15);
  }
  else {
    System_Collections_Generic_List<object>__AddWithResize
              ((System_Collections_Generic_List_object__o *)pSVar5,(Il2CppObject *)pTVar15,
               *(MethodInfo_E9F6C0 **)(*(longlong *)(*(longlong *)(lVar8 + 0x20) + 0xc0) + 0x70));
  }
  if (*funFactDataBlob != (Twitch_LocalizationSupport_LocalizedDataBlob_o *)0x0) {
    pSVar5 = ((*funFactDataBlob)->fields).SubtitleVariables;
    pTVar15 = Twitch_LocalizationSupport_LocalisedVariableData__GenerateLocalisedData
                        (_Str_EnemyName,pSVar14,8);
    lVar8 = _Method_System_Collections_Generic_List<LocalisedVariableData>_Add__;
    if (pSVar5 == (System_Collections_Generic_List_LocalisedVariableData__o *)0x0)
    goto code_r0x0001806d0130;
    piVar1 = &(pSVar5->fields)._version;
    *piVar1 = *piVar1 + 1;
    pTVar6 = (pSVar5->fields)._items;
    if (pTVar6 == (Twitch_LocalizationSupport_LocalisedVariableData_array *)0x0)
    goto code_r0x0001806d0130;
    uVar16 = (pSVar5->fields)._size;
    if (uVar16 < (uint)pTVar6->max_length) {
      (pSVar5->fields)._size = uVar16 + 1;
      if ((uint)pTVar6->max_length <= uVar16) goto code_r0x0001806d013c;
      pTVar6->m_Items[(int)uVar16] = pTVar15;
      func_0x00018044ee10(pTVar6->m_Items + (int)uVar16);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar5,(Il2CppObject *)pTVar15,
                 *(MethodInfo_E9F6C0 **)(*(longlong *)(*(longlong *)(lVar8 + 0x20) + 0xc0) + 0x70));
    }
    if (*funFactDataBlob != (Twitch_LocalizationSupport_LocalizedDataBlob_o *)0x0) {
      pSVar5 = ((*funFactDataBlob)->fields).SubtitleVariables;
      pSVar14 = StringExtensions__ToStringFast(uStackX_8._4_4_);
      pTVar15 = Twitch_LocalizationSupport_LocalisedVariableData__GenerateRawData
                          (_Str_NumTimes,pSVar14);
      lVar8 = _Method_System_Collections_Generic_List<LocalisedVariableData>_Add__;
      if (pSVar5 != (System_Collections_Generic_List_LocalisedVariableData__o *)0x0) {
        piVar1 = &(pSVar5->fields)._version;
        *piVar1 = *piVar1 + 1;
        pTVar6 = (pSVar5->fields)._items;
        if (pTVar6 != (Twitch_LocalizationSupport_LocalisedVariableData_array *)0x0) {
          uVar16 = (pSVar5->fields)._size;
          if (uVar16 < (uint)pTVar6->max_length) {
            (pSVar5->fields)._size = uVar16 + 1;
            if ((uint)pTVar6->max_length <= uVar16) {
code_r0x0001806d013c:
              /*IndexOutOfRange*/ THROW();
              return (bool)uVar10;
            }
            pTVar6->m_Items[(int)uVar16] = pTVar15;
            func_0x00018044ee10(pTVar6->m_Items + (int)uVar16,pTVar15);
          }
          else {
            System_Collections_Generic_List<object>__AddWithResize
                      ((System_Collections_Generic_List_object__o *)pSVar5,(Il2CppObject *)pTVar15,
                       *(MethodInfo_E9F6C0 **)
                        (*(longlong *)(*(longlong *)(lVar8 + 0x20) + 0xc0) + 0x70));
          }
          return true;
        }
      }
    }
  }
code_r0x0001806d0130:
  /*NullRef*/ THROW();
  return (bool)uVar10;
}


// RVA 0x6d0150


void Twitch_FunFacts_FactGenerators_Enemies_Enemies_SpecificNumKilled_FunFactGenerator___ctor
               (Twitch_FunFacts_FactGenerators_Enemies_Enemies_SpecificNumKilled_FunFactGenerator_o
                *__this,MethodInfo *method)

{
  System_Collections_Generic_List_KeyValuePair_EEnemyArchetype__uint___o *__this_00;
  System_Collections_Generic_HashSet_EEnemyArchetype__o *__this_01;
  
  if (cRam0000000184bde62e == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EEnemyArchetype>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_HashSet<EEnemyArchetype>_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__uint>>__ctor__
                 );
    il2cpp_init_metadata(&System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__uint>>_TypeInfo);
    cRam0000000184bde62e = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_KeyValuePair_EEnemyArchetype__uint___o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__uint>>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<KeyValuePair<EEnemyArchetype__uint>>__ctor__);
  this->_enemiesKilled = __this_00;
  func_0x00018044ee10(&__this->fields,__this_00);
  __this_01 = (System_Collections_Generic_HashSet_EEnemyArchetype__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<EEnemyArchetype>_TypeInfo);
  System_Collections_Generic_HashSet<Int32Enum>___ctor
            ((System_Collections_Generic_HashSet_T__o *)__this_01,
             _Method_System_Collections_Generic_HashSet<EEnemyArchetype>__ctor__);
  this->_enemiesShownSoFarThisSession = __this_01;
  func_0x00018044ee10(&this->_enemiesShownSoFarThisSession,__this_01);
  return;
}


