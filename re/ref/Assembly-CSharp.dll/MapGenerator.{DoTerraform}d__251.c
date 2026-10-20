// RVA 0x63b6c0


bool World_MapGeneration_MapGenerator_<DoTerraform>d__251__MoveNext
               (World_MapGeneration_MapGenerator__DoTerraform_d__251_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ushort uVar3;
  float fVar4;
  int iVar5;
  World_MapGeneration_MapGenerator_o *__this_00;
  AK_Wwise_Event_o *pAVar6;
  Helpers_Animation_AutoReturnToPoolAtEndOfAnimation_o *prefab;
  System_Collections_Generic_IReadOnlyList_ALandMassSegment__o *pSVar7;
  System_Collections_Generic_IReadOnlyList_ALandMassSegment__c *pSVar8;
  Il2CppRuntimeInterfaceOffsetPair *pIVar9;
  undefined8 uVar10;
  System_Collections_Generic_HashSet_RegionId__o *__this_01;
  System_Collections_Generic_Dictionary_ulong__int__o *__this_02;
  System_Collections_Generic_Queue_GridCellId__o *__this_03;
  System_Collections_Generic_Dictionary_ulong__KeyValuePair_ETerrainType__TerrainTypeRuleTile___o
  *__this_04;
  Helpers_Events_Event_o *pHVar11;
  code *pcVar12;
  World_MapGeneration_Regions_RegionId_Fields item;
  World_MapGeneration_MapGenerator_o *pWVar13;
  char cVar14;
  bool bVar15;
  undefined1 uVar16;
  uint32_t value;
  int iVar17;
  int32_t iVar18;
  UnityEngine_GameObject_o *gameObject;
  UnityEngine_Vector3_o *pUVar19;
  SpawningPoolManager_o *pSVar20;
  Il2CppObject *pIVar21;
  System_Collections_Generic_IEqualityComparer_TKey__o *comparer;
  World_MapGeneration_GridCellId_Fields WVar22;
  Unlockables_Challenges_ChallengeRuntimeManager_o *__this_05;
  Il2CppMethodPointer *ppIVar23;
  longlong *plVar24;
  longlong lVar25;
  undefined8 *puVar26;
  System_Collections_Generic_List_object__o *__this_06;
  World_MapGeneration_Regions_RegionId_o WVar27;
  UnityEngine_Tilemaps_Tilemap_o *pUVar28;
  World_MapGeneration_GridCellBounds_o *pWVar29;
  ushort uVar30;
  int iVar31;
  ulonglong uVar32;
  World_MapGeneration_GridCellId_Fields WVar33;
  int iVar34;
  int iVar35;
  World_MapGeneration_MapGenerator__DoTerraform_d__251_o *pWVar36;
  MethodInfo *in_R8;
  World_MapGeneration_MapGenerator__DoTerraform_d__251_o *pWVar37;
  ulonglong uVar38;
  int iVar39;
  World_MapGeneration_GridCellId_Fields WVar40;
  World_MapGeneration_GridCellId_Fields WStackX_18;
  World_MapGeneration_GridCellId_Fields WStackX_20;
  World_MapGeneration_GridCellId_o WStack_f8;
  int32_t iStack_f0;
  int32_t iStack_ec;
  undefined8 uStack_e8;
  World_MapGeneration_MapGenerator__DoTerraform_d__251_o *pWStack_e0;
  World_MapGeneration_GridCellId_Fields WStack_d8;
  undefined8 uStack_d0;
  World_MapGeneration_GridCellBounds_o WStack_c8;
  UnityEngine_Vector3Int_Fields UStack_b8;
  int iStack_ac;
  undefined8 uStack_a8;
  int32_t iStack_a0;
  longlong lStack_98;
  World_MapGeneration_MapGenerator__DoTerraform_d__251_o *pWStack_90;
  World_MapGeneration_Regions_RegionId_Fields WStack_88;
  World_MapGeneration_GridCellId_Fields WStack_80;
  World_MapGeneration_GridCellId_Fields WStack_78;
  undefined8 uStack_70;
  World_MapGeneration_MapGenerator_o *pWStack_68;
  World_MapGeneration_GridCellId_Fields WStack_60;
  World_MapGeneration_TerrainTypeRuleTile_o *apWStack_58 [4];
  
  pWStack_e0 = __this;
  if (cRam0000000184bde036 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<ulong__int>_Remove__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<GridCellId__ETerrainType>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<GridCellId__ETerrainType>__ctor__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ulong__KeyValuePair<ETerrainType__TerrainTypeRuleTile>>_set_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<GridCellId__ETerrainType>_set_Item__
                 );
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<GridCellId__ETerrainType>_TypeInfo);
    il2cpp_init_metadata(&World_MapGeneration_GridCellIdEqualityComparer_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<GridCellId>_Remove__);
    il2cpp_init_metadata(&System_IDisposable_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IEnumerable<LandMassTerrainBlob>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IEnumerator<LandMassTerrainBlob>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_IEnumerator_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<ALandMassSegment>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<IMapElement>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<ALandMassSegment>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<IMapElement>_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<ETerrainType__TerrainTypeRuleTile>__ctor__
                 );
    il2cpp_init_metadata(&Method_ListExtensions_AddIfNotExists<RegionId>__);
    il2cpp_init_metadata(&ListExtensions_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<RegionId>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<RegionId>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<RegionId>_get_Item__);
    il2cpp_init_metadata(&System_Collections_Generic_List<RegionId>_TypeInfo);
    il2cpp_init_metadata(&World_MapGeneration_MapGenerator_TypeInfo);
    il2cpp_init_metadata(&Method_System_Nullable<ETerrainType>__ctor__);
    il2cpp_init_metadata(&Method_System_Nullable<Vector3>__ctor__);
    il2cpp_init_metadata(&Method_System_Nullable<ETerrainType>_get_HasValue__);
    il2cpp_init_metadata(&Method_System_Nullable<ETerrainType>_get_Value__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Queue<GridCellId>_Enqueue__);
    il2cpp_init_metadata(&Method_SpawningPoolManager_GetInstance<AutoReturnToPoolAtEndOfAnimation>__);
    il2cpp_init_metadata(&Method_SpawningPoolManager_ReturnToPool<IMapElement>__);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bde036 = '\x01';
  }
  uVar38 = 0;
  uStack_e8 = 0;
  WStackX_18.X = 0;
  WStackX_18.Y = 0;
  lStack_98 = 0;
  WStack_88.X = 0;
  WStack_88.Y = 0;
  iStack_f0 = 0;
  iStack_ec = 0;
  apWStack_58[0] = (World_MapGeneration_TerrainTypeRuleTile_o *)0x0;
  WStack_80.X = 0;
  WStack_80.Y = 0;
  iVar39 = this->__1__state;
  __this_00 = this->__4__this;
  uStack_a8 = __this_00;
  pWStack_68 = __this_00;
  if (iVar39 == 0) {
    this->__1__state = -1;
    if ((__this_00 != (World_MapGeneration_MapGenerator_o *)0x0) &&
       (pAVar6 = (__this_00->fields)._terraformingStartedSfx, pAVar6 != (AK_Wwise_Event_o *)0x0)) {
      cVar14 = (*(pAVar6->klass->vtable)._8_IsValid.methodPtr)();
      if (cVar14 != '\0') {
        pAVar6 = (__this_00->fields)._terraformingStartedSfx;
        gameObject = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this_00);
        if (pAVar6 == (AK_Wwise_Event_o *)0x0) goto code_r0x00018063c4b8;
        in_R8 = (MethodInfo *)0x0;
        AK_Wwise_Event__Post(pAVar6,gameObject);
      }
      uVar1 = this->numGridCellsWidth;
      uVar2 = this->numGridCellsHeight;
      WVar22 = this->centerGridCell.fields;
      WVar40.X = WVar22.X - uVar1;
      WVar40.Y = WVar22.Y - uVar2;
      this->_bottomLeftGridCellId_5__2.fields = WVar40;
      WStackX_20.X = this->numGridCellsWidth + this->centerGridCell.fields.X;
      WStackX_20.Y = this->centerGridCell.fields.Y + this->numGridCellsHeight;
      this->_topRightGridCellId_5__3.fields = WStackX_20;
      iVar39 = this->_bottomLeftGridCellId_5__2.fields.X;
      pWVar36 = __this;
      if (iVar39 <= WStackX_20.X) {
        do {
          iVar35 = (pWVar36->fields)._bottomLeftGridCellId_5__2.fields.Y;
          if (iVar35 <= (pWVar36->fields)._topRightGridCellId_5__3.fields.Y) {
            do {
              WStackX_18.Y = iVar35;
              WStackX_18.X = iVar39;
              pUVar19 = World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                                  ((UnityEngine_Vector3_o *)&WStack_c8,__this_00,
                                   (World_MapGeneration_GridCellId_o)WStackX_18,true);
              uVar10._0_4_ = (int32_t)(pUVar19->fields).x;
              uVar10._4_4_ = (int32_t)(pUVar19->fields).y;
              fVar4 = (pUVar19->fields).z;
              pSVar20 = (SpawningPoolManager_o *)
                        Singleton_get_Instance(
                                     _Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__
                                     );
              prefab = (__this_00->fields)._terrainTerrformingVfxPrefab;
              WStack_d8.X = 0;
              WStack_d8.Y = 0;
              uStack_d0 = 0;
              UStack_b8._0_8_ = uVar10;
              UStack_b8.m_Z = (int32_t)fVar4;
              System_Nullable<DropletAttackMoment_Aquaconda>___ctor
                        ((System_Nullable_Vector3__o *)&WStack_d8,
                         (UnityEngine_Vector3_o *)&UStack_b8,
                         _Method_System_Nullable<Vector3>__ctor__);
              if (pSVar20 == (SpawningPoolManager_o *)0x0) {
                FUN_18044fdc0();
                goto code_r0x00018063c49b;
              }
              WStack_78 = WStack_d8;
              uStack_70 = uStack_d0;
              in_R8 = (MethodInfo *)0x0;
              SpawningPoolManager__GetInstance<object>
                        (pSVar20,(Il2CppObject *)prefab,(UnityEngine_Transform_o *)0x0,
                         (System_Nullable_Vector3__o *)&WStack_78,
                         _Method_SpawningPoolManager_GetInstance<AutoReturnToPoolAtEndOfAnimation>__
                        );
              iVar35 = iVar35 + 1;
              pWVar36 = pWStack_e0;
            } while (iVar35 <= (pWStack_e0->fields)._topRightGridCellId_5__3.fields.Y);
          }
          iVar39 = iVar39 + 1;
        } while (iVar39 <= (pWVar36->fields)._topRightGridCellId_5__3.fields.X);
      }
      if (cRam0000000184bde021 == '\0') {
        il2cpp_init_metadata(&
                      World_MapGeneration_MapGenerator_<WaitForTerraformFrameToCoverMap>d__248_TypeInfo
                     );
        cRam0000000184bde021 = '\x01';
      }
      pIVar21 = (Il2CppObject *)
                func_0x00018044fd60(
                                   World_MapGeneration_MapGenerator_<WaitForTerraformFrameToCoverMap>d__248_TypeInfo
                                   );
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)pIVar21,
                 (System_Type_o *)0x0,in_R8);
      *(undefined4 *)&pIVar21[1].klass = 0;
      this->__2__current = pIVar21;
      func_0x00018044ee10(&this->__2__current,pIVar21);
      this->__1__state = 1;
      return true;
    }
    goto code_r0x00018063c4b8;
  }
  if (iVar39 != 1) {
    return false;
  }
  this->__1__state = -1;
  WStackX_18.X = 0;
  WStackX_18.Y = 0;
  comparer = (System_Collections_Generic_IEqualityComparer_TKey__o *)
             func_0x00018044ede0(World_MapGeneration_GridCellIdEqualityComparer_TypeInfo,&WStackX_18
                                );
  WVar22 = (World_MapGeneration_GridCellId_Fields)
           func_0x00018044fd60(
                              System_Collections_Generic_Dictionary<GridCellId__ETerrainType>_TypeInfo
                              );
  WStack_60 = WVar22;
  System_Collections_Generic_Dictionary<GridCellId__int>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)WVar22,comparer,
             _Method_System_Collections_Generic_Dictionary<GridCellId__ETerrainType>__ctor__);
  uStack_e8 = 0;
  __this_05 = (Unlockables_Challenges_ChallengeRuntimeManager_o *)
              Singleton_get_Instance(_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__)
  ;
  if (__this_05 == (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar16;
  }
  WStack_d8 = WVar22;
  pWStack_90 = __this;
  bVar15 = Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
                     (__this_05,2);
  uVar32 = uVar38;
  if (bVar15) {
    iVar18 = 4;
code_r0x00018063bbac:
    System_Nullable<EventToken>___ctor
              ((Unity_Cinemachine_PrioritySettings_o)&uStack_e8,iVar18,
               _Method_System_Nullable<ETerrainType>__ctor__);
  }
  else {
    bVar15 = Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
                       (__this_05,1);
    if (bVar15) {
      iVar18 = 2;
      goto code_r0x00018063bbac;
    }
  }
  while( true ) {
    iVar39 = (int)uVar32;
    WStackX_20.X = iVar39;
    if (this->landMassSegments ==
        (System_Collections_Generic_IReadOnlyList_ALandMassSegment__o *)0x0)
    goto code_r0x00018063c4b8;
    iVar35 = FUN_180003600(0,
                           System_Collections_Generic_IReadOnlyCollection<ALandMassSegment>_TypeInfo
                          );
    if (iVar35 <= iVar39) break;
    pSVar7 = this->landMassSegments;
    if (pSVar7 == (System_Collections_Generic_IReadOnlyList_ALandMassSegment__o *)0x0)
    goto code_r0x00018063c4b8;
    pSVar8 = pSVar7->klass;
    uVar3._0_1_ = (pSVar8->_2).rank;
    uVar3._1_1_ = (pSVar8->_2).minimumAlignment;
    uVar30 = 0;
    if (uVar3 != 0) {
      pIVar9 = (pSVar8->_1).interfaceOffsets;
      do {
        if (pIVar9[uVar30].interfaceType ==
            (Il2CppClass *)System_Collections_Generic_IReadOnlyList<ALandMassSegment>_TypeInfo) {
          ppIVar23 = &pSVar8->vtable[pIVar9[uVar30].offset].methodPtr;
          goto code_r0x00018063bc56;
        }
        uVar30 = uVar30 + 1;
      } while (uVar30 < uVar3);
    }
    ppIVar23 = (Il2CppMethodPointer *)
               FUN_18044cf50(pSVar7,
                             System_Collections_Generic_IReadOnlyList<ALandMassSegment>_TypeInfo,0);
code_r0x00018063bc56:
    plVar24 = (longlong *)(**ppIVar23)(pSVar7,uVar32,(MethodInfo *)ppIVar23[1]);
    if ((plVar24 == (longlong *)0x0) ||
       (lVar25 = (**(code **)(*plVar24 + 0x178))(plVar24,*(undefined8 *)(*plVar24 + 0x180)),
       lVar25 == 0)) goto code_r0x00018063c4b8;
    lStack_98 = FUN_180003600(0,System_Collections_Generic_IEnumerable<LandMassTerrainBlob>_TypeInfo
                              ,lVar25);
    WStack_c8.fields.BottomLeft.fields.X = 0;
    WStack_c8.fields.BottomLeft.fields.Y = 0;
    WStack_c8.fields.TopRight.fields = (World_MapGeneration_GridCellId_Fields)&lStack_98;
    while( true ) {
      if (lStack_98 == 0) goto code_r0x00018063c4a6;
      cVar14 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
      if (cVar14 == '\0') break;
      if (lStack_98 == 0) goto code_r0x00018063c4a1;
      puVar26 = (undefined8 *)
                FUN_180005820(&UStack_b8,0,
                              System_Collections_Generic_IEnumerator<LandMassTerrainBlob>_TypeInfo);
      uVar10 = *puVar26;
      value = *(uint32_t *)(puVar26 + 1);
      if ((value != this->defaultTileTerrainType) && ((char)uStack_e8 != '\0')) {
        value = System_Nullable<EventToken>__get_Value
                          ((System_Nullable_uint__o)&uStack_e8,
                           _Method_System_Nullable<ETerrainType>_get_Value__);
      }
      WStack_f8.fields.Y =
           (int)((ulonglong)uVar10 >> 0x20) + (pWStack_90->fields).centerGridCell.fields.Y;
      WStack_f8.fields.X = this->centerGridCell.fields.X + (int)uVar10;
      if (WVar22 == (World_MapGeneration_GridCellId_Fields)0x0) goto code_r0x00018063c49b;
      System_Collections_Generic_Dictionary<GridCellId__Int32Enum>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)WVar22,WStack_f8,value,
                 _Method_System_Collections_Generic_Dictionary<GridCellId__ETerrainType>_set_Item__)
      ;
    }
    if (lStack_98 != 0) {
      FUN_180002010(0,System_IDisposable_TypeInfo,lStack_98);
    }
    uVar32 = (ulonglong)(iVar39 + 1);
  }
  __this_06 = (System_Collections_Generic_List_object__o *)
              func_0x00018044fd60(System_Collections_Generic_List<RegionId>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_06,
             _Method_System_Collections_Generic_List<RegionId>__ctor__);
  iVar39 = this->_bottomLeftGridCellId_5__2.fields.X + -1;
  pWVar36 = pWStack_90;
  pWVar37 = pWStack_e0;
  if (iVar39 <= this->_topRightGridCellId_5__3.fields.X + 1) {
    do {
      uVar32 = uVar38;
      if ((pWVar37->fields)._bottomLeftGridCellId_5__2.fields.X <= iVar39) {
        uVar32 = (ulonglong)(iVar39 <= (pWVar37->fields)._topRightGridCellId_5__3.fields.X);
      }
      WStackX_20.X = (int32_t)uVar32;
      iVar35 = (pWVar36->fields)._bottomLeftGridCellId_5__2.fields.Y + -1;
      if (iVar35 <= (pWVar37->fields)._topRightGridCellId_5__3.fields.Y + 1) {
        do {
          WStack_88.Y = iVar35;
          WStack_88.X = iVar39;
          if (__this_00 == (World_MapGeneration_MapGenerator_o *)0x0) goto code_r0x00018063c4b8;
          uStack_a8 = (World_MapGeneration_MapGenerator_o *)CONCAT44(iVar35,iVar39);
          iStack_a0 = 0;
          World_MapGeneration_MapGenerator__ClearOverlaysAndBorders
                    (__this_00,(UnityEngine_Vector3Int_o *)&uStack_a8);
          pWVar13 = pWStack_68;
          item = WStack_88;
          if ((((char)uVar32 != '\0') &&
              ((pWVar36->fields)._bottomLeftGridCellId_5__2.fields.Y <= iVar35)) &&
             (iVar35 <= (pWVar36->fields)._topRightGridCellId_5__3.fields.Y)) {
            __this_01 = (System_Collections_Generic_HashSet_RegionId__o *)
                        (pWStack_68->fields)._tilesNoLongerAllowedDecorations;
            if (__this_01 == (System_Collections_Generic_HashSet_RegionId__o *)0x0)
            goto code_r0x00018063c4b8;
            System_Collections_Generic_HashSet<GridCellId>__Remove
                      (__this_01,(World_MapGeneration_Regions_RegionId_o)WStack_88,
                       _Method_System_Collections_Generic_HashSet<GridCellId>_Remove__);
            if (*(int *)&(World_MapGeneration_MapGenerator_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(World_MapGeneration_MapGenerator_TypeInfo);
            }
            __this_02 = World_MapGeneration_MapGenerator_TypeInfo->static_fields->
                        _closestNumTilesToDifferentBiome;
            if (__this_02 == (System_Collections_Generic_Dictionary_ulong__int__o *)0x0)
            goto code_r0x00018063c4b8;
            System_Collections_Generic_Dictionary<ulong__int>__Remove
                      (__this_02,CONCAT44(iVar39,iVar35),
                       _Method_System_Collections_Generic_Dictionary<ulong__int>_Remove__);
            __this_03 = (pWVar13->fields)._remainingGridCellsToCalculateTerrainDepthFor;
            if (__this_03 == (System_Collections_Generic_Queue_GridCellId__o *)0x0)
            goto code_r0x00018063c4b8;
            System_Collections_Generic_Queue<GridCellId>__Enqueue
                      (__this_03,(World_MapGeneration_GridCellId_o)item,
                       _Method_System_Collections_Generic_Queue<GridCellId>_Enqueue__);
            WVar27 = World_MapGeneration_MapGenerator__GetRegionIdFromGridCellId
                               (__this_00,item);
            ListExtensions__AddIfNotExists<RegionId>
                      ((System_Collections_Generic_IList_T__o *)__this_06,WVar27,
                       _Method_ListExtensions_AddIfNotExists<RegionId>__);
            if (WStack_60 == (World_MapGeneration_GridCellId_Fields)0x0) goto code_r0x00018063c4b8;
            iVar18 = (pWStack_e0->fields).defaultTileTerrainType;
            bVar15 = System_Collections_Generic_Dictionary<GridCellId__int>__TryGetValue
                               ((System_Collections_Generic_Dictionary_TKey__TValue__o *)WStack_60,
                                (World_MapGeneration_GridCellId_o)item,&iStack_f0,
                                _Method_System_Collections_Generic_Dictionary<GridCellId__ETerrainType>_TryGetValue__
                               );
            if (bVar15) {
              iVar18 = iStack_f0;
            }
            bVar15 = World_MapGeneration_MapGenerator__TryGetExistingTerrainTypeAtCell
                               (__this_00,(World_MapGeneration_GridCellId_o)item,&iStack_ec,
                                apWStack_58);
            if (bVar15) {
              pUVar28 = World_MapGeneration_MapGenerator__GetAssociatedGroundTileMap
                                  (__this_00,iStack_ec);
              if (pUVar28 == (UnityEngine_Tilemaps_Tilemap_o *)0x0) goto code_r0x00018063c4b8;
              WStack_c8.fields.BottomLeft.fields.Y = iVar35;
              WStack_c8.fields.BottomLeft.fields.X = iVar39;
              WStack_c8.fields.TopRight.fields =
                   WStack_c8.fields.TopRight.fields & 0xffffffff00000000;
              UnityEngine_Tilemaps_Tilemap__SetTile
                        (pUVar28,(UnityEngine_Vector3Int_o *)&WStack_c8,
                         (UnityEngine_Tilemaps_TileBase_o *)0x0);
            }
            WVar22 = (World_MapGeneration_GridCellId_Fields)
                     World_MapGeneration_MapGenerator__GetBaseGroundTerrainTileForCell
                               (__this_00,iVar18,iVar39,iVar35);
            WStack_d8 = WVar22;
            pUVar28 = World_MapGeneration_MapGenerator__GetAssociatedGroundTileMap
                                (__this_00,iVar18);
            if (pUVar28 == (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
code_r0x00018063c4b2:
              /*NullRef*/ THROW();
              return (bool)uVar16;
            }
            UStack_b8.m_Y = iVar35;
            UStack_b8.m_X = iVar39;
            UStack_b8.m_Z = 0;
            UnityEngine_Tilemaps_Tilemap__SetTile
                      (pUVar28,(UnityEngine_Vector3Int_o *)&UStack_b8,
                       (UnityEngine_Tilemaps_TileBase_o *)WVar22);
            if (*(int *)&(World_MapGeneration_MapGenerator_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(World_MapGeneration_MapGenerator_TypeInfo);
            }
            __this_04 = World_MapGeneration_MapGenerator_TypeInfo->static_fields->
                        _previouslySetTiles;
            WStack_78.X = 0;
            WStack_78.Y = 0;
            uStack_70 = 0;
            System_ValueTuple<int__object>___ctor
                      ((UnityEngine_VFX_VFXOutputEventArgs_o *)&WStack_78,iVar18,
                       (UnityEngine_VFX_VFXEventAttribute_o *)WStack_d8,
                       _Method_System_Collections_Generic_KeyValuePair<ETerrainType__TerrainTypeRuleTile>__ctor__
                      );
            if (__this_04 ==
                (System_Collections_Generic_Dictionary_ulong__KeyValuePair_ETerrainType__TerrainTypeRuleTile___o
                 *)0x0) goto code_r0x00018063c4b2;
            WStack_d8 = WStack_78;
            uStack_d0 = uStack_70;
            System_Collections_Generic_Dictionary<ulong__KeyValuePair<Int32Enum__object>>__set_Item
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_04,
                       CONCAT44(iVar39,iVar35),
                       (System_Collections_Generic_KeyValuePair_Int32Enum__object__o *)&WStack_d8,
                       _Method_System_Collections_Generic_Dictionary<ulong__KeyValuePair<ETerrainType__TerrainTypeRuleTile>>_set_Item__
                      );
            uVar32 = (ulonglong)WStackX_20 & 0xffffffff;
            pWVar36 = pWStack_90;
            pWVar37 = pWStack_e0;
          }
          iVar35 = iVar35 + 1;
        } while (iVar35 <= (pWVar37->fields)._topRightGridCellId_5__3.fields.Y + 1);
      }
      iVar39 = iVar39 + 1;
    } while (iVar39 <= (pWVar37->fields)._topRightGridCellId_5__3.fields.X + 1);
  }
  WVar40 = this->_bottomLeftGridCellId_5__2.fields;
  WVar22 = this->_topRightGridCellId_5__3.fields;
  iVar17 = WVar22.X;
  iVar39 = WVar40.X;
  iVar35 = iVar17;
  if (iVar17 <= iVar39) {
    iVar35 = iVar39;
    iVar39 = iVar17;
  }
  WStackX_18.X = iVar39;
  WVar33 = WVar22;
  if (WVar22.Y <= WVar40.Y) {
    WVar33 = WVar40;
    WVar40 = WVar22;
  }
  if (__this_06 == (System_Collections_Generic_List_object__o *)0x0) goto code_r0x00018063c4b8;
  while (iVar39 = (int)uVar38, iVar39 < (__this_06->fields)._size) {
    WVar27.fields =
         (World_MapGeneration_Regions_RegionId_Fields)
         System_Collections_Generic_List<DataPoint<int>>__get_Item
                   (__this_06,iVar39,_Method_System_Collections_Generic_List<RegionId>_get_Item__);
    if (((__this_00 == (World_MapGeneration_MapGenerator_o *)0x0) ||
        (WStack_d8 = (World_MapGeneration_GridCellId_Fields)
                     World_MapGeneration_MapGenerator__GetRegionFromRegionId
                               (__this_00,WVar27,false),
        WStack_d8 == (World_MapGeneration_GridCellId_Fields)0x0)) ||
       (uStack_a8 = *(World_MapGeneration_MapGenerator_o **)((longlong)WStack_d8 + 0x48),
       uStack_a8 == (World_MapGeneration_MapGenerator_o *)0x0)) goto code_r0x00018063c4b8;
    iVar17 = FUN_180003600(0);
    iVar17 = iVar17 + -1;
    WStackX_20.X = iVar17;
    while (-1 < iVar17) {
      pIVar21 = (Il2CppObject *)
                FUN_180004190(0,System_Collections_Generic_IReadOnlyList<IMapElement>_TypeInfo);
      pWVar29 = World_MapGeneration_GridCellBoundsExt__ToGridCellBounds
                          (&WStack_c8,(World_ISpawningClearRadius_o *)pIVar21);
      iVar17 = (pWVar29->fields).BottomLeft.fields.X;
      iVar5 = (pWVar29->fields).BottomLeft.fields.Y;
      WStack_78 = (pWVar29->fields).BottomLeft.fields;
      iVar34 = WVar40.Y;
      iVar31 = WVar33.Y;
      if (((iVar17 < WStackX_18.X) || (iVar35 < iVar17)) || ((iVar5 < iVar34 || (iVar31 < iVar5))))
      {
        UStack_b8.m_Z = (pWVar29->fields).TopRight.fields.X;
        iStack_ac = (pWVar29->fields).TopRight.fields.Y;
        if ((((((WStackX_18.X <= UStack_b8.m_Z) && (UStack_b8.m_Z <= iVar35)) &&
              (iVar34 <= iStack_ac)) && (iStack_ac <= iVar31)) ||
            (((WStackX_18.X <= iVar17 && (iVar17 <= iVar35)) &&
             ((iVar34 <= iStack_ac && (iStack_ac <= iVar31)))))) ||
           (((WStackX_18.X <= UStack_b8.m_Z && (UStack_b8.m_Z <= iVar35)) &&
            ((iVar34 <= iVar5 && (iVar5 <= iVar31)))))) goto code_r0x00018063c2e5;
      }
      else {
code_r0x00018063c2e5:
        if (pIVar21 != (Il2CppObject *)0x0) {
          if (*(System_Collections_Generic_List_object__o **)((longlong)WStack_d8 + 0x48) ==
              (System_Collections_Generic_List_object__o *)0x0) goto code_r0x00018063c4b8;
          System_Collections_Generic_List<object>__Remove
                    (*(System_Collections_Generic_List_object__o **)((longlong)WStack_d8 + 0x48),
                     pIVar21,_Method_System_Collections_Generic_List<IMapElement>_Remove__);
        }
        pSVar20 = (SpawningPoolManager_o *)
                  Singleton_get_Instance(_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__)
        ;
        if (pSVar20 == (SpawningPoolManager_o *)0x0) goto code_r0x00018063c4b8;
        SpawningPoolManager__ReturnToPool<object>
                  (pSVar20,pIVar21,_Method_SpawningPoolManager_ReturnToPool<IMapElement>__);
      }
      iVar17 = WStackX_20.X + -1;
      WStackX_20.X = iVar17;
    }
    uVar38 = (ulonglong)(iVar39 + 1);
  }
  iVar39 = this->_bottomLeftGridCellId_5__2.fields.X + -1;
  if (iVar39 <= this->_topRightGridCellId_5__3.fields.X + 1) {
    do {
      iVar35 = (pWStack_90->fields)._bottomLeftGridCellId_5__2.fields.Y + -1;
      if (iVar35 <= (pWVar37->fields)._topRightGridCellId_5__3.fields.Y + 1) {
        do {
          WStack_80.Y = iVar35;
          WStack_80.X = iVar39;
          WVar22 = WStack_80;
          if (__this_00 == (World_MapGeneration_MapGenerator_o *)0x0) goto code_r0x00018063c4b8;
          iVar18 = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                             (__this_00,(World_MapGeneration_GridCellId_o)WStack_80);
          World_MapGeneration_MapGenerator__GenerateTileBordersForGridCell
                    (__this_00,(World_MapGeneration_GridCellId_o)WVar22,iVar18);
          iVar35 = iVar35 + 1;
        } while (iVar35 <= (pWVar37->fields)._topRightGridCellId_5__3.fields.Y + 1);
      }
      iVar39 = iVar39 + 1;
    } while (iVar39 <= (pWVar37->fields)._topRightGridCellId_5__3.fields.X + 1);
  }
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  pHVar11 = World_WorldEvents_TypeInfo->static_fields->RequestRebuildNavMesh;
  if (pHVar11 != (Helpers_Events_Event_o *)0x0) {
    Helpers_Events_Event__Invoke(pHVar11);
    pHVar11 = World_WorldEvents_TypeInfo->static_fields->TerraformComplete;
    if (pHVar11 == (Helpers_Events_Event_o *)0x0) {
      return false;
    }
    Helpers_Events_Event__Invoke(pHVar11);
    return false;
  }
code_r0x00018063c4b8:
  /*NullRef*/ THROW();
  return (bool)uVar16;
code_r0x00018063c49b:
  FUN_18044fdc0();
code_r0x00018063c4a1:
  FUN_18044fdc0();
code_r0x00018063c4a6:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar12 = (code *)swi(3);
  uVar16 = (*pcVar12)();
  return (bool)uVar16;
}


// RVA 0x63c4c0


void World_MapGeneration_MapGenerator_<DoTerraform>d__251__System_Collections_IEnumerator_Reset
               (World_MapGeneration_MapGenerator__DoTerraform_d__251_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_MapGeneration_MapGenerator_<DoTerraform>d__251_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


