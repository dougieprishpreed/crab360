// RVA 0x625770


int32_t World_MapGeneration_MapGenerator_CreatePatchesPriorityBasedHack__RunPriorityBasedUpdate
                  (World_MapGeneration_MapGenerator_CreatePatchesPriorityBasedHack_o *__this,
                  int32_t numUpdatesThisFrame,MethodInfo *method)

{
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  longlong lVar3;
  World_MapGeneration_Regions_RegionId_o regionPos;
  World_MapGeneration_Regions_Region_o *pWVar4;
  undefined4 in_register_00000014;
  
  if (cRam0000000184bde02e == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__,
                  CONCAT44(in_register_00000014,numUpdatesThisFrame));
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<RegionId>_RemoveAt__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<RegionId>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<RegionId>_get_Item__);
    cRam0000000184bde02e = '\x01';
  }
  lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  if ((**(longlong **)(lVar3 + 0xb8) != 0) &&
     (__this_00 = *(System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                    **)(**(longlong **)(lVar3 + 0xb8) + 0x260),
     __this_00 !=
     (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)0x0)) {
    iVar2 = (__this_00->fields)._size;
    do {
      iVar2 = iVar2 + -1;
      if (iVar2 < 0) {
        return 0;
      }
      regionPos.fields =
           (World_MapGeneration_Regions_RegionId_Fields)
           System_Collections_Generic_List<DataPoint<int>>__get_Item
                     ((System_Collections_Generic_List_object__o *)__this_00,iVar2,
                      _Method_System_Collections_Generic_List<RegionId>_get_Item__);
      lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = FUN_18044d630(lVar3);
      }
      lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
      if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
        lVar3 = FUN_18044d630(lVar3);
      }
      if ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar3 + 0xb8) ==
          (World_MapGeneration_MapGenerator_o *)0x0) goto code_r0x0001806258e5;
      pWVar4 = World_MapGeneration_MapGenerator__GetRegionFromRegionId
                         ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar3 + 0xb8),
                          regionPos,false);
    } while ((pWVar4 == (World_MapGeneration_Regions_Region_o *)0x0) ||
            ((pWVar4->fields)._RegionState_k__BackingField != 2));
    lVar3 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__);
    if (lVar3 != 0) {
      System_Collections_Generic_List<DataPoint<int>>__RemoveAt
                (__this_00,iVar2,_Method_System_Collections_Generic_List<RegionId>_RemoveAt__);
      return 1;
    }
  }
code_r0x0001806258e5:
  /*NullRef*/ THROW();
  return iVar2;
}


