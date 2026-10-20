// RVA 0x6caf30


void Twitch_FunFacts_FactGenerators_Genetics_AGeneticFunFactGenerator__RefreshData
               (Twitch_FunFacts_FactGenerators_Genetics_AGeneticFunFactGenerator_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  int32_t tileX;
  System_Collections_Generic_List_KeyValuePair_EGenetic__int___o *pSVar2;
  longlong *plVar3;
  Unlockables_Genetics_EGenetic_array *pUVar4;
  code *pcVar5;
  bool bVar6;
  char cVar7;
  longlong lVar8;
  uint uVar9;
  int32_t aiStackX_8 [2];
  undefined8 uStackX_18;
  
  pSVar2 = this->_weightedData;
  uVar9 = 0;
  aiStackX_8[0] = 0;
  if (pSVar2 == (System_Collections_Generic_List_KeyValuePair_EGenetic__int___o *)0x0) {
code_r0x0001806cb16c:
    /*NullRef*/ THROW();
    return;
  }
  piVar1 = &(pSVar2->fields)._version;
  *piVar1 = *piVar1 + 1;
  (pSVar2->fields)._size = 0;
  bVar6 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_IsSpawned__);
  if (bVar6) {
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
    pUVar4 = Unlockables_Genetics_EGeneticExt_TypeInfo->static_fields->AllGenetics;
    if (pUVar4 == (Unlockables_Genetics_EGenetic_array *)0x0) goto code_r0x0001806cb16c;
    for (; (int)uVar9 < (int)pUVar4->max_length; uVar9 = uVar9 + 1) {
      if ((uint)pUVar4->max_length <= uVar9) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      tileX = pUVar4->m_Items[(int)uVar9];
      if (tileX < 0x32) {
        if (plVar3 == (longlong *)0x0) goto code_r0x0001806cb16c;
        lVar8 = (**(code **)(*plVar3 + 0x1d8))(plVar3,tileX,*(undefined8 *)(*plVar3 + 0x1e0));
        if ((((lVar8 != 0) && (*(char *)(lVar8 + 0x38) == '\0')) &&
            (cVar7 = (**(code **)(*plVar3 + 0x1e8))(plVar3,tileX,*(undefined8 *)(*plVar3 + 0x1f0)),
            cVar7 != '\0')) &&
           (cVar7 = (*(code *)__this->klass[1]._1.name)
                              (__this,tileX,lVar8,aiStackX_8,__this->klass[1]._1.namespaze),
           cVar7 != '\0')) {
          pSVar2 = this->_weightedData;
          uStackX_18 = 0;
          DebugHelpers_ForcedEvolutionPickerData___ctor
                    ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&uStackX_18,tileX,aiStackX_8[0],
                     _Method_System_Collections_Generic_KeyValuePair<EGenetic__int>__ctor__);
          if (pSVar2 == (System_Collections_Generic_List_KeyValuePair_EGenetic__int___o *)0x0) {
            /*NullRef*/ THROW();
            return;
          }
          FUN_180004ed0(pSVar2,uStackX_18,
                        _Method_System_Collections_Generic_List<KeyValuePair<EGenetic__int>>_Add__);
        }
      }
    }
  }
  return;
}


// RVA 0x6cb180


void Twitch_FunFacts_FactGenerators_Genetics_AGeneticFunFactGenerator___ctor
               (Twitch_FunFacts_FactGenerators_Genetics_ANumTimesUsedGenetic_FunFactGenerator_o
                *__this,MethodInfo *method)

{
  System_Collections_Generic_List_KeyValuePair_EGenetic__int___o *__this_00;
  
  __this_00 = (System_Collections_Generic_List_KeyValuePair_EGenetic__int___o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_List<KeyValuePair<EGenetic__int>>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<KeyValuePair<EGenetic__int>>__ctor__);
  this->super._weightedData = __this_00;
  func_0x00018044ee10(&__this->fields,__this_00);
  return;
}


