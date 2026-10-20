// RVA 0x20858a0


void MoreMountains_TopDownEngine_AIDecisionDetectTargetRadius3D__Initialization
               (MoreMountains_TopDownEngine_AIDecisionDetectTargetRadius3D_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_List_Transform__o **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  System_Collections_Generic_List_Transform__o *__this_00;
  ulonglong uVar4;
  bool bVar5;
  
  this->_lastTargetCheckTimestamp = 0.0;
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


// RVA 0x20851c0


bool MoreMountains_TopDownEngine_AIDecisionDetectTargetRadius3D__DetectTarget
               (MoreMountains_TopDownEngine_AIDecisionDetectTargetRadius3D_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  System_Collections_Generic_List_Transform__o *pSVar6;
  UnityEngine_Collider_o *__this_00;
  UnityEngine_Collider_array *pUVar7;
  MoreMountains_Tools_AIBrain_o *pMVar8;
  UnityEngine_Object_o *y;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_01;
  code *pcVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  bool bVar13;
  undefined1 uVar14;
  UnityEngine_LayerMask_o UVar15;
  int iVar16;
  int32_t intVal;
  UnityEngine_Bounds_o *pUVar17;
  UnityEngine_Object_o *pUVar18;
  UnityEngine_Transform_o *pUVar19;
  UnityEngine_Transform_o *parent;
  UnityEngine_GameObject_o *__this_02;
  System_Comparison_T__o *comparison;
  UnityEngine_Vector3_o *pUVar20;
  UnityEngine_RaycastHit_o *pUVar21;
  uint uVar22;
  ulonglong uVar23;
  MethodInfo *method_00;
  float fVar24;
  float fVar25;
  float fVar26;
  UnityEngine_Vector3_Fields UStack_158;
  undefined8 uStack_148;
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_140;
  undefined1 auStack_138 [8];
  void *pvStack_130;
  UnityEngine_Transform_o *pUStack_128;
  undefined1 auStack_118 [8];
  void *pvStack_110;
  UnityEngine_Transform_o *pUStack_108;
  UnityEngine_Vector3_Fields UStack_f8;
  UnityEngine_RaycastHit_o UStack_e8;
  UnityEngine_Vector3_o UStack_b0;
  UnityEngine_RaycastHit_o aUStack_a0 [2];
  
  if (cRam0000000184be7150 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_TopDownEngine_AIDecisionDetectTargetRadius3D_<DetectTarget>b__19_0__
                 );
    il2cpp_init_metadata(&System_Comparison<Transform>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<Transform>_Dispose__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<Transform>_MoveNext__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<Transform>_get_Current__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Transform>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Transform>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Transform>_GetEnumerator__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Transform>_Sort__);
    il2cpp_init_metadata(&MoreMountains_Tools_MMDebug_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata();
    cRam0000000184be7150 = '\x01';
  }
  auStack_118 = (undefined1  [8])0x0;
  pvStack_110 = (void *)0x0;
  pUStack_108 = (UnityEngine_Transform_o *)0x0;
  UStack_e8.fields.m_Point.fields.x = 0.0;
  UStack_e8.fields.m_Point.fields.y = 0.0;
  UStack_e8.fields.m_Point.fields.z = 0.0;
  UStack_e8.fields.m_Normal.fields.x = 0.0;
  UStack_e8.fields.m_Normal.fields.y = 0.0;
  UStack_e8.fields.m_Normal.fields.z = 0.0;
  UStack_e8.fields.m_FaceID = 0;
  UStack_e8.fields.m_Distance = 0.0;
  UStack_e8.fields.m_UV.fields.x = 0.0;
  UStack_e8.fields.m_UV.fields.y = 0.0;
  UStack_e8.fields.m_Collider = 0;
  fVar24 = UnityEngine_Time__get_time();
  if (fVar24 - this->_lastTargetCheckTimestamp < this->TargetCheckFrequency) {
    return this->_lastReturnValue;
  }
  pSVar6 = this->_potentialTargets;
  if (pSVar6 != (System_Collections_Generic_List_Transform__o *)0x0) {
    piVar1 = &(pSVar6->fields)._version;
    *piVar1 = *piVar1 + 1;
    iVar16 = (pSVar6->fields)._size;
    uVar23 = 0;
    (pSVar6->fields)._size = 0;
    if (0 < iVar16) {
      System_Array__Clear((System_Array_o *)(pSVar6->fields)._items,0,iVar16);
    }
    fVar24 = UnityEngine_Time__get_time();
    this->_lastTargetCheckTimestamp = fVar24;
    __this_00 = this->_collider;
    if (__this_00 != (UnityEngine_Collider_o *)0x0) {
      pUVar17 = UnityEngine_Collider__get_bounds
                          ((UnityEngine_Bounds_o *)auStack_138,__this_00);
      fVar26 = (pUVar17->fields).m_Center.fields.y;
      pUStack_128 = *(UnityEngine_Transform_o **)&(pUVar17->fields).m_Extents.fields.y;
      fVar24 = this->DetectionOriginOffset.fields.y;
      fVar25 = this->DetectionOriginOffset.fields.z * 0.5 +
               (pUVar17->fields).m_Center.fields.z;
      this->_raycastOrigin.fields.x =
           this->DetectionOriginOffset.fields.x * 0.5 +
           (pUVar17->fields).m_Center.fields.x;
      this->_raycastOrigin.fields.y = fVar24 * 0.5 + fVar26;
      this->_raycastOrigin.fields.z = fVar25;
      uVar2._0_4_ = this->_raycastOrigin.fields.x;
      uVar2._4_4_ = this->_raycastOrigin.fields.y;
      fVar24 = this->Radius;
      pUVar7 = this->_hits;
      UVar15 = UnityEngine_UIElements_EasingFunction__op_Implicit
                         (this->TargetLayerMask.fields.m_Mask);
      UStack_158._0_8_ = uVar2;
      UStack_158.z = fVar25;
      iVar16 = UnityEngine_Physics__OverlapSphereNonAlloc
                         ((UnityEngine_Vector3_o *)&UStack_158,fVar24,pUVar7,
                          (int32_t)UVar15.fields.m_Mask);
      if (iVar16 == 0) {
code_r0x00018208583a:
        this->_lastReturnValue = false;
        return false;
      }
      iVar5 = this->OverlapMaximum;
      if (iVar5 < iVar16) {
        iVar16 = iVar5;
      }
      if (0 < iVar16) {
        do {
          pUVar7 = this->_hits;
          if (pUVar7 == (UnityEngine_Collider_array *)0x0) goto code_r0x000182085895;
          uVar22 = (uint)uVar23;
          if ((uint)pUVar7->max_length <= uVar22) goto code_r0x00018208587d;
          pUVar18 = (UnityEngine_Object_o *)pUVar7->m_Items[uVar23];
          bVar13 = UnityEngine_Object__op_Equality
                             (pUVar18,(UnityEngine_Object_o *)0x0);
          if (!bVar13) {
            if (this->CanTargetSelf == false) {
              pUVar7 = this->_hits;
              if (pUVar7 == (UnityEngine_Collider_array *)0x0) goto code_r0x000182085895;
              if ((uint)pUVar7->max_length <= uVar22) goto code_r0x00018208587d;
              if ((UnityEngine_Component_o *)pUVar7->m_Items[uVar23] ==
                  (UnityEngine_Component_o *)0x0) goto code_r0x000182085895;
              pUVar18 = (UnityEngine_Object_o *)
                        UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pUVar7->m_Items[uVar23]);
              pMVar8 = this->super._brain;
              if (pMVar8 == (MoreMountains_Tools_AIBrain_o *)0x0) goto code_r0x000182085895;
              y = (UnityEngine_Object_o *)(pMVar8->fields).Owner;
              bVar13 = UnityEngine_Object__op_Equality(pUVar18,y);
              if (!bVar13) {
                pUVar7 = this->_hits;
                if (pUVar7 == (UnityEngine_Collider_array *)0x0) goto code_r0x000182085895;
                if ((uint)pUVar7->max_length <= uVar22) goto code_r0x00018208587d;
                if ((UnityEngine_Component_o *)pUVar7->m_Items[uVar23] ==
                    (UnityEngine_Component_o *)0x0) goto code_r0x000182085895;
                pUVar19 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)pUVar7->m_Items[uVar23]);
                parent = UnityEngine_Component__get_transform
                                   ((UnityEngine_Component_o *)__this);
                if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182085895;
                bVar13 = UnityEngine_Transform__IsChildOf(pUVar19,parent);
                if (!bVar13) goto code_r0x00018208553b;
              }
            }
            else {
code_r0x00018208553b:
              pUVar7 = this->_hits;
              if (pUVar7 == (UnityEngine_Collider_array *)0x0) goto code_r0x000182085895;
              if ((uint)pUVar7->max_length <= uVar22) {
code_r0x00018208587d:
                FUN_18044fdb0();
                goto code_r0x000182085883;
              }
              if ((UnityEngine_Component_o *)pUVar7->m_Items[uVar23] ==
                  (UnityEngine_Component_o *)0x0) goto code_r0x000182085895;
              pSVar6 = this->_potentialTargets;
              __this_02 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)pUVar7->m_Items[uVar23]);
              if ((__this_02 == (UnityEngine_GameObject_o *)0x0) ||
                 (UnityEngine_GameObject__get_transform(__this_02),
                 pSVar6 == (System_Collections_Generic_List_Transform__o *)0x0))
              goto code_r0x000182085895;
              FUN_1800036f0(pSVar6);
            }
          }
          uVar23 = (ulonglong)(uVar22 + 1);
        } while ((int)(uVar22 + 1) < iVar16);
      }
      pSVar6 = this->_potentialTargets;
      comparison = (System_Comparison_T__o *)
                   func_0x00018044fd60(System_Comparison<Transform>_TypeInfo);
      System_Func<object__long__long>___ctor();
      if (pSVar6 != (System_Collections_Generic_List_Transform__o *)0x0) {
        System_Collections_Generic_List<object>__Sort
                  ((System_Collections_Generic_List_object__o *)pSVar6,comparison,
                   _Method_System_Collections_Generic_List<Transform>_Sort__);
        __this_01 = (System_Collections_Generic_List_TextSection_Relocation__o *)
                    this->_potentialTargets;
        if (__this_01 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
          method_00 = _Method_System_Collections_Generic_List<Transform>_GetEnumerator__;
          System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                    ((System_Collections_Generic_List_Enumerator_T__o *)auStack_138,__this_01,
                     (MethodInfo_DD9F30 *)
                     _Method_System_Collections_Generic_List<Transform>_GetEnumerator__);
          auStack_118 = auStack_138;
          pvStack_110 = pvStack_130;
          pUStack_108 = pUStack_128;
          uStack_148 = 0;
          pSStack_140 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_118;
          while (bVar13 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                    ((System_Collections_Generic_List_Enumerator_T__o *)auStack_118,
                                     _Method_System_Collections_Generic_List_Enumerator<Transform>_MoveNext__
                                    ), pUVar19 = pUStack_108, bVar13) {
            if (pUStack_108 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182085889;
            pUVar20 = UnityEngine_Transform__get_position(&UStack_b0,pUStack_108);
            fVar24 = (pUVar20->fields).y;
            fVar26 = this->_raycastOrigin.fields.y;
            fVar25 = (pUVar20->fields).z - this->_raycastOrigin.fields.z;
            this->_raycastDirection.fields.x =
                 (pUVar20->fields).x - this->_raycastOrigin.fields.x;
            this->_raycastDirection.fields.y = fVar24 - fVar26;
            this->_raycastDirection.fields.z = fVar25;
            uVar3._0_4_ = this->_raycastOrigin.fields.x;
            uVar3._4_4_ = this->_raycastOrigin.fields.y;
            fVar24 = this->_raycastOrigin.fields.z;
            uVar4._0_4_ = this->_raycastDirection.fields.x;
            uVar4._4_4_ = this->_raycastDirection.fields.y;
            fVar26 = (float)FUN_18058b4a0(&this->_raycastDirection);
            intVal = UnityEngine_UIElements_BackgroundSize__get_sizeType
                               ((UnityEngine_Touch_o *)&this->ObstacleMask);
            UVar15 = UnityEngine_UIElements_EasingFunction__op_Implicit(intVal);
            auStack_138 = (undefined1  [8])0x3f6bebec3f800000;
            pvStack_130 = (void *)0x3f8000003c808081;
            UStack_158._0_8_ = uVar4;
            UStack_158.z = fVar25;
            UStack_f8._0_8_ = uVar3;
            UStack_f8.z = fVar24;
            pUVar21 = MoreMountains_Tools_MMDebug__Raycast3D
                                (aUStack_a0,(UnityEngine_Vector3_o *)&UStack_f8,
                                 (UnityEngine_Vector3_o *)&UStack_158,fVar26,UVar15,
                                 (UnityEngine_Color_o *)auStack_138,true,0);
            UStack_e8.fields.m_Point.fields.x = (pUVar21->fields).m_Point.fields.x;
            UStack_e8.fields.m_Point.fields.y = (pUVar21->fields).m_Point.fields.y;
            UStack_e8.fields._8_8_ = *(undefined8 *)&(pUVar21->fields).m_Point.fields.z;
            UStack_e8.fields.m_Normal.fields.y = (pUVar21->fields).m_Normal.fields.y;
            UStack_e8.fields.m_Normal.fields.z = (pUVar21->fields).m_Normal.fields.z;
            uVar10 = (pUVar21->fields).m_FaceID;
            uVar11 = (pUVar21->fields).m_Distance;
            uVar12 = (pUVar21->fields).m_UV.fields.x;
            UStack_e8.fields._36_8_ = *(undefined8 *)&(pUVar21->fields).m_UV.fields.y;
            UStack_e8.fields.m_FaceID = uVar10;
            UStack_e8.fields.m_Distance = (float)uVar11;
            UStack_e8.fields.m_UV.fields.x = (float)uVar12;
            pUVar18 = (UnityEngine_Object_o *)
                      UnityEngine_RaycastHit__get_collider(&UStack_e8);
            method_00 = (MethodInfo *)0x0;
            bVar13 = UnityEngine_Object__op_Equality
                               (pUVar18,(UnityEngine_Object_o *)0x0);
            if (bVar13) {
              pMVar8 = this->super._brain;
              if (pMVar8 != (MoreMountains_Tools_AIBrain_o *)0x0) {
                (pMVar8->fields).Target = pUVar19;
                func_0x00018044ee10(&(pMVar8->fields).Target,pUVar19);
                this->_lastReturnValue = true;
                BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                          ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_118,
                           _Method_System_Collections_Generic_List_Enumerator<Transform>_Dispose__,
                           method_00);
                return true;
              }
code_r0x000182085883:
              FUN_18044fdc0();
code_r0x000182085889:
              FUN_18044fdc0();
              FUN_18044bb50();
              pcVar9 = (code *)swi(3);
              uVar14 = (*pcVar9)();
              return (bool)uVar14;
            }
          }
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_118,
                     _Method_System_Collections_Generic_List_Enumerator<Transform>_Dispose__,
                     method_00);
          goto code_r0x00018208583a;
        }
      }
    }
  }
code_r0x000182085895:
  /*NullRef*/ THROW();
  return (bool)uVar14;
}


// RVA 0x20859f0


void MoreMountains_TopDownEngine_AIDecisionDetectTargetRadius3D__OnDrawGizmosSelected
               (MoreMountains_TopDownEngine_AIDecisionDetectTargetRadius3D_o *__this,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  code *pcVar5;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar6;
  UnityEngine_Color_Fields UStack_18;
  
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar6 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)&UStack_18,__this_00);
    fVar1 = this->DetectionOriginOffset.fields.z;
    fVar2 = this->DetectionOriginOffset.fields.y;
    fVar3 = (pUVar6->fields).z;
    fVar4 = (pUVar6->fields).y;
    this->_raycastOrigin.fields.x =
         this->DetectionOriginOffset.fields.x * 0.5 + (pUVar6->fields).x;
    this->_raycastOrigin.fields.y = fVar2 * 0.5 + fVar4;
    this->_raycastOrigin.fields.z = fVar1 * 0.5 + fVar3;
    UStack_18.r = 1.0;
    UStack_18.g = 0.92156863;
    UStack_18.b = 0.015686275;
    UStack_18.a = 1.0;
    UnityEngine_Gizmos__set_color((UnityEngine_Color_o *)&UStack_18);
    UStack_18.r = this->_raycastOrigin.fields.x;
    UStack_18.g = this->_raycastOrigin.fields.y;
    UStack_18.b = this->_raycastOrigin.fields.z;
    UnityEngine_Gizmos__DrawWireSphere
              ((UnityEngine_Vector3_o *)&UStack_18,this->Radius);
    if (this->_init != false) {
      UStack_18.r = this->_gizmoColor.fields.r;
      UStack_18.g = this->_gizmoColor.fields.g;
      UStack_18.b = this->_gizmoColor.fields.b;
      UStack_18.a = this->_gizmoColor.fields.a;
      UnityEngine_Gizmos__set_color((UnityEngine_Color_o *)&UStack_18);
      UStack_18.r = this->_raycastOrigin.fields.x;
      UStack_18.g = this->_raycastOrigin.fields.y;
      UStack_18.b = this->_raycastOrigin.fields.z;
      UnityEngine_Gizmos__DrawSphere
                ((UnityEngine_Vector3_o *)&UStack_18,this->Radius);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2085d50


void MoreMountains_TopDownEngine_AIDecisionDetectTargetRadius3D___ctor
               (MoreMountains_TopDownEngine_AIDecisionDetectTargetRadius3D_o *__this,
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
  UVar1 = UnityEngine_UIElements_EasingFunction__op_Implicit
                    (MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->
                     ObstaclesLayerMask);
  this->ObstacleMask.fields.m_Mask = (int32_t)UVar1.fields.m_Mask;
  this->TargetCheckFrequency = 1.0;
  this->OverlapMaximum = 10;
  this->_gizmoColor.fields.r = 1.0;
  this->_gizmoColor.fields.g = 0.92156863;
  this->_gizmoColor.fields.b = 0.015686275;
  this->_gizmoColor.fields.a = 1.0;
  return;
}


// RVA 0x2085af0


int32_t MoreMountains_TopDownEngine_AIDecisionDetectTargetRadius3D__<DetectTarget>b__19_0
                  (MoreMountains_TopDownEngine_WeaponAutoAim3D_o *__this,UnityEngine_Transform_o *a,
                  UnityEngine_Transform_o *b,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  code *pcVar4;
  int32_t iVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Vector3_o *pUVar7;
  double dVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Vector3_o aUStack_80 [10];
  
  pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this)
  ;
  if ((pUVar6 != (UnityEngine_Transform_o *)0x0) &&
     (pUVar7 = UnityEngine_Transform__get_position(aUStack_80,pUVar6),
     a != (UnityEngine_Transform_o *)0x0)) {
    fVar10 = (pUVar7->fields).x;
    fVar9 = (pUVar7->fields).y;
    fVar11 = (pUVar7->fields).z;
    pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)a);
    if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
      pUVar7 = UnityEngine_Transform__get_position(aUStack_80,pUVar6);
      fVar1 = (pUVar7->fields).x;
      fVar2 = (pUVar7->fields).y;
      fVar3 = (pUVar7->fields).z;
      fVar10 = fVar10 - fVar1;
      fVar9 = fVar9 - fVar2;
      fVar11 = fVar11 - fVar3;
      dVar8 = (double)(fVar9 * fVar9 + fVar10 * fVar10 + fVar11 * fVar11);
      if (dVar8 < 0.0) {
        FUN_1804e2a60(dVar8);
      }
      pUVar6 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if ((pUVar6 != (UnityEngine_Transform_o *)0x0) &&
         (pUVar7 = UnityEngine_Transform__get_position(aUStack_80,pUVar6),
         b != (UnityEngine_Transform_o *)0x0)) {
        fVar10 = (pUVar7->fields).x;
        fVar9 = (pUVar7->fields).y;
        fVar11 = (pUVar7->fields).z;
        pUVar6 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)b);
        if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
          pUVar7 = UnityEngine_Transform__get_position(aUStack_80,pUVar6);
          fVar1 = (pUVar7->fields).x;
          fVar2 = (pUVar7->fields).y;
          fVar3 = (pUVar7->fields).z;
          fVar10 = fVar10 - fVar1;
          fVar9 = fVar9 - fVar2;
          fVar11 = fVar11 - fVar3;
          dVar8 = (double)(fVar9 * fVar9 + fVar10 * fVar10 + fVar11 * fVar11);
          if (dVar8 < 0.0) {
            dVar8 = (double)FUN_1804e2a60(dVar8);
          }
          else {
            dVar8 = SQRT(dVar8);
          }
          iVar5 = System_Single__CompareTo(SUB84(dVar8,0),(float)dVar8);
          return iVar5;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar5;
}


