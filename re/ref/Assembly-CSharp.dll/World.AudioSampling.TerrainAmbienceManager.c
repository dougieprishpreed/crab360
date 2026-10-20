// RVA 0x64dab0


void World_AudioSampling_TerrainAmbienceManager__Start
               (World_AudioSampling_TerrainAmbienceManager_o *__this,MethodInfo *method)

{
  World_MapGeneration_ETerrainType_array **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  Il2CppType *handle;
  MethodInfo_AB55B0 *method_00;
  Il2CppClass *pIVar5;
  System_Type_o *enumType;
  System_Collections_Generic_IEnumerable_TSource__o *pSVar6;
  System_Collections_Generic_IEnumerable_TSource__o *source;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_00;
  Unity_Cinemachine_TargetPositionCache_CacheEntry_RecordingItem_array *pUVar7;
  ulonglong uVar8;
  bool bVar9;
  
  if (cRam0000000184bde0e7 == '\0') {
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_GridCellTrackable__);
    il2cpp_init_metadata(&System_Action<WorldMapGridCellTrackable__GridCellId__GridCellId>_TypeInfo);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&World_MapGeneration_ETerrainType___TypeInfo);
    il2cpp_init_metadata(&World_MapGeneration_ETerrainType_var);
    il2cpp_init_metadata(&Method_System_Linq_Enumerable_ToList<ETerrainType>__);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<WorldMapGridCellTrackable__GridCellId__GridCellId>__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ETerrainType>_Remove__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ETerrainType>_ToArray__);
    il2cpp_init_metadata(&Method_World_AudioSampling_TerrainAmbienceManager_OnGameReady__);
    il2cpp_init_metadata(&Method_World_AudioSampling_TerrainAmbienceManager_OnPlayerTilePosChanged__);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bde0e7 = '\x01';
  }
  World_AudioSampling_TerrainAmbienceManager__InitializeSamplerPositions(__this);
  handle = World_MapGeneration_ETerrainType_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  enumType = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
  if (*(int *)(_DAT_184bf8b88 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar6 = (System_Collections_Generic_IEnumerable_TSource__o *)
           System_Enum__GetValues(enumType);
  pIVar5 = World_MapGeneration_ETerrainType___TypeInfo;
  method_00 = _Method_System_Linq_Enumerable_ToList<ETerrainType>__;
  source = pSVar6;
  if ((pSVar6 != (System_Collections_Generic_IEnumerable_TSource__o *)0x0) &&
     (source = (System_Collections_Generic_IEnumerable_TSource__o *)
               func_0x00018044ee30(pSVar6,World_MapGeneration_ETerrainType___TypeInfo),
     source == (System_Collections_Generic_IEnumerable_TSource__o *)0x0)) {
    FUN_18044ee50(pSVar6,pIVar5);
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  __this_00 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
              System_Linq_Enumerable__ToList<Int32Enum>(source,method_00);
  if (__this_00 ==
      (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  System_Collections_Generic_List<Int32Enum>__Remove
            ((System_Collections_Generic_List_T__o *)__this_00,0,
             _Method_System_Collections_Generic_List<ETerrainType>_Remove__);
  pUVar7 = System_Collections_Generic_List<AsyncOperationHandle<object>>__ToArray
                     (__this_00,_Method_System_Collections_Generic_List<ETerrainType>_ToArray__);
  ppWVar1 = &this->_supportedTerrainTypes;
  this->_supportedTerrainTypes = (World_MapGeneration_ETerrainType_array *)pUVar7;
  if (_DAT_184bfa5b8 != 0) {
    uVar8 = (ulonglong)((uint)((ulonglong)ppWVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar8 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar8 * 8 + 0x184c42760);
      LOCK();
      bVar9 = uVar3 == *puVar2;
      if (bVar9) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppWVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar9);
  }
  return;
}


// RVA 0x64d3f0


void World_AudioSampling_TerrainAmbienceManager__OnDestroy
               (World_AudioSampling_TerrainAmbienceManager_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *pUVar4;
  
  __this_00 = this->_eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    pUVar1 = this->_terrainEmittersParent;
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar3) {
      pUVar1 = this->_terrainEmittersParent;
      if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018064d4ce;
      pUVar4 = (UnityEngine_Object_o *)
               UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pUVar1);
      bVar3 = UnityEngine_Object__op_Inequality
                        (pUVar4,(UnityEngine_Object_o *)0x0);
      if (bVar3) {
        pUVar1 = this->_terrainEmittersParent;
        if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018064d4ce;
        pUVar4 = (UnityEngine_Object_o *)
                 UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar1);
        UnityEngine_Object__Destroy(pUVar4);
      }
    }
    return;
  }
code_r0x00018064d4ce:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x64d4e0


void World_AudioSampling_TerrainAmbienceManager__OnGameReady
               (World_AudioSampling_TerrainAmbienceManager_o *__this,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar2;
  code *pcVar3;
  
  pWVar1 = this->_player;
  if ((pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) &&
     (pWVar2 = (pWVar1->fields).super._gridCellTrackable,
     pWVar2 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0)) {
    World_AudioSampling_TerrainAmbienceManager__OnPlayerTilePosChanged
              (__this,(pWVar1->fields).super._gridCellTrackable,
               (World_MapGeneration_GridCellId_o)0x0,
               (World_MapGeneration_GridCellId_o)(pWVar2->fields)._currentGridCellId.fields);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x64cca0


void World_AudioSampling_TerrainAmbienceManager__InitializeSamplerPositions
               (World_AudioSampling_TerrainAmbienceManager_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  World_MapGeneration_MapGenerator_o *__this_00;
  World_AudioSampling_TerrainSampler_array *pWVar9;
  code *pcVar10;
  int tileX;
  longlong lVar11;
  UnityEngine_Transform_o *pUVar12;
  UnityEngine_Vector3_o *pUVar13;
  World_MapGeneration_GridCellId_Fields WStackX_18;
  World_MapGeneration_GridCellId_Fields WStackX_20;
  World_MapGeneration_GridCellId_Fields WStack_d8;
  World_MapGeneration_GridCellId_Fields WStack_d0;
  World_MapGeneration_GridCellId_Fields WStack_c8;
  World_MapGeneration_GridCellId_Fields WStack_c0;
  World_MapGeneration_GridCellId_Fields WStack_b8;
  World_MapGeneration_GridCellId_Fields WStack_b0;
  World_MapGeneration_GridCellId_Fields WStack_a8;
  UnityEngine_Vector3_o aUStack_98 [9];
  
  lVar11 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
    lVar11 = FUN_18044d630(lVar11);
  }
  lVar11 = *(longlong *)(*(longlong *)(lVar11 + 0xc0) + 0x10);
  if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
    lVar11 = FUN_18044d630(lVar11);
  }
  __this_00 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar11 + 0xb8);
  pUVar12 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this);
  if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
    pUVar13 = UnityEngine_Transform__get_position(aUStack_98,pUVar12);
    fVar1 = (pUVar13->fields).x;
    fVar2 = (pUVar13->fields).y;
    fVar3 = (pUVar13->fields).z;
    iVar7 = this->_numCellsLeftRightToSample;
    WStackX_18.X = 0;
    WStackX_18.Y = 0;
    tileX = iVar7 * 2;
    iVar8 = this->_numCellsAboveBelowToSample;
    DebugHelpers_ForcedEvolutionPickerData___ctor
              ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&WStackX_18,iVar7 * -2,iVar8 * -2);
    if (__this_00 != (World_MapGeneration_MapGenerator_o *)0x0) {
      pUVar13 = World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                          (aUStack_98,__this_00,(World_MapGeneration_GridCellId_o)WStackX_18,false);
      pWVar9 = this->_terrainSamplers;
      if (pWVar9 != (World_AudioSampling_TerrainSampler_array *)0x0) {
        if ((int)pWVar9->max_length == 0) {
code_r0x00018064d3e9:
          /*IndexOutOfRange*/ THROW();
          return;
        }
        if (pWVar9->m_Items[0] != (World_AudioSampling_TerrainSampler_o *)0x0) {
          fVar4 = (pUVar13->fields).x;
          fVar5 = (pUVar13->fields).y;
          fVar6 = (pUVar13->fields).z;
          pUVar12 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pWVar9->m_Items[0]);
          if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
            aUStack_98[0].fields.x = fVar1 - fVar4;
            aUStack_98[0].fields.y = fVar2 - fVar5;
            aUStack_98[0].fields.z = fVar3 - fVar6;
            UnityEngine_Transform__set_localPosition(pUVar12,aUStack_98);
            WStackX_20.X = 0;
            WStackX_20.Y = 0;
            DebugHelpers_ForcedEvolutionPickerData___ctor
                      ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&WStackX_20,0,iVar8 * -2);
            pUVar13 = World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                                (aUStack_98,__this_00,(World_MapGeneration_GridCellId_o)WStackX_20,
                                 false);
            pWVar9 = this->_terrainSamplers;
            if (pWVar9 != (World_AudioSampling_TerrainSampler_array *)0x0) {
              if ((uint)pWVar9->max_length < 2) goto code_r0x00018064d3e9;
              if (pWVar9->m_Items[1] != (World_AudioSampling_TerrainSampler_o *)0x0) {
                fVar4 = (pUVar13->fields).x;
                fVar5 = (pUVar13->fields).y;
                fVar6 = (pUVar13->fields).z;
                pUVar12 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)pWVar9->m_Items[1],(MethodInfo *)0x0
                                    );
                if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
                  aUStack_98[0].fields.x = fVar1 - fVar4;
                  aUStack_98[0].fields.y = fVar2 - fVar5;
                  aUStack_98[0].fields.z = fVar3 - fVar6;
                  UnityEngine_Transform__set_localPosition(pUVar12,aUStack_98);
                  WStack_d8.X = 0;
                  WStack_d8.Y = 0;
                  DebugHelpers_ForcedEvolutionPickerData___ctor
                            ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&WStack_d8,tileX,
                             iVar8 * -2);
                  pUVar13 = World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                                      (aUStack_98,__this_00,
                                       (World_MapGeneration_GridCellId_o)WStack_d8,false);
                  pWVar9 = this->_terrainSamplers;
                  if (pWVar9 != (World_AudioSampling_TerrainSampler_array *)0x0) {
                    if ((uint)pWVar9->max_length < 3) goto code_r0x00018064d3e9;
                    if (pWVar9->m_Items[2] != (World_AudioSampling_TerrainSampler_o *)0x0) {
                      fVar4 = (pUVar13->fields).x;
                      fVar5 = (pUVar13->fields).y;
                      fVar6 = (pUVar13->fields).z;
                      pUVar12 = UnityEngine_Component__get_transform
                                          ((UnityEngine_Component_o *)pWVar9->m_Items[2]);
                      if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
                        aUStack_98[0].fields.x = fVar1 - fVar4;
                        aUStack_98[0].fields.y = fVar2 - fVar5;
                        aUStack_98[0].fields.z = fVar3 - fVar6;
                        UnityEngine_Transform__set_localPosition
                                  (pUVar12,aUStack_98);
                        WStack_d0.X = 0;
                        WStack_d0.Y = 0;
                        DebugHelpers_ForcedEvolutionPickerData___ctor
                                  ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&WStack_d0,
                                   iVar7 * -2,0);
                        pUVar13 = World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                                            (aUStack_98,__this_00,
                                             (World_MapGeneration_GridCellId_o)WStack_d0,false);
                        pWVar9 = this->_terrainSamplers;
                        if (pWVar9 != (World_AudioSampling_TerrainSampler_array *)0x0) {
                          if ((uint)pWVar9->max_length < 4) goto code_r0x00018064d3e9;
                          if (pWVar9->m_Items[3] != (World_AudioSampling_TerrainSampler_o *)0x0) {
                            fVar4 = (pUVar13->fields).x;
                            fVar5 = (pUVar13->fields).y;
                            fVar6 = (pUVar13->fields).z;
                            pUVar12 = UnityEngine_Component__get_transform
                                                ((UnityEngine_Component_o *)pWVar9->m_Items[3]);
                            if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
                              aUStack_98[0].fields.x = fVar1 - fVar4;
                              aUStack_98[0].fields.y = fVar2 - fVar5;
                              aUStack_98[0].fields.z = fVar3 - fVar6;
                              UnityEngine_Transform__set_localPosition
                                        (pUVar12,aUStack_98);
                              WStack_c8.X = 0;
                              WStack_c8.Y = 0;
                              DebugHelpers_ForcedEvolutionPickerData___ctor
                                        ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&WStack_c8,0,0
                                         );
                              pUVar13 = World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                                                  (aUStack_98,__this_00,
                                                   (World_MapGeneration_GridCellId_o)WStack_c8,false
                                                   );
                              pWVar9 = this->_terrainSamplers;
                              if (pWVar9 != (World_AudioSampling_TerrainSampler_array *)0x0) {
                                if ((uint)pWVar9->max_length < 5) goto code_r0x00018064d3e9;
                                if (pWVar9->m_Items[4] !=
                                    (World_AudioSampling_TerrainSampler_o *)0x0) {
                                  fVar4 = (pUVar13->fields).x;
                                  fVar5 = (pUVar13->fields).y;
                                  fVar6 = (pUVar13->fields).z;
                                  pUVar12 = UnityEngine_Component__get_transform
                                                      ((UnityEngine_Component_o *)pWVar9->m_Items[4]
                                                       );
                                  if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
                                    aUStack_98[0].fields.x = fVar1 - fVar4;
                                    aUStack_98[0].fields.y = fVar2 - fVar5;
                                    aUStack_98[0].fields.z = fVar3 - fVar6;
                                    UnityEngine_Transform__set_localPosition
                                              (pUVar12,aUStack_98);
                                    WStack_c0.X = 0;
                                    WStack_c0.Y = 0;
                                    DebugHelpers_ForcedEvolutionPickerData___ctor
                                              ((UnityEngine_TerrainUtils_TerrainTileCoord_o)
                                               &WStack_c0,tileX,0);
                                    pUVar13 = World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                                                        (aUStack_98,__this_00,
                                                         (World_MapGeneration_GridCellId_o)WStack_c0
                                                         ,false);
                                    pWVar9 = this->_terrainSamplers;
                                    if (pWVar9 != (World_AudioSampling_TerrainSampler_array *)0x0) {
                                      if ((uint)pWVar9->max_length < 6) goto code_r0x00018064d3e9;
                                      if (pWVar9->m_Items[5] !=
                                          (World_AudioSampling_TerrainSampler_o *)0x0) {
                                        fVar4 = (pUVar13->fields).x;
                                        fVar5 = (pUVar13->fields).y;
                                        fVar6 = (pUVar13->fields).z;
                                        pUVar12 = UnityEngine_Component__get_transform
                                                            ((UnityEngine_Component_o *)
                                                             pWVar9->m_Items[5]);
                                        if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
                                          aUStack_98[0].fields.x = fVar1 - fVar4;
                                          aUStack_98[0].fields.y = fVar2 - fVar5;
                                          aUStack_98[0].fields.z = fVar3 - fVar6;
                                          UnityEngine_Transform__set_localPosition
                                                    (pUVar12,aUStack_98);
                                          WStack_b8.X = 0;
                                          WStack_b8.Y = 0;
                                          DebugHelpers_ForcedEvolutionPickerData___ctor
                                                    ((UnityEngine_TerrainUtils_TerrainTileCoord_o)
                                                     &WStack_b8,iVar7 * -2,iVar8 * 2);
                                          pUVar13 = 
                                                  World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                                                            (aUStack_98,__this_00,
                                                             (World_MapGeneration_GridCellId_o)
                                                             WStack_b8,false);
                                          pWVar9 = this->_terrainSamplers;
                                          if (pWVar9 != (World_AudioSampling_TerrainSampler_array *)
                                                        0x0) {
                                            if ((uint)pWVar9->max_length < 7)
                                            goto code_r0x00018064d3e9;
                                            if (pWVar9->m_Items[6] !=
                                                (World_AudioSampling_TerrainSampler_o *)0x0) {
                                              fVar4 = (pUVar13->fields).x;
                                              fVar5 = (pUVar13->fields).y;
                                              fVar6 = (pUVar13->fields).z;
                                              pUVar12 = UnityEngine_Component__get_transform
                                                                  ((UnityEngine_Component_o *)
                                                                   pWVar9->m_Items[6]);
                                              if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
                                                aUStack_98[0].fields.x = fVar1 - fVar4;
                                                aUStack_98[0].fields.y = fVar2 - fVar5;
                                                aUStack_98[0].fields.z = fVar3 - fVar6;
                                                UnityEngine_Transform__set_localPosition
                                                          (pUVar12,aUStack_98);
                                                WStack_b0.X = 0;
                                                WStack_b0.Y = 0;
                                                DebugHelpers_ForcedEvolutionPickerData___ctor
                                                          ((
                                                  UnityEngine_TerrainUtils_TerrainTileCoord_o)
                                                  &WStack_b0,0,iVar8 * 2);
                                                pUVar13 = 
                                                  World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                                                            (aUStack_98,__this_00,
                                                             (World_MapGeneration_GridCellId_o)
                                                             WStack_b0,false);
                                                pWVar9 = this->_terrainSamplers;
                                                if (pWVar9 != (
                                                  World_AudioSampling_TerrainSampler_array *)0x0) {
                                                  if ((uint)pWVar9->max_length < 8)
                                                  goto code_r0x00018064d3e9;
                                                  if (pWVar9->m_Items[7] !=
                                                      (World_AudioSampling_TerrainSampler_o *)0x0) {
                                                    fVar4 = (pUVar13->fields).x;
                                                    fVar5 = (pUVar13->fields).y;
                                                    fVar6 = (pUVar13->fields).z;
                                                    pUVar12 = UnityEngine_Component__get_transform
                                                                        ((UnityEngine_Component_o *)
                                                                         pWVar9->m_Items[7]);
                                                    if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
                                                      aUStack_98[0].fields.x = fVar1 - fVar4;
                                                      aUStack_98[0].fields.y = fVar2 - fVar5;
                                                      aUStack_98[0].fields.z = fVar3 - fVar6;
                                                      UnityEngine_Transform__set_localPosition
                                                                (pUVar12,aUStack_98);
                                                      WStack_a8.X = 0;
                                                      WStack_a8.Y = 0;
                                                      DebugHelpers_ForcedEvolutionPickerData___ctor
                                                                ((
                                                  UnityEngine_TerrainUtils_TerrainTileCoord_o)
                                                  &WStack_a8,tileX,tileX);
                                                  pUVar13 = 
                                                  World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                                                            (aUStack_98,__this_00,
                                                             (World_MapGeneration_GridCellId_o)
                                                             WStack_a8,false);
                                                  pWVar9 = this->_terrainSamplers;
                                                  if (pWVar9 != (
                                                  World_AudioSampling_TerrainSampler_array *)0x0) {
                                                    if ((uint)pWVar9->max_length < 9)
                                                    goto code_r0x00018064d3e9;
                                                    if (pWVar9->m_Items[8] !=
                                                        (World_AudioSampling_TerrainSampler_o *)0x0)
                                                    {
                                                      fVar4 = (pUVar13->fields).x;
                                                      fVar5 = (pUVar13->fields).y;
                                                      fVar6 = (pUVar13->fields).z;
                                                      pUVar12 = UnityEngine_Component__get_transform
                                                                          ((UnityEngine_Component_o
                                                                            *)pWVar9->m_Items[8]);
                                                      if (pUVar12 != (UnityEngine_Transform_o *)0x0)
                                                      {
                                                        aUStack_98[0].fields.x = fVar1 - fVar4;
                                                        aUStack_98[0].fields.y = fVar2 - fVar5;
                                                        aUStack_98[0].fields.z = fVar3 - fVar6;
                                                        UnityEngine_Transform__set_localPosition
                                                                  (pUVar12,aUStack_98);
                                                        return;
                                                      }
                                                    }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x64d550


void World_AudioSampling_TerrainAmbienceManager__OnPlayerTilePosChanged
               (World_AudioSampling_TerrainAmbienceManager_o *__this,
               World_MapGeneration_WorldMapGridCellTrackable_o *playerTrackable,
               World_MapGeneration_GridCellId_o oldPos,
               World_MapGeneration_GridCellId_o currentPlayerPos,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int iVar3;
  World_AudioSampling_TerrainAmbienceManager_TerrainSamplerResults_o *pWVar4;
  World_MapGeneration_MapGenerator_o *__this_00;
  System_Collections_Generic_List_GridCellId__o *pSVar5;
  World_AudioSampling_TerrainAmbienceManager_TerrainEmitterMappings_o *__this_01;
  code *pcVar6;
  World_AudioSampling_TerrainAmbienceEmitter_o *__this_02;
  bool bVar7;
  int32_t terrainType;
  longlong lVar8;
  World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_o *pWVar9;
  undefined8 uVar10;
  System_NotSupportedException_o *__this_03;
  char cVar11;
  int iVar12;
  int iVar13;
  MethodInfo *method_00;
  int iVar14;
  float weightedVolume;
  int iStackX_24;
  World_MapGeneration_GridCellId_Fields WStack_a8;
  undefined8 uStack_a0;
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_98;
  undefined1 auStack_90 [8];
  void *pvStack_88;
  Il2CppObject *pIStack_80;
  World_AudioSampling_TerrainAmbienceEmitter_o *pWStack_78;
  undefined8 uStack_70;
  undefined1 auStack_60 [16];
  Il2CppObject *pIStack_50;
  World_AudioSampling_TerrainAmbienceEmitter_o *pWStack_48;
  int32_t iStack_40;
  undefined4 uStack_3c;
  
  if (cRam0000000184bde0eb == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ETerrainType__TerrainAmbienceEmitter>_GetEnumerator__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<ETerrainType__TerrainAmbienceEmitter>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<ETerrainType__TerrainAmbienceEmitter>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<ETerrainType__TerrainAmbienceEmitter>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<ETerrainType__TerrainAmbienceEmitter>_get_Key__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<ETerrainType__TerrainAmbienceEmitter>_get_Value__
                 );
    cRam0000000184bde0eb = '\x01';
  }
  WStack_a8.X = 0;
  WStack_a8.Y = 0;
  auStack_90 = (undefined1  [8])0x0;
  pvStack_88 = (void *)0x0;
  pIStack_80 = (Il2CppObject *)0x0;
  pWStack_78 = (World_AudioSampling_TerrainAmbienceEmitter_o *)0x0;
  uStack_70._0_4_ = 0;
  uStack_70._4_4_ = 0;
  lVar8 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  pWVar4 = this->_terrainTypeSampleResult;
  if ((pWVar4 != (World_AudioSampling_TerrainAmbienceManager_TerrainSamplerResults_o *)0x0) &&
     (pWVar9 = (pWVar4->fields)._grassTerrainTypeSampler,
     pWVar9 != (World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_o *)0x0)) {
    __this_00 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar8 + 0xb8);
    cVar11 = cRam0000000184bde0f0;
    pSVar5 = (pWVar9->fields)._gridCells;
    if (pSVar5 != (System_Collections_Generic_List_GridCellId__o *)0x0) {
      piVar1 = &(pSVar5->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar5->fields)._size = 0;
      pWVar9 = (pWVar4->fields)._sandTerrainTypeSampler;
      if (pWVar9 != (World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_o *)
                    0x0) {
        if (cVar11 == '\0') {
          il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridCellId>_Clear__);
          cVar11 = '\x01';
          cRam0000000184bde0f0 = '\x01';
        }
        pSVar5 = (pWVar9->fields)._gridCells;
        if (pSVar5 != (System_Collections_Generic_List_GridCellId__o *)0x0) {
          piVar1 = &(pSVar5->fields)._version;
          *piVar1 = *piVar1 + 1;
          (pSVar5->fields)._size = 0;
          pWVar9 = (pWVar4->fields)._waterTerrainTypeSampler;
          if (pWVar9 != (World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_o
                         *)0x0) {
            if (cVar11 == '\0') {
              il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridCellId>_Clear__);
              cVar11 = '\x01';
              cRam0000000184bde0f0 = '\x01';
            }
            pSVar5 = (pWVar9->fields)._gridCells;
            if (pSVar5 != (System_Collections_Generic_List_GridCellId__o *)0x0) {
              piVar1 = &(pSVar5->fields)._version;
              *piVar1 = *piVar1 + 1;
              (pSVar5->fields)._size = 0;
              pWVar9 = (pWVar4->fields)._snowTerrainTypeSampler;
              if (pWVar9 != (World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_o
                             *)0x0) {
                if (cVar11 == '\0') {
                  il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridCellId>_Clear__);
                  cRam0000000184bde0f0 = '\x01';
                }
                pSVar5 = (pWVar9->fields)._gridCells;
                if (pSVar5 != (System_Collections_Generic_List_GridCellId__o *)0x0) {
                  piVar1 = &(pSVar5->fields)._version;
                  *piVar1 = *piVar1 + 1;
                  (pSVar5->fields)._size = 0;
                  iVar2 = this->_numCellsLeftRightToSample;
                  iStackX_24 = currentPlayerPos.fields.Y;
                  iVar14 = iStackX_24 - this->_numCellsAboveBelowToSample;
                  iStackX_24 = this->_numCellsAboveBelowToSample + iStackX_24;
                  for (iVar12 = currentPlayerPos.fields.X - iVar2;
                      iVar12 <= currentPlayerPos.fields.X + iVar2; iVar12 = iVar12 + 1) {
                    if (iVar14 <= iStackX_24) {
                      iVar13 = iVar14;
                      if (__this_00 == (World_MapGeneration_MapGenerator_o *)0x0)
                      goto code_r0x00018064daa0;
                      do {
                        terrainType = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                                                (__this_00,iVar12,iVar13);
                        if (terrainType != 0) {
                          pWVar4 = this->_terrainTypeSampleResult;
                          if (pWVar4 == (World_AudioSampling_TerrainAmbienceManager_TerrainSamplerResults_o
                                         *)0x0) goto code_r0x00018064daa0;
                          pWVar9 = World_AudioSampling_TerrainAmbienceManager_TerrainSamplerResults__GetTerrainTypeData
                                             (pWVar4,terrainType);
                          DebugHelpers_ForcedEvolutionPickerData___ctor
                                    ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&WStack_a8,iVar12,
                                     iVar13);
                          if (pWVar9 == (World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_o
                                         *)0x0) goto code_r0x00018064daa0;
                          World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry__MarkGridCell
                                    (pWVar9,(World_MapGeneration_GridCellId_o)WStack_a8);
                        }
                        iVar13 = iVar13 + 1;
                      } while (iVar13 <= iStackX_24);
                    }
                  }
                  pWVar4 = this->_terrainTypeSampleResult;
                  if ((pWVar4 != (World_AudioSampling_TerrainAmbienceManager_TerrainSamplerResults_o
                                  *)0x0) &&
                     (pWVar9 = (pWVar4->fields)._grassTerrainTypeSampler,
                     pWVar9 != (World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_o
                                *)0x0)) {
                    if (cRam0000000184bde0ed == '\0') {
                      il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridCellId>_get_Count__)
                      ;
                      cRam0000000184bde0ed = '\x01';
                    }
                    pSVar5 = (pWVar9->fields)._gridCells;
                    if ((pSVar5 != (System_Collections_Generic_List_GridCellId__o *)0x0) &&
                       (pWVar9 = (pWVar4->fields)._sandTerrainTypeSampler,
                       pWVar9 != (World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_o
                                  *)0x0)) {
                      iVar2 = (pSVar5->fields)._size;
                      if (cRam0000000184bde0ed == '\0') {
                        il2cpp_init_metadata(&
                                      Method_System_Collections_Generic_List<GridCellId>_get_Count__
                                     );
                        cRam0000000184bde0ed = '\x01';
                      }
                      pSVar5 = (pWVar9->fields)._gridCells;
                      if ((pSVar5 != (System_Collections_Generic_List_GridCellId__o *)0x0) &&
                         (pWVar9 = (pWVar4->fields)._waterTerrainTypeSampler,
                         pWVar9 != (World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_o
                                    *)0x0)) {
                        iVar12 = (pSVar5->fields)._size;
                        if (cRam0000000184bde0ed == '\0') {
                          il2cpp_init_metadata(&
                                        Method_System_Collections_Generic_List<GridCellId>_get_Count__
                                       );
                          cRam0000000184bde0ed = '\x01';
                        }
                        pSVar5 = (pWVar9->fields)._gridCells;
                        if ((pSVar5 != (System_Collections_Generic_List_GridCellId__o *)0x0) &&
                           (pWVar9 = (pWVar4->fields)._snowTerrainTypeSampler,
                           pWVar9 != (World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_o
                                      *)0x0)) {
                          iVar14 = (pSVar5->fields)._size;
                          if (cRam0000000184bde0ed == '\0') {
                            il2cpp_init_metadata(&
                                          Method_System_Collections_Generic_List<GridCellId>_get_Count__
                                         );
                            cRam0000000184bde0ed = '\x01';
                          }
                          pSVar5 = (pWVar9->fields)._gridCells;
                          if ((pSVar5 != (System_Collections_Generic_List_GridCellId__o *)0x0) &&
                             (__this_01 = this->_terrainEmitters,
                             __this_01 !=
                             (World_AudioSampling_TerrainAmbienceManager_TerrainEmitterMappings_o *)
                             0x0)) {
                            iVar13 = (pSVar5->fields)._size;
                            method_00 = 
                            _Method_System_Collections_Generic_Dictionary<ETerrainType__TerrainAmbienceEmitter>_GetEnumerator__
                            ;
                            System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
                                      ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o
                                        *)auStack_60,
                                       (System_Collections_Generic_Dictionary_TKey__TValue__o *)
                                       __this_01,
                                       (MethodInfo_174BC60 *)
                                       _Method_System_Collections_Generic_Dictionary<ETerrainType__TerrainAmbienceEmitter>_GetEnumerator__
                                      );
                            auStack_90 = (undefined1  [8])auStack_60._0_8_;
                            pvStack_88 = (void *)auStack_60._8_8_;
                            pIStack_80 = pIStack_50;
                            pWStack_78 = pWStack_48;
                            uStack_70._0_4_ = iStack_40;
                            uStack_70._4_4_ = uStack_3c;
                            uStack_a0 = 0;
                            pSStack_98 = (System_Configuration_ConfigurationCollectionAttribute_o *)
                                         auStack_90;
                            while( true ) {
                              bVar7 = System_Collections_Generic_Dictionary_Enumerator<int__object>__MoveNext
                                                ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o
                                                  *)auStack_90,
                                                 _Method_System_Collections_Generic_Dictionary_Enumerator<ETerrainType__TerrainAmbienceEmitter>_MoveNext__
                                                );
                              __this_02 = pWStack_78;
                              if (!bVar7) {
                                BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                                          ((System_Configuration_ConfigurationCollectionAttribute_o
                                            *)auStack_90,
                                           _Method_System_Collections_Generic_Dictionary_Enumerator<ETerrainType__TerrainAmbienceEmitter>_Dispose__
                                           ,method_00);
                                return;
                              }
                              pWVar4 = this->_terrainTypeSampleResult;
                              if (pWVar4 == (World_AudioSampling_TerrainAmbienceManager_TerrainSamplerResults_o
                                             *)0x0) goto code_r0x00018064da94;
                              if ((int)pIStack_80 != 1) break;
                              pWVar9 = (pWVar4->fields)._grassTerrainTypeSampler;
code_r0x00018064d998:
                              if (pWVar9 == (World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_o
                                             *)0x0) goto code_r0x00018064da8f;
                              if (cRam0000000184bde0ed == '\0') {
                                il2cpp_init_metadata(&
                                              Method_System_Collections_Generic_List<GridCellId>_get_Count__
                                             );
                                cRam0000000184bde0ed = '\x01';
                              }
                              pSVar5 = (pWVar9->fields)._gridCells;
                              if (pSVar5 == (System_Collections_Generic_List_GridCellId__o *)0x0)
                              goto code_r0x00018064da8a;
                              iVar3 = (pSVar5->fields)._size;
                              if (iVar3 < 1) {
                                weightedVolume = 0.0;
                              }
                              else {
                                weightedVolume =
                                     (float)iVar3 / (float)(iVar13 + iVar14 + iVar12 + iVar2);
                              }
                              if (__this_02 == (World_AudioSampling_TerrainAmbienceEmitter_o *)0x0)
                              goto code_r0x00018064da85;
                              method_00 = (MethodInfo *)0x0;
                              World_AudioSampling_TerrainAmbienceEmitter__SetWeightedVolume
                                        (__this_02,weightedVolume);
                            }
                            if ((int)pIStack_80 == 2) {
                              pWVar9 = (pWVar4->fields)._sandTerrainTypeSampler;
                              goto code_r0x00018064d998;
                            }
                            if ((int)pIStack_80 == 3) {
                              pWVar9 = (pWVar4->fields)._waterTerrainTypeSampler;
                              goto code_r0x00018064d998;
                            }
                            if ((int)pIStack_80 == 4) {
                              pWVar9 = (pWVar4->fields)._snowTerrainTypeSampler;
                              goto code_r0x00018064d998;
                            }
                            uVar10 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
                            __this_03 = (System_NotSupportedException_o *)
                                        func_0x00018044fd60(uVar10);
                            System_NotSupportedException___ctor(__this_03);
                            uVar10 = func_0x00018044faf0(&
                                                  Method_World_AudioSampling_TerrainAmbienceManager_TerrainSamplerResults_GetTerrainTypeData__
                                                  );
                            FUN_18044fd80(__this_03,uVar10);
code_r0x00018064da85:
                            FUN_18044fdc0();
code_r0x00018064da8a:
                            FUN_18044fdc0();
code_r0x00018064da8f:
                            FUN_18044fdc0();
code_r0x00018064da94:
                            FUN_18044fdc0();
                            FUN_18044bb50();
                            pcVar6 = (code *)swi(3);
                            (*pcVar6)();
                            return;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x00018064daa0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x64dd30


void World_AudioSampling_TerrainAmbienceManager___ctor
               (World_AudioSampling_TerrainAmbienceManager_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  World_AudioSampling_TerrainAmbienceManager_TerrainSamplerResults_o *__this_01;
  World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_o *pWVar1;
  System_Collections_Generic_List_Tuple_ETerrainType__int__Vector2Int___o *__this_02;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde0ec == '\0') {
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<Tuple<ETerrainType__int__Vector2Int>>__ctor__
                 );
    il2cpp_init_metadata(&System_Collections_Generic_List<Tuple<ETerrainType__int__Vector2Int>>_TypeInfo);
    il2cpp_init_metadata(&World_AudioSampling_TerrainAmbienceManager_TerrainSamplerResults_TypeInfo);
    cRam0000000184bde0ec = '\x01';
  }
  this->_numCellsLeftRightToSample = 3;
  this->_numCellsAboveBelowToSample = 3;
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder);
  __this_01 = (World_AudioSampling_TerrainAmbienceManager_TerrainSamplerResults_o *)
              func_0x00018044fd60(
                                 World_AudioSampling_TerrainAmbienceManager_TerrainSamplerResults_TypeInfo
                                 );
  if (cRam0000000184bde0f2 == '\0') {
    il2cpp_init_metadata(&World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_TypeInfo
                 );
    cRam0000000184bde0f2 = '\x01';
  }
  pWVar1 = (World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_o *)
           func_0x00018044fd60(
                              World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_TypeInfo
                              );
  World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry___ctor
            (pWVar1);
  (__this_01->fields)._grassTerrainTypeSampler = pWVar1;
  func_0x00018044ee10(&__this_01->fields);
  pWVar1 = (World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_o *)
           func_0x00018044fd60(
                              World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_TypeInfo
                              );
  World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry___ctor
            (pWVar1);
  (__this_01->fields)._sandTerrainTypeSampler = pWVar1;
  func_0x00018044ee10(&(__this_01->fields)._sandTerrainTypeSampler);
  pWVar1 = (World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_o *)
           func_0x00018044fd60(
                              World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_TypeInfo
                              );
  World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry___ctor
            (pWVar1);
  (__this_01->fields)._waterTerrainTypeSampler = pWVar1;
  func_0x00018044ee10(&(__this_01->fields)._waterTerrainTypeSampler);
  pWVar1 = (World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_o *)
           func_0x00018044fd60(
                              World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry_TypeInfo
                              );
  World_AudioSampling_TerrainAmbienceManager_TerrainTypeSamplerResultEntry___ctor
            (pWVar1);
  (__this_01->fields)._snowTerrainTypeSampler = pWVar1;
  func_0x00018044ee10(&(__this_01->fields)._snowTerrainTypeSampler);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_01,
             (System_Type_o *)0x0,in_R8);
  this->_terrainTypeSampleResult = __this_01;
  func_0x00018044ee10(&this->_terrainTypeSampleResult,__this_01);
  __this_02 = (System_Collections_Generic_List_Tuple_ETerrainType__int__Vector2Int___o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_List<Tuple<ETerrainType__int__Vector2Int>>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_02,
             _Method_System_Collections_Generic_List<Tuple<ETerrainType__int__Vector2Int>>__ctor__);
  this->_terrainAveragedPositions = __this_02;
  func_0x00018044ee10(&this->_terrainAveragedPositions,__this_02);
  return;
}


