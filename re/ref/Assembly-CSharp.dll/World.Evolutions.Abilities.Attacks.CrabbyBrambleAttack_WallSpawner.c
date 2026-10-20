// RVA 0x689990


void World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_WallSpawner__Init
               (World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_WallSpawner_o *__this,
               World_AI_AIDetectionController_o *ownerAi,
               World_MapGeneration_GridCellBounds_o *coverageArea,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  World_AI_AIDetectionController_o *__this_00;
  System_Collections_Generic_List_GridCellId__o *pSVar5;
  World_MapGeneration_MapGenerator_o *__this_01;
  UnityEngine_BoxCollider2D_o *__this_02;
  UnityEngine_Collider2D_o *__this_03;
  code *pcVar6;
  UnityEngine_Vector2_o value;
  World_MapGeneration_GridCellId_Fields WVar7;
  World_MapGeneration_GridCellId_Fields WVar8;
  bool bVar9;
  uint32_t uVar10;
  uint32_t uVar11;
  MoreMountains_TopDownEngine_Character_o *pMVar12;
  MoreMountains_TopDownEngine_Character_o *pMVar13;
  Unity_Mathematics_uint2_Fields UVar14;
  longlong lVar15;
  World_MapGeneration_GridCellId_o WVar16;
  UnityEngine_Transform_o *__this_04;
  Unity_Mathematics_uint2_Fields *pUVar17;
  UnityEngine_Vector2_Fields UVar18;
  UnityEngine_Vector3_o *pUVar19;
  uint32_t tileZ;
  uint32_t uVar20;
  UnityEngine_Vector2_Fields UStackX_8;
  Unity_Mathematics_uint2_Fields UStackX_10;
  Unity_Mathematics_uint2_Fields UStack_88;
  uint32_t uStack_80;
  UnityEngine_Vector3_o aUStack_78 [5];
  
  this->_ownerAi = ownerAi;
  func_0x00018044ee10(&this->_ownerAi);
  __this_00 = this->_ownerAi;
  if (__this_00 != (World_AI_AIDetectionController_o *)0x0) {
    pMVar12 = (MoreMountains_TopDownEngine_Character_o *)
              World_AI_AIDetectionController__get_EnemyCharacter(__this_00);
    if (pMVar12 == (MoreMountains_TopDownEngine_Character_o *)0x0) {
      this->_rawCharacter = (MoreMountains_TopDownEngine_Character_o *)0x0;
    }
    else {
      bVar4 = (MoreMountains_TopDownEngine_Character_TypeInfo->_2).naturalAligment;
      if (((pMVar12->klass->_2).naturalAligment < bVar4) ||
         (bVar9 = true,
         (pMVar12->klass->_2).typeHierarchy[(ulonglong)bVar4 - 1] !=
         (Il2CppClass *)MoreMountains_TopDownEngine_Character_TypeInfo)) {
        bVar9 = false;
      }
      pMVar13 = (MoreMountains_TopDownEngine_Character_o *)0x0;
      if (bVar9) {
        pMVar13 = pMVar12;
      }
      this->_rawCharacter = pMVar13;
    }
    func_0x00018044ee10(&this->_rawCharacter);
    WVar7 = (coverageArea->fields).BottomLeft.fields;
    WVar8 = (coverageArea->fields).TopRight.fields;
    pSVar5 = this->_containedCells;
    UStackX_8.x = 0.0;
    UStackX_8.y = 0.0;
    this->_coverageArea.fields.BottomLeft.fields = WVar7;
    this->_coverageArea.fields.TopRight.fields = WVar8;
    if (pSVar5 == (System_Collections_Generic_List_GridCellId__o *)0x0) {
code_r0x000180689db4:
      /*NullRef*/ THROW();
      return;
    }
    piVar1 = &(pSVar5->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar5->fields)._size = 0;
    UVar14 = (Unity_Mathematics_uint2_Fields)
             World_MapGeneration_GridCellBounds__get_TopLeft
                       ((Unity_Mathematics_uint4_o *)&this->_coverageArea);
    UStackX_10 = UVar14;
    UStack_88 = (Unity_Mathematics_uint2_Fields)
                World_MapGeneration_GridCellBounds__get_BottomRight
                          ((Unity_Mathematics_uint4_o *)&this->_coverageArea);
    uVar10 = UStackX_10.y;
    uVar20 = UStack_88.x;
    ContainerExtensions__EnsureCapacity<KeyValuePair<Int32Enum__float>>
              ((System_Collections_Generic_List_T__o *)this->_containedCells,
               (UStackX_10.y - UStack_88.y) * (uVar20 - UVar14.x),
               _Method_ContainerExtensions_EnsureCapacity<GridCellId>__);
    if ((int)UVar14.x <= (int)uVar20) {
      uVar11 = UStack_88.y;
      do {
        for (tileZ = uVar11; (int)tileZ <= (int)uVar10; tileZ = tileZ + 1) {
          DebugHelpers_ForcedEvolutionPickerData___ctor
                    ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&UStackX_8,UVar14.x,tileZ);
          pSVar5 = this->_containedCells;
          if (pSVar5 == (System_Collections_Generic_List_GridCellId__o *)0x0)
          goto code_r0x000180689db4;
          FUN_180004de0(pSVar5,UStackX_8,_Method_System_Collections_Generic_List<GridCellId>_Add__);
        }
        UVar14.x = UVar14.x + 1;
        UVar14.y = 0;
      } while ((int)UVar14.x <= (int)uVar20);
    }
    lVar15 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar15 + 0x135) & 1) == 0) {
      lVar15 = FUN_18044d630(lVar15);
    }
    lVar15 = *(longlong *)(*(longlong *)(lVar15 + 0xc0) + 0x10);
    if ((*(byte *)(lVar15 + 0x135) & 1) == 0) {
      lVar15 = FUN_18044d630(lVar15);
    }
    __this_01 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar15 + 0xb8);
    WVar16 = World_MapGeneration_GridCellBounds__get_Center(coverageArea);
    __this_04 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if ((__this_01 != (World_MapGeneration_MapGenerator_o *)0x0) &&
       (pUVar17 = (Unity_Mathematics_uint2_Fields *)
                  World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                            (aUStack_78,__this_01,WVar16,true),
       __this_04 != (UnityEngine_Transform_o *)0x0)) {
      UStack_88 = *pUVar17;
      uStack_80 = pUVar17[1].x;
      UnityEngine_Transform__set_position
                (__this_04,(UnityEngine_Vector3_o *)&UStack_88);
      UVar18 = (UnityEngine_Vector2_Fields)
               World_MapGeneration_MapGenerator__get_GridCellSize(__this_01);
      UStackX_8 = UVar18;
      WVar16.fields =
           (World_MapGeneration_GridCellId_Fields)
           World_MapGeneration_GridCellBounds__get_TopLeft
                     ((Unity_Mathematics_uint4_o *)coverageArea);
      pUVar19 = World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                          (aUStack_78,__this_01,WVar16,true);
      fVar2 = (pUVar19->fields).x;
      fVar3 = (pUVar19->fields).y;
      WVar16.fields =
           (World_MapGeneration_GridCellId_Fields)
           World_MapGeneration_GridCellBounds__get_BottomRight
                     ((Unity_Mathematics_uint4_o *)coverageArea);
      pUVar19 = World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                          (aUStack_78,__this_01,WVar16,true);
      __this_02 = this->_collider;
      if (__this_02 != (UnityEngine_BoxCollider2D_o *)0x0) {
        value.fields.y =
             ABS(fVar3 - (pUVar19->fields).y) + UStackX_8.y + this->_colliderBufferSize;
        value.fields.x =
             ABS((pUVar19->fields).x - fVar2) + UVar18.x + this->_colliderBufferSize;
        UnityEngine_BoxCollider2D__set_size(__this_02,value);
        __this_03 = (UnityEngine_Collider2D_o *)this->_collider;
        if (__this_03 != (UnityEngine_Collider2D_o *)0x0) {
          UnityEngine_Collider2D__set_offset
                    (__this_03,
                     (UnityEngine_Vector2_o)
                     (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x689860


void World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_WallSpawner__DetermineCells
               (World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_WallSpawner_o *__this,
               World_MapGeneration_GridCellBounds_o *coverageArea,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_GridCellId__o *pSVar2;
  code *pcVar3;
  World_MapGeneration_GridCellId_Fields WVar4;
  uint32_t uVar5;
  Unity_Mathematics_uint2_Fields UVar6;
  Unity_Mathematics_uint2_o UVar7;
  uint32_t uVar8;
  undefined8 uStackX_8;
  Unity_Mathematics_uint2_Fields UStackX_10;
  
  WVar4 = (coverageArea->fields).TopRight.fields;
  pSVar2 = this->_containedCells;
  uStackX_8 = 0;
  this->_coverageArea.fields.BottomLeft.fields = (coverageArea->fields).BottomLeft.fields
  ;
  this->_coverageArea.fields.TopRight.fields = WVar4;
  if (pSVar2 == (System_Collections_Generic_List_GridCellId__o *)0x0) {
code_r0x000180689984:
    /*NullRef*/ THROW();
    return;
  }
  piVar1 = &(pSVar2->fields)._version;
  *piVar1 = *piVar1 + 1;
  (pSVar2->fields)._size = 0;
  UVar6 = (Unity_Mathematics_uint2_Fields)
          World_MapGeneration_GridCellBounds__get_TopLeft
                    ((Unity_Mathematics_uint4_o *)&this->_coverageArea)
  ;
  UStackX_10 = UVar6;
  UVar7 = World_MapGeneration_GridCellBounds__get_BottomRight
                    ((Unity_Mathematics_uint4_o *)&this->_coverageArea)
  ;
  uVar5 = UStackX_10.y;
  ContainerExtensions__EnsureCapacity<KeyValuePair<Int32Enum__float>>
            ((System_Collections_Generic_List_T__o *)this->_containedCells,
             (UStackX_10.y - UVar7.fields.y) * (UVar7.fields.x - UVar6.x),
             _Method_ContainerExtensions_EnsureCapacity<GridCellId>__);
  uVar8 = UVar6.x;
  do {
    if ((int)UVar7.fields.x < (int)uVar8) {
      return;
    }
    for (uVar8 = UVar7.fields.y; (int)uVar8 <= (int)uVar5; uVar8 = uVar8 + 1) {
      DebugHelpers_ForcedEvolutionPickerData___ctor
                ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&uStackX_8,UVar6.x,uVar8);
      pSVar2 = this->_containedCells;
      if (pSVar2 == (System_Collections_Generic_List_GridCellId__o *)0x0) goto code_r0x000180689984;
      FUN_180004de0(pSVar2,uStackX_8,_Method_System_Collections_Generic_List<GridCellId>_Add__);
    }
    UVar6.x = UVar6.x + 1;
    UVar6.y = 0;
    uVar8 = UVar6.x;
  } while( true );
}


// RVA 0x689e90


void World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_WallSpawner__OnTriggerEnter2D
               (World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_WallSpawner_o *__this,
               UnityEngine_Collider2D_o *other,MethodInfo *method)

{
  float fVar1;
  ushort uVar2;
  World_AI_AIDetectionController_o *pWVar3;
  World_MapGeneration_GridCellId_Fields other_00;
  System_Collections_Generic_List_GridCellId__o *pSVar4;
  World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_o *prefab;
  SpawningPoolManager_o *__this_00;
  Il2CppClass *pIVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  System_Threading_CancellationTokenSource_o *pSVar7;
  UnityEngine_Behaviour_o *__this_01;
  UnityEngine_Animator_o *pUVar8;
  code *pcVar9;
  Il2CppObject *pIVar10;
  bool bVar11;
  int32_t iVar12;
  UnityEngine_GameObject_o *__this_02;
  UnityEngine_Object_o *x;
  MoreMountains_TopDownEngine_Health_o *pMVar13;
  World_Characters_IStatCharacter_o *pWVar14;
  World_Characters_IStatCharacter_o *pWVar15;
  longlong lVar16;
  UnityEngine_Vector3_o *pUVar17;
  World_Evolutions_Abilities_Attacks_ADeployableAttackController_o *__this_03;
  Il2CppMethodPointer *ppIVar18;
  UnityEngine_Transform_o *pUVar19;
  undefined8 uVar20;
  GlobalGameDataHolder_o *pGVar21;
  int index;
  World_MapGeneration_GridCellId_Fields WVar22;
  World_MapGeneration_GridCellId_Fields gridCellId;
  World_MapGeneration_GridCellId_Fields WVar23;
  float fVar24;
  Il2CppObject *pIStackX_10;
  World_MapGeneration_GridCellId_Fields WStackX_20;
  UnityEngine_Vector3_Fields UStack_78;
  UnityEngine_Color_Fields UStack_68;
  UnityEngine_Color_Fields aUStack_58 [3];
  
  WVar22.X = 0;
  WVar22.Y = 0;
  pIStackX_10 = (Il2CppObject *)0x0;
  if ((other == (UnityEngine_Collider2D_o *)0x0) ||
     (__this_02 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)other),
     __this_02 == (UnityEngine_GameObject_o *)0x0)) goto DAT_18068a518;
  pIStackX_10 = UnityEngine_GameObject__GetComponentInParent<object>
                          (__this_02,
                           _Method_UnityEngine_GameObject_GetComponentInParent<IAttackableEntity>__)
  ;
  func_0x00018044ee10(&pIStackX_10,pIStackX_10);
  if (pIStackX_10 != (Il2CppObject *)0x0) {
    x = (UnityEngine_Object_o *)FUN_180003600(0xb);
    bVar11 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    if (!bVar11) {
      pWVar3 = this->_ownerAi;
      if ((pWVar3 == (World_AI_AIDetectionController_o *)0x0) ||
         (pMVar13 = (pWVar3->fields)._health, pMVar13 == (MoreMountains_TopDownEngine_Health_o *)0x0
         )) {
DAT_18068a518:
        /*NullRef*/ THROW();
        return;
      }
      bVar11 = MoreMountains_TopDownEngine_Health__get_IsAlive(pMVar13);
      pIVar10 = pIStackX_10;
      if (bVar11) {
        if ((pIVar10 == (Il2CppObject *)0x0) ||
           (pMVar13 = (MoreMountains_TopDownEngine_Health_o *)
                      FUN_180003600(0xb,World_Characters_IAttackableEntity_TypeInfo,pIVar10),
           pMVar13 == (MoreMountains_TopDownEngine_Health_o *)0x0)) goto DAT_18068a518;
        bVar11 = MoreMountains_TopDownEngine_Health__get_IsAlive(pMVar13);
        if (bVar11) {
          pWVar3 = this->_ownerAi;
          if (pWVar3 == (World_AI_AIDetectionController_o *)0x0) goto DAT_18068a518;
          pWVar14 = World_AI_AIDetectionController__get_RootCharmedBy(pWVar3);
          pWVar15 = (World_Characters_IStatCharacter_o *)
                    FUN_180003600(5,World_Characters_IAttackableEntity_TypeInfo,pIVar10);
          pIVar10 = pIStackX_10;
          if (pWVar14 != pWVar15) {
            if (cRam0000000184bde419 == '\0') {
              il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__);
              il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__);
              il2cpp_init_metadata(&World_Characters_IAttackableEntity_TypeInfo);
              il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridCellId>_get_Count__);
              il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridCellId>_get_Item__);
              il2cpp_init_metadata(&Method_System_Nullable<Vector3>__ctor__);
              il2cpp_init_metadata(&
                            Method_SpawningPoolManager_GetInstance<CrabbyBrambleAttack_Deployable>__
                           );
              cRam0000000184bde419 = '\x01';
            }
            WStackX_20.X = 0;
            WStackX_20.Y = 0;
            if ((pIVar10 != (Il2CppObject *)0x0) &&
               (lVar16 = FUN_180003600(0xd,World_Characters_IAttackableEntity_TypeInfo,pIVar10),
               lVar16 != 0)) {
              other_00 = *(World_MapGeneration_GridCellId_Fields *)(lVar16 + 0x28);
              fVar24 = 3.4028235e+38;
              pSVar4 = this->_containedCells;
              gridCellId = WVar22;
              WVar23 = WVar22;
              while (pSVar4 != (System_Collections_Generic_List_GridCellId__o *)0x0) {
                index = WVar23.X;
                if ((pSVar4->fields)._size <= index) {
                  lVar16 = *(longlong *)
                            (_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
                  if ((*(byte *)(lVar16 + 0x135) & 1) == 0) {
                    lVar16 = FUN_18044d630(lVar16);
                  }
                  lVar16 = *(longlong *)(*(longlong *)(lVar16 + 0xc0) + 0x10);
                  if ((*(byte *)(lVar16 + 0x135) & 1) == 0) {
                    lVar16 = FUN_18044d630(lVar16);
                  }
                  if ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar16 + 0xb8) ==
                      (World_MapGeneration_MapGenerator_o *)0x0) goto code_r0x00018068a50c;
                  pUVar17 = World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                                      ((UnityEngine_Vector3_o *)&UStack_78,
                                       (World_MapGeneration_MapGenerator_o *)
                                       **(undefined8 **)(lVar16 + 0xb8),
                                       (World_MapGeneration_GridCellId_o)gridCellId,true);
                  uVar20._0_4_ = (pUVar17->fields).x;
                  uVar20._4_4_ = (pUVar17->fields).y;
                  fVar24 = (pUVar17->fields).z;
                  lVar16 = *(longlong *)
                            (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ +
                            0x20);
                  if ((*(byte *)(lVar16 + 0x135) & 1) == 0) {
                    lVar16 = FUN_18044d630(lVar16);
                  }
                  lVar16 = *(longlong *)(*(longlong *)(lVar16 + 0xc0) + 0x10);
                  if ((*(byte *)(lVar16 + 0x135) & 1) == 0) {
                    lVar16 = FUN_18044d630(lVar16);
                  }
                  prefab = this->_deployablePrefab;
                  __this_00 = (SpawningPoolManager_o *)**(undefined8 **)(lVar16 + 0xb8);
                  aUStack_58[0].r = 0.0;
                  aUStack_58[0].g = 0.0;
                  aUStack_58[0].b = 0.0;
                  aUStack_58[0].a = 0.0;
                  UStack_78._0_8_ = uVar20;
                  UStack_78.z = fVar24;
                  System_Nullable<DropletAttackMoment_Aquaconda>___ctor
                            ((System_Nullable_Vector3__o *)aUStack_58,
                             (UnityEngine_Vector3_o *)&UStack_78,
                             _Method_System_Nullable<Vector3>__ctor__);
                  if (__this_00 == (SpawningPoolManager_o *)0x0) goto code_r0x00018068a50c;
                  UStack_68.r = aUStack_58[0].r;
                  UStack_68.g = aUStack_58[0].g;
                  UStack_68.b = aUStack_58[0].b;
                  UStack_68.a = aUStack_58[0].a;
                  __this_03 = (World_Evolutions_Abilities_Attacks_ADeployableAttackController_o *)
                              SpawningPoolManager__GetInstance<object>
                                        (__this_00,(Il2CppObject *)prefab,
                                         (UnityEngine_Transform_o *)0x0,
                                         (System_Nullable_Vector3__o *)&UStack_68,
                                         _Method_SpawningPoolManager_GetInstance<CrabbyBrambleAttack_Deployable>__
                                        );
                  if (__this_03 ==
                      (World_Evolutions_Abilities_Attacks_ADeployableAttackController_o *)0x0)
                  goto code_r0x00018068a50c;
                  World_Evolutions_Abilities_Attacks_ADeployableAttackController__InitAttack
                            (__this_03,this->_rawCharacter);
                  if (cRam0000000184bde41f == '\0') {
                    il2cpp_init_metadata(&
                                  World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_TypeInfo
                                 );
                    il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
                    cRam0000000184bde41f = '\x01';
                  }
                  pIVar5 = pIVar10->klass;
                  uVar2._0_1_ = (pIVar5->_2).rank;
                  uVar2._1_1_ = (pIVar5->_2).minimumAlignment;
                  if (uVar2 == 0) goto code_r0x00018068a2d8;
                  pIVar6 = (pIVar5->_1).interfaceOffsets;
                  goto code_r0x00018068a2c0;
                }
                pSVar4 = this->_containedCells;
                if (pSVar4 == (System_Collections_Generic_List_GridCellId__o *)0x0) break;
                WStackX_20 = (World_MapGeneration_GridCellId_Fields)
                             System_Collections_Generic_List<DataPoint<int>>__get_Item
                                       ((System_Collections_Generic_List_object__o *)pSVar4,index,
                                        _Method_System_Collections_Generic_List<GridCellId>_get_Item__
                                       );
                iVar12 = World_MapGeneration_GridCellId__NumCellsToGridCellId
                                   ((World_MapGeneration_GridCellId_o)&WStackX_20,
                                    (World_MapGeneration_GridCellId_o)other_00,true);
                if ((float)iVar12 < fVar24) {
                  fVar24 = (float)iVar12;
                  gridCellId = WStackX_20;
                }
                WVar23.X = index + 1;
                WVar23.Y = 0;
                pSVar4 = this->_containedCells;
              }
            }
            /*NullRef*/ THROW();
            return;
          }
        }
      }
    }
  }
  return;
  while (WVar22.X._0_2_ = (short)WVar22.X + 1, WVar22._2_6_ = 0, (ushort)WVar22.X < uVar2) {
code_r0x00018068a2c0:
    if (pIVar6[(longlong)WVar22].interfaceType == (Il2CppClass *)IMonoBehaviour_TypeInfo) {
      ppIVar18 = &pIVar5->vtable[pIVar6[(longlong)WVar22].offset].methodPtr;
      goto code_r0x00018068a2e6;
    }
  }
code_r0x00018068a2d8:
  ppIVar18 = (Il2CppMethodPointer *)FUN_18044cf50(pIVar10,IMonoBehaviour_TypeInfo);
code_r0x00018068a2e6:
  pUVar19 = (UnityEngine_Transform_o *)(**ppIVar18)(pIVar10,(MethodInfo *)ppIVar18[1]);
  if (pUVar19 != (UnityEngine_Transform_o *)0x0) {
    pUVar17 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_78,pUVar19);
    fVar24 = (pUVar17->fields).x;
    fVar1 = (pUVar17->fields).y;
    pUVar19 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_03);
    if (pUVar19 != (UnityEngine_Transform_o *)0x0) {
      pUVar17 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&UStack_68,pUVar19);
      UStack_78.y = fVar1 - (pUVar17->fields).y;
      UStack_78.x = fVar24 - (pUVar17->fields).x;
      uVar20 = FUN_1805f2170(&UStack_78);
      UStack_78._0_8_ = uVar20;
      pUVar19 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_03);
      if (pUVar19 != (UnityEngine_Transform_o *)0x0) {
        UStack_78.y = UStack_78.y;
        UStack_78.x = (float)uVar20;
        UStack_78.z = 0.0;
        UnityEngine_Transform__set_right
                  (pUVar19,(UnityEngine_Vector3_o *)&UStack_78);
        if (__this_03[2].klass !=
            (World_Evolutions_Abilities_Attacks_ADeployableAttackController_c *)0x0) {
          AttackAudioDriver__StartAttackAnimationSfx
                    ((AttackAudioDriver_o *)__this_03[2].klass);
          pSVar7 = __this_03[1].fields.super.super.m_CancellationTokenSource;
          *(undefined4 *)&__this_03[2].fields.super.__transform = 1;
          *(undefined4 *)&__this_03[2].fields.super.super.super.super.super.m_CachedPtr = 0;
          *(undefined1 *)((longlong)&__this_03[1].klass + 4) = 0;
          pGVar21 = GlobalGameDataHolder__get_Instance();
          if ((pGVar21 != (GlobalGameDataHolder_o *)0x0) &&
             (pSVar7 != (System_Threading_CancellationTokenSource_o *)0x0)) {
            UStack_68.r = (pGVar21->fields).warningDamageAreaColour.fields.r;
            UStack_68.g = (pGVar21->fields).warningDamageAreaColour.fields.g;
            UStack_68.b = (pGVar21->fields).warningDamageAreaColour.fields.b;
            UStack_68.a = (pGVar21->fields).warningDamageAreaColour.fields.a;
            UnityEngine_SpriteRenderer__set_color
                      ((UnityEngine_SpriteRenderer_o *)pSVar7,(UnityEngine_Color_o *)&UStack_68);
            pSVar7 = __this_03[1].fields.super.super.m_CancellationTokenSource;
            if (pSVar7 != (System_Threading_CancellationTokenSource_o *)0x0) {
              UnityEngine_Renderer__set_enabled
                        ((UnityEngine_Renderer_o *)pSVar7,true);
              __this_01 = (UnityEngine_Behaviour_o *)
                          __this_03[1].fields.super.super.super.super.super.m_CachedPtr;
              if (__this_01 != (UnityEngine_Behaviour_o *)0x0) {
                UnityEngine_Behaviour__set_enabled(__this_01,false);
                if ((UnityEngine_Behaviour_o *)__this_03[1].monitor !=
                    (UnityEngine_Behaviour_o *)0x0) {
                  UnityEngine_Behaviour__set_enabled
                            ((UnityEngine_Behaviour_o *)__this_03[1].monitor,false,(MethodInfo *)0x0
                            );
                  pUVar8 = *(UnityEngine_Animator_o **)
                            &__this_03[1].fields._ContextualDeathTip_k__BackingField;
                  if (*(int *)&(
                               World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_TypeInfo
                               ->_2).field_0x1c == 0) {
                    func_0x00018044fe60(
                                       World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_TypeInfo
                                       );
                  }
                  if (pUVar8 != (UnityEngine_Animator_o *)0x0) {
                    UnityEngine_Animator__Play
                              (pUVar8,World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_TypeInfo
                                      ->static_fields->IDLE_STATE_ANIM_HASH);
                    pUVar8 = *(UnityEngine_Animator_o **)
                              &__this_03[1].fields._ContextualDeathTip_k__BackingField;
                    if (pUVar8 != (UnityEngine_Animator_o *)0x0) {
                      UnityEngine_Animator__SetBool
                                (pUVar8,World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_TypeInfo
                                        ->static_fields->IS_ATTACKING_ANIM_HASH,false);
                      pUVar8 = *(UnityEngine_Animator_o **)
                                &__this_03[1].fields._ContextualDeathTip_k__BackingField;
                      if (pUVar8 != (UnityEngine_Animator_o *)0x0) {
                        UnityEngine_Animator__SetBool
                                  (pUVar8,World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_TypeInfo
                                          ->static_fields->IS_WARNING_ANIM_HASH,true);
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
code_r0x00018068a50c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x68a520


void World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_WallSpawner__TriggerAttackOnTarget
               (World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_WallSpawner_o *__this,
               World_Characters_IAttackableEntity_o *target,MethodInfo *method)

{
  undefined8 uVar1;
  World_MapGeneration_GridCellId_Fields other;
  System_Collections_Generic_List_GridCellId__o *pSVar2;
  SpawningPoolManager_o *__this_00;
  code *pcVar3;
  int32_t iVar4;
  longlong lVar5;
  UnityEngine_Vector3_o *pUVar6;
  World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_o *pWVar7;
  World_MapGeneration_GridCellId_Fields gridCellId;
  int index;
  float fVar8;
  World_MapGeneration_GridCellId_Fields WStackX_10;
  System_Nullable_Vector3__Fields SStack_48;
  System_Nullable_Vector3__Fields aSStack_38 [2];
  
  WStackX_10.X = 0;
  WStackX_10.Y = 0;
  if ((target != (World_Characters_IAttackableEntity_o *)0x0) &&
     (lVar5 = FUN_180003600(0xd,World_Characters_IAttackableEntity_TypeInfo,target), lVar5 != 0)) {
    other = *(World_MapGeneration_GridCellId_Fields *)(lVar5 + 0x28);
    gridCellId.X = 0;
    gridCellId.Y = 0;
    index = 0;
    fVar8 = 3.4028235e+38;
    pSVar2 = this->_containedCells;
    while (pSVar2 != (System_Collections_Generic_List_GridCellId__o *)0x0) {
      if ((pSVar2->fields)._size <= index) {
        lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
          lVar5 = FUN_18044d630(lVar5);
        }
        lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
        if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
          lVar5 = FUN_18044d630(lVar5);
        }
        if ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar5 + 0xb8) !=
            (World_MapGeneration_MapGenerator_o *)0x0) {
          pUVar6 = World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                             ((UnityEngine_Vector3_o *)&SStack_48,
                              (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar5 + 0xb8),
                              (World_MapGeneration_GridCellId_o)gridCellId,true);
          uVar1 = *(undefined8 *)&pUVar6->fields;
          fVar8 = (pUVar6->fields).z;
          lVar5 = *(longlong *)
                   (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
          if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
            lVar5 = FUN_18044d630(lVar5);
          }
          lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
          if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
            lVar5 = FUN_18044d630(lVar5);
          }
          pWVar7 = this->_deployablePrefab;
          __this_00 = (SpawningPoolManager_o *)**(undefined8 **)(lVar5 + 0xb8);
          aSStack_38[0].hasValue = false;
          aSStack_38[0]._1_3_ = 0;
          aSStack_38[0].value.fields.x = 0.0;
          aSStack_38[0].value.fields.y = 0.0;
          aSStack_38[0].value.fields.z = 0.0;
          SStack_48.value.fields.y = fVar8;
          SStack_48._0_8_ = uVar1;
          System_Nullable<DropletAttackMoment_Aquaconda>___ctor
                    ((System_Nullable_Vector3__o *)aSStack_38,(UnityEngine_Vector3_o *)&SStack_48,
                     _Method_System_Nullable<Vector3>__ctor__);
          if (__this_00 != (SpawningPoolManager_o *)0x0) {
            SStack_48.hasValue = aSStack_38[0].hasValue;
            SStack_48._1_3_ = aSStack_38[0]._1_3_;
            SStack_48.value.fields.x = aSStack_38[0].value.fields.x;
            SStack_48.value.fields.y = aSStack_38[0].value.fields.y;
            SStack_48.value.fields.z = aSStack_38[0].value.fields.z;
            pWVar7 = (World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_o *)
                     SpawningPoolManager__GetInstance<object>
                               (__this_00,(Il2CppObject *)pWVar7,(UnityEngine_Transform_o *)0x0,
                                (System_Nullable_Vector3__o *)&SStack_48,
                                _Method_SpawningPoolManager_GetInstance<CrabbyBrambleAttack_Deployable>__
                               );
            if (pWVar7 != (World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable_o *)0x0
               ) {
              World_Evolutions_Abilities_Attacks_ADeployableAttackController__InitAttack
                        ((World_Evolutions_Abilities_Attacks_ADeployableAttackController_o *)pWVar7,
                         this->_rawCharacter);
              World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_Deployable__StartAttack
                        (pWVar7,target);
              return;
            }
          }
        }
        /*NullRef*/ THROW();
        return;
      }
      pSVar2 = this->_containedCells;
      if (pSVar2 == (System_Collections_Generic_List_GridCellId__o *)0x0) break;
      WStackX_10 = (World_MapGeneration_GridCellId_Fields)
                   System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar2,index,
                              _Method_System_Collections_Generic_List<GridCellId>_get_Item__);
      iVar4 = World_MapGeneration_GridCellId__NumCellsToGridCellId
                        ((World_MapGeneration_GridCellId_o)&WStackX_10,
                         (World_MapGeneration_GridCellId_o)other,true);
      if ((float)iVar4 < fVar8) {
        fVar8 = (float)iVar4;
        gridCellId = WStackX_10;
      }
      index = index + 1;
      pSVar2 = this->_containedCells;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x68a7d0


bool World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_WallSpawner__TryGetValidAttackableEntityForConsideration
               (World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_WallSpawner_o *__this,
               UnityEngine_Collider2D_o *potentialTarget,
               World_Characters_IAttackableEntity_o **character,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  UnityEngine_GameObject_o *__this_00;
  Il2CppObject *pIVar4;
  UnityEngine_Object_o *x;
  
  if (potentialTarget != (UnityEngine_Collider2D_o *)0x0) {
    __this_00 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)potentialTarget);
    if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
      pIVar4 = UnityEngine_GameObject__GetComponentInParent<object>
                         (__this_00,
                          _Method_UnityEngine_GameObject_GetComponentInParent<IAttackableEntity>__);
      *character = (World_Characters_IAttackableEntity_o *)pIVar4;
      func_0x00018044ee10(character,pIVar4);
      if (*character != (World_Characters_IAttackableEntity_o *)0x0) {
        x = (UnityEngine_Object_o *)FUN_180003600(0xb);
        bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
        if (!bVar2) {
          return true;
        }
      }
      return false;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x689dc0


bool World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_WallSpawner__IsValidAttackTarget
               (World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_WallSpawner_o *__this,
               World_Characters_IAttackableEntity_o *potentialTarget,MethodInfo *method)

{
  World_AI_AIDetectionController_o *__this_00;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  MoreMountains_TopDownEngine_Health_o *__this_01;
  World_Characters_IStatCharacter_o *pWVar4;
  World_Characters_IStatCharacter_o *pWVar5;
  
  if (potentialTarget != (World_Characters_IAttackableEntity_o *)0x0) {
    __this_01 = (MoreMountains_TopDownEngine_Health_o *)
                FUN_180003600(0xb,World_Characters_IAttackableEntity_TypeInfo,potentialTarget);
    if (__this_01 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
      bVar2 = MoreMountains_TopDownEngine_Health__get_IsAlive(__this_01);
      if (bVar2) {
        __this_00 = this->_ownerAi;
        if (__this_00 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x000180689e5e;
        pWVar4 = World_AI_AIDetectionController__get_RootCharmedBy(__this_00);
        pWVar5 = (World_Characters_IStatCharacter_o *)
                 FUN_180003600(5,World_Characters_IAttackableEntity_TypeInfo,potentialTarget);
        if (pWVar4 != pWVar5) {
          return true;
        }
      }
      return false;
    }
  }
code_r0x000180689e5e:
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x689e70


void World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_WallSpawner__OnReturnedBackToSpawningPool
               (Unity_Cinemachine_CinemachineInputProvider_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  UnityEngine_InputSystem_InputAction_array **ppUVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->m_cachedActions = (UnityEngine_InputSystem_InputAction_array *)0x0;
  ppUVar3 = &this->m_cachedActions;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x68a8b0


void World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_WallSpawner___ctor
               (World_Evolutions_Abilities_Attacks_CrabbyBrambleAttack_WallSpawner_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_List_GridCellId__o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_colliderBufferSize = 1.0;
  __this_00 = (System_Collections_Generic_List_GridCellId__o *)
              func_0x00018044fd60(System_Collections_Generic_List<GridCellId>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<GridCellId>__ctor__);
  this->_containedCells = __this_00;
  func_0x00018044ee10(&this->_containedCells,__this_00);
  return;
}


