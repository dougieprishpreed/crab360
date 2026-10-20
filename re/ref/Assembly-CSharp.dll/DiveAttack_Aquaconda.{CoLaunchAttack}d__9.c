// RVA 0x6ae590


bool World_Evolutions_Abilities_Attacks_DiveAttack_Aquaconda_<CoLaunchAttack>d__9__MoveNext
               (World_Evolutions_Abilities_Attacks_DiveAttack_Aquaconda__CoLaunchAttack_d__9_o
                *__this,MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_Vector2_Fields UVar2;
  byte bVar3;
  undefined4 uVar4;
  World_Evolutions_Abilities_Attacks_DiveAttack_Aquaconda_o *__this_00;
  World_Evolutions_Abilities_Attacks_DiveAttack_Aquaconda_c *pWVar5;
  Il2CppClass *pIVar6;
  void *pvVar7;
  System_Collections_Generic_List_GridCellId__o *pSVar8;
  System_Collections_Generic_HashSet_GridCellId__o *pSVar9;
  UnityEngine_Object_o *x;
  UnityEngine_Rendering_SortingGroup_o *pUVar10;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar11;
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar12;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar13;
  UnityEngine_Rigidbody2D_o *pUVar14;
  World_Evolutions_Abilities_Attacks_BodyChainPart_DiveAttack_Aquaconda_array *pWVar15;
  World_Evolutions_Abilities_Attacks_BodyChainPart_DiveAttack_Aquaconda_o *pWVar16;
  undefined4 uVar23;
  AttackAudioDriver_o *pAVar17;
  UnityEngine_Animator_o *__this_01;
  UnityEngine_Events_UnityEvent_o *pUVar18;
  BezierSolution_BezierSpline_o *pBVar19;
  UnityEngine_SpriteRenderer_o *pUVar20;
  System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *pSVar21;
  UnityEngine_Quaternion_StaticFields *pUVar22;
  Helpers_Animation_AutoReturnToPoolAtEndOfAnimation_o *prefab;
  code *pcVar24;
  UnityEngine_Vector2_Fields UVar25;
  bool bVar26;
  undefined1 uVar27;
  int32_t iVar28;
  World_MapGeneration_MapGenerator_o *__this_02;
  UnityEngine_Component_o *pUVar29;
  UnityEngine_Transform_o *pUVar30;
  UnityEngine_Vector3_o *pUVar31;
  Il2CppObject *pIVar32;
  UnityEngine_GameObject_o *pUVar33;
  UnityEngine_Vector2_Fields *pUVar34;
  undefined8 *puVar35;
  longlong lVar36;
  World_MapGeneration_GridCellId_Fields WVar37;
  World_MapGeneration_Regions_RegionId_o WVar38;
  World_MapGeneration_GridCellId_o WVar39;
  SpawningPoolManager_o *pSVar40;
  General_DynamicBezierCurve_o *pGVar41;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar42;
  UnityEngine_Vector2_o UVar43;
  ushort uVar44;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar45;
  int iVar46;
  uint uVar47;
  bool bVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  World_MapGeneration_GridCellId_Fields WStackX_8;
  World_MapGeneration_GridCellId_Fields aWStackX_18 [2];
  UnityEngine_Vector2_Fields UStack_128;
  undefined4 uStack_120;
  UnityEngine_Vector3_o UStack_118;
  UnityEngine_Vector3_o UStack_108;
  undefined1 auStack_f8 [16];
  undefined1 auStack_e8 [8];
  UnityEngine_Vector2_Fields UStack_e0;
  
  if (cRam0000000184bde4c1 == '\0') {
    il2cpp_init_metadata(&World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack_TypeInfo);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__);
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponent<AIDetectionController>__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<GridCellId>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<GridCellId>_Clear__);
    il2cpp_init_metadata(&World_Characters_IAttackableEntity_TypeInfo);
    il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridCellId>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<DropletAttackMoment_Aquaconda>_get_Count__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridCellId>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridCellId>_get_Item__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<DropletAttackMoment_Aquaconda>_get_Item__)
    ;
    il2cpp_init_metadata(&Method_System_Nullable<Vector3>__ctor__);
    il2cpp_init_metadata(&Method_System_Nullable<DropletAttackMoment_Aquaconda>__ctor__);
    il2cpp_init_metadata(&Method_System_Nullable<DropletAttackMoment_Aquaconda>_get_HasValue__);
    il2cpp_init_metadata(&Method_System_Nullable<DropletAttackMoment_Aquaconda>_get_Value__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Method_SpawningPoolManager_GetInstance<AutoReturnToPoolAtEndOfAnimation>__);
    il2cpp_init_metadata(&Method_SpawningPoolManager_GetInstance<DynamicBezierCurve>__);
    il2cpp_init_metadata();
    cRam0000000184bde4c1 = '\x01';
  }
  iVar46 = this->__1__state;
  __this_00 = this->__4__this;
  WStackX_8.X = 0;
  WStackX_8.Y = 0;
  if (iVar46 == 0) {
    this->__1__state = -1;
    if (__this_00 != (World_Evolutions_Abilities_Attacks_DiveAttack_Aquaconda_o *)0x0) {
      if ((__this_00->fields).super._attackInProgress != false) {
        return false;
      }
      __this_02 = (World_MapGeneration_MapGenerator_o *)
                  Singleton_get_Instance(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__);
      pUVar29 = (UnityEngine_Component_o *)
                (*(__this_00->klass->vtable)._6_get_Owner.methodPtr)(__this_00);
      if (pUVar29 != (UnityEngine_Component_o *)0x0) {
        pUVar30 = UnityEngine_Component__get_transform(pUVar29);
        this->_ownerTransform_5__2 = pUVar30;
        func_0x00018044ee10(&this->_ownerTransform_5__2,pUVar30);
        pUVar30 = this->_ownerTransform_5__2;
        if (pUVar30 != (UnityEngine_Transform_o *)0x0) {
          pUVar31 = UnityEngine_Transform__get_position(&UStack_118,pUVar30);
          fVar50 = (pUVar31->fields).y;
          (__this_00->fields).super._attackStartPosition.fields.x = (pUVar31->fields).x;
          pWVar5 = __this_00->klass;
          (__this_00->fields).super._attackStartPosition.fields.y = fVar50;
          pUVar29 = (UnityEngine_Component_o *)
                    (*(pWVar5->vtable)._6_get_Owner.methodPtr)
                              (__this_00,(pWVar5->vtable)._6_get_Owner.method);
          if ((((pUVar29 != (UnityEngine_Component_o *)0x0) &&
               (pIVar32 = UnityEngine_Component__GetComponent<object>
                                    (pUVar29,
                                     _Method_UnityEngine_Component_GetComponent<AIDetectionController>__
                                    ), pIVar32 != (Il2CppObject *)0x0)) &&
              (pIVar6 = pIVar32[4].klass, pIVar6 != (Il2CppClass *)0x0)) &&
             (__this_02 != (World_MapGeneration_MapGenerator_o *)0x0)) {
            WVar39.fields.X = (pIVar6->_1).byval_arg.bits;
            WVar39.fields.Y = *(int32_t *)&(pIVar6->_1).byval_arg.field_0xc;
            pIVar6 = pIVar32[0x20].klass;
            bVar26 = World_MapGeneration_MapGenerator__IsGridCellInBlockingBrambleArea
                               (__this_02,WVar39);
            if (((pIVar6 != (Il2CppClass *)0x0) &&
                (pUVar33 = (UnityEngine_GameObject_o *)FUN_180003600(1),
                pUVar33 != (UnityEngine_GameObject_o *)0x0)) &&
               (pUVar30 = UnityEngine_GameObject__get_transform(pUVar33),
               pUVar30 != (UnityEngine_Transform_o *)0x0)) {
              pUVar34 = (UnityEngine_Vector2_Fields *)
                        UnityEngine_Transform__get_position(&UStack_118,pUVar30);
              fVar50 = pUVar34->x;
              fVar51 = pUVar34->y;
              UVar2 = *pUVar34;
              UVar25 = *pUVar34;
              pvVar7 = (pIVar6->_1).image;
              if (*(ushort *)((longlong)pvVar7 + 0x12e) != 0) {
                uVar44 = 0;
                do {
                  if (*(World_Characters_IAttackableEntity_c **)
                       (*(longlong *)((longlong)pvVar7 + 0xb0) + (ulonglong)uVar44 * 0x10) ==
                      World_Characters_IAttackableEntity_TypeInfo) {
                    puVar35 = (undefined8 *)
                              ((longlong)
                               (*(int *)(*(longlong *)((longlong)pvVar7 + 0xb0) + 8 +
                                        (ulonglong)uVar44 * 0x10) + 0xd) * 0x10 + 0x138 +
                              (longlong)pvVar7);
                    goto code_r0x0001806ae8e9;
                  }
                  uVar44 = uVar44 + 1;
                } while (uVar44 < *(ushort *)((longlong)pvVar7 + 0x12e));
              }
              puVar35 = (undefined8 *)
                        FUN_18044cf50(pIVar6,World_Characters_IAttackableEntity_TypeInfo,0xd);
code_r0x0001806ae8e9:
              lVar36 = (*(code *)*puVar35)(pIVar6,puVar35[1]);
              if ((lVar36 != 0) &&
                 (pSVar8 = (__this_00->fields).super._reusablePotentialLandingSpots,
                 pSVar8 != (System_Collections_Generic_List_GridCellId__o *)0x0)) {
                piVar1 = &(pSVar8->fields)._version;
                *piVar1 = *piVar1 + 1;
                (pSVar8->fields)._size = 0;
                pSVar9 = (__this_00->fields).super._alreadyCheckedPotentialLandingSpots;
                if (pSVar9 != (System_Collections_Generic_HashSet_GridCellId__o *)0x0) {
                  System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
                            ((System_Collections_Generic_HashSet_T__o *)pSVar9,
                             _Method_System_Collections_Generic_HashSet<GridCellId>_Clear__);
                  pSVar9 = (__this_00->fields).super._alreadyCheckedPotentialLandingSpots;
                  if (pSVar9 != (System_Collections_Generic_HashSet_GridCellId__o *)0x0) {
                    System_Collections_Generic_HashSet<GridCellId>__System_Collections_Generic_ICollection<T>_Add
                              (pSVar9,WVar39,
                               _Method_System_Collections_Generic_HashSet<GridCellId>_Add__);
                    fVar50 = fVar50 - (__this_00->fields).super._attackStartPosition.fields.x;
                    fVar51 = fVar51 - (__this_00->fields).super._attackStartPosition.fields.y;
                    aWStackX_18[0].Y = (int32_t)fVar51;
                    aWStackX_18[0].X = (int32_t)fVar50;
                    fVar49 = (float)FUN_1805f20b0(aWStackX_18,0);
                    if (1e-05 < fVar49) {
                      fVar50 = fVar50 / fVar49;
                      fVar51 = fVar51 / fVar49;
                    }
                    else {
                      fVar50 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
                      fVar51 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
                    }
                    fVar53 = fVar50 * 0.5 + (__this_00->fields).super._attackStartPosition.fields.x;
                    fVar49 = (__this_00->fields).super._diveAreaMaxDistance;
                    fVar52 = fVar51 * 0.5 + (__this_00->fields).super._attackStartPosition.fields.y;
                    uStack_120 = 0;
                    UStack_128.y = fVar51 * fVar49 +
                                   (__this_00->fields).super._attackStartPosition.fields.y;
                    UStack_128.x = fVar50 * fVar49 +
                                   (__this_00->fields).super._attackStartPosition.fields.x;
                    WVar37 = (World_MapGeneration_GridCellId_Fields)
                             World_MapGeneration_MapGenerator__GetGridCellIdFromWorldPos
                                       (__this_02,(UnityEngine_Vector3_o *)&UStack_128);
                    aWStackX_18[0] = WVar37;
                    fVar49 = (float)FUN_1805a3020(UVar25,(__this_00->fields).super.
                                                         _attackStartPosition.fields);
                    iVar28 = aWStackX_18[0].Y;
                    iVar46 = 100;
                    do {
                      UStack_128.y = fVar52;
                      UStack_128.x = fVar53;
                      uStack_120 = 0;
                      WStackX_8 = (World_MapGeneration_GridCellId_Fields)
                                  World_MapGeneration_MapGenerator__GetGridCellIdFromWorldPos
                                            (__this_02,(UnityEngine_Vector3_o *)&UStack_128);
                      World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack__TryAddingGridCellAsPotentialLandingSpot
                                ((World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack_o
                                  *)__this_00,(World_MapGeneration_GridCellId_o)WStackX_8,
                                 (UnityEngine_Vector2_o)
                                 (__this_00->fields).super._attackStartPosition.fields,fVar49,bVar26
                                 );
                      WVar38 = World_MapGeneration_GridCellId__get_LeftNeighbour
                                         ((World_MapGeneration_Regions_RegionId_o)&WStackX_8);
                      World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack__TryAddingGridCellAsPotentialLandingSpot
                                ((World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack_o
                                  *)__this_00,(World_MapGeneration_GridCellId_o)WVar38.fields,
                                 (UnityEngine_Vector2_o)
                                 (__this_00->fields).super._attackStartPosition.fields,fVar49,bVar26
                                 );
                      WVar38 = World_MapGeneration_GridCellId__get_RightNeighbour
                                         ((World_MapGeneration_Regions_RegionId_o)&WStackX_8);
                      World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack__TryAddingGridCellAsPotentialLandingSpot
                                ((World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack_o
                                  *)__this_00,(World_MapGeneration_GridCellId_o)WVar38.fields,
                                 (UnityEngine_Vector2_o)
                                 (__this_00->fields).super._attackStartPosition.fields,fVar49,bVar26
                                 );
                      WVar38 = World_MapGeneration_GridCellId__get_AboveNeighbour
                                         ((World_MapGeneration_Regions_RegionId_o)&WStackX_8);
                      World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack__TryAddingGridCellAsPotentialLandingSpot
                                ((World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack_o
                                  *)__this_00,(World_MapGeneration_GridCellId_o)WVar38.fields,
                                 (UnityEngine_Vector2_o)
                                 (__this_00->fields).super._attackStartPosition.fields,fVar49,bVar26
                                 );
                      WVar38 = World_MapGeneration_GridCellId__get_BelowNeighbour
                                         ((World_MapGeneration_Regions_RegionId_o)&WStackX_8);
                      World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack__TryAddingGridCellAsPotentialLandingSpot
                                ((World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack_o
                                  *)__this_00,(World_MapGeneration_GridCellId_o)WVar38.fields,
                                 (UnityEngine_Vector2_o)
                                 (__this_00->fields).super._attackStartPosition.fields,fVar49,bVar26
                                 );
                      if ((WStackX_8.X == WVar37.X) && (WStackX_8.Y == iVar28)) break;
                      fVar53 = fVar50 * 0.5 + fVar53;
                      iVar46 = iVar46 + -1;
                      fVar52 = fVar51 * 0.5 + fVar52;
                    } while (0 < iVar46);
                    pSVar8 = (__this_00->fields).super._reusablePotentialLandingSpots;
                    if (pSVar8 != (System_Collections_Generic_List_GridCellId__o *)0x0) {
                      if ((pSVar8->fields)._size == 0) {
code_r0x0001806afa2f:
                        (*(__this_00->klass->vtable)._84_MarkAttackFinished.methodPtr)
                                  (__this_00,
                                   (__this_00->klass->vtable)._84_MarkAttackFinished.method);
                        return false;
                      }
                      iVar28 = UnityEngine_Random__Range(0,(pSVar8->fields)._size)
                      ;
                      pSVar8 = (__this_00->fields).super._reusablePotentialLandingSpots;
                      if (pSVar8 != (System_Collections_Generic_List_GridCellId__o *)0x0) {
                        WVar39.fields =
                             (World_MapGeneration_GridCellId_Fields)
                             System_Collections_Generic_List<DataPoint<int>>__get_Item
                                       ((System_Collections_Generic_List_object__o *)pSVar8,iVar28,
                                        _Method_System_Collections_Generic_List<GridCellId>_get_Item__
                                       );
                        x = (UnityEngine_Object_o *)(__this_00->fields).super._ownerSortingGroup;
                        bVar26 = UnityEngine_Object__op_Inequality
                                           (x,(UnityEngine_Object_o *)0x0);
                        if (bVar26) {
                          pUVar10 = (__this_00->fields).super._ownerSortingGroup;
                          if (pUVar10 == (UnityEngine_Rendering_SortingGroup_o *)0x0)
                          goto code_r0x0001806afae2;
                          iVar28 = UnityEngine_Rendering_SortingGroup__get_sortingLayerID
                                             (pUVar10);
                          pUVar10 = (__this_00->fields).super._ownerSortingGroup;
                          (__this_00->fields).super._ownerSortingLayerIndex = iVar28;
                          if (pUVar10 == (UnityEngine_Rendering_SortingGroup_o *)0x0)
                          goto code_r0x0001806afae2;
                          iVar28 = UnityEngine_Rendering_SortingGroup__get_sortingOrder
                                             (pUVar10);
                          pUVar10 = (__this_00->fields).super._ownerSortingGroup;
                          (__this_00->fields).super._ownerSortingLayerOrder = iVar28;
                          if (pUVar10 == (UnityEngine_Rendering_SortingGroup_o *)0x0)
                          goto code_r0x0001806afae2;
                          UnityEngine_Rendering_SortingGroup__set_sortingLayerID
                                    (pUVar10,World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack_TypeInfo
                                             ->static_fields->ABOVE_LAYER_INDEX);
                          pUVar10 = (__this_00->fields).super._ownerSortingGroup;
                          if (pUVar10 == (UnityEngine_Rendering_SortingGroup_o *)0x0)
                          goto code_r0x0001806afae2;
                          UnityEngine_Rendering_SortingGroup__set_sortingOrder
                                    (pUVar10,1000);
                        }
                        pSVar40 = (SpawningPoolManager_o *)
                                  Singleton_get_Instance(
                                               _Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__
                                               );
                        pGVar41 = (__this_00->fields).super._splinePrefab;
                        UStack_128 = (__this_00->fields).super._attackStartPosition.fields;
                        uStack_120 = 0;
                        auStack_e8._0_4_ = 0.0;
                        auStack_e8._4_4_ = 0.0;
                        UStack_e0.x = 0.0;
                        UStack_e0.y = 0.0;
                        System_Nullable<DropletAttackMoment_Aquaconda>___ctor
                                  ((System_Nullable_Vector3__o *)auStack_e8,
                                   (UnityEngine_Vector3_o *)&UStack_128,
                                   _Method_System_Nullable<Vector3>__ctor__);
                        if (pSVar40 != (SpawningPoolManager_o *)0x0) {
                          auStack_f8._0_8_ = auStack_e8;
                          auStack_f8._8_4_ = UStack_e0.x;
                          auStack_f8._12_4_ = UStack_e0.y;
                          pGVar41 = (General_DynamicBezierCurve_o *)
                                    SpawningPoolManager__GetInstance<object>
                                              (pSVar40,(Il2CppObject *)pGVar41,
                                               (UnityEngine_Transform_o *)0x0,
                                               (System_Nullable_Vector3__o *)auStack_f8,
                                               _Method_SpawningPoolManager_GetInstance<DynamicBezierCurve>__
                                              );
                          (__this_00->fields).super._splineInstance = pGVar41;
                          func_0x00018044ee10(&(__this_00->fields).super._splineInstance,pGVar41);
                          pMVar45 = (MoreMountains_TopDownEngine_WeaponAim_o *)0x0;
                          pUVar34 = (UnityEngine_Vector2_Fields *)
                                    World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                                              (&UStack_118,__this_02,WVar39,true);
                          fVar50 = pUVar34->y;
                          UVar25 = *pUVar34;
                          pGVar41 = (__this_00->fields).super._splineInstance;
                          (__this_00->fields).super._attackLandingPosition.fields.x = pUVar34->x;
                          (__this_00->fields).super._attackLandingPosition.fields.y = fVar50;
                          if (pGVar41 != (General_DynamicBezierCurve_o *)0x0) {
                            General_DynamicBezierCurve__SetSpline
                                      (pGVar41,(UnityEngine_Vector2_o)
                                               (__this_00->fields).super._attackStartPosition.fields
                                       ,(UnityEngine_Vector2_o)UVar25,
                                       (__this_00->fields).super._splineXPercentageLandingPoint,
                                       (__this_00->fields).super.
                                       _splineYVerticalOffsetFromLandingPoint);
                            (*(__this_00->klass->vtable)._87_StartAttackSignalling.methodPtr)
                                      (__this_00,
                                       (__this_00->fields).super._attackLandingPosition.fields,
                                       (__this_00->klass->vtable)._87_StartAttackSignalling.method);
                            pMVar11 = (__this_00->fields).super.super.super._weaponAim;
                            (__this_00->fields).super._attackInProgress = true;
                            if (pMVar11 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
                              bVar3 = (MoreMountains_TopDownEngine_WeaponAim2D_TypeInfo->_2).
                                      naturalAligment;
                              if ((bVar3 <= (pMVar11->klass->_2).naturalAligment) &&
                                 ((pMVar11->klass->_2).typeHierarchy[(ulonglong)bVar3 - 1] ==
                                  (Il2CppClass *)MoreMountains_TopDownEngine_WeaponAim2D_TypeInfo))
                              {
                                pMVar42 = pMVar45;
                                if ((pMVar11->klass->_2).typeHierarchy
                                    [(ulonglong)
                                     (MoreMountains_TopDownEngine_WeaponAim2D_TypeInfo->_2).
                                     naturalAligment - 1] ==
                                    (Il2CppClass *)MoreMountains_TopDownEngine_WeaponAim2D_TypeInfo)
                                {
                                  pMVar42 = pMVar11;
                                }
                                (pMVar42->fields).AimControlActive = false;
                                pWVar12 = (__this_00->fields).super.super.
                                          _NavMeshController_k__BackingField;
                                if (pWVar12 !=
                                    (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0)
                                {
                                  World_Characters_AMovementController__DisableMovement
                                            ((World_Characters_AMovementController_o *)pWVar12,
                                             (World_Characters_Enemies_Navigation_IMovementDisabler_o
                                              *)__this_00);
                                  pMVar13 = (__this_00->fields).super.super.super._controller;
                                  if (pMVar13 !=
                                      (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
                                    this->_wasInFreeMovement_5__3 =
                                         (pMVar13->fields).FreeMovement;
                                    pMVar13 = (__this_00->fields).super.super.super._controller;
                                    if (pMVar13 !=
                                        (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
                                      (pMVar13->fields).FreeMovement = false;
                                      pUVar14 = (__this_00->fields).super._ownerRigidbody;
                                      if (pUVar14 != (UnityEngine_Rigidbody2D_o *)0x0) {
                                        iVar28 = UnityEngine_Rigidbody2D__get_bodyType
                                                           (pUVar14);
                                        pUVar14 = (__this_00->fields).super._ownerRigidbody;
                                        (__this_00->fields).super._previousKinematicState = iVar28;
                                        if (pUVar14 != (UnityEngine_Rigidbody2D_o *)0x0) {
                                          UnityEngine_Rigidbody2D__set_bodyType
                                                    (pUVar14,1);
                                          fVar50 = (__this_00->fields).super._attackLandingPosition.
                                                   fields.x;
                                          fVar51 = (__this_00->fields).super._attackStartPosition.
                                                   fields.x;
                                          while (pWVar15 = (__this_00->fields)._bodyChainParts,
                                                pWVar15 !=
                                                (World_Evolutions_Abilities_Attacks_BodyChainPart_DiveAttack_Aquaconda_array
                                                 *)0x0) {
                                            uVar47 = (uint)pMVar45;
                                            if ((int)pWVar15->max_length <= (int)uVar47) {
                                              pAVar17 = (__this_00->fields).super._attackAudioDriver
                                              ;
                                              if (pAVar17 != (AttackAudioDriver_o *)0x0) {
                                                AttackAudioDriver__StartAttackAnimationSfx
                                                          (pAVar17);
                                                __this_01 = (__this_00->fields).super.super.super.
                                                            _ownerAnimator;
                                                if (__this_01 != (UnityEngine_Animator_o *)0x0) {
                                                  UnityEngine_Animator__SetBool
                                                            (__this_01,
                                                             (__this_00->fields).super.
                                                             _attackBoolToSet,true,(MethodInfo *)0x0
                                                            );
                                                  pUVar18 = (__this_00->fields).super.
                                                            _onAttackStarted;
                                                  if (pUVar18 !=
                                                      (UnityEngine_Events_UnityEvent_o *)0x0) {
                                                    UnityEngine_Events_UnityEvent__Invoke
                                                              (pUVar18);
                                                  }
                                                  World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack__SetColliderEnabledState
                                                            ((
                                                  World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack_o
                                                  *)__this_00,false);
                                                  pGVar41 = (__this_00->fields).super.
                                                            _splineInstance;
                                                  if ((pGVar41 !=
                                                       (General_DynamicBezierCurve_o *)0x0) &&
                                                     (pBVar19 = (pGVar41->fields)._spline,
                                                     pBVar19 != (BezierSolution_BezierSpline_o *)0x0
                                                     )) {
                                                    fVar50 = BezierSolution_BezierSpline__get_length
                                                                       (pBVar19);
                                                    this->_distanceForDive_5__4 = fVar50;
                                                    fVar50 = fVar50 / (__this_00->fields).super.
                                                                                                                                            
                                                  _distanceToTravelToLandingPointPerSecond;
                                                  this->_hasEnabledDamageArea_5__6 =
                                                       false;
                                                  this->_hasCausedSplash_5__7 = false;
                                                  this->_progressPerSecond_5__5 =
                                                       1.0 / fVar50;
                                                  pUVar20 = (__this_00->fields).
                                                            _headShadowSpriteRenderer;
                                                  if (pUVar20 != (UnityEngine_SpriteRenderer_o *)0x0
                                                     ) {
                                                    pUVar30 = UnityEngine_Component__get_transform
                                                                        ((UnityEngine_Component_o *)
                                                                         pUVar20);
                                                    this->_headShadowTransform_5__8 =
                                                         pUVar30;
                                                    func_0x00018044ee10(&this->
                                                                         _headShadowTransform_5__8);
                                                    pUVar20 = (__this_00->fields).
                                                              _headShadowSpriteRenderer;
                                                    if ((pUVar20 !=
                                                         (UnityEngine_SpriteRenderer_o *)0x0) &&
                                                       (pUVar33 = 
                                                  UnityEngine_Component__get_gameObject
                                                            ((UnityEngine_Component_o *)pUVar20),
                                                  pUVar33 != (UnityEngine_GameObject_o *)0x0)) {
                                                    UnityEngine_GameObject__SetActive
                                                              (pUVar33,true);
                                                    pWVar12 = (__this_00->fields).super.super.
                                                              _NavMeshController_k__BackingField;
                                                    if (pWVar12 !=
                                                        (
                                                  World_Characters_Enemies_Navigation_NavMeshController_o
                                                  *)0x0) {
                                                                                                        
                                                  World_Characters_AMovementController__DisableMovement
                                                            ((World_Characters_AMovementController_o
                                                              *)pWVar12,
                                                             (
                                                  World_Characters_Enemies_Navigation_IMovementDisabler_o
                                                  *)__this_00);
                                                  World_Evolutions_Abilities_Attacks_DiveAttack_Aquaconda__GenerateDropletAttackMoments
                                                            (__this_00,fVar50,
                                                             (UnityEngine_Vector2_o)
                                                             (__this_00->fields).super.
                                                             _attackStartPosition.fields,
                                                             (UnityEngine_Vector2_o)
                                                             (__this_00->fields).super.
                                                             _attackLandingPosition.fields,
                                                             (UnityEngine_Vector2_o)UVar2);
                                                  this->_currentDropletAttackIndex_5__9 =
                                                       0;
                                                  pSVar21 = (
                                                  System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o
                                                  *)(__this_00->fields)._dropletAttackMoments;
                                                  if (pSVar21 !=
                                                      (
                                                  System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o
                                                  *)0x0) {
                                                    if ((pSVar21->fields)._size < 1) {
                                                      this->
                                                      _nextAttackDropletPatternToTrigger_5__10.
                                                      fields.hasValue = false;
                                                      *(undefined3 *)
                                                       &this->
                                                        _nextAttackDropletPatternToTrigger_5__10.
                                                        fields.field_0x1 = 0;
                                                      this->
                                                      _nextAttackDropletPatternToTrigger_5__10.
                                                      fields.value.fields.TimeToDeploy = 0.0;
                                                      this->
                                                      _nextAttackDropletPatternToTrigger_5__10.
                                                      fields.value.fields.Position.fields =
                                                           (UnityEngine_Vector2_Fields)0x0;
                                                      this->_timePassedSoFar_5__11 = 0.0;
                                                      this->_currentTotalProgress_5__12 =
                                                           0.0;
                                                    }
                                                    else {
                                                                                                            
                                                  System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__get_Item
                                                            ((
                                                  UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_o
                                                  *)&UStack_118,pSVar21,0,
                                                  _Method_System_Collections_Generic_List<DropletAttackMoment_Aquaconda>_get_Item__
                                                  );
                                                  auStack_e8._0_4_ = 0.0;
                                                  auStack_e8._4_4_ = 0.0;
                                                  UStack_e0.x = 0.0;
                                                  UStack_e0.y = 0.0;
                                                  System_Nullable<DropletAttackMoment_Aquaconda>___ctor
                                                            ((System_Nullable_Vector3__o *)
                                                             auStack_e8,&UStack_118,
                                                                                                                          
                                                  _Method_System_Nullable<DropletAttackMoment_Aquaconda>__ctor__
                                                  );
                                                  this->
                                                  _nextAttackDropletPatternToTrigger_5__10.fields.
                                                  hasValue = (bool)auStack_e8[0];
                                                  *(undefined3 *)
                                                   &this->
                                                    _nextAttackDropletPatternToTrigger_5__10.fields.
                                                    field_0x1 = auStack_e8._1_3_;
                                                  this->
                                                  _nextAttackDropletPatternToTrigger_5__10.fields.
                                                  value.fields.TimeToDeploy =
                                                       (float)auStack_e8._4_4_;
                                                  this->
                                                  _nextAttackDropletPatternToTrigger_5__10.fields.
                                                  value.fields.Position.fields = UStack_e0;
                                                  this->_timePassedSoFar_5__11 = 0.0;
                                                  this->_currentTotalProgress_5__12 = 0.0
                                                  ;
                                                  }
                                                  goto code_r0x0001806af2de;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                              break;
                                            }
                                            if ((uint)pWVar15->max_length <= uVar47)
                                            goto code_r0x0001806afaee;
                                            pWVar16 = pWVar15->m_Items[(int)uVar47];
                                            if (((pWVar16 ==
                                                  (
                                                  World_Evolutions_Abilities_Attacks_BodyChainPart_DiveAttack_Aquaconda_o
                                                  *)0x0) ||
                                                (pUVar30 = (pWVar16->fields).
                                                           _VisualTransform_k__BackingField,
                                                pUVar30 == (UnityEngine_Transform_o *)0x0)) ||
                                               (pUVar33 = UnityEngine_Component__get_gameObject
                                                                    ((UnityEngine_Component_o *)
                                                                     pUVar30),
                                               pUVar33 == (UnityEngine_GameObject_o *)0x0)) break;
                                            UnityEngine_GameObject__SetActive
                                                      (pUVar33,true);
                                            pUVar30 = (pWVar16->fields).
                                                      _VisualTransform_k__BackingField;
                                            if (pUVar30 == (UnityEngine_Transform_o *)0x0) break;
                                            UVar25 = (__this_00->fields).super._attackStartPosition.
                                                     fields;
                                            pUVar31 = UnityEngine_Transform__get_position
                                                                (&UStack_108,pUVar30);
                                            fVar49 = (pUVar31->fields).x;
                                            pUVar30 = (pWVar16->fields).
                                                      _VisualTransform_k__BackingField;
                                            (pWVar16->fields).
                                            _PreviouslySetVisualPosition_k__BackingField.fields.y =
                                                 (pUVar31->fields).y;
                                            (pWVar16->fields).
                                            _PreviouslySetVisualPosition_k__BackingField.fields.x =
                                                 fVar49;
                                            if (pUVar30 == (UnityEngine_Transform_o *)0x0) break;
                                            uStack_120 = 0;
                                            UStack_128 = UVar25;
                                            UnityEngine_Transform__set_position
                                                      (pUVar30,(UnityEngine_Vector3_o *)&UStack_128);
                                            pUVar30 = (pWVar16->fields).
                                                      _VisualTransform_k__BackingField;
                                            (pWVar16->fields)._LatestProgress_k__BackingField = 0.0;
                                            if (pUVar30 == (UnityEngine_Transform_o *)0x0) break;
                                            pUVar31 = UnityEngine_Transform__get_lossyScale
                                                                ((UnityEngine_Vector3_o *)auStack_f8
                                                                 ,pUVar30);
                                            if (0.0 <= (pUVar31->fields).x != fVar51 <= fVar50) {
                                              pUVar30 = (pWVar16->fields).
                                                        _VisualTransform_k__BackingField;
                                              if (pUVar30 == (UnityEngine_Transform_o *)0x0) break;
                                              pUVar31 = UnityEngine_Transform__get_localScale
                                                                  ((UnityEngine_Vector3_o *)
                                                                   auStack_e8,pUVar30);
                                              pUVar30 = (pWVar16->fields).
                                                        _VisualTransform_k__BackingField;
                                              uVar4 = (pUVar31->fields).y;
                                              uVar23 = (pUVar31->fields).z;
                                              if (pUVar30 == (UnityEngine_Transform_o *)0x0) break;
                                              UStack_118.fields.x = (pUVar31->fields).x * -1.0;
                                              UStack_118.fields.y = (float)uVar4;
                                              UStack_118.fields.z = (float)uVar23;
                                              UnityEngine_Transform__set_localScale
                                                        (pUVar30,&UStack_118);
                                            }
                                            pMVar45 = (MoreMountains_TopDownEngine_WeaponAim_o *)
                                                      (ulonglong)(uVar47 + 1);
                                          }
                                          goto code_r0x0001806afae2;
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
                        return (bool)uVar27;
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
  else {
    if (iVar46 != 1) {
      return false;
    }
    this->__1__state = -1;
code_r0x0001806af2de:
    uVar47 = 0;
    fVar50 = UnityEngine_Time__get_deltaTime();
    pUVar30 = this->_headShadowTransform_5__8;
    this->_timePassedSoFar_5__11 = fVar50 + this->_timePassedSoFar_5__11;
    this->_currentTotalProgress_5__12 =
         fVar50 * this->_progressPerSecond_5__5 +
         this->_currentTotalProgress_5__12;
    if (pUVar30 != (UnityEngine_Transform_o *)0x0) {
      pUVar22 = UnityEngine_Quaternion_TypeInfo->static_fields;
      auStack_e8._0_4_ = (pUVar22->identityQuaternion).fields.x;
      auStack_e8._4_4_ = (pUVar22->identityQuaternion).fields.y;
      UStack_e0.x = (pUVar22->identityQuaternion).fields.z;
      UStack_e0.y = (pUVar22->identityQuaternion).fields.w;
      UnityEngine_Transform__set_rotation
                (pUVar30,(UnityEngine_Quaternion_o *)auStack_e8);
      if (__this_00 != (World_Evolutions_Abilities_Attacks_DiveAttack_Aquaconda_o *)0x0) {
        fVar50 = this->_currentTotalProgress_5__12;
        pUVar30 = this->_headShadowTransform_5__8;
        fVar51 = (__this_00->fields).super._attackStartPosition.fields.x;
        fVar49 = (__this_00->fields).super._attackStartPosition.fields.y;
        if (fVar50 < 0.0) {
          fVar50 = 0.0;
        }
        else if (1.0 < fVar50) {
          fVar50 = 1.0;
        }
        if (pUVar30 != (UnityEngine_Transform_o *)0x0) {
          UStack_128.y = ((__this_00->fields).super._attackLandingPosition.fields.y - fVar49) *
                         fVar50 + fVar49;
          UStack_128.x = ((__this_00->fields).super._attackLandingPosition.fields.x - fVar51) *
                         fVar50 + fVar51;
          uStack_120 = 0;
          UnityEngine_Transform__set_position
                    (pUVar30,(UnityEngine_Vector3_o *)&UStack_128);
          fVar50 = this->_currentTotalProgress_5__12;
          if (fVar50 < 0.0) {
            fVar50 = 0.0;
          }
          else if (1.0 < fVar50) {
            fVar50 = 1.0;
          }
          pUVar30 = this->_ownerTransform_5__2;
          if (pUVar30 != (UnityEngine_Transform_o *)0x0) {
            pUVar34 = (UnityEngine_Vector2_Fields *)
                      UnityEngine_Transform__get_position
                                ((UnityEngine_Vector3_o *)auStack_e8,pUVar30);
            pGVar41 = (__this_00->fields).super._splineInstance;
            if ((pGVar41 != (General_DynamicBezierCurve_o *)0x0) &&
               (pBVar19 = (pGVar41->fields)._spline, pBVar19 != (BezierSolution_BezierSpline_o *)0x0
               )) {
              UVar25 = *pUVar34;
              pUVar30 = this->_ownerTransform_5__2;
              pUVar34 = (UnityEngine_Vector2_Fields *)
                        BezierSolution_BezierSpline__GetPoint
                                  ((UnityEngine_Vector3_o *)auStack_e8,pBVar19,fVar50);
              if (pUVar30 != (UnityEngine_Transform_o *)0x0) {
                UStack_118.fields.z = pUVar34[1].x;
                UVar2 = *pUVar34;
                UStack_118.fields.y = UVar2.y;
                UStack_118.fields.x = UVar2.x;
                UnityEngine_Transform__set_position(pUVar30,&UStack_118);
                World_Evolutions_Abilities_Attacks_DiveAttack_Aquaconda__UpdateDiveFacingDirection
                          (__this_00,(UnityEngine_Vector2_o)UVar25,(UnityEngine_Vector2_o)UVar2,
                           (__this_00->fields).super.super.super._ownerAnimator);
                bVar26 = false;
                fVar50 = 0.0;
                while (pWVar15 = (__this_00->fields)._bodyChainParts,
                      pWVar15 !=
                      (World_Evolutions_Abilities_Attacks_BodyChainPart_DiveAttack_Aquaconda_array *
                      )0x0) {
                  if ((int)pWVar15->max_length <= (int)uVar47) {
                    if ((this->_hasEnabledDamageArea_5__6 != false) ||
                       (this->_currentTotalProgress_5__12 <
                        (__this_00->fields).super._progressToEnableTheDamageArea)) {
                      if ((this->_hasCausedSplash_5__7 == false) &&
                         ((__this_00->fields).super._progressToTriggerTheImpactVfx <=
                          this->_currentTotalProgress_5__12)) {
                        this->_hasCausedSplash_5__7 = true;
                        pSVar40 = (SpawningPoolManager_o *)
                                  Singleton_get_Instance(
                                               _Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__
                                               );
                        prefab = (__this_00->fields).super._landingAnimatorPrefab;
                        UVar25 = (__this_00->fields).super._attackLandingPosition.fields;
                        UStack_118.fields.x = UVar25.x;
                        UStack_118.fields.y = UVar25.y;
                        UStack_118.fields.z = 0.0;
                        auStack_e8._0_4_ = 0.0;
                        auStack_e8._4_4_ = 0.0;
                        UStack_e0.x = 0.0;
                        UStack_e0.y = 0.0;
                        System_Nullable<DropletAttackMoment_Aquaconda>___ctor
                                  ((System_Nullable_Vector3__o *)auStack_e8,&UStack_118,
                                   _Method_System_Nullable<Vector3>__ctor__);
                        if (pSVar40 == (SpawningPoolManager_o *)0x0) {
code_r0x0001806afaf4:
                          /*NullRef*/ THROW();
                          return (bool)uVar27;
                        }
                        auStack_f8._0_8_ = auStack_e8;
                        auStack_f8._8_4_ = UStack_e0.x;
                        auStack_f8._12_4_ = UStack_e0.y;
                        SpawningPoolManager__GetInstance<object>
                                  (pSVar40,(Il2CppObject *)prefab,(UnityEngine_Transform_o *)0x0,
                                   (System_Nullable_Vector3__o *)auStack_f8,
                                   _Method_SpawningPoolManager_GetInstance<AutoReturnToPoolAtEndOfAnimation>__
                                  );
                        pUVar20 = (__this_00->fields).super._ownerHeadVisualSpriteRenderer;
                        if (pUVar20 == (UnityEngine_SpriteRenderer_o *)0x0)
                        goto code_r0x0001806afaf4;
                        UnityEngine_Renderer__set_enabled
                                  ((UnityEngine_Renderer_o *)pUVar20,false);
                        pAVar17 = (__this_00->fields).super._attackAudioDriver;
                        if (pAVar17 == (AttackAudioDriver_o *)0x0) goto code_r0x0001806afaf4;
                        AttackAudioDriver__FinishAttackSfx(pAVar17);
                      }
                    }
                    else {
                      this->_hasEnabledDamageArea_5__6 = true;
                      pAVar17 = (__this_00->fields).super._attackAudioDriver;
                      if (pAVar17 == (AttackAudioDriver_o *)0x0) break;
                      AttackAudioDriver__StartAttackDamageAreaEnabledSfx(pAVar17);
                      (*(__this_00->klass->vtable)._89_EnableDamageArea.methodPtr)
                                (__this_00,(__this_00->klass->vtable)._89_EnableDamageArea.method);
                    }
                    if ((this->_nextAttackDropletPatternToTrigger_5__10.fields.hasValue
                         != false) &&
                       (fVar50 = this->_timePassedSoFar_5__11,
                       System_Nullable<DropletAttackMoment_Aquaconda>__get_Value
                                 (&UStack_118,
                                  (System_Nullable_Vector3__o *)
                                  &this->_nextAttackDropletPatternToTrigger_5__10,
                                  _Method_System_Nullable<DropletAttackMoment_Aquaconda>_get_Value__
                                 ), UStack_118.fields.x <= fVar50)) {
                      System_Nullable<DropletAttackMoment_Aquaconda>__get_Value
                                (&UStack_118,
                                 (System_Nullable_Vector3__o *)
                                 &this->_nextAttackDropletPatternToTrigger_5__10,
                                 _Method_System_Nullable<DropletAttackMoment_Aquaconda>_get_Value__)
                      ;
                      UVar43.fields.y = UStack_118.fields.z;
                      UVar43.fields.x = UStack_118.fields.y;
                      World_Evolutions_Abilities_Attacks_DiveAttack_Aquaconda__TriggerDroplet
                                (__this_00,UVar43);
                      iVar46 = this->_currentDropletAttackIndex_5__9 + 1;
                      this->_currentDropletAttackIndex_5__9 = iVar46;
                      pSVar21 = (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *
                                )(__this_00->fields)._dropletAttackMoments;
                      if (pSVar21 ==
                          (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)0x0)
                      break;
                      if (iVar46 < (pSVar21->fields)._size) {
                        System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__get_Item
                                  ((UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_o *)
                                   &UStack_118,pSVar21,iVar46,
                                   _Method_System_Collections_Generic_List<DropletAttackMoment_Aquaconda>_get_Item__
                                  );
                        auStack_e8._0_4_ = 0.0;
                        auStack_e8._4_4_ = 0.0;
                        UStack_e0.x = 0.0;
                        UStack_e0.y = 0.0;
                        System_Nullable<DropletAttackMoment_Aquaconda>___ctor
                                  ((System_Nullable_Vector3__o *)auStack_e8,&UStack_118,
                                   _Method_System_Nullable<DropletAttackMoment_Aquaconda>__ctor__);
                        fVar50 = (float)auStack_e8._0_4_;
                        fVar51 = (float)auStack_e8._4_4_;
                        fVar49 = UStack_e0.x;
                        fVar53 = UStack_e0.y;
                      }
                      else {
                        fVar50 = 0.0;
                        fVar51 = 0.0;
                        fVar49 = 0.0;
                        fVar53 = 0.0;
                      }
                      *(float *)&this->_nextAttackDropletPatternToTrigger_5__10.fields =
                           fVar50;
                      this->_nextAttackDropletPatternToTrigger_5__10.fields.value.fields.
                      TimeToDeploy = fVar51;
                      this->_nextAttackDropletPatternToTrigger_5__10.fields.value.fields.
                      Position.fields.x = fVar49;
                      this->_nextAttackDropletPatternToTrigger_5__10.fields.value.fields.
                      Position.fields.y = fVar53;
                    }
                    if (bVar26) {
                      this->__2__current = (Il2CppObject *)0x0;
                      func_0x00018044ee10(&this->__2__current,0);
                      this->__1__state = 1;
                      return true;
                    }
                    pUVar30 = this->_ownerTransform_5__2;
                    if (pUVar30 != (UnityEngine_Transform_o *)0x0) {
                      UStack_128 = (__this_00->fields).super._attackLandingPosition.fields;
                      uStack_120 = 0;
                      UnityEngine_Transform__set_position
                                (pUVar30,(UnityEngine_Vector3_o *)&UStack_128);
                      pWVar12 = (__this_00->fields).super.super._NavMeshController_k__BackingField;
                      if (pWVar12 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0)
                      {
                        UStack_128 = (__this_00->fields).super._attackLandingPosition.fields;
                        uStack_120 = 0;
                        World_Characters_Enemies_Navigation_NavMeshController__Warp
                                  (pWVar12,(UnityEngine_Vector3_o *)&UStack_128);
                        pWVar12 = (__this_00->fields).super.super._NavMeshController_k__BackingField
                        ;
                        if (pWVar12 !=
                            (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
                          World_Characters_AMovementController__TryEnableMovement
                                    ((World_Characters_AMovementController_o *)pWVar12,
                                     (World_Characters_Enemies_Navigation_IMovementDisabler_o *)
                                     __this_00);
                          (*(__this_00->klass->vtable)._90_DisableDamageArea.methodPtr)
                                    (__this_00,
                                     (__this_00->klass->vtable)._90_DisableDamageArea.method);
                          pMVar13 = (__this_00->fields).super.super.super._controller;
                          if (pMVar13 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
                            (pMVar13->fields).FreeMovement =
                                 this->_wasInFreeMovement_5__3;
                            (*(__this_00->klass->vtable)._88_EndAttackSignalling.methodPtr)
                                      (__this_00,
                                       (__this_00->klass->vtable)._88_EndAttackSignalling.method);
                            (*(__this_00->klass->vtable)._86_ResetToInitialState.methodPtr)
                                      (__this_00);
                            pUVar18 = (__this_00->fields).super._onAttackFinished;
                            if (pUVar18 != (UnityEngine_Events_UnityEvent_o *)0x0) {
                              UnityEngine_Events_UnityEvent__Invoke(pUVar18);
                            }
                            goto code_r0x0001806afa2f;
                          }
                        }
                      }
                    }
                    break;
                  }
                  if ((uint)pWVar15->max_length <= uVar47) {
code_r0x0001806afaee:
                    /*IndexOutOfRange*/ THROW();
                    return (bool)uVar27;
                  }
                  pWVar16 = pWVar15->m_Items[(int)uVar47];
                  if (pWVar16 ==
                      (World_Evolutions_Abilities_Attacks_BodyChainPart_DiveAttack_Aquaconda_o *)0x0
                     ) break;
                  if ((pWVar16->fields)._overrideDefaultIdealDistanceFromPreviousBodyPart == false)
                  {
                    fVar51 = (__this_00->fields).super._idealDistanceFromPreviousBodyPart;
                  }
                  else {
                    fVar51 = (pWVar16->fields)._idealDistanceFromPreviousBodyPartOverride;
                  }
                  fVar51 = fVar51 / this->_distanceForDive_5__4;
                  fVar50 = fVar50 + fVar51;
                  fVar49 = this->_currentTotalProgress_5__12 - fVar50;
                  if (fVar49 < 0.0) {
                    fVar53 = 0.0;
                  }
                  else {
                    fVar53 = fVar49;
                    if (1.0 < fVar49) {
                      fVar53 = 1.0;
                    }
                  }
                  pUVar30 = (pWVar16->fields)._VisualTransform_k__BackingField;
                  (pWVar16->fields)._LatestProgress_k__BackingField = fVar53;
                  if (pUVar30 == (UnityEngine_Transform_o *)0x0) break;
                  pUVar22 = UnityEngine_Quaternion_TypeInfo->static_fields;
                  auStack_f8._0_4_ = (pUVar22->identityQuaternion).fields.x;
                  auStack_f8._4_4_ = (pUVar22->identityQuaternion).fields.y;
                  auStack_f8._8_4_ = (pUVar22->identityQuaternion).fields.z;
                  auStack_f8._12_4_ = (pUVar22->identityQuaternion).fields.w;
                  UnityEngine_Transform__set_rotation
                            (pUVar30,(UnityEngine_Quaternion_o *)auStack_f8);
                  pGVar41 = (__this_00->fields).super._splineInstance;
                  if ((pGVar41 == (General_DynamicBezierCurve_o *)0x0) ||
                     (pBVar19 = (pGVar41->fields)._spline,
                     pBVar19 == (BezierSolution_BezierSpline_o *)0x0)) break;
                  pUVar34 = (UnityEngine_Vector2_Fields *)
                            BezierSolution_BezierSpline__GetPoint
                                      ((UnityEngine_Vector3_o *)auStack_e8,pBVar19,fVar53);
                  World_Evolutions_Abilities_Attacks_BodyChainPart_DiveAttack_Aquaconda__set_VisualPosition
                            (pWVar16,(UnityEngine_Vector2_o)*pUVar34);
                  UVar43 = World_Evolutions_Abilities_Attacks_BodyChainPart_DiveAttack_Aquaconda__get_VisualPosition
                                     (pWVar16);
                  World_Evolutions_Abilities_Attacks_DiveAttack_Aquaconda__UpdateDiveFacingDirection
                            (__this_00,UVar43,(UnityEngine_Vector2_o)UVar2,
                             (pWVar16->fields)._VisualAnimator_k__BackingField);
                  pUVar30 = (pWVar16->fields)._ShadowTransform_k__BackingField;
                  if (pUVar30 == (UnityEngine_Transform_o *)0x0) break;
                  pUVar22 = UnityEngine_Quaternion_TypeInfo->static_fields;
                  auStack_f8._0_4_ = (pUVar22->identityQuaternion).fields.x;
                  auStack_f8._4_4_ = (pUVar22->identityQuaternion).fields.y;
                  auStack_f8._8_4_ = (pUVar22->identityQuaternion).fields.z;
                  auStack_f8._12_4_ = (pUVar22->identityQuaternion).fields.w;
                  UnityEngine_Transform__set_rotation
                            (pUVar30,(UnityEngine_Quaternion_o *)auStack_f8);
                  UVar43 = UnityEngine_Vector2__Lerp
                                     ((__this_00->fields).super._attackStartPosition.fields,
                                      (__this_00->fields).super._attackLandingPosition.fields,fVar53
                                      );
                  World_Evolutions_Abilities_Attacks_BodyChainPart_DiveAttack_Aquaconda__set_ShadowPosition
                            (pWVar16,UVar43);
                  pUVar20 = (pWVar16->fields)._shadowSpriteRenderer;
                  if (pUVar20 == (UnityEngine_SpriteRenderer_o *)0x0) break;
                  if (fVar49 < 1.0) {
                    UnityEngine_Renderer__set_enabled
                              ((UnityEngine_Renderer_o *)pUVar20,0.0 < fVar49);
                    if ((pWVar16->fields)._visualSpriteRenderer ==
                        (UnityEngine_SpriteRenderer_o *)0x0) break;
                    bVar26 = true;
                    bVar48 = fVar49 < -fVar51;
                  }
                  else {
                    UnityEngine_Renderer__set_enabled
                              ((UnityEngine_Renderer_o *)pUVar20,false);
                    if ((pWVar16->fields)._visualSpriteRenderer ==
                        (UnityEngine_SpriteRenderer_o *)0x0) break;
                    bVar48 = fVar51 + 1.0 < this->_currentTotalProgress_5__12;
                  }
                  UnityEngine_Renderer__set_enabled
                            ((UnityEngine_Renderer_o *)(pWVar16->fields)._visualSpriteRenderer,
                             !bVar48);
                  uVar47 = uVar47 + 1;
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x0001806afae2:
  /*NullRef*/ THROW();
  return (bool)uVar27;
}


// RVA 0x6afb00


void World_Evolutions_Abilities_Attacks_DiveAttack_Aquaconda_<CoLaunchAttack>d__9__System_Collections_IEnumerator_Reset
               (World_Evolutions_Abilities_Attacks_DiveAttack_Aquaconda__CoLaunchAttack_d__9_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Evolutions_Abilities_Attacks_DiveAttack_Aquaconda_<CoLaunchAttack>d__9_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


