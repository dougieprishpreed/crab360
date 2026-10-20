// RVA 0x2084c90


void MoreMountains_TopDownEngine_AIDecisionDetectTargetRadius2D__Initialization
               (MoreMountains_TopDownEngine_AIDecisionDetectTargetRadius2D_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_List_Transform__o **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  System_Collections_Generic_List_Transform__o *__this_00;
  ulonglong uVar4;
  bool bVar5;
  
  if (cRam0000000184be714b == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterOrientation2D>__
                 );
    il2cpp_init_metadata(&UnityEngine_Collider2D___TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<Character>__);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<Collider2D>__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Transform>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<Transform>_TypeInfo);
    cRam0000000184be714b = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_Transform__o *)
              func_0x00018044fd60(System_Collections_Generic_List<Transform>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<Transform>__ctor__);
  ppSVar1 = &this->_potentialTargets;
  this->_potentialTargets = __this_00;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppSVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x20842e0


bool MoreMountains_TopDownEngine_AIDecisionDetectTargetRadius2D__DetectTarget
               (MoreMountains_TopDownEngine_AIDecisionDetectTargetRadius2D_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  System_Configuration_ConfigurationCollectionAttribute_c *pSVar3;
  System_Configuration_ConfigurationCollectionAttribute_c *pSVar4;
  int iVar5;
  System_Collections_Generic_List_Transform__o *pSVar6;
  MoreMountains_TopDownEngine_CharacterOrientation2D_o *pMVar7;
  UnityEngine_Collider2D_array *pUVar8;
  MoreMountains_Tools_AIBrain_o *pMVar9;
  UnityEngine_Object_o *y;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  code *pcVar10;
  UnityEngine_Vector2_o rayOriginPoint;
  UnityEngine_Vector2_o origin;
  UnityEngine_Vector2_Fields UVar11;
  UnityEngine_Vector2_Fields UVar12;
  undefined4 uVar13;
  bool bVar14;
  undefined1 uVar15;
  UnityEngine_LayerMask_o UVar16;
  int iVar17;
  UnityEngine_Transform_o *pUVar18;
  UnityEngine_Vector3_o *pUVar19;
  undefined8 uVar20;
  UnityEngine_Object_o *pUVar21;
  UnityEngine_Transform_o *parent;
  UnityEngine_GameObject_o *pUVar22;
  System_Comparison_T__o *comparison;
  UnityEngine_Component_o *__this_01;
  UnityEngine_Collider2D_o *pUVar23;
  UnityEngine_Bounds_o *pUVar24;
  UnityEngine_RaycastHit2D_o *pUVar25;
  UnityEngine_Vector2_o UVar26;
  uint uVar27;
  ulonglong uVar28;
  UnityEngine_Vector2_Fields size;
  float fVar29;
  float distance;
  float fVar30;
  float fStackX_1c;
  undefined1 auStack_138 [8];
  void *pvStack_130;
  UnityEngine_Transform_o *pUStack_128;
  undefined1 auStack_120 [24];
  UnityEngine_RaycastHit2D_o UStack_108;
  undefined1 auStack_d8 [8];
  void *pvStack_d0;
  UnityEngine_Transform_o *pUStack_c8;
  UnityEngine_RaycastHit2D_o aUStack_b8 [4];
  
  if (cRam0000000184be714c == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_TopDownEngine_AIDecisionDetectTargetRadius2D_<DetectTarget>b__25_0__
                 );
    il2cpp_init_metadata(&System_Comparison<Transform>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<Transform>_Dispose__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<Transform>_MoveNext__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<Transform>_get_Current__);
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Collider2D>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Transform>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Transform>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Transform>_GetEnumerator__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Transform>_Sort__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Transform>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Transform>_get_Item__);
    il2cpp_init_metadata(&MoreMountains_Tools_MMDebug_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata();
    cRam0000000184be714c = '\x01';
  }
  auStack_d8 = (undefined1  [8])0x0;
  pvStack_d0 = (void *)0x0;
  pUStack_c8 = (UnityEngine_Transform_o *)0x0;
  fVar29 = UnityEngine_Time__get_time();
  if (fVar29 - this->_lastTargetCheckTimestamp < this->TargetCheckFrequency) {
    return this->_lastReturnValue;
  }
  pSVar6 = this->_potentialTargets;
  if (pSVar6 == (System_Collections_Generic_List_Transform__o *)0x0) goto code_r0x000182084c86;
  piVar1 = &(pSVar6->fields)._version;
  *piVar1 = *piVar1 + 1;
  iVar17 = (pSVar6->fields)._size;
  uVar28 = 0;
  (pSVar6->fields)._size = 0;
  if (0 < iVar17) {
    System_Array__Clear((System_Array_o *)(pSVar6->fields)._items,0,iVar17);
  }
  fVar29 = UnityEngine_Time__get_time();
  this->_lastTargetCheckTimestamp = fVar29;
  pMVar7 = this->_orientation2D;
  bVar14 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)pMVar7,(UnityEngine_Object_o *)0x0);
  if (bVar14) {
    pMVar7 = this->_orientation2D;
    if (pMVar7 == (MoreMountains_TopDownEngine_CharacterOrientation2D_o *)0x0)
    goto code_r0x000182084c86;
    if ((pMVar7->fields).IsFacingRight == false) {
      uVar20 = FUN_18060cac0(0);
    }
    else {
      uVar20 = FUN_18060cb10();
    }
    fStackX_1c = (float)((ulonglong)uVar20 >> 0x20);
    this->_facingDirection.fields.x = (float)uVar20;
    this->_facingDirection.fields.y = fStackX_1c;
    pUVar18 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar18 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182084c86;
    pUVar19 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)auStack_120,pUVar18);
    this->_raycastOrigin.fields.x =
         this->DetectionOriginOffset.fields.x *
         this->_facingDirection.fields.x * 0.5 + (pUVar19->fields).x;
    pUVar18 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar18 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182084c86;
    pUVar19 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)auStack_120,pUVar18);
    fVar29 = (pUVar19->fields).y + this->DetectionOriginOffset.fields.y;
  }
  else {
    pUVar18 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar18 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182084c86;
    pUVar19 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)auStack_120,pUVar18);
    fVar29 = this->DetectionOriginOffset.fields.y + (pUVar19->fields).y;
    this->_raycastOrigin.fields.x =
         (pUVar19->fields).x + this->DetectionOriginOffset.fields.x;
  }
  this->_raycastOrigin.fields.y = fVar29;
  fVar30 = this->_raycastOrigin.fields.x;
  fVar2 = this->Radius;
  pUVar8 = this->_results;
  UVar16 = UnityEngine_UIElements_EasingFunction__op_Implicit
                     (this->TargetLayer.fields.m_Mask);
  UVar26.fields.y = fVar29;
  UVar26.fields.x = fVar30;
  iVar17 = UnityEngine_Physics2D__OverlapCircleNonAlloc
                     (UVar26,fVar2,pUVar8,(int32_t)UVar16.fields.m_Mask);
  if (iVar17 == 0) {
code_r0x000182084c0d:
    this->_lastReturnValue = false;
    return false;
  }
  iVar5 = this->OverlapMaximum;
  if (iVar5 < iVar17) {
    iVar17 = iVar5;
  }
  if (0 < iVar17) {
    do {
      pUVar8 = this->_results;
      if (pUVar8 == (UnityEngine_Collider2D_array *)0x0) goto code_r0x000182084c86;
      uVar27 = (uint)uVar28;
      if ((uint)pUVar8->max_length <= uVar27) goto code_r0x000182084c55;
      pUVar21 = (UnityEngine_Object_o *)pUVar8->m_Items[uVar28];
      bVar14 = UnityEngine_Object__op_Equality
                         (pUVar21,(UnityEngine_Object_o *)0x0);
      if (!bVar14) {
        if (this->CanTargetSelf == false) {
          pUVar8 = this->_results;
          if (pUVar8 == (UnityEngine_Collider2D_array *)0x0) goto code_r0x000182084c86;
          if ((uint)pUVar8->max_length <= uVar27) goto code_r0x000182084c55;
          if ((UnityEngine_Component_o *)pUVar8->m_Items[uVar28] == (UnityEngine_Component_o *)0x0)
          goto code_r0x000182084c86;
          pUVar21 = (UnityEngine_Object_o *)
                    UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pUVar8->m_Items[uVar28])
          ;
          pMVar9 = this->super._brain;
          if (pMVar9 == (MoreMountains_Tools_AIBrain_o *)0x0) goto code_r0x000182084c86;
          y = (UnityEngine_Object_o *)(pMVar9->fields).Owner;
          bVar14 = UnityEngine_Object__op_Equality(pUVar21,y);
          if (!bVar14) {
            pUVar8 = this->_results;
            if (pUVar8 == (UnityEngine_Collider2D_array *)0x0) goto code_r0x000182084c86;
            if ((uint)pUVar8->max_length <= uVar27) goto code_r0x000182084c55;
            if ((UnityEngine_Component_o *)pUVar8->m_Items[uVar28] == (UnityEngine_Component_o *)0x0
               ) goto code_r0x000182084c86;
            pUVar18 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pUVar8->m_Items[uVar28]);
            parent = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)__this);
            if (pUVar18 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182084c86;
            bVar14 = UnityEngine_Transform__IsChildOf(pUVar18,parent);
            if (!bVar14) goto code_r0x00018208471b;
          }
        }
        else {
code_r0x00018208471b:
          pUVar8 = this->_results;
          if (pUVar8 == (UnityEngine_Collider2D_array *)0x0) goto code_r0x000182084c86;
          if ((uint)pUVar8->max_length <= uVar27) {
code_r0x000182084c55:
            FUN_18044fdb0();
            goto code_r0x000182084c5b;
          }
          if ((UnityEngine_Component_o *)pUVar8->m_Items[uVar28] == (UnityEngine_Component_o *)0x0)
          goto code_r0x000182084c86;
          pSVar6 = this->_potentialTargets;
          pUVar22 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pUVar8->m_Items[uVar28])
          ;
          if ((pUVar22 == (UnityEngine_GameObject_o *)0x0) ||
             (UnityEngine_GameObject__get_transform(pUVar22),
             pSVar6 == (System_Collections_Generic_List_Transform__o *)0x0))
          goto code_r0x000182084c86;
          FUN_1800036f0(pSVar6);
        }
      }
      uVar28 = (ulonglong)(uVar27 + 1);
    } while ((int)(uVar27 + 1) < iVar17);
  }
  pSVar6 = this->_potentialTargets;
  if (pSVar6 == (System_Collections_Generic_List_Transform__o *)0x0) goto code_r0x000182084c86;
  if ((pSVar6->fields)._size == 0) goto code_r0x000182084c0d;
  comparison = (System_Comparison_T__o *)func_0x00018044fd60(System_Comparison<Transform>_TypeInfo);
  System_Func<object__long__long>___ctor();
  System_Collections_Generic_List<object>__Sort
            ((System_Collections_Generic_List_object__o *)pSVar6,comparison,
             _Method_System_Collections_Generic_List<Transform>_Sort__);
  if (this->ObstacleDetection == false) {
    pSVar6 = this->_potentialTargets;
    if (pSVar6 == (System_Collections_Generic_List_Transform__o *)0x0) goto code_r0x000182084c86;
    pUVar21 = (UnityEngine_Object_o *)
              System_Collections_Generic_List<DataPoint<int>>__get_Item
                        ((System_Collections_Generic_List_object__o *)pSVar6,0,
                         _Method_System_Collections_Generic_List<Transform>_get_Item__);
    bVar14 = UnityEngine_Object__op_Inequality
                       (pUVar21,(UnityEngine_Object_o *)0x0);
    if (bVar14) {
      pSVar6 = this->_potentialTargets;
      if (pSVar6 != (System_Collections_Generic_List_Transform__o *)0x0) {
        pMVar9 = this->super._brain;
        __this_01 = (UnityEngine_Component_o *)
                    System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)pSVar6,0,
                               _Method_System_Collections_Generic_List<Transform>_get_Item__);
        if (((__this_01 != (UnityEngine_Component_o *)0x0) &&
            (pUVar22 = UnityEngine_Component__get_gameObject(__this_01),
            pUVar22 != (UnityEngine_GameObject_o *)0x0)) &&
           (pUVar18 = UnityEngine_GameObject__get_transform(pUVar22),
           pMVar9 != (MoreMountains_Tools_AIBrain_o *)0x0)) {
          (pMVar9->fields).Target = pUVar18;
          func_0x00018044ee10(&(pMVar9->fields).Target,pUVar18);
          this->_lastReturnValue = true;
          return true;
        }
      }
      goto code_r0x000182084c86;
    }
  }
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
              this->_potentialTargets;
  if (__this_00 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
code_r0x000182084c86:
    /*NullRef*/ THROW();
    return (bool)uVar15;
  }
  size = _Method_System_Collections_Generic_List<Transform>_GetEnumerator__;
  System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_138,__this_00,
             (MethodInfo_DD9F30 *)_Method_System_Collections_Generic_List<Transform>_GetEnumerator__
            );
  auStack_d8 = auStack_138;
  pvStack_d0 = pvStack_130;
  pUStack_c8 = pUStack_128;
  auStack_120._0_4_ = 0.0;
  auStack_120._4_4_ = 0.0;
  auStack_120._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_d8;
  do {
    bVar14 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                       ((System_Collections_Generic_List_Enumerator_T__o *)auStack_d8,
                        _Method_System_Collections_Generic_List_Enumerator<Transform>_MoveNext__);
    pUVar18 = pUStack_c8;
    if (!bVar14) {
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_d8,
                 _Method_System_Collections_Generic_List_Enumerator<Transform>_Dispose__,
                 (MethodInfo *)size);
      goto code_r0x000182084c0d;
    }
    if (pUStack_c8 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182084c7a;
    pUVar22 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)pUStack_c8);
    pUVar23 = (UnityEngine_Collider2D_o *)
              MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                        (pUVar22,
                         _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Collider2D>__
                        );
    if (pUVar23 == (UnityEngine_Collider2D_o *)0x0) goto code_r0x000182084c75;
    pUVar24 = UnityEngine_Collider2D__get_bounds
                        ((UnityEngine_Bounds_o *)&UStack_108,pUVar23);
    pSVar3 = *(System_Configuration_ConfigurationCollectionAttribute_c **)
              &(pUVar24->fields).m_Center.fields;
    pUVar23 = this->_collider;
    auStack_138 = (undefined1  [8])pSVar3;
    if (pUVar23 == (UnityEngine_Collider2D_o *)0x0) goto code_r0x000182084c70;
    auStack_138._4_4_ = (undefined4)((ulonglong)pSVar3 >> 0x20);
    uVar13 = auStack_138._4_4_;
    pUVar24 = UnityEngine_Collider2D__get_bounds
                        ((UnityEngine_Bounds_o *)&UStack_108,pUVar23);
    pSVar4 = *(System_Configuration_ConfigurationCollectionAttribute_c **)
              &(pUVar24->fields).m_Center.fields;
    this->_boxcastDirection.fields.x = SUB84(pSVar3,0) - SUB84(pSVar4,0);
    auStack_138._4_4_ = (undefined4)((ulonglong)pSVar4 >> 0x20);
    this->_boxcastDirection.fields.y = (float)uVar13 - (float)auStack_138._4_4_;
    pUVar23 = this->_collider;
    auStack_138 = (undefined1  [8])pSVar4;
    if (this->ObstaclesDetectionMode == 0) {
      if (pUVar23 == (UnityEngine_Collider2D_o *)0x0) goto code_r0x000182084c6b;
      pUVar24 = UnityEngine_Collider2D__get_bounds
                          ((UnityEngine_Bounds_o *)&UStack_108,pUVar23);
      auStack_138 = *(undefined1 (*) [8])&(pUVar24->fields).m_Center.fields;
      fVar29 = SUB84(auStack_138,0);
      pUVar23 = this->_collider;
      if (pUVar23 == (UnityEngine_Collider2D_o *)0x0) goto code_r0x000182084c66;
      pUVar24 = UnityEngine_Collider2D__get_bounds
                          ((UnityEngine_Bounds_o *)&UStack_108,pUVar23);
      fVar30 = (pUVar24->fields).m_Extents.fields.y;
      fVar2 = (pUVar24->fields).m_Extents.fields.x;
      UVar26.fields = (UnityEngine_Vector2_Fields)FUN_1805f2170(&this->_boxcastDirection)
      ;
      distance = (float)FUN_1805f20b0(&this->_boxcastDirection);
      UVar16 = UnityEngine_UIElements_EasingFunction__op_Implicit
                         (this->ObstacleMask.fields.m_Mask);
      size.y = fVar30 + fVar30;
      size.x = fVar2 + fVar2;
      origin.fields.y = (float)auStack_138._4_4_;
      origin.fields.x = fVar29;
      pUVar25 = UnityEngine_Physics2D__BoxCast
                          (aUStack_b8,origin,(UnityEngine_Vector2_o)size,0.0,UVar26,distance,
                           (int32_t)UVar16.fields.m_Mask);
    }
    else {
      if (pUVar23 == (UnityEngine_Collider2D_o *)0x0) goto code_r0x000182084c5b;
      pUVar24 = UnityEngine_Collider2D__get_bounds
                          ((UnityEngine_Bounds_o *)&UStack_108,pUVar23);
      auStack_138 = *(undefined1 (*) [8])&(pUVar24->fields).m_Center.fields;
      fVar30 = SUB84(auStack_138,0);
      size = this->_boxcastDirection.fields;
      fVar29 = (float)FUN_1805f20b0(&this->_boxcastDirection,0);
      UVar16.fields.m_Mask =
           (UnityEngine_LayerMask_Fields)this->ObstacleMask.fields.m_Mask;
      UStack_108.fields.m_Centroid.fields.x = 1.0;
      UStack_108.fields.m_Centroid.fields.y = 0.92156863;
      UStack_108.fields.m_Point.fields.x = 0.015686275;
      UStack_108.fields.m_Point.fields.y = 1.0;
      rayOriginPoint.fields.y = (float)auStack_138._4_4_;
      rayOriginPoint.fields.x = fVar30;
      pUVar25 = MoreMountains_Tools_MMDebug__RayCast
                          (aUStack_b8,rayOriginPoint,(UnityEngine_Vector2_o)size,fVar29,UVar16,
                           (UnityEngine_Color_o *)&UStack_108,true);
    }
    UVar11 = (pUVar25->fields).m_Normal.fields;
    fVar29 = (pUVar25->fields).m_Distance;
    fVar30 = (pUVar25->fields).m_Fraction;
    UStack_108.fields.m_Collider = (pUVar25->fields).m_Collider;
    UVar12 = (pUVar25->fields).m_Point.fields;
    this->_hit.fields.m_Centroid.fields = (pUVar25->fields).m_Centroid.fields;
    this->_hit.fields.m_Point.fields = UVar12;
    this->_hit.fields.m_Normal.fields = UVar11;
    this->_hit.fields.m_Distance = fVar29;
    this->_hit.fields.m_Fraction = fVar30;
    this->_hit.fields.m_Collider = UStack_108.fields.m_Collider;
    UStack_108.fields.m_Centroid.fields = this->_hit.fields.m_Centroid.fields;
    UStack_108.fields.m_Point.fields = this->_hit.fields.m_Point.fields;
    UStack_108.fields.m_Normal.fields = this->_hit.fields.m_Normal.fields;
    UStack_108.fields.m_Distance = this->_hit.fields.m_Distance;
    UStack_108.fields.m_Fraction = this->_hit.fields.m_Fraction;
    bVar14 = UnityEngine_RaycastHit2D__op_Implicit(&UStack_108);
  } while (bVar14);
  pMVar9 = this->super._brain;
  if (pMVar9 != (MoreMountains_Tools_AIBrain_o *)0x0) {
    (pMVar9->fields).Target = pUVar18;
    func_0x00018044ee10(&(pMVar9->fields).Target,pUVar18);
    this->_lastReturnValue = true;
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_d8,
               _Method_System_Collections_Generic_List_Enumerator<Transform>_Dispose__,
               (MethodInfo *)size);
    return true;
  }
code_r0x000182084c61:
  FUN_18044fdc0();
code_r0x000182084c66:
  FUN_18044fdc0();
code_r0x000182084c6b:
  FUN_18044fdc0();
code_r0x000182084c70:
  FUN_18044fdc0();
code_r0x000182084c75:
  FUN_18044fdc0();
code_r0x000182084c7a:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar10 = (code *)swi(3);
  uVar15 = (*pcVar10)();
  return (bool)uVar15;
code_r0x000182084c5b:
  FUN_18044fdc0();
  goto code_r0x000182084c61;
}


// RVA 0x2084e10


void MoreMountains_TopDownEngine_AIDecisionDetectTargetRadius2D__OnDrawGizmosSelected
               (MoreMountains_TopDownEngine_AIDecisionDetectTargetRadius2D_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_Vector3_o *pUVar3;
  UnityEngine_Vector2_Fields UStack_18;
  ulonglong uStack_10;
  
  pUVar2 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this)
  ;
  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
    pUVar3 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)&UStack_18,pUVar2);
    this->_raycastOrigin.fields.x =
         this->_facingDirection.fields.x *
         this->DetectionOriginOffset.fields.x * 0.5 + (pUVar3->fields).x;
    pUVar2 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
      pUVar3 = UnityEngine_Transform__get_position
                         ((UnityEngine_Vector3_o *)&UStack_18,pUVar2);
      UStack_18.x = 1.0;
      UStack_18.y = 0.92156863;
      uStack_10 = 0x3f8000003c808081;
      this->_raycastOrigin.fields.y =
           (pUVar3->fields).y + this->DetectionOriginOffset.fields.y;
      UnityEngine_Gizmos__set_color((UnityEngine_Color_o *)&UStack_18);
      UStack_18 = this->_raycastOrigin.fields;
      uStack_10 = uStack_10 & 0xffffffff00000000;
      UnityEngine_Gizmos__DrawWireSphere
                ((UnityEngine_Vector3_o *)&UStack_18,this->Radius);
      if (this->_init != false) {
        UStack_18.x = this->_gizmoColor.fields.r;
        UStack_18.y = this->_gizmoColor.fields.g;
        uStack_10._0_4_ = this->_gizmoColor.fields.b;
        uStack_10._4_4_ = this->_gizmoColor.fields.a;
        UnityEngine_Gizmos__set_color((UnityEngine_Color_o *)&UStack_18);
        UStack_18 = this->_raycastOrigin.fields;
        uStack_10 = uStack_10 & 0xffffffff00000000;
        UnityEngine_Gizmos__DrawSphere
                  ((UnityEngine_Vector3_o *)&UStack_18,this->Radius);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2085100


void MoreMountains_TopDownEngine_AIDecisionDetectTargetRadius2D___ctor
               (MoreMountains_TopDownEngine_AIDecisionDetectTargetRadius2D_o *__this,
               MethodInfo *method)

{
  UnityEngine_LayerMask_o UVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->Radius = 3.0;
  this->DetectionOriginOffset.fields.x = 0.0;
  this->DetectionOriginOffset.fields.y = 0.0;
  this->DetectionOriginOffset.fields.z = 0.0;
  this->ObstacleDetection = true;
  UVar1 = UnityEngine_UIElements_EasingFunction__op_Implicit
                    (MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->
                     ObstaclesLayerMask);
  this->ObstacleMask.fields.m_Mask = (int32_t)UVar1.fields.m_Mask;
  this->ObstaclesDetectionMode = 1;
  this->TargetCheckFrequency = 1.0;
  this->OverlapMaximum = 10;
  this->_gizmoColor.fields.r = 1.0;
  this->_gizmoColor.fields.g = 0.92156863;
  this->_gizmoColor.fields.b = 0.015686275;
  this->_gizmoColor.fields.a = 1.0;
  return;
}


// RVA 0x2084f30


int32_t MoreMountains_TopDownEngine_AIDecisionDetectTargetRadius2D__<DetectTarget>b__25_0
                  (MoreMountains_TopDownEngine_AIDecisionDetectTargetRadius2D_o *__this,
                  UnityEngine_Transform_o *a,UnityEngine_Transform_o *b,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  bool bVar5;
  int32_t iVar6;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  float __this_00;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  bVar5 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)a,(UnityEngine_Object_o *)0x0);
  if (!bVar5) {
    bVar5 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)b,(UnityEngine_Object_o *)0x0);
    if (!bVar5) {
      pUVar7 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
        pUVar8 = UnityEngine_Transform__get_position(aUStack_38,pUVar7);
        if (a != (UnityEngine_Transform_o *)0x0) {
          uVar2._0_4_ = (pUVar8->fields).x;
          uVar2._4_4_ = (pUVar8->fields).y;
          pUVar7 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)a);
          if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
            UnityEngine_Transform__get_position(aUStack_38,pUVar7);
            FUN_1805a3020(uVar2);
            pUVar7 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)__this);
            if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
              pUVar8 = UnityEngine_Transform__get_position(aUStack_38,pUVar7);
              if (b != (UnityEngine_Transform_o *)0x0) {
                uVar4._0_4_ = (pUVar8->fields).x;
                uVar4._4_4_ = (pUVar8->fields).y;
                pUVar7 = UnityEngine_Component__get_transform
                                   ((UnityEngine_Component_o *)b);
                if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
                  pUVar8 = UnityEngine_Transform__get_position(aUStack_38,pUVar7);
                  uVar3._0_4_ = (pUVar8->fields).x;
                  uVar3._4_4_ = (pUVar8->fields).y;
                  __this_00 = (float)FUN_1805a3020(uVar4,uVar3);
                  iVar6 = System_Single__CompareTo(__this_00,__this_00);
                  return iVar6;
                }
              }
            }
          }
        }
      }
      /*NullRef*/ THROW();
      return iVar6;
    }
  }
  return 0;
}


