// RVA 0x624020


void General_RarityMapping_<GetEnumerableItems>d__7<AttackDamageDataWrapper>___ctor
               (QFSW_QC_Serializers_IDictionarySerializer__GetObjectStream_d__0_o *__this,
               int32_t __1__state,MethodInfo *method)

{
  int32_t iVar1;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method);
  this->__1__state = __1__state;
  iVar1 = System_Environment__get_CurrentManagedThreadId();
  this->__l__initialThreadId = iVar1;
  return;
}


// RVA 0x623f60


void World_Burrows_BurrowHunter_<AddAdditionalMapElements>d__56__System_IDisposable_Dispose
               (World_Burrows_BurrowHunter__AddAdditionalMapElements_d__56_o *__this,
               MethodInfo *method)

{
  int iVar1;
  World_Burrows_BurrowHunter__AddAdditionalMapElements_d__56_o *apWStackX_8 [4];
  World_Burrows_BurrowHunter__AddAdditionalMapElements_d__56_o **appWStack_18 [3];
  
  iVar1 = this->__1__state;
  if ((iVar1 == -3) || (iVar1 == 1)) {
    appWStack_18[0] = apWStackX_8;
    apWStackX_8[0] = __this;
    FUN_18060ca60(appWStack_18);
  }
  return;
}


// RVA 0x6234b0


bool World_Burrows_BurrowHunter_<AddAdditionalMapElements>d__56__MoveNext
               (World_Burrows_BurrowHunter__AddAdditionalMapElements_d__56_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_Fields *pBVar1;
  float *pfVar2;
  undefined8 uVar3;
  char cVar4;
  int iVar5;
  World_Burrows_BurrowHunter_o *__this_00;
  System_Collections_Generic_HashSet_IStatCharacter__o *pSVar6;
  System_Collections_Generic_List_object__o *__this_01;
  System_Lazy_Transform__o *__this_02;
  code *pcVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  World_MapGeneration_Regions_RegionId_Fields WVar13;
  bool bVar14;
  bool bVar15;
  undefined1 uVar16;
  int32_t iVar17;
  UnityEngine_Transform_o *pUVar18;
  UnityEngine_Vector3_o *pUVar19;
  System_Action_T__o *pSVar20;
  System_Collections_Generic_List_T__o *pSVar21;
  World_MapGeneration_MapGenerator_o *__this_03;
  World_MapGeneration_MapGenerator_o *__this_04;
  System_Comparison_T__o *comparison;
  World_Characters_Enemies_EnemyDirector_o *pWVar22;
  UnityEngine_Bounds_o *pUVar23;
  World_MapGeneration_Regions_Region_o *pWVar24;
  World_Burrows_Burrow_o *pWVar25;
  UnityEngine_GameObject_o *value;
  longlong lVar26;
  World_MapGeneration_Regions_RegionId_Fields unaff_RBX;
  int index;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined8 uVar33;
  World_MapGeneration_Regions_RegionId_Fields aWStackX_8 [2];
  undefined1 uStackX_18;
  bool bStackX_20;
  UnityEngine_Vector3_Fields UStack_f8;
  System_Nullable_Vector3__Fields SStack_e8;
  undefined8 uStack_d8;
  World_MapGeneration_Regions_RegionId_Fields *pWStack_d0;
  UnityEngine_Bounds_o aUStack_c8 [6];
  
  aWStackX_8[0] = (World_MapGeneration_Regions_RegionId_Fields)__this;
  uStackX_18 = 0;
  index = 0;
  uStack_d8 = 0;
  pWStack_d0 = aWStackX_8;
  pBVar1 = (BehaviorDesigner_Runtime_SharedGameObject_Fields *)((longlong)aWStackX_8[0] + 0x10);
  iVar5._0_1_ = (pBVar1->super).super.mIsShared;
  iVar5._1_1_ = (pBVar1->super).super.mIsGlobal;
  iVar5._2_1_ = (pBVar1->super).super.mIsDynamic;
  iVar5._3_1_ = (pBVar1->super).super.field_0x3;
  if (iVar5 != 0) {
    if (iVar5 == 1) {
      pBVar1 = (BehaviorDesigner_Runtime_SharedGameObject_Fields *)((longlong)aWStackX_8[0] + 0x10);
      (pBVar1->super).super.mIsShared = true;
      (pBVar1->super).super.mIsGlobal = true;
      (pBVar1->super).super.mIsDynamic = true;
      (pBVar1->super).super.field_0x3 = 0xff;
code_r0x000180623d25:
      WVar13 = aWStackX_8[0];
      pBVar1 = (BehaviorDesigner_Runtime_SharedGameObject_Fields *)((longlong)WVar13 + 0x10);
      (pBVar1->super).super.mIsShared = true;
      (pBVar1->super).super.mIsGlobal = true;
      (pBVar1->super).super.mIsDynamic = true;
      (pBVar1->super).super.field_0x3 = 0xff;
      ListBasedSpawningPool__Return<KeyValuePair<object__float>>
                ((System_Collections_Generic_List_T__o *)
                 *(System_Action_T__o **)((longlong)WVar13 + 0x40),
                 _Method_ListBasedSpawningPool_Return<ISpawningClearRadius>__);
      ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
                (*(System_Collections_Generic_List_T__o **)((longlong)WVar13 + 0x48),
                 _Method_ListBasedSpawningPool_Return<GridCellId>__);
    }
    return false;
  }
  __this_00 = *(World_Burrows_BurrowHunter_o **)((longlong)aWStackX_8[0] + 0x28);
  pBVar1 = (BehaviorDesigner_Runtime_SharedGameObject_Fields *)((longlong)aWStackX_8[0] + 0x10);
  (pBVar1->super).super.mIsShared = true;
  (pBVar1->super).super.mIsGlobal = true;
  (pBVar1->super).super.mIsDynamic = true;
  (pBVar1->super).super.field_0x3 = 0xff;
  if (__this_00 == (World_Burrows_BurrowHunter_o *)0x0) goto code_r0x000180623e49;
  if ((__this_00->fields)._createNearbyBurrowOnSpawn == false) {
    return false;
  }
  pUVar18 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this_00);
  if (pUVar18 != (UnityEngine_Transform_o *)0x0) {
    pUVar19 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_f8,pUVar18);
    uVar11._0_4_ = (pUVar19->fields).x;
    uVar11._4_4_ = (pUVar19->fields).y;
    uVar10._0_4_ = (pUVar19->fields).x;
    uVar10._4_4_ = (pUVar19->fields).y;
    fVar28 = (pUVar19->fields).z;
    unaff_RBX.Y = 0;
    unaff_RBX.X = (int32_t)fVar28;
    pWVar25 = (__this_00->fields)._ClosestBurrow_k__BackingField;
    bVar14 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)pWVar25,(UnityEngine_Object_o *)0x0);
    if (bVar14) {
      pWVar25 = (__this_00->fields)._ClosestBurrow_k__BackingField;
      if (pWVar25 != (World_Burrows_Burrow_o *)0x0) {
        bVar14 = World_Burrows_Burrow__get_IsAvailable(pWVar25);
        if (!bVar14) goto code_r0x000180623794;
        pWVar25 = (__this_00->fields)._ClosestBurrow_k__BackingField;
        if (pWVar25 != (World_Burrows_Burrow_o *)0x0) {
          pUVar18 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pWVar25);
          if (pUVar18 != (UnityEngine_Transform_o *)0x0) {
            pUVar19 = UnityEngine_Transform__get_position
                                ((UnityEngine_Vector3_o *)&UStack_f8,pUVar18);
            uVar8._0_4_ = (pUVar19->fields).x;
            uVar8._4_4_ = (pUVar19->fields).y;
            fVar27 = (float)FUN_1805a3020(uVar8);
            bVar14 = World_Burrows_BurrowHunter__get_IsDaytime(__this_00);
            lVar26 = 0x88;
            if (!bVar14) {
              lVar26 = 0x94;
            }
            if (fVar27 <= *(float *)((longlong)&__this_00->klass + lVar26)) {
              pWVar25 = (__this_00->fields)._ClosestBurrow_k__BackingField;
              bVar14 = UnityEngine_Object__op_Inequality
                                 ((UnityEngine_Object_o *)pWVar25,(UnityEngine_Object_o *)0x0);
              if (bVar14) {
                pWVar25 = (__this_00->fields)._ClosestBurrow_k__BackingField;
                if (pWVar25 != (World_Burrows_Burrow_o *)0x0) {
                  if (cRam0000000184bddf60 == '\0') {
                    il2cpp_init_metadata(&
                                  Method_System_Collections_Generic_HashSet<IStatCharacter>_get_Count__
                                 );
                    cRam0000000184bddf60 = '\x01';
                  }
                  pSVar6 = (pWVar25->fields)._interestedCharacters;
                  if (pSVar6 != (System_Collections_Generic_HashSet_IStatCharacter__o *)0x0) {
                    if ((pSVar6->fields)._count < 3) {
                      return false;
                    }
                    goto code_r0x000180623794;
                  }
                  FUN_18044fdc0();
                }
                FUN_18044fdc0();
                goto code_r0x000180623de5;
              }
            }
            goto code_r0x000180623794;
          }
code_r0x000180623de5:
          FUN_18044fdc0();
        }
        FUN_18044fdc0();
      }
      FUN_18044fdc0();
code_r0x000180623df4:
      FUN_18044fdc0();
code_r0x000180623df9:
      FUN_18044fdc0();
code_r0x000180623dfe:
      FUN_18044fdc0();
code_r0x000180623e03:
      FUN_18044fdc0();
code_r0x000180623e08:
      FUN_18044fdc0();
code_r0x000180623e0d:
      FUN_18044fdc0();
code_r0x000180623e12:
      FUN_18044fdc0();
code_r0x000180623e17:
      FUN_18044fdc0();
code_r0x000180623e1c:
      FUN_18044fdc0();
code_r0x000180623e21:
      FUN_18044fdc0();
code_r0x000180623e26:
      FUN_18044fdc0();
code_r0x000180623e2b:
      FUN_18044fdc0();
code_r0x000180623e30:
      FUN_18044fdc0();
code_r0x000180623e35:
      FUN_18044fdc0();
code_r0x000180623e3a:
      FUN_18044fdc0();
    }
    else {
code_r0x000180623794:
      pSVar20 = (System_Action_T__o *)
                HashSetBasedSpawningPool__Get<GridCellId>
                          (_Method_ListBasedSpawningPool_Get<ISpawningClearRadius>__);
      *(System_Action_T__o **)((longlong)aWStackX_8[0] + 0x40) = pSVar20;
      func_0x00018044ee10((System_Action_T__o **)((longlong)aWStackX_8[0] + 0x40),pSVar20);
      pSVar21 = HashSetBasedSpawningPool__Get<GridCellId>
                          (_Method_ListBasedSpawningPool_Get<GridCellId>__);
      *(System_Collections_Generic_List_T__o **)((longlong)aWStackX_8[0] + 0x48) = pSVar21;
      func_0x00018044ee10((UnityEngine_GameObject_o **)((longlong)aWStackX_8[0] + 0x48));
      pBVar1 = (BehaviorDesigner_Runtime_SharedGameObject_Fields *)((longlong)aWStackX_8[0] + 0x10);
      (pBVar1->super).super.mIsShared = true;
      (pBVar1->super).super.mIsGlobal = true;
      (pBVar1->super).super.mIsDynamic = true;
      (pBVar1->super).super.field_0x3 = 0xff;
      __this_03 = (World_MapGeneration_MapGenerator_o *)
                  Singleton_get_Instance(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__);
      if (__this_03 != (World_MapGeneration_MapGenerator_o *)0x0) {
        bVar14 = World_MapGeneration_MapGenerator__get_IsBlockingBrambleInPlay
                           (__this_03);
        bStackX_20 = bVar14;
        if (bVar14) {
          UStack_f8._0_8_ = uVar11;
          UStack_f8.z = fVar28;
          bStackX_20 = World_MapGeneration_MapGenerator__IsPositionInBlockingBrambleArea
                                 (__this_03,(UnityEngine_Vector3_o *)&UStack_f8);
        }
        if (*(UnityEngine_GameObject_o **)((longlong)aWStackX_8[0] + 0x30) !=
            (UnityEngine_GameObject_o *)0x0) {
          lVar26 = FUN_180003600(0x19,World_Characters_IStatCharacter_TypeInfo);
          if (lVar26 != 0) {
            unaff_RBX = *(World_MapGeneration_Regions_RegionId_Fields *)(lVar26 + 0x30);
            __this_04 = (World_MapGeneration_MapGenerator_o *)
                        Singleton_get_Instance(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__);
            if (__this_04 != (World_MapGeneration_MapGenerator_o *)0x0) {
              World_MapGeneration_MapGenerator__PopulateSurroundingAreasAndNearbyEmptyGridCells
                        (__this_04,(World_MapGeneration_Regions_RegionId_o)unaff_RBX,
                         *(System_Collections_Generic_List_GridCellId__o **)
                          ((longlong)aWStackX_8[0] + 0x48),
                         (System_Collections_Generic_List_ISpawningClearRadius__o *)
                         *(System_Action_T__o **)((longlong)aWStackX_8[0] + 0x40),
                         (System_Nullable_ETerrainType__o)0x0);
              if (*(UnityEngine_GameObject_o **)((longlong)aWStackX_8[0] + 0x30) !=
                  (UnityEngine_GameObject_o *)0x0) {
                lVar26 = FUN_180003600(0x19,World_Characters_IStatCharacter_TypeInfo);
                if (lVar26 != 0) {
                  (__this_00->fields)._mostRecentGridCellIdBeforeSorting.fields =
                       *(World_MapGeneration_GridCellId_Fields *)(lVar26 + 0x28);
                  unaff_RBX = *(World_MapGeneration_Regions_RegionId_Fields *)
                               ((longlong)aWStackX_8[0] + 0x48);
                  comparison = (System_Comparison_T__o *)
                               func_0x00018044fd60(System_Comparison<GridCellId>_TypeInfo);
                  System_Comparison<DataPoint<int>>___ctor();
                  if (unaff_RBX != (World_MapGeneration_Regions_RegionId_Fields)0x0) {
                    System_Collections_Generic_List<DataPoint<int>>__Sort
                              ((System_Collections_Generic_List_TextSection_Relocation__o *)
                               unaff_RBX,comparison,
                               _Method_System_Collections_Generic_List<GridCellId>_Sort__);
                    pWVar25 = (__this_00->fields)._burrowPrefab;
                    if (pWVar25 != (World_Burrows_Burrow_o *)0x0) {
                      fVar28 = (float)(*(pWVar25->klass->vtable).
                                        _17_get_RadiusOfSpaceToNextObjectNeeded.methodPtr)
                                                (pWVar25,(pWVar25->klass->vtable).
                                                         _17_get_RadiusOfSpaceToNextObjectNeeded.
                                                         method);
                      lVar26 = Singleton_get_Instance(
                                            _Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__
                                            );
                      if (lVar26 != 0) {
                        cVar4 = *(char *)(lVar26 + 0x60);
                        if (cVar4 == '\0') {
                          fVar27 = 0.0;
                          fVar30 = 0.0;
                          fVar31 = 0.0;
                          fVar32 = 0.0;
                          uVar33._0_4_ = 0.0;
                          uVar33._4_4_ = 0.0;
                        }
                        else {
                          pWVar22 = (World_Characters_Enemies_EnemyDirector_o *)
                                    Singleton_get_Instance(
                                                 _Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__
                                                 );
                          if (pWVar22 == (World_Characters_Enemies_EnemyDirector_o *)0x0)
                          goto code_r0x000180623df4;
                          pUVar23 = World_Characters_Enemies_EnemyDirector__GetCameraBounds
                                              (aUStack_c8,pWVar22);
                          fVar27 = (pUVar23->fields).m_Center.fields.x;
                          fVar30 = (pUVar23->fields).m_Center.fields.y;
                          fVar31 = (pUVar23->fields).m_Center.fields.z;
                          fVar32 = (pUVar23->fields).m_Extents.fields.x;
                          uVar33._0_4_ = (pUVar23->fields).m_Extents.fields.y;
                          uVar33._4_4_ = (pUVar23->fields).m_Extents.fields.z;
                        }
                        while (__this_01 = *(System_Collections_Generic_List_object__o **)
                                            ((longlong)aWStackX_8[0] + 0x48),
                              unaff_RBX = aWStackX_8[0],
                              __this_01 != (System_Collections_Generic_List_object__o *)0x0) {
                          if ((__this_01->fields)._size <= index) goto code_r0x000180623d25;
                          unaff_RBX = (World_MapGeneration_Regions_RegionId_Fields)
                                      System_Collections_Generic_List<DataPoint<int>>__get_Item
                                                (__this_01,index,
                                                 _Method_System_Collections_Generic_List<GridCellId>_get_Item__
                                                );
                          if ((((!bVar14) ||
                               ((bVar15 = World_MapGeneration_MapGenerator__IsGridCellOnBlockingBrambleTileWallCell
                                                    (__this_03,
                                                     (World_MapGeneration_GridCellId_o)unaff_RBX), !bVar15 &&
                                (bVar15 = World_MapGeneration_MapGenerator__IsGridCellInBlockingBrambleArea
                                                    (__this_03,
                                                     (World_MapGeneration_GridCellId_o)unaff_RBX), bVar15 == bStackX_20)))) &&
                              ((iVar17 = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                                                   (__this_03,
                                                    (World_MapGeneration_GridCellId_o)unaff_RBX), iVar17 == 1 || (iVar17 == 2)
                               ))) && ((bVar15 = World_MapGeneration_MapGenerator__IsSurroundedByCorrectTerrainTypes
                                                           (__this_03,
                                                            (World_MapGeneration_GridCellId_o)
                                                            unaff_RBX,fVar28),
                                       bVar15 && (pWVar24 = 
                                                  World_MapGeneration_MapGenerator__GetRegionFromGridCellId
                                                            (__this_03,
                                                             (World_MapGeneration_GridCellId_o)
                                                             unaff_RBX,false),
                                                 pWVar24 !=
                                                 (World_MapGeneration_Regions_Region_o *)0x0)))) {
                            pUVar19 = World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                                                ((UnityEngine_Vector3_o *)&SStack_e8,__this_03,
                                                 (World_MapGeneration_GridCellId_o)unaff_RBX,false);
                            uVar12._0_4_ = (pUVar19->fields).x;
                            uVar12._4_4_ = (pUVar19->fields).y;
                            uVar9._0_4_ = (pUVar19->fields).x;
                            uVar9._4_4_ = (pUVar19->fields).y;
                            if ((cVar4 != '\0') &&
                               ((pWVar24->fields)._RegionState_k__BackingField == 3)) {
                              pWVar22 = (World_Characters_Enemies_EnemyDirector_o *)
                                        Singleton_get_Instance(
                                                  _Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__
                                                  );
                              if (pWVar22 == (World_Characters_Enemies_EnemyDirector_o *)0x0)
                              goto code_r0x000180623dfe;
                              aUStack_c8[0].fields.m_Center.fields.y = fVar30;
                              aUStack_c8[0].fields.m_Center.fields.x = fVar27;
                              aUStack_c8[0].fields.m_Extents.fields.x = fVar32;
                              aUStack_c8[0].fields.m_Center.fields.z = fVar31;
                              UStack_f8.z = 0.0;
                              UStack_f8._0_8_ = uVar12;
                              aUStack_c8[0].fields.m_Extents.fields._4_8_ = uVar33;
                              bVar15 = World_Characters_Enemies_EnemyDirector__CheckAreaIsInsideBounds
                                                 (pWVar22,(UnityEngine_Vector3_o *)&UStack_f8,fVar28
                                                  ,aUStack_c8);
                              if (bVar15) goto code_r0x000180623cfb;
                            }
                            fVar29 = (float)FUN_1805a3020(uVar10,uVar9,0);
                            bVar15 = World_Burrows_BurrowHunter__get_IsDaytime
                                               (__this_00);
                            lVar26 = 0x88;
                            if (!bVar15) {
                              lVar26 = 0x94;
                            }
                            pfVar2 = (float *)((longlong)&__this_00->klass + lVar26);
                            if (*pfVar2 <= fVar29 && fVar29 != *pfVar2) goto code_r0x000180623d25;
                            pSVar20 = *(System_Action_T__o **)((longlong)aWStackX_8[0] + 0x40);
                            if (*(int *)&(World_MapGeneration_MapGenerator_TypeInfo->_2).field_0x1c
                                == 0) {
                              func_0x00018044fe60();
                            }
                            bVar15 = World_MapGeneration_MapGenerator__IsFarEnoughAwayFromOtherSpawnedElementsInRegion
                                               ((World_MapGeneration_GridCellId_o)unaff_RBX,
                                                (System_Collections_Generic_List_ISpawningClearRadius__o
                                                 *)pSVar20,fVar28,false);
                            if (bVar15) {
                              pUVar19 = World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                                                  ((UnityEngine_Vector3_o *)&SStack_e8,__this_03,
                                                   (World_MapGeneration_GridCellId_o)unaff_RBX,false
                                                   );
                              uVar3._0_4_ = (pUVar19->fields).x;
                              uVar3._4_4_ = (pUVar19->fields).y;
                              fVar28 = (pUVar19->fields).z;
                              unaff_RBX = (World_MapGeneration_Regions_RegionId_Fields)
                                          Singleton_get_Instance(
                                                  _Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__
                                                  );
                              pWVar25 = (__this_00->fields)._burrowPrefab;
                              if (*(int *)&(World_Burrows_BurrowHunter_TypeInfo->_2).field_0x1c == 0
                                 ) {
                                func_0x00018044fe60(World_Burrows_BurrowHunter_TypeInfo);
                              }
                              __this_02 = World_Burrows_BurrowHunter_TypeInfo->static_fields->
                                          _burrowParent;
                              if (__this_02 == (System_Lazy_Transform__o *)0x0)
                              goto code_r0x000180623e0d;
                              pUVar18 = (UnityEngine_Transform_o *)
                                        System_Lazy<object>__get_Value
                                                  ((System_Lazy_T__o *)__this_02,
                                                   _Method_System_Lazy<Transform>_get_Value__);
                              aUStack_c8[0].fields.m_Center.fields._0_8_ = 0;
                              aUStack_c8[0].fields.m_Center.fields.z = 0.0;
                              aUStack_c8[0].fields.m_Extents.fields.x = 0.0;
                              UStack_f8._0_8_ = uVar3;
                              UStack_f8.z = fVar28;
                              System_Nullable<DropletAttackMoment_Aquaconda>___ctor
                                        ((System_Nullable_Vector3__o *)aUStack_c8,
                                         (UnityEngine_Vector3_o *)&UStack_f8,
                                         _Method_System_Nullable<Vector3>__ctor__);
                              if (unaff_RBX == (World_MapGeneration_Regions_RegionId_Fields)0x0)
                              goto code_r0x000180623e08;
                              SStack_e8._0_8_ = aUStack_c8[0].fields.m_Center.fields._0_8_;
                              SStack_e8.value.fields.y = aUStack_c8[0].fields.m_Center.fields.z;
                              SStack_e8.value.fields.z = aUStack_c8[0].fields.m_Extents.fields.x;
                              pWVar25 = (World_Burrows_Burrow_o *)
                                        SpawningPoolManager__GetInstance<object>
                                                  ((SpawningPoolManager_o *)unaff_RBX,
                                                   (Il2CppObject *)pWVar25,pUVar18,
                                                   (System_Nullable_Vector3__o *)&SStack_e8,
                                                   _Method_SpawningPoolManager_GetInstance<Burrow>__
                                                  );
                              (__this_00->fields)._ClosestBurrow_k__BackingField = pWVar25;
                              func_0x00018044ee10(&(__this_00->fields).
                                                   _ClosestBurrow_k__BackingField);
                              pWVar25 = (__this_00->fields)._ClosestBurrow_k__BackingField;
                              if (pWVar25 == (World_Burrows_Burrow_o *)0x0)
                              goto code_r0x000180623e03;
                              unaff_RBX = (World_MapGeneration_Regions_RegionId_Fields)
                                          (__this_00->fields)._closestBurrowBTVar;
                              value = UnityEngine_Component__get_gameObject
                                                ((UnityEngine_Component_o *)pWVar25);
                              if (unaff_RBX != (World_MapGeneration_Regions_RegionId_Fields)0x0) {
                                BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                                          ((BehaviorDesigner_Runtime_SharedVariable_T__o *)unaff_RBX
                                           ,(Il2CppObject *)value,
                                           _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__
                                          );
                                *(World_Burrows_Burrow_o **)((longlong)aWStackX_8[0] + 0x18) =
                                     (__this_00->fields)._ClosestBurrow_k__BackingField;
                                func_0x00018044ee10((System_String_o **)
                                                    ((longlong)aWStackX_8[0] + 0x18));
                                pBVar1 = (BehaviorDesigner_Runtime_SharedGameObject_Fields *)
                                         ((longlong)aWStackX_8[0] + 0x10);
                                (pBVar1->super).super.mIsShared = true;
                                (pBVar1->super).super.mIsGlobal = false;
                                (pBVar1->super).super.mIsDynamic = false;
                                (pBVar1->super).super.field_0x3 = 0;
                                return true;
                              }
                              goto code_r0x000180623df9;
                            }
                          }
code_r0x000180623cfb:
                          index = index + 1;
                        }
                        goto code_r0x000180623e12;
                      }
                      goto code_r0x000180623e17;
                    }
                    goto code_r0x000180623e1c;
                  }
                  goto code_r0x000180623e21;
                }
                goto code_r0x000180623e26;
              }
              goto code_r0x000180623e2b;
            }
            goto code_r0x000180623e30;
          }
          goto code_r0x000180623e35;
        }
        goto code_r0x000180623e3a;
      }
    }
    FUN_18044fdc0();
  }
  FUN_18044fdc0();
code_r0x000180623e49:
  FUN_18044fdc0();
  func_0x00018060ca50(&pWStack_d0);
  FUN_18044bb50(unaff_RBX);
  pcVar7 = (code *)swi(3);
  uVar16 = (*pcVar7)();
  return (bool)uVar16;
}


// RVA 0x623fc0


void World_Burrows_BurrowHunter_<AddAdditionalMapElements>d__56__<>m__Finally1
               (World_Burrows_BurrowHunter__AddAdditionalMapElements_d__56_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_GridCellId__o *pSVar3;
  code *pcVar4;
  int32_t length;
  int iVar5;
  longlong lVar6;
  System_Array_o *destinationArray;
  longlong lVar7;
  System_Array_o *sourceArray;
  int32_t sourceIndex;
  int iVar8;
  int32_t destinationIndex;
  undefined4 uVar9;
  
  this->__1__state = -1;
  ListBasedSpawningPool__Return<KeyValuePair<object__float>>
            ((System_Collections_Generic_List_T__o *)
             this->_spawningRadiusElementsToAvoid_5__2,
             _Method_ListBasedSpawningPool_Return<ISpawningClearRadius>__);
  lVar7 = _Method_ListBasedSpawningPool_Return<GridCellId>__;
  pSVar3 = this->_emptyGridCellsInOwnRegion_5__3;
  if (*(longlong *)(_Method_ListBasedSpawningPool_Return<GridCellId>__ + 0x38) == 0) {
    FUN_18044d6b0(_Method_ListBasedSpawningPool_Return<GridCellId>__);
  }
  lVar6 = *(longlong *)(*(longlong *)(lVar7 + 0x38) + 0x10);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x00018044fe60(lVar6);
  }
  lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0x38) + 8);
  if (pSVar3 == (System_Collections_Generic_List_GridCellId__o *)0x0) {
LAB_1812fe526:
    /*NullRef*/ THROW();
    return;
  }
  if ((*(byte *)(*(longlong *)(lVar7 + 0x20) + 0x135) & 1) == 0) {
    FUN_18044d630();
  }
  piVar1 = &(pSVar3->fields)._version;
  *piVar1 = *piVar1 + 1;
  (pSVar3->fields)._size = 0;
  lVar6 = *(longlong *)(lVar7 + 0x20);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x00018044fe60(lVar6);
  }
  lVar6 = *(longlong *)(lVar7 + 0x20);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  lVar6 = **(longlong **)(lVar6 + 0xb8);
  if (lVar6 == 0) goto LAB_1812fe526;
  lVar7 = *(longlong *)(lVar7 + 0x20);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  if (*(longlong *)(lVar6 + 0x10) == 0) goto LAB_18113e5a0;
  uVar9 = 0;
  if (*(int *)(lVar6 + 0x20) == *(int *)(*(longlong *)(lVar6 + 0x10) + 0x18)) {
    iVar5 = *(int *)(*(longlong *)(lVar6 + 0x10) + 0x18);
    iVar8 = iVar5 * 2;
    if (iVar8 < iVar5 + 4) {
      iVar8 = iVar5 + 4;
    }
    lVar7 = *(longlong *)
             (*(longlong *)
               (*(longlong *)
                 (*(longlong *)
                   (*(longlong *)
                     (*(longlong *)(*(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x48) + 0x20) + 0xc0
                     ) + 0x28) + 0x20) + 0xc0) + 0x18);
    if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
      lVar7 = FUN_18044d630(lVar7);
    }
    destinationArray = (System_Array_o *)func_0x00018044ee90(lVar7,iVar8);
    if (0 < *(int *)(lVar6 + 0x20)) {
      sourceArray = *(System_Array_o **)(lVar6 + 0x10);
      if (*(int *)(lVar6 + 0x18) < *(int *)(lVar6 + 0x1c)) {
        length = *(int32_t *)(lVar6 + 0x20);
        destinationIndex = 0;
        sourceIndex = *(int32_t *)(lVar6 + 0x18);
      }
      else {
        if (sourceArray == (System_Array_o *)0x0) goto LAB_18113e5a0;
        System_Array__Copy(sourceArray,*(int32_t *)(lVar6 + 0x18),destinationArray,0,
                           *(int *)&sourceArray[1].monitor - *(int *)(lVar6 + 0x18));
        if (*(longlong *)(lVar6 + 0x10) == 0) goto LAB_18113e5a0;
        destinationIndex = *(int *)(*(longlong *)(lVar6 + 0x10) + 0x18) - *(int *)(lVar6 + 0x18);
        length = *(int32_t *)(lVar6 + 0x1c);
        sourceIndex = 0;
        sourceArray = *(System_Array_o **)(lVar6 + 0x10);
      }
      System_Array__Copy(sourceArray,sourceIndex,destinationArray,destinationIndex,length);
    }
    *(System_Array_o **)(lVar6 + 0x10) = destinationArray;
    func_0x00018044ee10(lVar6 + 0x10,destinationArray);
    *(undefined4 *)(lVar6 + 0x18) = 0;
    if (*(int *)(lVar6 + 0x20) != iVar8) {
      uVar9 = *(undefined4 *)(lVar6 + 0x20);
    }
    *(undefined4 *)(lVar6 + 0x1c) = uVar9;
    *(int *)(lVar6 + 0x24) = *(int *)(lVar6 + 0x24) + 1;
  }
  lVar7 = *(longlong *)(lVar6 + 0x10);
  if (lVar7 != 0) {
    uVar2 = *(uint *)(lVar6 + 0x1c);
    if (*(uint *)(lVar7 + 0x18) <= uVar2) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    *(System_Collections_Generic_List_GridCellId__o **)(lVar7 + 0x20 + (longlong)(int)uVar2 * 8) =
         pSVar3;
    func_0x00018044ee10(lVar7 + (longlong)(int)uVar2 * 8 + 0x20,pSVar3);
    if (*(longlong *)(lVar6 + 0x10) != 0) {
      iVar8 = *(int *)(lVar6 + 0x1c) + 1;
      iVar5 = 0;
      if (iVar8 != *(int *)(*(longlong *)(lVar6 + 0x10) + 0x18)) {
        iVar5 = iVar8;
      }
      *(int *)(lVar6 + 0x1c) = iVar5;
      *(ulonglong *)(lVar6 + 0x20) =
           CONCAT44((int)((ulonglong)*(undefined8 *)(lVar6 + 0x20) >> 0x20) + 1,
                    (int)*(undefined8 *)(lVar6 + 0x20) + 1);
      return;
    }
  }
LAB_18113e5a0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x623f20


void World_Burrows_BurrowHunter_<AddAdditionalMapElements>d__56__System_Collections_IEnumerator_Reset
               (World_Burrows_BurrowHunter__AddAdditionalMapElements_d__56_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Burrows_BurrowHunter_<AddAdditionalMapElements>d__56_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x623e70


System_Collections_IEnumerator_o *
World_Burrows_BurrowHunter_<AddAdditionalMapElements>d__56__System_Collections_Generic_IEnumerable<World_MapGeneration_IMapElement>_GetEnumerator
          (World_Burrows_BurrowHunter__AddAdditionalMapElements_d__56_o *__this,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  int32_t iVar3;
  World_Burrows_BurrowHunter__AddAdditionalMapElements_d__56_o *__this_00;
  System_Collections_IEnumerator_o *pSVar4;
  MethodInfo *in_R8;
  
  if (this->__1__state == -2) {
    iVar1 = this->__l__initialThreadId;
    iVar3 = System_Environment__get_CurrentManagedThreadId();
    if (iVar1 == iVar3) {
      this->__1__state = 0;
      __this_00 = __this;
      goto code_r0x000180623ef4;
    }
  }
  __this_00 = (World_Burrows_BurrowHunter__AddAdditionalMapElements_d__56_o *)
              func_0x00018044fd60(
                                 World_Burrows_BurrowHunter_<AddAdditionalMapElements>d__56_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  (__this_00->fields).__1__state = 0;
  iVar3 = System_Environment__get_CurrentManagedThreadId();
  (__this_00->fields).__l__initialThreadId = iVar3;
  (__this_00->fields).__4__this = this->__4__this;
  func_0x00018044ee10(&(__this_00->fields).__4__this);
code_r0x000180623ef4:
  if (__this_00 != (World_Burrows_BurrowHunter__AddAdditionalMapElements_d__56_o *)0x0) {
    (__this_00->fields).associatedCharacter = this->__3__associatedCharacter;
    func_0x00018044ee10(&(__this_00->fields).associatedCharacter);
    return (System_Collections_IEnumerator_o *)__this_00;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pSVar4 = (System_Collections_IEnumerator_o *)(*pcVar2)();
  return pSVar4;
}


