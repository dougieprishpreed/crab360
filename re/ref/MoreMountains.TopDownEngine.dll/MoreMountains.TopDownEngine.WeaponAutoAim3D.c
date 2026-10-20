// RVA 0x20e5890


UnityEngine_Vector3_o *
MoreMountains_TopDownEngine_WeaponAutoAim3D__get_Origin
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          MoreMountains_TopDownEngine_WeaponAutoAim3D_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  MoreMountains_TopDownEngine_TopDownController3D_o *pMVar7;
  UnityEngine_Vector3_StaticFields *pUVar8;
  code *pcVar9;
  bool bVar10;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar11;
  UnityEngine_Quaternion_o *pUVar12;
  UnityEngine_Vector3_Fields UStack_78;
  UnityEngine_Vector3_Fields UStack_68;
  UnityEngine_Quaternion_Fields aUStack_58 [5];
  
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar11 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_68,__this_00);
    pMVar7 = this->_topDownController3D;
    fVar5 = (pUVar11->fields).z;
    fVar1 = (pUVar11->fields).y;
    this->_origin.fields.x = (pUVar11->fields).x;
    this->_origin.fields.y = fVar1;
    this->_origin.fields.z = fVar5;
    bVar10 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)pMVar7,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                       );
    if (bVar10) {
      fVar5 = this->_origin.fields.x;
      fVar1 = this->_origin.fields.y;
      fVar2 = this->_origin.fields.z;
      pMVar7 = this->_topDownController3D;
      if (pMVar7 == (MoreMountains_TopDownEngine_TopDownController3D_o *)0x0)
      goto code_r0x0001820e5a9e;
      UStack_78.x = (pMVar7->fields).super.CurrentDirection.fields.x;
      UStack_78.y = (pMVar7->fields).super.CurrentDirection.fields.y;
      pUVar8 = UnityEngine_Vector3_TypeInfo->static_fields;
      UStack_78.z = (pMVar7->fields).super.CurrentDirection.fields.z;
      uVar4._0_4_ = (pUVar8->forwardVector).fields.x;
      uVar4._4_4_ = (pUVar8->forwardVector).fields.y;
      fVar6 = (pUVar8->forwardVector).fields.z;
      pUVar11 = UnityEngine_Vector3__Normalize
                          ((UnityEngine_Vector3_o *)&UStack_68,(UnityEngine_Vector3_o *)&UStack_78);
      UStack_78.x = (pUVar11->fields).x;
      UStack_78.y = (pUVar11->fields).y;
      UStack_78.z = (pUVar11->fields).z;
      UStack_68._0_8_ = uVar4;
      UStack_68.z = fVar6;
      pUVar12 = UnityEngine_Quaternion__FromToRotation
                          ((UnityEngine_Quaternion_o *)aUStack_58,
                           (UnityEngine_Vector3_o *)&UStack_68,(UnityEngine_Vector3_o *)&UStack_78);
      UStack_68.x = this->super.DetectionOriginOffset.fields.x;
      UStack_68.y = this->super.DetectionOriginOffset.fields.y;
      UStack_68.z = this->super.DetectionOriginOffset.fields.z;
      aUStack_58[0].x = (pUVar12->fields).x;
      aUStack_58[0].y = (pUVar12->fields).y;
      aUStack_58[0].z = (pUVar12->fields).z;
      aUStack_58[0].w = (pUVar12->fields).w;
      pUVar11 = UnityEngine_Quaternion__op_Multiply
                          ((UnityEngine_Vector3_o *)&UStack_78,
                           (UnityEngine_Quaternion_o *)aUStack_58,
                           (UnityEngine_Vector3_o *)&UStack_68);
      fVar6 = (pUVar11->fields).y;
      fVar3 = (pUVar11->fields).z;
      this->_origin.fields.x = fVar5 + (pUVar11->fields).x;
      this->_origin.fields.y = fVar1 + fVar6;
      this->_origin.fields.z = fVar2 + fVar3;
    }
    fVar5 = this->_origin.fields.z;
    fVar1 = this->_origin.fields.y;
    (__return_storage_ptr__->fields).x = this->_origin.fields.x;
    (__return_storage_ptr__->fields).y = fVar1;
    (__return_storage_ptr__->fields).z = fVar5;
    return __return_storage_ptr__;
  }
code_r0x0001820e5a9e:
  FUN_18044fdc0();
  pcVar9 = (code *)swi(3);
  pUVar11 = (UnityEngine_Vector3_o *)(*pcVar9)();
  return pUVar11;
}


// RVA 0x20e4ec0


void MoreMountains_TopDownEngine_WeaponAutoAim3D__Initialization
               (MoreMountains_TopDownEngine_WeaponAutoAim3D_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Weapon_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  System_Collections_Generic_List_Transform__o *__this_00;
  UnityEngine_Collider_array *pUVar4;
  UnityEngine_Object_o *x;
  UnityEngine_Component_o *__this_01;
  MoreMountains_TopDownEngine_TopDownController3D_o *pMVar5;
  
  MoreMountains_TopDownEngine_WeaponAutoAim__Initialization
            ((MoreMountains_TopDownEngine_WeaponAutoAim_o *)__this);
  __this_00 = (System_Collections_Generic_List_Transform__o *)
              func_0x00018044fd60(System_Collections_Generic_List<Transform>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<Transform>__ctor__);
  this->_potentialTargets = __this_00;
  func_0x00018044ee10(&this->_potentialTargets,__this_00);
  pUVar4 = (UnityEngine_Collider_array *)func_0x00018044ee90(UnityEngine_Collider___TypeInfo,10);
  this->_hits = pUVar4;
  func_0x00018044ee10(&this->_hits,pUVar4);
  pMVar1 = this->super._weapon;
  if (pMVar1 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
    x = (UnityEngine_Object_o *)(*(pMVar1->klass->vtable)._6_get_Owner.methodPtr)();
    bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (!bVar3) {
      return;
    }
    pMVar1 = this->super._weapon;
    if ((pMVar1 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) &&
       (__this_01 = (UnityEngine_Component_o *)
                    (*(pMVar1->klass->vtable)._6_get_Owner.methodPtr)
                              (pMVar1,(pMVar1->klass->vtable)._6_get_Owner.method),
       __this_01 != (UnityEngine_Component_o *)0x0)) {
      pMVar5 = (MoreMountains_TopDownEngine_TopDownController3D_o *)
               UnityEngine_Component__GetComponent<object>
                         (__this_01,
                          _Method_UnityEngine_Component_GetComponent<TopDownController3D>__);
      this->_topDownController3D = pMVar5;
      func_0x00018044ee10(&this->_topDownController3D,pMVar5);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20e5090


bool MoreMountains_TopDownEngine_WeaponAutoAim3D__ScanForTargets
               (MoreMountains_TopDownEngine_WeaponAutoAim3D_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  float fVar8;
  int iVar9;
  UnityEngine_Collider_array *pUVar10;
  System_Collections_Generic_List_Transform__o *pSVar11;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  code *pcVar12;
  double dVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  bool bVar17;
  char cVar18;
  undefined1 uVar19;
  UnityEngine_LayerMask_o UVar20;
  int iVar21;
  int32_t intVal;
  UnityEngine_Vector3_o *pUVar22;
  UnityEngine_Object_o *pUVar23;
  UnityEngine_Object_o *y;
  UnityEngine_Transform_o *pUVar24;
  UnityEngine_Transform_o *parent;
  UnityEngine_GameObject_o *__this_01;
  System_Comparison_T__o *comparison;
  UnityEngine_RaycastHit_o *pUVar25;
  uint uVar26;
  ulonglong uVar27;
  MethodInfo *method_00;
  float fVar28;
  UnityEngine_Vector3_Fields UStack_1b8;
  UnityEngine_Vector3_Fields UStack_1a8;
  undefined8 uStack_198;
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_190;
  undefined1 auStack_188 [8];
  void *pvStack_180;
  UnityEngine_Transform_o *pUStack_178;
  undefined1 auStack_168 [8];
  void *pvStack_160;
  UnityEngine_Transform_o *pUStack_158;
  UnityEngine_RaycastHit_o UStack_148;
  UnityEngine_Vector3_o UStack_110;
  UnityEngine_RaycastHit_o aUStack_100 [4];
  
  auStack_188 = (undefined1  [8])0x0;
  pvStack_180 = (void *)0x0;
  pUStack_178 = (UnityEngine_Transform_o *)0x0;
  UStack_148.fields.m_Point.fields.x = 0.0;
  UStack_148.fields.m_Point.fields.y = 0.0;
  UStack_148.fields.m_Point.fields.z = 0.0;
  UStack_148.fields.m_Normal.fields.x = 0.0;
  UStack_148.fields.m_Normal.fields.y = 0.0;
  UStack_148.fields.m_Normal.fields.z = 0.0;
  UStack_148.fields.m_FaceID = 0;
  UStack_148.fields.m_Distance = 0.0;
  UStack_148.fields.m_UV.fields.x = 0.0;
  UStack_148.fields.m_UV.fields.y = 0.0;
  UStack_148.fields.m_Collider = 0;
  uVar27 = 0;
  this->super.Target = (UnityEngine_Transform_o *)0x0;
  func_0x00018044ee10(&this->super.Target,0);
  pUVar22 = MoreMountains_TopDownEngine_WeaponAutoAim3D__get_Origin
                      ((UnityEngine_Vector3_o *)&UStack_1a8,__this);
  uVar5._0_4_ = (pUVar22->fields).x;
  uVar5._4_4_ = (pUVar22->fields).y;
  fVar8 = (pUVar22->fields).z;
  fVar2 = this->super.ScanRadius;
  pUVar10 = this->_hits;
  UVar20 = UnityEngine_UIElements_EasingFunction__op_Implicit
                     (this->super.TargetsMask.fields.m_Mask);
  UStack_1b8._0_8_ = uVar5;
  UStack_1b8.z = fVar8;
  iVar21 = UnityEngine_Physics__OverlapSphereNonAlloc
                     ((UnityEngine_Vector3_o *)&UStack_1b8,fVar2,pUVar10,
                      (int32_t)UVar20.fields.m_Mask);
  if (iVar21 == 0) {
    return false;
  }
  pSVar11 = this->_potentialTargets;
  if (pSVar11 != (System_Collections_Generic_List_Transform__o *)0x0) {
    piVar1 = &(pSVar11->fields)._version;
    *piVar1 = *piVar1 + 1;
    iVar9 = (pSVar11->fields)._size;
    (pSVar11->fields)._size = 0;
    if (0 < iVar9) {
      System_Array__Clear((System_Array_o *)(pSVar11->fields)._items,0,iVar9);
    }
    iVar9 = this->OverlapMaximum;
    if (iVar9 < iVar21) {
      iVar21 = iVar9;
    }
    if (0 < iVar21) {
      do {
        pUVar10 = this->_hits;
        if (pUVar10 == (UnityEngine_Collider_array *)0x0) goto code_r0x0001820e579c;
        uVar26 = (uint)uVar27;
        if ((uint)pUVar10->max_length <= uVar26) {
code_r0x0001820e578a:
          FUN_18044fdb0();
          goto code_r0x0001820e5790;
        }
        pUVar23 = (UnityEngine_Object_o *)pUVar10->m_Items[uVar27];
        bVar17 = UnityEngine_Object__op_Equality
                           (pUVar23,(UnityEngine_Object_o *)0x0);
        if (!bVar17) {
          pUVar10 = this->_hits;
          if (pUVar10 == (UnityEngine_Collider_array *)0x0) goto code_r0x0001820e579c;
          if ((uint)pUVar10->max_length <= uVar26) goto code_r0x0001820e578a;
          if ((UnityEngine_Component_o *)pUVar10->m_Items[uVar27] == (UnityEngine_Component_o *)0x0)
          goto code_r0x0001820e579c;
          pUVar23 = (UnityEngine_Object_o *)
                    UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pUVar10->m_Items[uVar27],(MethodInfo *)0x0
                              );
          y = (UnityEngine_Object_o *)
              UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
          bVar17 = UnityEngine_Object__op_Equality(pUVar23,y);
          if (!bVar17) {
            pUVar10 = this->_hits;
            if (pUVar10 == (UnityEngine_Collider_array *)0x0) goto code_r0x0001820e579c;
            if ((uint)pUVar10->max_length <= uVar26) goto code_r0x0001820e578a;
            if ((UnityEngine_Component_o *)pUVar10->m_Items[uVar27] ==
                (UnityEngine_Component_o *)0x0) goto code_r0x0001820e579c;
            pUVar24 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pUVar10->m_Items[uVar27]);
            parent = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)__this);
            if (pUVar24 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820e579c;
            bVar17 = UnityEngine_Transform__IsChildOf(pUVar24,parent);
            if (!bVar17) {
              pUVar10 = this->_hits;
              if (pUVar10 == (UnityEngine_Collider_array *)0x0) goto code_r0x0001820e579c;
              if ((uint)pUVar10->max_length <= uVar26) goto code_r0x0001820e578a;
              if ((UnityEngine_Component_o *)pUVar10->m_Items[uVar27] ==
                  (UnityEngine_Component_o *)0x0) goto code_r0x0001820e579c;
              pSVar11 = this->_potentialTargets;
              __this_01 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)pUVar10->m_Items[uVar27]);
              if ((__this_01 == (UnityEngine_GameObject_o *)0x0) ||
                 (UnityEngine_GameObject__get_transform(__this_01),
                 pSVar11 == (System_Collections_Generic_List_Transform__o *)0x0))
              goto code_r0x0001820e579c;
              FUN_1800036f0(pSVar11);
            }
          }
        }
        uVar27 = (ulonglong)(uVar26 + 1);
      } while ((int)(uVar26 + 1) < iVar21);
    }
    pSVar11 = this->_potentialTargets;
    comparison = (System_Comparison_T__o *)
                 func_0x00018044fd60(System_Comparison<Transform>_TypeInfo);
    System_Func<object__long__long>___ctor();
    if (pSVar11 != (System_Collections_Generic_List_Transform__o *)0x0) {
      System_Collections_Generic_List<object>__Sort
                ((System_Collections_Generic_List_object__o *)pSVar11,comparison,
                 _Method_System_Collections_Generic_List<Transform>_Sort__);
      __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
                  this->_potentialTargets;
      if (__this_00 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
        method_00 = _Method_System_Collections_Generic_List<Transform>_GetEnumerator__;
        System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                  ((System_Collections_Generic_List_Enumerator_T__o *)auStack_168,__this_00,
                   (MethodInfo_DD9F30 *)
                   _Method_System_Collections_Generic_List<Transform>_GetEnumerator__);
        auStack_188 = auStack_168;
        pvStack_180 = pvStack_160;
        pUStack_178 = pUStack_158;
        uStack_198 = 0;
        pSStack_190 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_188;
        while( true ) {
          bVar17 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                             ((System_Collections_Generic_List_Enumerator_T__o *)auStack_188,
                              _Method_System_Collections_Generic_List_Enumerator<Transform>_MoveNext__
                             );
          pUVar24 = pUStack_178;
          if (!bVar17) {
            BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                      ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_188,
                       _Method_System_Collections_Generic_List_Enumerator<Transform>_Dispose__,
                       method_00);
            return false;
          }
          if (pUStack_178 == (UnityEngine_Transform_o *)0x0) break;
          pUVar22 = UnityEngine_Transform__get_position(&UStack_110,pUStack_178);
          fVar2 = (pUVar22->fields).y;
          fVar8 = this->super._raycastOrigin.fields.y;
          fVar28 = (pUVar22->fields).z - this->super._raycastOrigin.fields.z;
          this->_raycastDirection.fields.x =
               (pUVar22->fields).x - this->super._raycastOrigin.fields.x;
          this->_raycastDirection.fields.y = fVar2 - fVar8;
          this->_raycastDirection.fields.z = fVar28;
          uVar6._0_4_ = this->super._raycastOrigin.fields.x;
          uVar6._4_4_ = this->super._raycastOrigin.fields.y;
          fVar2 = this->super._raycastOrigin.fields.z;
          uVar7._0_4_ = this->_raycastDirection.fields.x;
          uVar7._4_4_ = this->_raycastDirection.fields.y;
          fVar8 = this->_raycastDirection.fields.x;
          fVar3 = this->_raycastDirection.fields.y;
          fVar4 = this->_raycastDirection.fields.z;
          dVar13 = (double)(fVar4 * fVar4 + fVar3 * fVar3 + fVar8 * fVar8);
          if (dVar13 < 0.0) {
            dVar13 = (double)FUN_1804e2a60(SUB84(dVar13,0));
          }
          else {
            dVar13 = SQRT(dVar13);
          }
          intVal = UnityEngine_UIElements_BackgroundSize__get_sizeType
                             ((UnityEngine_Touch_o *)&this->super.ObstacleMask);
          UVar20 = UnityEngine_UIElements_EasingFunction__op_Implicit(intVal);
          auStack_168 = (undefined1  [8])0x3f6bebec3f800000;
          pvStack_160 = (void *)0x3f8000003c808081;
          UStack_1b8._0_8_ = uVar7;
          UStack_1b8.z = fVar28;
          UStack_1a8._0_8_ = uVar6;
          UStack_1a8.z = fVar2;
          pUVar25 = MoreMountains_Tools_MMDebug__Raycast3D
                              (aUStack_100,(UnityEngine_Vector3_o *)&UStack_1a8,
                               (UnityEngine_Vector3_o *)&UStack_1b8,(float)dVar13,UVar20,
                               (UnityEngine_Color_o *)auStack_168,true,0);
          UStack_148.fields.m_Point.fields.x = (pUVar25->fields).m_Point.fields.x;
          UStack_148.fields.m_Point.fields.y = (pUVar25->fields).m_Point.fields.y;
          UStack_148.fields._8_8_ = *(undefined8 *)&(pUVar25->fields).m_Point.fields.z;
          UStack_148.fields.m_Normal.fields.y = (pUVar25->fields).m_Normal.fields.y;
          UStack_148.fields.m_Normal.fields.z = (pUVar25->fields).m_Normal.fields.z;
          uVar14 = (pUVar25->fields).m_FaceID;
          uVar15 = (pUVar25->fields).m_Distance;
          uVar16 = (pUVar25->fields).m_UV.fields.x;
          UStack_148.fields._36_8_ = *(undefined8 *)&(pUVar25->fields).m_UV.fields.y;
          UStack_148.fields.m_FaceID = uVar14;
          UStack_148.fields.m_Distance = (float)uVar15;
          UStack_148.fields.m_UV.fields.x = (float)uVar16;
          pUVar23 = (UnityEngine_Object_o *)
                    UnityEngine_RaycastHit__get_collider(&UStack_148);
          method_00 = (MethodInfo *)0x0;
          bVar17 = UnityEngine_Object__op_Equality
                             (pUVar23,(UnityEngine_Object_o *)0x0);
          if ((bVar17) &&
             (cVar18 = (*(__this->klass->vtable)._9_CanAcquireNewTargets.methodPtr)
                                 (__this,(__this->klass->vtable)._9_CanAcquireNewTargets.method),
             cVar18 != '\0')) {
            this->super.Target = pUVar24;
            func_0x00018044ee10(&this->super.Target,pUVar24);
            BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                      ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_188,
                       _Method_System_Collections_Generic_List_Enumerator<Transform>_Dispose__,
                       method_00);
            return true;
          }
        }
code_r0x0001820e5790:
        FUN_18044fdc0();
        FUN_18044bb50();
        pcVar12 = (code *)swi(3);
        uVar19 = (*pcVar12)();
        return (bool)uVar19;
      }
    }
  }
code_r0x0001820e579c:
  /*NullRef*/ THROW();
  return (bool)uVar19;
}


// RVA 0x20e57b0


void MoreMountains_TopDownEngine_WeaponAutoAim3D__SetAim
               (MoreMountains_TopDownEngine_WeaponAutoAim3D_o *__this,MethodInfo *method)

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


// RVA 0x20e4e80


void MoreMountains_TopDownEngine_WeaponAutoAim3D__DetermineRaycastOrigin
               (MoreMountains_TopDownEngine_WeaponAutoAim3D_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  UnityEngine_Vector3_o *pUVar3;
  UnityEngine_Vector3_o UStack_18;
  
  pUVar3 = MoreMountains_TopDownEngine_WeaponAutoAim3D__get_Origin
                     (&UStack_18,__this);
  fVar2 = (pUVar3->fields).y;
  fVar1 = (pUVar3->fields).z;
  this->super._raycastOrigin.fields.x = (pUVar3->fields).x;
  this->super._raycastOrigin.fields.y = fVar2;
  this->super._raycastOrigin.fields.z = fVar1;
  return;
}


// RVA 0x20e5020


void MoreMountains_TopDownEngine_WeaponAutoAim3D__OnDrawGizmos
               (MoreMountains_TopDownEngine_WeaponAutoAim3D_o *__this,MethodInfo *method)

{
  UnityEngine_Vector3_o *pUVar1;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Color_Fields UStack_18;
  
  if (this->super.DrawDebugRadius != false) {
    UStack_18.r = 1.0;
    UStack_18.g = 0.92156863;
    UStack_18.b = 0.015686275;
    UStack_18.a = 1.0;
    UnityEngine_Gizmos__set_color((UnityEngine_Color_o *)&UStack_18);
    pUVar1 = MoreMountains_TopDownEngine_WeaponAutoAim3D__get_Origin
                       ((UnityEngine_Vector3_o *)&UStack_18,__this);
    UStack_28.x = (pUVar1->fields).x;
    UStack_28.y = (pUVar1->fields).y;
    UStack_28.z = (pUVar1->fields).z;
    UnityEngine_Gizmos__DrawWireSphere
              ((UnityEngine_Vector3_o *)&UStack_28,this->super.ScanRadius);
  }
  return;
}


