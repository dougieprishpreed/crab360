// RVA 0x63d330


bool World_MapGeneration_MapGenerator_<Start>d__89__MoveNext
               (World_MapGeneration_MapGenerator__Start_d__89_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  int32_t key;
  World_MapGeneration_MapGenerator_o *pWVar3;
  World_MapGeneration_ETerrainType_array *pWVar4;
  System_Collections_Generic_Dictionary_ETerrainType__List_GridCellId___o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  Helpers_Events_Event_o *pHVar5;
  code *pcVar6;
  undefined1 uVar7;
  Il2CppObject *pIVar8;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_02;
  System_Action_o *listener;
  uint uVar9;
  
  if (cRam0000000184bde03e == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ETerrainType__List<GridCellId>>_set_Item__
                 );
    il2cpp_init_metadata(&World_MapGeneration_ETerrainTypeExt_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridCellId>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<GridCellId>_TypeInfo);
    il2cpp_init_metadata(&MemoryManager_TypeInfo);
    cRam0000000184bde03e = '\x01';
  }
  iVar1 = this->__1__state;
  if (iVar1 == 0) {
    this->__1__state = -1;
    MemoryManager__set_AllowAutoGarbageCollection(false);
    pIVar8 = (Il2CppObject *)MemoryManager__DoFullCollection();
    this->__2__current = pIVar8;
    func_0x00018044ee10(&this->__2__current,pIVar8);
    this->__1__state = 1;
    return true;
  }
  if (iVar1 != 1) {
    return false;
  }
  pWVar3 = this->__4__this;
  this->__1__state = -1;
  if (*(int *)&(World_MapGeneration_ETerrainTypeExt_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_MapGeneration_ETerrainTypeExt_TypeInfo);
  }
  if ((pWVar3 != (World_MapGeneration_MapGenerator_o *)0x0) &&
     (pWVar4 = World_MapGeneration_ETerrainTypeExt_TypeInfo->static_fields->PossibleTerrainTypes,
     pWVar4 != (World_MapGeneration_ETerrainType_array *)0x0)) {
    iVar1 = (pWVar3->fields)._regionHeight;
    iVar2 = (pWVar3->fields)._regionWidth;
    for (uVar9 = 0; (int)uVar9 < (int)pWVar4->max_length; uVar9 = uVar9 + 1) {
      if ((uint)pWVar4->max_length <= uVar9) {
        /*IndexOutOfRange*/ THROW();
        return (bool)uVar7;
      }
      __this_00 = (pWVar3->fields)._reusableTerrainTypesInRegion;
      key = pWVar4->m_Items[(int)uVar9];
      __this_02 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *
                  )func_0x00018044fd60(System_Collections_Generic_List<GridCellId>_TypeInfo);
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                (__this_02,iVar1 * iVar2,_Method_System_Collections_Generic_List<GridCellId>__ctor__
                );
      if (__this_00 ==
          (System_Collections_Generic_Dictionary_ETerrainType__List_GridCellId___o *)0x0)
      goto code_r0x00018063d5bd;
      System_Collections_Generic_Dictionary<Int32Enum__object>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,key,
                 (Il2CppObject *)__this_02,
                 _Method_System_Collections_Generic_Dictionary<ETerrainType__List<GridCellId>>_set_Item__
                );
    }
    __this_01 = (pWVar3->fields)._eventBinder;
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    pHVar5 = World_WorldEvents_TypeInfo->static_fields->GeneticsConfirmed;
    listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (__this_01 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind(__this_01,pHVar5,listener,false,0x7fffffff)
      ;
      pHVar5 = World_WorldEvents_TypeInfo->static_fields->GeneticsRequested;
      if (pHVar5 != (Helpers_Events_Event_o *)0x0) {
        Helpers_Events_Event__Invoke(pHVar5);
        return false;
      }
    }
  }
code_r0x00018063d5bd:
  /*NullRef*/ THROW();
  return (bool)uVar7;
}


// RVA 0x63d5d0


void World_MapGeneration_MapGenerator_<Start>d__89__System_Collections_IEnumerator_Reset
               (World_MapGeneration_MapGenerator__Start_d__89_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_MapGeneration_MapGenerator_<Start>d__89_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


