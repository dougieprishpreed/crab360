// RVA 0x63ae60


bool World_MapGeneration_MapGenerator_<CoDestroyMapElements>d__170__MoveNext
               (World_MapGeneration_MapGenerator__CoDestroyMapElements_d__170_o *__this,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  _union_14 _Var3;
  ushort uVar4;
  int iVar5;
  System_Collections_Generic_List_object__o *pSVar6;
  UnityEngine_Tilemaps_Tilemap_o *pUVar7;
  Helpers_Animation_AutoReturnToPoolAtEndOfAnimation_o *prefab;
  Il2CppClass *pIVar8;
  Il2CppRuntimeInterfaceOffsetPair *pIVar9;
  Helpers_Events_Event_o *__this_00;
  code *pcVar10;
  int iVar11;
  int iVar12;
  World_MapGeneration_GridCellId_Fields gridCellId;
  bool bVar13;
  undefined1 uVar14;
  System_Collections_Generic_IEqualityComparer_T__o *comparer;
  System_Collections_Generic_HashSet_GridCellId__o *__this_01;
  Il2CppObject *pIVar15;
  UnityEngine_Transform_o *pUVar16;
  UnityEngine_Vector3_o *pUVar17;
  UnityEngine_Vector3Int_o *pUVar18;
  _union_14 *p_Var19;
  SpawningPoolManager_o *__this_02;
  System_Collections_Generic_List_IMapElement__o *pSVar20;
  Il2CppMethodPointer *ppIVar21;
  World_MapGeneration_GridCellId_Fields *pWVar22;
  World_MapGeneration_Regions_RegionId_o regionPos;
  World_MapGeneration_Regions_Region_o *pWVar23;
  longlong lVar24;
  ushort uVar25;
  int iVar26;
  int iVar27;
  MethodInfo *method_00;
  MethodInfo *method_01;
  World_MapGeneration_MapGenerator_o *__this_03;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined1 auStackX_18 [8];
  int iStackX_20;
  undefined4 uStackX_24;
  undefined1 auStack_158 [8];
  float fStack_150;
  int iStack_148;
  int iStack_144;
  World_MapGeneration_GridCellId_Fields WStack_140;
  UnityEngine_Vector3_o UStack_138;
  World_MapGeneration_MapGenerator_o *pWStack_128;
  _union_14 _Stack_118;
  float fStack_110;
  System_Nullable_Vector3__Fields SStack_108;
  UnityEngine_Vector3Int_o UStack_f8;
  UnityEngine_Vector3_o UStack_e8;
  System_Nullable_Vector3__Fields SStack_d8;
  UnityEngine_Vector3_o UStack_c8;
  UnityEngine_Vector3Int_o aUStack_b8 [10];
  
  iVar27 = this->__1__state;
  __this_03 = this->__4__this;
  WStack_140.X = 0;
  WStack_140.Y = 0;
  pWStack_128 = __this_03;
  if (iVar27 == 0) {
    this->__1__state = -1;
    auStackX_18[0] = 0;
    comparer = (System_Collections_Generic_IEqualityComparer_T__o *)
               func_0x00018044ede0(World_MapGeneration_GridCellIdEqualityComparer_TypeInfo,
                                   auStackX_18);
    __this_01 = (System_Collections_Generic_HashSet_GridCellId__o *)
                func_0x00018044fd60(System_Collections_Generic_HashSet<GridCellId>_TypeInfo);
    method_00 = _Method_System_Collections_Generic_HashSet<GridCellId>__ctor__;
    System_Collections_Generic_HashSet<GridCellId>___ctor
              (__this_01,comparer,
               (MethodInfo_1C0A450 *)_Method_System_Collections_Generic_HashSet<GridCellId>__ctor__)
    ;
    iStackX_20 = -0x40800000;
    uStackX_24 = 0xbf800000;
    fVar28 = (float)FUN_1805f20b0(&iStackX_20);
    if (1e-05 < fVar28) {
      fVar31 = -1.0 / fVar28;
      fVar28 = -1.0 / fVar28;
    }
    else {
      fVar31 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
      fVar28 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
    }
    iStackX_20 = 0x3f800000;
    uStackX_24 = 0x3f800000;
    fVar29 = (float)FUN_1805f20b0();
    if (1e-05 < fVar29) {
      fVar32 = 1.0 / fVar29;
      fVar29 = 1.0 / fVar29;
    }
    else {
      fVar32 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
      fVar29 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
    }
    pSVar20 = this->mapElementsToRemove;
    if (pSVar20 != (System_Collections_Generic_List_IMapElement__o *)0x0) {
      iStackX_20 = 0;
      while (iStackX_20 < (pSVar20->fields)._size) {
        pSVar6 = (System_Collections_Generic_List_object__o *)this->mapElementsToRemove;
        if ((pSVar6 == (System_Collections_Generic_List_object__o *)0x0) ||
           (pIVar15 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                (pSVar6,iStackX_20,
                                 _Method_System_Collections_Generic_List<IMapElement>_get_Item__),
           pIVar15 == (Il2CppObject *)0x0)) goto code_r0x00018063b66e;
        fVar30 = (float)FUN_180003600(0,World_ISpawningClearRadius_TypeInfo,pIVar15);
        pUVar16 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
        if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018063b66e;
        pUVar17 = UnityEngine_Transform__get_position(&UStack_c8,pUVar16);
        fVar1 = (pUVar17->fields).x;
        fVar2 = (pUVar17->fields).y;
        if ((__this_03 == (World_MapGeneration_MapGenerator_o *)0x0) ||
           (pUVar7 = (__this_03->fields)._grassTileMap,
           pUVar7 == (UnityEngine_Tilemaps_Tilemap_o *)0x0)) goto code_r0x00018063b66e;
        UStack_138.fields.z = 0.0;
        UStack_138.fields.x = fVar31 * fVar30 + fVar1;
        UStack_138.fields.y = fVar28 * fVar30 + fVar2;
        pUVar18 = UnityEngine_GridLayout__WorldToCell
                            (aUStack_b8,(UnityEngine_GridLayout_o *)pUVar7,&UStack_138);
        pUVar7 = (__this_03->fields)._grassTileMap;
        if (pUVar7 == (UnityEngine_Tilemaps_Tilemap_o *)0x0) goto code_r0x00018063b66e;
        iVar27 = (pUVar18->fields).m_Y;
        method_00 = (MethodInfo *)auStack_158;
        iVar26 = (pUVar18->fields).m_X;
        fStack_150 = 0.0;
        auStack_158._0_4_ = fVar32 * fVar30 + fVar1;
        auStack_158._4_4_ = fVar29 * fVar30 + fVar2;
        iStack_148 = iVar27;
        pUVar18 = UnityEngine_GridLayout__WorldToCell
                            (&UStack_f8,(UnityEngine_GridLayout_o *)pUVar7,
                             (UnityEngine_Vector3_o *)method_00);
        iStack_144 = (pUVar18->fields).m_X;
        iVar5 = (pUVar18->fields).m_Y;
        iVar11 = iVar27;
        iVar12 = iStack_144;
        method_01 = _Method_System_Collections_Generic_HashSet<GridCellId>_Add__;
        if (iVar26 <= iStack_144) {
          do {
            for (; _Method_System_Collections_Generic_HashSet<GridCellId>_Add__ = method_01,
                iVar11 <= iVar5; iVar11 = iVar11 + 1) {
              WStack_140.Y = iVar11;
              WStack_140.X = iVar26;
              gridCellId = WStack_140;
              if (__this_01 == (System_Collections_Generic_HashSet_GridCellId__o *)0x0)
              goto code_r0x00018063b66e;
              bVar13 = System_Collections_Generic_HashSet<GridCellId>__System_Collections_Generic_ICollection<T>_Add
                                 (__this_01,(World_MapGeneration_GridCellId_o)WStack_140,
                                  (MethodInfo_1BF1400 *)method_01);
              if (bVar13) {
                p_Var19 = (_union_14 *)
                          World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                                    (&UStack_e8,__this_03,
                                     (World_MapGeneration_GridCellId_o)gridCellId,true);
                _Var3 = *p_Var19;
                fVar30 = *(float *)(p_Var19 + 1);
                __this_02 = (SpawningPoolManager_o *)
                            Singleton_get_Instance(
                                         _Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__
                                         );
                prefab = (__this_03->fields)._terrainTerrformingVfxPrefab;
                SStack_108.hasValue = false;
                SStack_108._1_3_ = 0;
                SStack_108.value.fields.x = 0.0;
                SStack_108.value.fields.y = 0.0;
                SStack_108.value.fields.z = 0.0;
                _Stack_118 = _Var3;
                fStack_110 = fVar30;
                System_Nullable<DropletAttackMoment_Aquaconda>___ctor
                          ((System_Nullable_Vector3__o *)&SStack_108,
                           (UnityEngine_Vector3_o *)&_Stack_118,
                           _Method_System_Nullable<Vector3>__ctor__);
                if (__this_02 == (SpawningPoolManager_o *)0x0) {
                  /*NullRef*/ THROW();
                  return (bool)uVar14;
                }
                method_01 = (MethodInfo *)0x0;
                SStack_d8.hasValue = SStack_108.hasValue;
                SStack_d8._1_3_ = SStack_108._1_3_;
                SStack_d8.value.fields.x = SStack_108.value.fields.x;
                SStack_d8.value.fields.y = SStack_108.value.fields.y;
                SStack_d8.value.fields.z = SStack_108.value.fields.z;
                SpawningPoolManager__GetInstance<object>
                          (__this_02,(Il2CppObject *)prefab,(UnityEngine_Transform_o *)0x0,
                           (System_Nullable_Vector3__o *)&SStack_d8,
                           _Method_SpawningPoolManager_GetInstance<AutoReturnToPoolAtEndOfAnimation>__
                          );
                __this_03 = pWStack_128;
              }
              method_00 = method_01;
              iVar27 = iStack_148;
              iVar12 = iStack_144;
              method_01 = _Method_System_Collections_Generic_HashSet<GridCellId>_Add__;
            }
            iVar26 = iVar26 + 1;
            iVar11 = iVar27;
          } while (iVar26 <= iVar12);
        }
        pSVar20 = this->mapElementsToRemove;
        iStackX_20 = iStackX_20 + 1;
        if (pSVar20 == (System_Collections_Generic_List_IMapElement__o *)0x0)
        goto code_r0x00018063b66e;
      }
      if (__this_03 != (World_MapGeneration_MapGenerator_o *)0x0) {
        if (cRam0000000184bde021 == '\0') {
          il2cpp_init_metadata(&
                        World_MapGeneration_MapGenerator_<WaitForTerraformFrameToCoverMap>d__248_TypeInfo
                       );
          cRam0000000184bde021 = '\x01';
        }
        pIVar15 = (Il2CppObject *)
                  func_0x00018044fd60(
                                     World_MapGeneration_MapGenerator_<WaitForTerraformFrameToCoverMap>d__248_TypeInfo
                                     );
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)pIVar15,
                   (System_Type_o *)0x0,method_00);
        *(undefined4 *)&pIVar15[1].klass = 0;
        this->__2__current = pIVar15;
        func_0x00018044ee10(&this->__2__current,pIVar15);
        this->__1__state = 1;
        return true;
      }
    }
  }
  else {
    if (iVar27 != 1) {
      return false;
    }
    pSVar20 = this->mapElementsToRemove;
    this->__1__state = -1;
    if (pSVar20 != (System_Collections_Generic_List_IMapElement__o *)0x0) {
      iVar27 = 0;
      while( true ) {
        if ((pSVar20->fields)._size <= iVar27) {
          if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(World_WorldEvents_TypeInfo);
          }
          __this_00 = World_WorldEvents_TypeInfo->static_fields->RequestRebuildNavMesh;
          if (__this_00 == (Helpers_Events_Event_o *)0x0) {
            return false;
          }
          Helpers_Events_Event__Invoke(__this_00);
          return false;
        }
        pSVar6 = (System_Collections_Generic_List_object__o *)this->mapElementsToRemove;
        if ((pSVar6 == (System_Collections_Generic_List_object__o *)0x0) ||
           (pIVar15 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                (pSVar6,iVar27,
                                 _Method_System_Collections_Generic_List<IMapElement>_get_Item__),
           pIVar15 == (Il2CppObject *)0x0)) break;
        pIVar8 = pIVar15->klass;
        uVar4._0_1_ = (pIVar8->_2).rank;
        uVar4._1_1_ = (pIVar8->_2).minimumAlignment;
        if (uVar4 != 0) {
          pIVar9 = (pIVar8->_1).interfaceOffsets;
          uVar25 = 0;
          do {
            if (pIVar9[uVar25].interfaceType == (Il2CppClass *)IMonoBehaviour_TypeInfo) {
              ppIVar21 = &pIVar8->vtable[pIVar9[uVar25].offset].methodPtr;
              goto code_r0x00018063b456;
            }
            uVar25 = uVar25 + 1;
          } while (uVar25 < uVar4);
        }
        ppIVar21 = (Il2CppMethodPointer *)FUN_18044cf50(pIVar15,IMonoBehaviour_TypeInfo);
code_r0x00018063b456:
        pUVar16 = (UnityEngine_Transform_o *)(**ppIVar21)(pIVar15,(MethodInfo *)ppIVar21[1]);
        if (((pUVar16 == (UnityEngine_Transform_o *)0x0) ||
            (pUVar17 = UnityEngine_Transform__get_position(&UStack_e8,pUVar16),
            __this_03 == (World_MapGeneration_MapGenerator_o *)0x0)) ||
           (pUVar7 = (__this_03->fields)._grassTileMap,
           pUVar7 == (UnityEngine_Tilemaps_Tilemap_o *)0x0)) break;
        auStack_158._0_4_ = (pUVar17->fields).x;
        auStack_158._4_4_ = (pUVar17->fields).y;
        fStack_150 = 0.0;
        pWVar22 = (World_MapGeneration_GridCellId_Fields *)
                  UnityEngine_GridLayout__WorldToCell
                            (&UStack_f8,(UnityEngine_GridLayout_o *)pUVar7,
                             (UnityEngine_Vector3_o *)auStack_158);
        regionPos = World_MapGeneration_MapGenerator__GetRegionIdFromGridCellId
                              (__this_03,(World_MapGeneration_GridCellId_o)*pWVar22);
        pWVar23 = World_MapGeneration_MapGenerator__GetRegionFromRegionId
                            (__this_03,regionPos,false);
        if (pWVar23 == (World_MapGeneration_Regions_Region_o *)0x0) break;
        pSVar6 = (System_Collections_Generic_List_object__o *)
                 (pWVar23->fields)._associatedMapElements;
        if (pSVar6 == (System_Collections_Generic_List_object__o *)0x0) break;
        System_Collections_Generic_List<object>__Remove
                  (pSVar6,pIVar15,_Method_System_Collections_Generic_List<IMapElement>_Remove__);
        lVar24 = *(longlong *)
                  (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar24 + 0x135) & 1) == 0) {
          lVar24 = FUN_18044d630(lVar24);
        }
        lVar24 = *(longlong *)(*(longlong *)(lVar24 + 0xc0) + 0x10);
        if ((*(byte *)(lVar24 + 0x135) & 1) == 0) {
          lVar24 = FUN_18044d630(lVar24);
        }
        if ((SpawningPoolManager_o *)**(undefined8 **)(lVar24 + 0xb8) ==
            (SpawningPoolManager_o *)0x0) break;
        SpawningPoolManager__ReturnToPool<object>
                  ((SpawningPoolManager_o *)**(undefined8 **)(lVar24 + 0xb8),pIVar15,
                   _Method_SpawningPoolManager_ReturnToPool<IMapElement>__);
        pSVar20 = this->mapElementsToRemove;
        iVar27 = iVar27 + 1;
        if (pSVar20 == (System_Collections_Generic_List_IMapElement__o *)0x0) break;
      }
    }
  }
code_r0x00018063b66e:
  /*NullRef*/ THROW();
  return (bool)uVar14;
}


// RVA 0x63b680


void World_MapGeneration_MapGenerator_<CoDestroyMapElements>d__170__System_Collections_IEnumerator_Reset
               (World_MapGeneration_MapGenerator__CoDestroyMapElements_d__170_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_MapGeneration_MapGenerator_<CoDestroyMapElements>d__170_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


