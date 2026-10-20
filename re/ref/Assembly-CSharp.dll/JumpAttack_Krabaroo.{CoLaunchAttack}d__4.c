// RVA 0x6fa410


bool World_Evolutions_Abilities_Attacks_Unique_Krabaroo_JumpAttack_Krabaroo_<CoLaunchAttack>d__4__MoveNext
               (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_JumpAttack_Krabaroo__CoLaunchAttack_d__4_o
                *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float *pfVar2;
  float fVar3;
  byte bVar4;
  int iVar5;
  World_Evolutions_Abilities_Attacks_Unique_Krabaroo_JumpAttack_Krabaroo_o *__this_00;
  World_Evolutions_Abilities_Attacks_Unique_Krabaroo_JumpAttack_Krabaroo_c *pWVar6;
  Il2CppClass *pIVar7;
  System_Collections_Generic_List_GridCellId__o *pSVar8;
  System_Collections_Generic_HashSet_GridCellId__o *pSVar9;
  World_MapGeneration_MapGenerator_o *__this_01;
  UnityEngine_Object_o *x;
  UnityEngine_Rendering_SortingGroup_o *pUVar10;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar11;
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar12;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar13;
  UnityEngine_Rigidbody2D_o *pUVar14;
  AttackAudioDriver_o *pAVar15;
  UnityEngine_Animator_o *__this_02;
  UnityEngine_Events_UnityEvent_o *pUVar16;
  BezierSolution_BezierSpline_o *pBVar17;
  UnityEngine_SpriteRenderer_o *pUVar18;
  Helpers_Animation_AutoReturnToPoolAtEndOfAnimation_o *prefab;
  code *pcVar19;
  undefined8 uVar20;
  UnityEngine_Vector2_Fields UVar21;
  bool bVar22;
  bool bVar23;
  char cVar24;
  undefined1 uVar25;
  uint uVar26;
  int32_t iVar27;
  World_MapGeneration_MapGenerator_o *__this_03;
  UnityEngine_Component_o *pUVar28;
  UnityEngine_Transform_o *pUVar29;
  UnityEngine_Vector3_o *pUVar30;
  Il2CppObject *pIVar31;
  UnityEngine_GameObject_o *pUVar32;
  World_MapGeneration_GridCellId_o item;
  longlong lVar33;
  World_MapGeneration_GridCellId_o WVar34;
  SpawningPoolManager_o *pSVar35;
  General_DynamicBezierCurve_o *pGVar36;
  UnityEngine_Vector2_Fields *pUVar37;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar38;
  World_Characters_IAttackableEntity_o *pWVar39;
  float fVar40;
  float fVar41;
  UnityEngine_Vector2_Fields UStack_a8;
  undefined4 uStack_a0;
  System_Nullable_Vector3__Fields SStack_98;
  System_Nullable_Vector3__Fields aSStack_88 [6];
  
  iVar5 = this->__1__state;
  __this_00 = this->__4__this;
  if (iVar5 == 0) {
    this->__1__state = -1;
    if (__this_00 == (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_JumpAttack_Krabaroo_o *)0x0
       ) goto code_r0x0001806fb0e8;
    if ((__this_00->fields).super._attackInProgress != false) {
      return false;
    }
    __this_03 = (World_MapGeneration_MapGenerator_o *)
                Singleton_get_Instance(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__);
    pUVar28 = (UnityEngine_Component_o *)
              (*(__this_00->klass->vtable)._6_get_Owner.methodPtr)(__this_00);
    if (pUVar28 == (UnityEngine_Component_o *)0x0) goto code_r0x0001806fb0e8;
    pUVar29 = UnityEngine_Component__get_transform(pUVar28);
    this->_ownerTransform_5__2 = pUVar29;
    func_0x00018044ee10(&this->_ownerTransform_5__2,pUVar29);
    pUVar29 = this->_ownerTransform_5__2;
    if (pUVar29 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001806fb0e8;
    pUVar30 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_a8,pUVar29);
    fVar41 = (pUVar30->fields).y;
    (__this_00->fields).super._attackStartPosition.fields.x = (pUVar30->fields).x;
    pWVar6 = __this_00->klass;
    (__this_00->fields).super._attackStartPosition.fields.y = fVar41;
    pUVar28 = (UnityEngine_Component_o *)
              (*(pWVar6->vtable)._6_get_Owner.methodPtr)
                        (__this_00,(pWVar6->vtable)._6_get_Owner.method);
    if ((((pUVar28 == (UnityEngine_Component_o *)0x0) ||
         (pIVar31 = UnityEngine_Component__GetComponent<object>
                              (pUVar28,
                               _Method_UnityEngine_Component_GetComponent<AIDetectionController>__),
         pIVar31 == (Il2CppObject *)0x0)) ||
        (pIVar7 = pIVar31[4].klass, pIVar7 == (Il2CppClass *)0x0)) ||
       (__this_03 == (World_MapGeneration_MapGenerator_o *)0x0)) goto code_r0x0001806fb0e8;
    WVar34.fields.X = (pIVar7->_1).byval_arg.bits;
    WVar34.fields.Y = *(int32_t *)&(pIVar7->_1).byval_arg.field_0xc;
    pIVar7 = pIVar31[0x20].klass;
    bVar22 = World_MapGeneration_MapGenerator__IsGridCellInBlockingBrambleArea
                       (__this_03,WVar34);
    if (((pIVar7 == (Il2CppClass *)0x0) ||
        (pUVar32 = (UnityEngine_GameObject_o *)FUN_180003600(1),
        pUVar32 == (UnityEngine_GameObject_o *)0x0)) ||
       (pUVar29 = UnityEngine_GameObject__get_transform(pUVar32),
       pUVar29 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001806fb0e8;
    pUVar30 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&SStack_98,pUVar29);
    uStack_a0 = 0;
    UStack_a8.y = (pUVar30->fields).y - (__this_00->fields)._landingOffset.fields.y;
    UStack_a8.x = (pUVar30->fields).x - (__this_00->fields)._landingOffset.fields.x;
    item = World_MapGeneration_MapGenerator__GetGridCellIdFromWorldPos
                     (__this_03,(UnityEngine_Vector3_o *)&UStack_a8);
    pSVar8 = (__this_00->fields).super._reusablePotentialLandingSpots;
    if (pSVar8 == (System_Collections_Generic_List_GridCellId__o *)0x0) goto code_r0x0001806fb0e8;
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar8->fields)._size = 0;
    pSVar9 = (__this_00->fields).super._alreadyCheckedPotentialLandingSpots;
    if (pSVar9 == (System_Collections_Generic_HashSet_GridCellId__o *)0x0)
    goto code_r0x0001806fb0e8;
    System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
              ((System_Collections_Generic_HashSet_T__o *)pSVar9,
               _Method_System_Collections_Generic_HashSet<GridCellId>_Clear__);
    pSVar9 = (__this_00->fields).super._alreadyCheckedPotentialLandingSpots;
    if (pSVar9 == (System_Collections_Generic_HashSet_GridCellId__o *)0x0)
    goto code_r0x0001806fb0e8;
    System_Collections_Generic_HashSet<GridCellId>__System_Collections_Generic_ICollection<T>_Add
              (pSVar9,WVar34,_Method_System_Collections_Generic_HashSet<GridCellId>_Add__);
    UVar21 = (__this_00->fields).super._attackStartPosition.fields;
    fVar41 = (__this_00->fields)._minDistance;
    pSVar9 = (__this_00->fields).super._alreadyCheckedPotentialLandingSpots;
    if (pSVar9 == (System_Collections_Generic_HashSet_GridCellId__o *)0x0)
    goto code_r0x0001806fb0e8;
    bVar23 = System_Collections_Generic_HashSet<GridCellId>__System_Collections_Generic_ICollection<T>_Add
                       (pSVar9,item,_Method_System_Collections_Generic_HashSet<GridCellId>_Add__);
    if (!bVar23) goto code_r0x0001806faf87;
    lVar33 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar33 + 0x135) & 1) == 0) {
      lVar33 = FUN_18044d630(lVar33);
    }
    lVar33 = *(longlong *)(*(longlong *)(lVar33 + 0xc0) + 0x10);
    if ((*(byte *)(lVar33 + 0x135) & 1) == 0) {
      lVar33 = FUN_18044d630(lVar33);
    }
    __this_01 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar33 + 0xb8);
    if (__this_01 == (World_MapGeneration_MapGenerator_o *)0x0) goto code_r0x0001806fb0e8;
    pUVar30 = World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                        ((UnityEngine_Vector3_o *)&SStack_98,__this_01,item,true);
    uVar20._0_4_ = (pUVar30->fields).x;
    uVar20._4_4_ = (pUVar30->fields).y;
    fVar40 = (float)FUN_1805a3020(UVar21,uVar20);
    if ((fVar40 < fVar41) ||
       (pfVar2 = &(__this_00->fields).super._diveAreaMaxDistance,
       *pfVar2 <= fVar40 && fVar40 != *pfVar2)) goto code_r0x0001806faf87;
    uVar26 = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                       (__this_01,item);
    cVar24 = (*(__this_00->klass->vtable)._92_IsTerrainTypeAllowed.methodPtr)
                       (__this_00,(ulonglong)uVar26);
    if ((cVar24 == '\0') ||
       ((bVar23 = World_MapGeneration_MapGenerator__IsGridCellOnBlockingBrambleTileWallCell
                            (__this_01,item), bVar23 ||
        (bVar23 = World_MapGeneration_MapGenerator__IsGridCellInBlockingBrambleArea
                            (__this_01,item), bVar23 != bVar22))))
    goto code_r0x0001806faf87;
    pSVar8 = (__this_00->fields).super._reusablePotentialLandingSpots;
    if (pSVar8 == (System_Collections_Generic_List_GridCellId__o *)0x0) goto code_r0x0001806fb0e8;
    FUN_180004de0(pSVar8,item.fields);
    pSVar8 = (__this_00->fields).super._reusablePotentialLandingSpots;
    if (pSVar8 == (System_Collections_Generic_List_GridCellId__o *)0x0) goto code_r0x0001806fb0e8;
    if ((pSVar8->fields)._size == 0) goto code_r0x0001806faf87;
    iVar27 = UnityEngine_Random__Range(0,(pSVar8->fields)._size);
    pSVar8 = (__this_00->fields).super._reusablePotentialLandingSpots;
    if (pSVar8 == (System_Collections_Generic_List_GridCellId__o *)0x0) goto code_r0x0001806fb0e8;
    WVar34.fields =
         (World_MapGeneration_GridCellId_Fields)
         System_Collections_Generic_List<DataPoint<int>>__get_Item
                   ((System_Collections_Generic_List_object__o *)pSVar8,iVar27,
                    _Method_System_Collections_Generic_List<GridCellId>_get_Item__);
    x = (UnityEngine_Object_o *)(__this_00->fields).super._ownerSortingGroup;
    bVar22 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (bVar22) {
      pUVar10 = (__this_00->fields).super._ownerSortingGroup;
      if (pUVar10 == (UnityEngine_Rendering_SortingGroup_o *)0x0) goto code_r0x0001806fb0e8;
      iVar27 = UnityEngine_Rendering_SortingGroup__get_sortingLayerID(pUVar10);
      pUVar10 = (__this_00->fields).super._ownerSortingGroup;
      (__this_00->fields).super._ownerSortingLayerIndex = iVar27;
      if (pUVar10 == (UnityEngine_Rendering_SortingGroup_o *)0x0) goto code_r0x0001806fb0e8;
      iVar27 = UnityEngine_Rendering_SortingGroup__get_sortingOrder(pUVar10);
      pUVar10 = (__this_00->fields).super._ownerSortingGroup;
      (__this_00->fields).super._ownerSortingLayerOrder = iVar27;
      if (pUVar10 == (UnityEngine_Rendering_SortingGroup_o *)0x0) goto code_r0x0001806fb0e8;
      UnityEngine_Rendering_SortingGroup__set_sortingLayerID
                (pUVar10,World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack_TypeInfo
                         ->static_fields->ABOVE_LAYER_INDEX);
      pUVar10 = (__this_00->fields).super._ownerSortingGroup;
      if (pUVar10 == (UnityEngine_Rendering_SortingGroup_o *)0x0) goto code_r0x0001806fb0e8;
      UnityEngine_Rendering_SortingGroup__set_sortingOrder(pUVar10,1000);
    }
    pSVar35 = (SpawningPoolManager_o *)
              Singleton_get_Instance(_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__);
    pGVar36 = (__this_00->fields).super._splinePrefab;
    UStack_a8 = (__this_00->fields).super._attackStartPosition.fields;
    uStack_a0 = 0;
    aSStack_88[0].hasValue = false;
    aSStack_88[0]._1_3_ = 0;
    aSStack_88[0].value.fields.x = 0.0;
    aSStack_88[0].value.fields.y = 0.0;
    aSStack_88[0].value.fields.z = 0.0;
    System_Nullable<DropletAttackMoment_Aquaconda>___ctor
              ((System_Nullable_Vector3__o *)aSStack_88,(UnityEngine_Vector3_o *)&UStack_a8,
               _Method_System_Nullable<Vector3>__ctor__);
    if (pSVar35 == (SpawningPoolManager_o *)0x0) {
code_r0x0001806fb0ee:
      /*NullRef*/ THROW();
      return (bool)uVar25;
    }
    SStack_98.hasValue = aSStack_88[0].hasValue;
    SStack_98._1_3_ = aSStack_88[0]._1_3_;
    SStack_98.value.fields.x = aSStack_88[0].value.fields.x;
    SStack_98.value.fields.y = aSStack_88[0].value.fields.y;
    SStack_98.value.fields.z = aSStack_88[0].value.fields.z;
    pGVar36 = (General_DynamicBezierCurve_o *)
              SpawningPoolManager__GetInstance<object>
                        (pSVar35,(Il2CppObject *)pGVar36,(UnityEngine_Transform_o *)0x0,
                         (System_Nullable_Vector3__o *)&SStack_98,
                         _Method_SpawningPoolManager_GetInstance<DynamicBezierCurve>__);
    (__this_00->fields).super._splineInstance = pGVar36;
    func_0x00018044ee10(&(__this_00->fields).super._splineInstance,pGVar36);
    pUVar37 = (UnityEngine_Vector2_Fields *)
              World_MapGeneration_MapGenerator__GetWorldPosFromGridCellId
                        ((UnityEngine_Vector3_o *)&SStack_98,__this_03,WVar34,true,(MethodInfo *)0x0
                        );
    fVar41 = pUVar37->y;
    UVar21 = *pUVar37;
    pGVar36 = (__this_00->fields).super._splineInstance;
    (__this_00->fields).super._attackLandingPosition.fields.x = pUVar37->x;
    (__this_00->fields).super._attackLandingPosition.fields.y = fVar41;
    if (pGVar36 == (General_DynamicBezierCurve_o *)0x0) goto code_r0x0001806fb0ee;
    General_DynamicBezierCurve__SetSpline
              (pGVar36,(UnityEngine_Vector2_o)(__this_00->fields).super._attackStartPosition.fields,
               (UnityEngine_Vector2_o)UVar21,
               (__this_00->fields).super._splineXPercentageLandingPoint,
               (__this_00->fields).super._splineYVerticalOffsetFromLandingPoint);
    (*(__this_00->klass->vtable)._87_StartAttackSignalling.methodPtr)
              (__this_00,(__this_00->fields).super._attackLandingPosition.fields,
               (__this_00->klass->vtable)._87_StartAttackSignalling.method);
    pMVar11 = (__this_00->fields).super.super.super._weaponAim;
    (__this_00->fields).super._attackInProgress = true;
    if (pMVar11 == (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) goto code_r0x0001806fb0ee;
    bVar4 = (MoreMountains_TopDownEngine_WeaponAim2D_TypeInfo->_2).naturalAligment;
    if (((pMVar11->klass->_2).naturalAligment < bVar4) ||
       ((pMVar11->klass->_2).typeHierarchy[(ulonglong)bVar4 - 1] !=
        (Il2CppClass *)MoreMountains_TopDownEngine_WeaponAim2D_TypeInfo)) goto code_r0x0001806fb0ee;
    pMVar38 = (MoreMountains_TopDownEngine_WeaponAim_o *)0x0;
    if ((pMVar11->klass->_2).typeHierarchy
        [(ulonglong)(MoreMountains_TopDownEngine_WeaponAim2D_TypeInfo->_2).naturalAligment - 1] ==
        (Il2CppClass *)MoreMountains_TopDownEngine_WeaponAim2D_TypeInfo) {
      pMVar38 = pMVar11;
    }
    (pMVar38->fields).AimControlActive = false;
    pWVar12 = (__this_00->fields).super.super._NavMeshController_k__BackingField;
    if (pWVar12 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0)
    goto code_r0x0001806fb0ee;
    World_Characters_AMovementController__DisableMovement
              ((World_Characters_AMovementController_o *)pWVar12,
               (World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this_00);
    pMVar13 = (__this_00->fields).super.super.super._controller;
    if (pMVar13 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0)
    goto code_r0x0001806fb0ee;
    this->_wasInFreeMovement_5__3 = (pMVar13->fields).FreeMovement;
    pMVar13 = (__this_00->fields).super.super.super._controller;
    if (pMVar13 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0)
    goto code_r0x0001806fb0ee;
    (pMVar13->fields).FreeMovement = false;
    pUVar14 = (__this_00->fields).super._ownerRigidbody;
    if (pUVar14 == (UnityEngine_Rigidbody2D_o *)0x0) goto code_r0x0001806fb0ee;
    iVar27 = UnityEngine_Rigidbody2D__get_bodyType(pUVar14);
    pUVar14 = (__this_00->fields).super._ownerRigidbody;
    (__this_00->fields).super._previousKinematicState = iVar27;
    if (pUVar14 == (UnityEngine_Rigidbody2D_o *)0x0) goto code_r0x0001806fb0ee;
    UnityEngine_Rigidbody2D__set_bodyType(pUVar14,1);
    pAVar15 = (__this_00->fields).super._attackAudioDriver;
    if (pAVar15 == (AttackAudioDriver_o *)0x0) goto code_r0x0001806fb0ee;
    AttackAudioDriver__StartAttackAnimationSfx(pAVar15);
    __this_02 = (__this_00->fields).super.super.super._ownerAnimator;
    if (__this_02 == (UnityEngine_Animator_o *)0x0) goto code_r0x0001806fb0ee;
    UnityEngine_Animator__SetBool
              (__this_02,(__this_00->fields).super._attackBoolToSet,true);
    pUVar16 = (__this_00->fields).super._onAttackStarted;
    if (pUVar16 != (UnityEngine_Events_UnityEvent_o *)0x0) {
      UnityEngine_Events_UnityEvent__Invoke(pUVar16);
    }
    World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack__SetColliderEnabledState
              ((World_Evolutions_Abilities_Attacks_Unique_DiveAttacks_ADiveAttack_o *)__this_00,
               false);
    pGVar36 = (__this_00->fields).super._splineInstance;
    if ((pGVar36 == (General_DynamicBezierCurve_o *)0x0) ||
       (pBVar17 = (pGVar36->fields)._spline, pBVar17 == (BezierSolution_BezierSpline_o *)0x0))
    goto code_r0x0001806fb0e8;
    fVar40 = BezierSolution_BezierSpline__get_length(pBVar17);
    fVar41 = (__this_00->fields).super._distanceToTravelToLandingPointPerSecond;
    this->_hasEnabledDamageArea_5__5 = false;
    this->_hasTriggeredLandingImpactVfx_5__6 = false;
    this->_progressPerSecond_5__4 = 1.0 / (fVar40 / fVar41);
    pUVar18 = (__this_00->fields)._shadowSpriteRenderer;
    if (pUVar18 == (UnityEngine_SpriteRenderer_o *)0x0) goto code_r0x0001806fb0e8;
    pUVar29 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)pUVar18);
    this->_shadowTransform_5__7 = pUVar29;
    func_0x00018044ee10(&this->_shadowTransform_5__7);
    pUVar18 = (__this_00->fields)._shadowSpriteRenderer;
    if ((pUVar18 == (UnityEngine_SpriteRenderer_o *)0x0) ||
       (pUVar32 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pUVar18),
       pUVar32 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x0001806fb0e8;
    UnityEngine_GameObject__SetActive(pUVar32,true);
    pWVar12 = (__this_00->fields).super.super._NavMeshController_k__BackingField;
    if (pWVar12 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0)
    goto code_r0x0001806fb0e8;
    World_Characters_AMovementController__DisableMovement
              ((World_Characters_AMovementController_o *)pWVar12,
               (World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this_00);
    this->_timePassedSoFar_5__8 = 0.0;
    this->_currentTotalProgress_5__9 = 0.0;
  }
  else {
    if (iVar5 != 1) {
      return false;
    }
    this->__1__state = -1;
  }
  fVar41 = UnityEngine_Time__get_deltaTime();
  fVar40 = fVar41 * this->_progressPerSecond_5__4 +
           this->_currentTotalProgress_5__9;
  this->_timePassedSoFar_5__8 = fVar41 + this->_timePassedSoFar_5__8;
  this->_currentTotalProgress_5__9 = fVar40;
  if (__this_00 != (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_JumpAttack_Krabaroo_o *)0x0)
  {
    pUVar29 = this->_shadowTransform_5__7;
    fVar41 = (__this_00->fields).super._attackStartPosition.fields.x;
    fVar3 = (__this_00->fields).super._attackStartPosition.fields.y;
    if (fVar40 < 0.0) {
      fVar40 = 0.0;
    }
    else if (1.0 < fVar40) {
      fVar40 = 1.0;
    }
    if (pUVar29 != (UnityEngine_Transform_o *)0x0) {
      UStack_a8.y = ((__this_00->fields).super._attackLandingPosition.fields.y - fVar3) * fVar40 +
                    fVar3;
      UStack_a8.x = ((__this_00->fields).super._attackLandingPosition.fields.x - fVar41) * fVar40 +
                    fVar41;
      uStack_a0 = 0;
      UnityEngine_Transform__set_position
                (pUVar29,(UnityEngine_Vector3_o *)&UStack_a8);
      pGVar36 = (__this_00->fields).super._splineInstance;
      if ((pGVar36 != (General_DynamicBezierCurve_o *)0x0) &&
         (pBVar17 = (pGVar36->fields)._spline, pBVar17 != (BezierSolution_BezierSpline_o *)0x0)) {
        pUVar37 = (UnityEngine_Vector2_Fields *)
                  BezierSolution_BezierSpline__GetPoint
                            ((UnityEngine_Vector3_o *)&SStack_98,pBVar17,
                             this->_currentTotalProgress_5__9);
        UVar21 = *pUVar37;
        pWVar39 = World_Evolutions_Abilities_Attacks_EICCharacterAttack__get_AttackableEntityOwner
                            ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this_00);
        if ((pWVar39 != (World_Characters_IAttackableEntity_o *)0x0) &&
           (pUVar29 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo),
           pUVar29 != (UnityEngine_Transform_o *)0x0)) {
          uStack_a0 = 0;
          UStack_a8 = UVar21;
          UnityEngine_Transform__set_position
                    (pUVar29,(UnityEngine_Vector3_o *)&UStack_a8);
          if ((this->_hasEnabledDamageArea_5__5 != false) ||
             (this->_currentTotalProgress_5__9 <
              (__this_00->fields).super._progressToEnableTheDamageArea)) {
            if ((this->_hasTriggeredLandingImpactVfx_5__6 == false) &&
               ((__this_00->fields).super._progressToTriggerTheImpactVfx <=
                this->_currentTotalProgress_5__9)) {
              this->_hasTriggeredLandingImpactVfx_5__6 = true;
              pSVar35 = (SpawningPoolManager_o *)
                        Singleton_get_Instance(
                                     _Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__
                                     );
              prefab = (__this_00->fields).super._landingAnimatorPrefab;
              uStack_a0 = 0;
              aSStack_88[0].hasValue = false;
              aSStack_88[0]._1_3_ = 0;
              aSStack_88[0].value.fields.x = 0.0;
              aSStack_88[0].value.fields.y = 0.0;
              aSStack_88[0].value.fields.z = 0.0;
              UStack_a8.y = (__this_00->fields)._landingOffset.fields.y +
                            (__this_00->fields).super._attackLandingPosition.fields.y;
              UStack_a8.x = (__this_00->fields)._landingOffset.fields.x +
                            (__this_00->fields).super._attackLandingPosition.fields.x;
              System_Nullable<DropletAttackMoment_Aquaconda>___ctor
                        ((System_Nullable_Vector3__o *)aSStack_88,
                         (UnityEngine_Vector3_o *)&UStack_a8,
                         _Method_System_Nullable<Vector3>__ctor__);
              if (pSVar35 == (SpawningPoolManager_o *)0x0) {
code_r0x0001806fb0f4:
                /*NullRef*/ THROW();
                return (bool)uVar25;
              }
              SStack_98.hasValue = aSStack_88[0].hasValue;
              SStack_98._1_3_ = aSStack_88[0]._1_3_;
              SStack_98.value.fields.x = aSStack_88[0].value.fields.x;
              SStack_98.value.fields.y = aSStack_88[0].value.fields.y;
              SStack_98.value.fields.z = aSStack_88[0].value.fields.z;
              SpawningPoolManager__GetInstance<object>
                        (pSVar35,(Il2CppObject *)prefab,(UnityEngine_Transform_o *)0x0,
                         (System_Nullable_Vector3__o *)&SStack_98,
                         _Method_SpawningPoolManager_GetInstance<AutoReturnToPoolAtEndOfAnimation>__
                        );
              pUVar18 = (__this_00->fields).super._ownerHeadVisualSpriteRenderer;
              if (pUVar18 == (UnityEngine_SpriteRenderer_o *)0x0) goto code_r0x0001806fb0f4;
              UnityEngine_Renderer__set_enabled
                        ((UnityEngine_Renderer_o *)pUVar18,false);
              pAVar15 = (__this_00->fields).super._attackAudioDriver;
              if (pAVar15 == (AttackAudioDriver_o *)0x0) goto code_r0x0001806fb0f4;
              AttackAudioDriver__FinishAttackSfx(pAVar15);
            }
          }
          else {
            this->_hasEnabledDamageArea_5__5 = true;
            pAVar15 = (__this_00->fields).super._attackAudioDriver;
            if (pAVar15 == (AttackAudioDriver_o *)0x0) goto code_r0x0001806fb0e8;
            AttackAudioDriver__StartAttackDamageAreaEnabledSfx(pAVar15);
            (*(__this_00->klass->vtable)._89_EnableDamageArea.methodPtr)
                      (__this_00,(__this_00->klass->vtable)._89_EnableDamageArea.method);
          }
          if (this->_currentTotalProgress_5__9 < 1.0) {
            this->__2__current = (Il2CppObject *)0x0;
            func_0x00018044ee10(&this->__2__current,0);
            this->__1__state = 1;
            return true;
          }
          pUVar29 = this->_ownerTransform_5__2;
          if (pUVar29 != (UnityEngine_Transform_o *)0x0) {
            UStack_a8 = (__this_00->fields).super._attackLandingPosition.fields;
            uStack_a0 = 0;
            UnityEngine_Transform__set_position
                      (pUVar29,(UnityEngine_Vector3_o *)&UStack_a8);
            pWVar12 = (__this_00->fields).super.super._NavMeshController_k__BackingField;
            if (pWVar12 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
              UStack_a8 = (__this_00->fields).super._attackLandingPosition.fields;
              uStack_a0 = 0;
              World_Characters_Enemies_Navigation_NavMeshController__Warp
                        (pWVar12,(UnityEngine_Vector3_o *)&UStack_a8);
              pWVar12 = (__this_00->fields).super.super._NavMeshController_k__BackingField;
              if (pWVar12 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
                World_Characters_AMovementController__TryEnableMovement
                          ((World_Characters_AMovementController_o *)pWVar12,
                           (World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this_00);
                pUVar18 = (__this_00->fields).super._ownerHeadVisualSpriteRenderer;
                if (pUVar18 != (UnityEngine_SpriteRenderer_o *)0x0) {
                  UnityEngine_Renderer__set_enabled
                            ((UnityEngine_Renderer_o *)pUVar18,true);
                  (*(__this_00->klass->vtable)._90_DisableDamageArea.methodPtr)
                            (__this_00,(__this_00->klass->vtable)._90_DisableDamageArea.method);
                  pMVar13 = (__this_00->fields).super.super.super._controller;
                  if (pMVar13 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
                    (pMVar13->fields).FreeMovement = this->_wasInFreeMovement_5__3;
                    (*(__this_00->klass->vtable)._88_EndAttackSignalling.methodPtr)
                              (__this_00,(__this_00->klass->vtable)._88_EndAttackSignalling.method);
                    (*(__this_00->klass->vtable)._86_ResetToInitialState.methodPtr)(__this_00);
                    pUVar16 = (__this_00->fields).super._onAttackFinished;
                    if (pUVar16 != (UnityEngine_Events_UnityEvent_o *)0x0) {
                      UnityEngine_Events_UnityEvent__Invoke(pUVar16);
                    }
code_r0x0001806faf87:
                    (*(__this_00->klass->vtable)._84_MarkAttackFinished.methodPtr)
                              (__this_00,(__this_00->klass->vtable)._84_MarkAttackFinished.method);
                    return false;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x0001806fb0e8:
  /*NullRef*/ THROW();
  return (bool)uVar25;
}


// RVA 0x6fb100


void World_Evolutions_Abilities_Attacks_Unique_Krabaroo_JumpAttack_Krabaroo_<CoLaunchAttack>d__4__System_Collections_IEnumerator_Reset
               (World_Evolutions_Abilities_Attacks_Unique_Krabaroo_JumpAttack_Krabaroo__CoLaunchAttack_d__4_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_Evolutions_Abilities_Attacks_Unique_Krabaroo_JumpAttack_Krabaroo_<CoLaunchAttack>d__4_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


