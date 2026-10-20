// RVA 0x20e4460


void MoreMountains_TopDownEngine_WeaponAutoAim2D__Initialization
               (MoreMountains_TopDownEngine_WeaponAutoAim2D_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterOrientation2D_o **ppMVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  MoreMountains_TopDownEngine_Weapon_o *pMVar4;
  code *pcVar5;
  UnityEngine_Component_o *__this_00;
  MoreMountains_TopDownEngine_CharacterOrientation2D_o *__this_01;
  ulonglong uVar6;
  bool bVar7;
  
  if (cRam0000000184be7373 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterOrientation2D>__
                 );
    il2cpp_init_metadata(&UnityEngine_Collider2D___TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponent<Character>__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Transform>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<Transform>_TypeInfo);
    cRam0000000184be7373 = '\x01';
  }
  MoreMountains_TopDownEngine_WeaponAutoAim__Initialization
            ((MoreMountains_TopDownEngine_WeaponAutoAim_o *)__this);
  pMVar4 = this->super._weapon;
  if ((pMVar4 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) &&
     (__this_00 = (UnityEngine_Component_o *)
                  (*(pMVar4->klass->vtable)._6_get_Owner.methodPtr)
                            (pMVar4,(pMVar4->klass->vtable)._6_get_Owner.method),
     __this_00 != (UnityEngine_Component_o *)0x0)) {
    __this_01 = (MoreMountains_TopDownEngine_CharacterOrientation2D_o *)
                UnityEngine_Component__GetComponent<object>
                          (__this_00,_Method_UnityEngine_Component_GetComponent<Character>__);
    if (__this_01 != (MoreMountains_TopDownEngine_CharacterOrientation2D_o *)0x0) {
      __this_01 = (MoreMountains_TopDownEngine_CharacterOrientation2D_o *)
                  MoreMountains_TopDownEngine_Character__FindAbility<object>
                            ((MoreMountains_TopDownEngine_Character_o *)__this_01,
                             _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterOrientation2D>__
                            );
    }
    ppMVar1 = &this->_orientation2D;
    this->_orientation2D = __this_01;
    if (_DAT_184bfa5b8 != 0) {
      uVar6 = (ulonglong)((uint)((ulonglong)ppMVar1 >> 0x12) & 0x7fff);
      do {
        uVar3 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
        puVar2 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
        LOCK();
        bVar7 = uVar3 == *puVar2;
        if (bVar7) {
          *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppMVar1 >> 0xc) & 0x3f);
        }
        UNLOCK();
      } while (!bVar7);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20e45a0


bool MoreMountains_TopDownEngine_WeaponAutoAim2D__ScanForTargets
               (MoreMountains_TopDownEngine_WeaponAutoAim2D_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  UnityEngine_Collider2D_array *pUVar6;
  System_Collections_Generic_List_Transform__o *pSVar7;
  UnityEngine_Object_o *x;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  code *pcVar8;
  double dVar9;
  UnityEngine_Vector2_o point;
  UnityEngine_Vector2_Fields direction;
  UnityEngine_Vector2_o origin;
  UnityEngine_Transform_o *pUVar10;
  bool bVar11;
  char cVar12;
  undefined1 uVar13;
  UnityEngine_LayerMask_o UVar14;
  int iVar15;
  UnityEngine_GameObject_o *pUVar16;
  System_Comparison_T__o *comparison;
  UnityEngine_Collider2D_o *__this_01;
  UnityEngine_Bounds_o *pUVar17;
  UnityEngine_Vector2_Fields *pUVar18;
  uint uVar19;
  ulonglong uVar20;
  UnityEngine_Vector2_Fields size;
  undefined1 auStack_148 [16];
  UnityEngine_Transform_o *pUStack_138;
  undefined1 auStack_130 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_128;
  UnityEngine_Transform_o *pUStack_120;
  UnityEngine_Vector3_Fields UStack_118;
  undefined1 auStack_108 [32];
  float fStack_e8;
  UnityEngine_Vector3_o aUStack_d0 [15];
  
  if (cRam0000000184be7374 == '\0') {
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
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Physics2D_TypeInfo);
    il2cpp_init_metadata(&Method_MoreMountains_TopDownEngine_WeaponAutoAim2D_<ScanForTargets>b__10_0__);
    cRam0000000184be7374 = '\x01';
  }
  auStack_130 = (undefined1  [8])0x0;
  pSStack_128 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pUStack_120 = (UnityEngine_Transform_o *)0x0;
  if (this->_initialized == false) {
    (*(__this->klass->vtable)._5_Initialization.methodPtr)(__this);
  }
  uVar20 = 0;
  this->super.Target = (UnityEngine_Transform_o *)0x0;
  func_0x00018044ee10(&this->super.Target);
  point.fields.x = this->super._raycastOrigin.fields.x;
  point.fields.y = this->super._raycastOrigin.fields.y;
  fVar2 = this->super.ScanRadius;
  pUVar6 = this->_results;
  UVar14 = UnityEngine_UIElements_EasingFunction__op_Implicit
                     (this->super.TargetsMask.fields.m_Mask);
  iVar15 = UnityEngine_Physics2D__OverlapCircleNonAlloc
                     (point,fVar2,pUVar6,(int32_t)UVar14.fields.m_Mask);
  if (iVar15 == 0) {
    return false;
  }
  pSVar7 = this->_potentialTargets;
  if (pSVar7 != (System_Collections_Generic_List_Transform__o *)0x0) {
    piVar1 = &(pSVar7->fields)._version;
    *piVar1 = *piVar1 + 1;
    iVar5 = (pSVar7->fields)._size;
    (pSVar7->fields)._size = 0;
    if (0 < iVar5) {
      System_Array__Clear((System_Array_o *)(pSVar7->fields)._items,0,iVar5);
    }
    iVar5 = this->OverlapMaximum;
    if (iVar5 < iVar15) {
      iVar15 = iVar5;
    }
    if (0 < iVar15) {
      do {
        pUVar6 = this->_results;
        if (pUVar6 == (UnityEngine_Collider2D_array *)0x0) goto code_r0x0001820e4c26;
        uVar19 = (uint)uVar20;
        if ((uint)pUVar6->max_length <= uVar19) {
code_r0x0001820e4c0e:
          FUN_18044fdb0();
          goto code_r0x0001820e4c14;
        }
        x = (UnityEngine_Object_o *)pUVar6->m_Items[uVar20];
        bVar11 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
        if (!bVar11) {
          pUVar6 = this->_results;
          if (pUVar6 == (UnityEngine_Collider2D_array *)0x0) goto code_r0x0001820e4c26;
          if ((uint)pUVar6->max_length <= uVar19) goto code_r0x0001820e4c0e;
          if ((UnityEngine_Component_o *)pUVar6->m_Items[uVar20] == (UnityEngine_Component_o *)0x0)
          goto code_r0x0001820e4c26;
          pSVar7 = this->_potentialTargets;
          pUVar16 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pUVar6->m_Items[uVar20])
          ;
          if ((pUVar16 == (UnityEngine_GameObject_o *)0x0) ||
             (UnityEngine_GameObject__get_transform(pUVar16),
             pSVar7 == (System_Collections_Generic_List_Transform__o *)0x0))
          goto code_r0x0001820e4c26;
          FUN_1800036f0(pSVar7);
        }
        uVar20 = (ulonglong)(uVar19 + 1);
      } while ((int)(uVar19 + 1) < iVar15);
    }
    pSVar7 = this->_potentialTargets;
    comparison = (System_Comparison_T__o *)
                 func_0x00018044fd60(System_Comparison<Transform>_TypeInfo);
    System_Func<object__long__long>___ctor();
    if (pSVar7 != (System_Collections_Generic_List_Transform__o *)0x0) {
      System_Collections_Generic_List<object>__Sort
                ((System_Collections_Generic_List_object__o *)pSVar7,comparison,
                 _Method_System_Collections_Generic_List<Transform>_Sort__);
      __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
                  this->_potentialTargets;
      if (__this_00 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
        size = _Method_System_Collections_Generic_List<Transform>_GetEnumerator__;
        System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                  ((System_Collections_Generic_List_Enumerator_T__o *)auStack_148,__this_00,
                   (MethodInfo_DD9F30 *)
                   _Method_System_Collections_Generic_List<Transform>_GetEnumerator__);
        auStack_130 = (undefined1  [8])auStack_148._0_8_;
        pSStack_128 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_148._8_8_;
        pUStack_120 = pUStack_138;
        auStack_148._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
        auStack_148._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_130;
        while( true ) {
          bVar11 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                             ((System_Collections_Generic_List_Enumerator_T__o *)auStack_130,
                              _Method_System_Collections_Generic_List_Enumerator<Transform>_MoveNext__
                             );
          pUVar10 = pUStack_120;
          if (!bVar11) {
            BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                      ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_130,
                       _Method_System_Collections_Generic_List_Enumerator<Transform>_Dispose__,
                       (MethodInfo *)size);
            return false;
          }
          if (pUStack_120 == (UnityEngine_Transform_o *)0x0) break;
          pUVar16 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pUStack_120);
          __this_01 = (UnityEngine_Collider2D_o *)
                      MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                                (pUVar16,
                                 _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Collider2D>__
                                );
          if (__this_01 == (UnityEngine_Collider2D_o *)0x0) goto code_r0x0001820e4c14;
          pUVar17 = UnityEngine_Collider2D__get_bounds
                              ((UnityEngine_Bounds_o *)auStack_108,__this_01);
          fVar3 = (pUVar17->fields).m_Center.fields.y;
          auStack_108._16_4_ = (pUVar17->fields).m_Extents.fields.y;
          auStack_108._20_4_ = (pUVar17->fields).m_Extents.fields.z;
          fVar2 = this->super._raycastOrigin.fields.y;
          this->_boxcastDirection.fields.x =
               (pUVar17->fields).m_Center.fields.x - this->super._raycastOrigin.fields.x;
          this->_boxcastDirection.fields.y = fVar3 - fVar2;
          this->_boxcastDirection.fields.z = 0.0;
          origin.fields.x = this->super._raycastOrigin.fields.x;
          origin.fields.y = this->super._raycastOrigin.fields.y;
          size = this->super.LineOfFireBoxcastSize.fields;
          UStack_118.x = this->_boxcastDirection.fields.x;
          UStack_118.y = this->_boxcastDirection.fields.y;
          UStack_118.z = 0.0;
          pUVar18 = (UnityEngine_Vector2_Fields *)
                    UnityEngine_Vector3__Normalize
                              (aUStack_d0,(UnityEngine_Vector3_o *)&UStack_118);
          direction = *pUVar18;
          fVar2 = this->_boxcastDirection.fields.x;
          fVar3 = this->_boxcastDirection.fields.y;
          fVar4 = this->_boxcastDirection.fields.z;
          dVar9 = (double)(fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2);
          if (dVar9 < 0.0) {
            dVar9 = (double)FUN_1804e2a60(SUB84(dVar9,0));
          }
          else {
            dVar9 = SQRT(dVar9);
          }
          UVar14 = UnityEngine_UIElements_EasingFunction__op_Implicit
                             (this->super.ObstacleMask.fields.m_Mask);
          pUVar18 = (UnityEngine_Vector2_Fields *)
                    UnityEngine_Physics2D__BoxCast
                              ((UnityEngine_RaycastHit2D_o *)auStack_108,origin,
                               (UnityEngine_Vector2_o)size,0.0,(UnityEngine_Vector2_o)direction,
                               (float)dVar9,(int32_t)UVar14.fields.m_Mask);
          auStack_108._0_8_ = *pUVar18;
          auStack_108._8_8_ = pUVar18[1];
          auStack_108._16_8_ = pUVar18[2];
          auStack_108._24_8_ = pUVar18[3];
          fStack_e8 = pUVar18[4].x;
          this->_hit.fields.m_Centroid.fields =
               (UnityEngine_Vector2_Fields)auStack_108._0_8_;
          this->_hit.fields.m_Point.fields =
               (UnityEngine_Vector2_Fields)auStack_108._8_8_;
          this->_hit.fields.m_Normal.fields =
               (UnityEngine_Vector2_Fields)auStack_108._16_8_;
          this->_hit.fields.m_Distance = (float)auStack_108._24_8_;
          this->_hit.fields.m_Fraction = SUB84(auStack_108._24_8_,4);
          this->_hit.fields.m_Collider = (int32_t)fStack_e8;
          bVar11 = UnityEngine_RaycastHit2D__op_Implicit
                             ((UnityEngine_RaycastHit2D_o *)auStack_108);
          if ((!bVar11) &&
             (cVar12 = (*(__this->klass->vtable)._9_CanAcquireNewTargets.methodPtr)
                                 (__this,(__this->klass->vtable)._9_CanAcquireNewTargets.method),
             cVar12 != '\0')) {
            this->super.Target = pUVar10;
            func_0x00018044ee10(&this->super.Target,pUVar10);
            BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                      ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_130,
                       _Method_System_Collections_Generic_List_Enumerator<Transform>_Dispose__,
                       (MethodInfo *)size);
            return true;
          }
        }
        goto code_r0x0001820e4c1a;
      }
    }
  }
code_r0x0001820e4c26:
  /*NullRef*/ THROW();
  return (bool)uVar13;
code_r0x0001820e4c14:
  FUN_18044fdc0();
code_r0x0001820e4c1a:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar8 = (code *)swi(3);
  uVar13 = (*pcVar8)();
  return (bool)uVar13;
}


// RVA 0x20e4c30


void MoreMountains_TopDownEngine_WeaponAutoAim2D__SetAim
               (MoreMountains_TopDownEngine_WeaponAutoAim2D_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar3;
  code *pcVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_Vector3_o *pUVar6;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  pUVar5 = this->super.Target;
  if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
    pUVar5 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)pUVar5);
    if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
      pUVar6 = UnityEngine_Transform__get_position(&UStack_18,pUVar5);
      UStack_28.z = (pUVar6->fields).z - this->super._raycastOrigin.fields.z;
      UStack_28.y = (pUVar6->fields).y - this->super._raycastOrigin.fields.y;
      UStack_28.x = (pUVar6->fields).x - this->super._raycastOrigin.fields.x;
      pUVar6 = UnityEngine_Vector3__Normalize
                         (&UStack_18,(UnityEngine_Vector3_o *)&UStack_28);
      uVar1._0_4_ = (pUVar6->fields).x;
      uVar1._4_4_ = (pUVar6->fields).y;
      fVar2 = (pUVar6->fields).z;
      pMVar3 = this->super._weaponAim;
      this->_aimDirection.fields.x = (float)uVar1;
      this->_aimDirection.fields.y = uVar1._4_4_;
      this->_aimDirection.fields.z = fVar2;
      if (pMVar3 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
        UStack_28._0_8_ = uVar1;
        UStack_28.z = fVar2;
        (*(pMVar3->klass->vtable)._17_SetCurrentAim.methodPtr)
                  (pMVar3,&UStack_28,(ulonglong)this->super.ApplyAutoAimAsLastDirection,
                   (pMVar3->klass->vtable)._17_SetCurrentAim.method);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20e4290


void MoreMountains_TopDownEngine_WeaponAutoAim2D__DetermineRaycastOrigin
               (MoreMountains_TopDownEngine_WeaponAutoAim2D_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  MoreMountains_TopDownEngine_CharacterOrientation2D_o *pMVar3;
  code *pcVar4;
  bool bVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Vector3_o *pUVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3_o UStack_18;
  
  pMVar3 = this->_orientation2D;
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    pMVar3 = this->_orientation2D;
    if (pMVar3 != (MoreMountains_TopDownEngine_CharacterOrientation2D_o *)0x0) {
      if ((pMVar3->fields).IsFacingRight == false) {
        fVar8 = (UnityEngine_Vector2_TypeInfo->static_fields->leftVector).fields.x;
        fVar9 = (UnityEngine_Vector2_TypeInfo->static_fields->leftVector).fields.y;
      }
      else {
        fVar8 = (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields.x;
        fVar9 = (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields.y;
      }
      this->_facingDirection.fields.x = fVar8;
      this->_facingDirection.fields.y = fVar9;
      pUVar6 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
        pUVar7 = UnityEngine_Transform__get_position(&UStack_18,pUVar6);
        this->super._raycastOrigin.fields.x =
             this->_facingDirection.fields.x *
             this->super.DetectionOriginOffset.fields.x * 0.5 + (pUVar7->fields).x;
        pUVar6 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this);
        if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
          pUVar7 = UnityEngine_Transform__get_position(&UStack_18,pUVar6);
          this->super._raycastOrigin.fields.y =
               (pUVar7->fields).y + this->super.DetectionOriginOffset.fields.y;
          return;
        }
      }
    }
  }
  else {
    pUVar6 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
      pUVar7 = UnityEngine_Transform__get_position(&UStack_18,pUVar6);
      fVar8 = this->super.DetectionOriginOffset.fields.y;
      fVar9 = (pUVar7->fields).y;
      fVar1 = this->super.DetectionOriginOffset.fields.z;
      fVar2 = (pUVar7->fields).z;
      this->super._raycastOrigin.fields.x =
           this->super.DetectionOriginOffset.fields.x + (pUVar7->fields).x;
      this->super._raycastOrigin.fields.y = fVar8 + fVar9;
      this->super._raycastOrigin.fields.z = fVar1 + fVar2;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20e4e60


void MoreMountains_TopDownEngine_WeaponAutoAim2D___ctor
               (MoreMountains_TopDownEngine_WeaponAutoAim3D_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  UnityEngine_LayerMask_o UVar4;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->OverlapMaximum = 10;
  UVar4 = UnityEngine_UIElements_EasingFunction__op_Implicit
                    (MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->
                     ObstaclesLayerMask);
  this->super.ObstacleMask.fields.m_Mask = (int32_t)UVar4.fields.m_Mask;
  this->super.ScanRadius = 15.0;
  this->super.LineOfFireBoxcastSize.fields.x = 0.1;
  this->super.LineOfFireBoxcastSize.fields.y = 0.1;
  this->super.DurationBetweenScans = 1.0;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->super.DetectionOriginOffset.fields.x = (pUVar2->zeroVector).fields.x;
  this->super.DetectionOriginOffset.fields.y = fVar3;
  this->super.DetectionOriginOffset.fields.z = fVar1;
  this->super.ApplyAutoAimAsLastDirection = true;
  this->super.MoveCameraTarget = true;
  this->super.CameraTargetDistance = 0.5;
  this->super.CameraTargetMaxDistance = 10.0;
  this->super.CameraTargetSpeed = 5.0;
  this->super.DestroyAimMarkerOnWeaponDestroy = true;
  this->super.DrawDebugRadius = true;
  return;
}


// RVA 0x20e4d10


int32_t MoreMountains_TopDownEngine_WeaponAutoAim2D__<ScanForTargets>b__10_0
                  (MoreMountains_TopDownEngine_WeaponAutoAim2D_o *__this,UnityEngine_Transform_o *a,
                  UnityEngine_Transform_o *b,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int32_t iVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Vector3_o *pUVar7;
  float __this_00;
  UnityEngine_Vector3_o aUStack_40 [4];
  
  pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this)
  ;
  if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
    pUVar7 = UnityEngine_Transform__get_position(aUStack_40,pUVar6);
    if (a != (UnityEngine_Transform_o *)0x0) {
      uVar2._0_4_ = (pUVar7->fields).x;
      uVar2._4_4_ = (pUVar7->fields).y;
      pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)a);
      if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
        UnityEngine_Transform__get_position(aUStack_40,pUVar6);
        FUN_1805a3020(uVar2);
        pUVar6 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this);
        if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
          pUVar7 = UnityEngine_Transform__get_position(aUStack_40,pUVar6);
          if (b != (UnityEngine_Transform_o *)0x0) {
            uVar4._0_4_ = (pUVar7->fields).x;
            uVar4._4_4_ = (pUVar7->fields).y;
            pUVar6 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)b);
            if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
              pUVar7 = UnityEngine_Transform__get_position(aUStack_40,pUVar6);
              uVar3._0_4_ = (pUVar7->fields).x;
              uVar3._4_4_ = (pUVar7->fields).y;
              __this_00 = (float)FUN_1805a3020(uVar4,uVar3);
              iVar5 = System_Single__CompareTo(__this_00,__this_00);
              return iVar5;
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar5;
}


