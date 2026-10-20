// RVA 0x20e92b0


void MoreMountains_TopDownEngine_WeaponPreventShootingWhenCloseToWalls2D__Awake
               (MoreMountains_TopDownEngine_WeaponPreventShootingWhenCloseToWalls2D_o *__this,
               MethodInfo *method)

{
  MoreMountains_TopDownEngine_WeaponAim_o **ppMVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pMVar4 = (MoreMountains_TopDownEngine_WeaponAim_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<WeaponAim>__);
  ppMVar1 = &this->_weaponAim;
  this->_weaponAim = pMVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppMVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppMVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x20e9300


bool MoreMountains_TopDownEngine_WeaponPreventShootingWhenCloseToWalls2D__CheckForObstacles
               (MoreMountains_TopDownEngine_WeaponPreventShootingWhenCloseToWalls2D_o *__this,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float rayDistance;
  UnityEngine_LayerMask_o mask;
  int32_t iVar5;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar6;
  code *pcVar7;
  UnityEngine_Vector2_o rayOriginPoint;
  UnityEngine_Vector2_o rayOriginPoint_00;
  UnityEngine_Vector2_o rayOriginPoint_01;
  UnityEngine_Vector2_Fields UVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  UnityEngine_Vector2_Fields UVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  bool bVar14;
  undefined1 uVar15;
  UnityEngine_Transform_o *pUVar16;
  UnityEngine_Vector3_o *pUVar17;
  undefined8 *puVar18;
  UnityEngine_Quaternion_o *pUVar19;
  UnityEngine_Vector2_Fields *pUVar20;
  UnityEngine_RaycastHit2D_o *pUVar21;
  UnityEngine_Object_o *pUVar22;
  UnityEngine_Vector3_Fields UStack_b8;
  UnityEngine_Vector3_o UStack_a8;
  UnityEngine_Color_Fields UStack_98;
  UnityEngine_RaycastHit2D_o aUStack_88 [3];
  
  pUVar16 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this);
  if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
    pUVar17 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_b8,pUVar16);
    pMVar6 = this->_weaponAim;
    if (pMVar6 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
      fVar1 = (pUVar17->fields).x;
      fVar2 = (pUVar17->fields).y;
      puVar18 = (undefined8 *)
                (*(pMVar6->klass->vtable)._7_get_CurrentRotation.methodPtr)
                          (&UStack_98,pMVar6,(pMVar6->klass->vtable)._7_get_CurrentRotation.method);
      UStack_b8.x = this->RaycastOriginOffset.fields.x;
      UStack_b8.y = this->RaycastOriginOffset.fields.y;
      UStack_b8.z = this->RaycastOriginOffset.fields.z;
      UStack_98._0_8_ = *puVar18;
      UStack_98._8_8_ = puVar18[1];
      pUVar17 = UnityEngine_Quaternion__op_Multiply
                          (&UStack_a8,(UnityEngine_Quaternion_o *)&UStack_98,
                           (UnityEngine_Vector3_o *)&UStack_b8);
      fVar3 = (pUVar17->fields).x;
      fVar4 = (pUVar17->fields).y;
      UStack_b8.x = 0.0;
      UStack_b8.y = 0.0;
      UStack_b8.z = -this->Angle * 0.5 * 0.017453292;
      pUVar19 = UnityEngine_Quaternion__Internal_FromEulerRad
                          ((UnityEngine_Quaternion_o *)&UStack_98,
                           (UnityEngine_Vector3_o *)&UStack_b8);
      pMVar6 = this->_weaponAim;
      if (pMVar6 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
        uVar9._0_4_ = (pUVar19->fields).x;
        uVar9._4_4_ = (pUVar19->fields).y;
        uVar10._0_4_ = (pUVar19->fields).z;
        uVar10._4_4_ = (pUVar19->fields).w;
        puVar18 = (undefined8 *)
                  (*(pMVar6->klass->vtable)._9_get_CurrentAimAbsolute.methodPtr)
                            (&UStack_a8,pMVar6,
                             (pMVar6->klass->vtable)._9_get_CurrentAimAbsolute.method);
        UStack_b8._0_8_ = *puVar18;
        UStack_b8.z = *(float *)(puVar18 + 1);
        UStack_98._0_8_ = uVar9;
        UStack_98._8_8_ = uVar10;
        pUVar17 = UnityEngine_Quaternion__op_Multiply
                            (&UStack_a8,(UnityEngine_Quaternion_o *)&UStack_98,
                             (UnityEngine_Vector3_o *)&UStack_b8);
        UStack_b8.x = (pUVar17->fields).x;
        UStack_b8.y = (pUVar17->fields).y;
        UStack_b8.z = (pUVar17->fields).z;
        pUVar20 = (UnityEngine_Vector2_Fields *)
                  UnityEngine_Vector3__Normalize
                            (&UStack_a8,(UnityEngine_Vector3_o *)&UStack_b8);
        UVar8 = *pUVar20;
        rayDistance = this->Distance;
        mask.fields.m_Mask =
             (UnityEngine_LayerMask_Fields)this->ObstacleLayerMask.fields.m_Mask;
        rayOriginPoint_00.fields.y = fVar2 + fVar4;
        rayOriginPoint_00.fields.x = fVar1 + fVar3;
        UStack_98.r = 1.0;
        UStack_98.g = 0.92156863;
        UStack_98.b = 0.015686275;
        UStack_98.a = 1.0;
        pUVar21 = MoreMountains_Tools_MMDebug__RayCast
                            (aUStack_88,rayOriginPoint_00,(UnityEngine_Vector2_o)UVar8,rayDistance,
                             mask,(UnityEngine_Color_o *)&UStack_98,true);
        iVar5 = (pUVar21->fields).m_Collider;
        UVar8 = (pUVar21->fields).m_Point.fields;
        UVar11 = (pUVar21->fields).m_Normal.fields;
        fVar1 = (pUVar21->fields).m_Distance;
        fVar2 = (pUVar21->fields).m_Fraction;
        this->_hitLeft.fields.m_Centroid.fields = (pUVar21->fields).m_Centroid.fields;
        this->_hitLeft.fields.m_Point.fields = UVar8;
        this->_hitLeft.fields.m_Normal.fields = UVar11;
        this->_hitLeft.fields.m_Distance = fVar1;
        this->_hitLeft.fields.m_Fraction = fVar2;
        this->_hitLeft.fields.m_Collider = iVar5;
        pUVar16 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
        if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
          pUVar17 = UnityEngine_Transform__get_position(&UStack_a8,pUVar16);
          pMVar6 = this->_weaponAim;
          if (pMVar6 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
            fVar1 = (pUVar17->fields).x;
            fVar2 = (pUVar17->fields).y;
            puVar18 = (undefined8 *)
                      (*(pMVar6->klass->vtable)._7_get_CurrentRotation.methodPtr)
                                (&UStack_98,pMVar6,
                                 (pMVar6->klass->vtable)._7_get_CurrentRotation.method);
            UStack_b8.x = this->RaycastOriginOffset.fields.x;
            UStack_b8.y = this->RaycastOriginOffset.fields.y;
            UStack_b8.z = this->RaycastOriginOffset.fields.z;
            UStack_98._0_8_ = *puVar18;
            UStack_98._8_8_ = puVar18[1];
            pUVar17 = UnityEngine_Quaternion__op_Multiply
                                (&UStack_a8,(UnityEngine_Quaternion_o *)&UStack_98,
                                 (UnityEngine_Vector3_o *)&UStack_b8);
            fVar3 = (pUVar17->fields).x;
            fVar4 = (pUVar17->fields).y;
            pMVar6 = this->_weaponAim;
            if (pMVar6 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
              puVar18 = (undefined8 *)
                        (*(pMVar6->klass->vtable)._9_get_CurrentAimAbsolute.methodPtr)(&UStack_a8);
              UStack_b8._0_8_ = *puVar18;
              UStack_b8.z = *(float *)(puVar18 + 1);
              pUVar20 = (UnityEngine_Vector2_Fields *)
                        UnityEngine_Vector3__Normalize
                                  (&UStack_a8,(UnityEngine_Vector3_o *)&UStack_b8)
              ;
              UStack_98.r = 1.0;
              UStack_98.g = 0.92156863;
              UStack_98.b = 0.015686275;
              UStack_98.a = 1.0;
              rayOriginPoint.fields.y = fVar2 + fVar4;
              rayOriginPoint.fields.x = fVar1 + fVar3;
              pUVar21 = MoreMountains_Tools_MMDebug__RayCast
                                  (aUStack_88,rayOriginPoint,(UnityEngine_Vector2_o)*pUVar20,
                                   this->Distance,
                                   (UnityEngine_LayerMask_o)
                                   this->ObstacleLayerMask.fields.m_Mask,
                                   (UnityEngine_Color_o *)&UStack_98,true);
              iVar5 = (pUVar21->fields).m_Collider;
              UVar8 = (pUVar21->fields).m_Point.fields;
              UVar11 = (pUVar21->fields).m_Normal.fields;
              fVar1 = (pUVar21->fields).m_Distance;
              fVar2 = (pUVar21->fields).m_Fraction;
              this->_hitMiddle.fields.m_Centroid.fields =
                   (pUVar21->fields).m_Centroid.fields;
              this->_hitMiddle.fields.m_Point.fields = UVar8;
              this->_hitMiddle.fields.m_Normal.fields = UVar11;
              this->_hitMiddle.fields.m_Distance = fVar1;
              this->_hitMiddle.fields.m_Fraction = fVar2;
              this->_hitMiddle.fields.m_Collider = iVar5;
              pUVar16 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this);
              if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
                pUVar17 = UnityEngine_Transform__get_position(&UStack_a8,pUVar16);
                pMVar6 = this->_weaponAim;
                if (pMVar6 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
                  fVar1 = (pUVar17->fields).x;
                  fVar2 = (pUVar17->fields).y;
                  puVar18 = (undefined8 *)
                            (*(pMVar6->klass->vtable)._7_get_CurrentRotation.methodPtr)
                                      (&UStack_98,pMVar6,
                                       (pMVar6->klass->vtable)._7_get_CurrentRotation.method);
                  UStack_b8.x = this->RaycastOriginOffset.fields.x;
                  UStack_b8.y = this->RaycastOriginOffset.fields.y;
                  UStack_b8.z = this->RaycastOriginOffset.fields.z;
                  UStack_98._0_8_ = *puVar18;
                  UStack_98._8_8_ = puVar18[1];
                  pUVar17 = UnityEngine_Quaternion__op_Multiply
                                      (&UStack_a8,(UnityEngine_Quaternion_o *)&UStack_98,
                                       (UnityEngine_Vector3_o *)&UStack_b8);
                  fVar3 = (pUVar17->fields).x;
                  fVar4 = (pUVar17->fields).y;
                  UStack_b8.x = 0.0;
                  UStack_b8.y = 0.0;
                  UStack_b8.z = this->Angle * 0.5 * 0.017453292;
                  pUVar19 = UnityEngine_Quaternion__Internal_FromEulerRad
                                      ((UnityEngine_Quaternion_o *)&UStack_98,
                                       (UnityEngine_Vector3_o *)&UStack_b8);
                  pMVar6 = this->_weaponAim;
                  if (pMVar6 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
                    uVar12._0_4_ = (pUVar19->fields).x;
                    uVar12._4_4_ = (pUVar19->fields).y;
                    uVar13._0_4_ = (pUVar19->fields).z;
                    uVar13._4_4_ = (pUVar19->fields).w;
                    puVar18 = (undefined8 *)
                              (*(pMVar6->klass->vtable)._9_get_CurrentAimAbsolute.methodPtr)
                                        (&UStack_a8,pMVar6,
                                         (pMVar6->klass->vtable)._9_get_CurrentAimAbsolute.method);
                    UStack_b8._0_8_ = *puVar18;
                    UStack_b8.z = *(float *)(puVar18 + 1);
                    UStack_98._0_8_ = uVar12;
                    UStack_98._8_8_ = uVar13;
                    pUVar17 = UnityEngine_Quaternion__op_Multiply
                                        (&UStack_a8,(UnityEngine_Quaternion_o *)&UStack_98,
                                         (UnityEngine_Vector3_o *)&UStack_b8);
                    UStack_b8.x = (pUVar17->fields).x;
                    UStack_b8.y = (pUVar17->fields).y;
                    UStack_b8.z = (pUVar17->fields).z;
                    pUVar20 = (UnityEngine_Vector2_Fields *)
                              UnityEngine_Vector3__Normalize
                                        (&UStack_a8,(UnityEngine_Vector3_o *)&UStack_b8);
                    UStack_98.r = 1.0;
                    UStack_98.g = 0.92156863;
                    UStack_98.b = 0.015686275;
                    UStack_98.a = 1.0;
                    rayOriginPoint_01.fields.y = fVar2 + fVar4;
                    rayOriginPoint_01.fields.x = fVar1 + fVar3;
                    pUVar21 = MoreMountains_Tools_MMDebug__RayCast
                                        (aUStack_88,rayOriginPoint_01,
                                         (UnityEngine_Vector2_o)*pUVar20,this->Distance,
                                         (UnityEngine_LayerMask_o)
                                         this->ObstacleLayerMask.fields.m_Mask,
                                         (UnityEngine_Color_o *)&UStack_98,true);
                    iVar5 = (pUVar21->fields).m_Collider;
                    UVar8 = (pUVar21->fields).m_Point.fields;
                    UVar11 = (pUVar21->fields).m_Normal.fields;
                    fVar1 = (pUVar21->fields).m_Distance;
                    fVar2 = (pUVar21->fields).m_Fraction;
                    this->_hitRight.fields.m_Centroid.fields =
                         (pUVar21->fields).m_Centroid.fields;
                    this->_hitRight.fields.m_Point.fields = UVar8;
                    this->_hitRight.fields.m_Normal.fields = UVar11;
                    this->_hitRight.fields.m_Distance = fVar1;
                    this->_hitRight.fields.m_Fraction = fVar2;
                    this->_hitRight.fields.m_Collider = iVar5;
                    pUVar22 = (UnityEngine_Object_o *)
                              UnityEngine_RaycastHit2D__get_collider
                                        (&this->_hitLeft);
                    bVar14 = UnityEngine_Object__op_Equality
                                       (pUVar22,(UnityEngine_Object_o *)0x0);
                    if (bVar14) {
                      pUVar22 = (UnityEngine_Object_o *)
                                UnityEngine_RaycastHit2D__get_collider
                                          (&this->_hitMiddle);
                      bVar14 = UnityEngine_Object__op_Equality
                                         (pUVar22,(UnityEngine_Object_o *)0x0);
                      if (bVar14) {
                        pUVar22 = (UnityEngine_Object_o *)
                                  UnityEngine_RaycastHit2D__get_collider
                                            (&this->_hitRight);
                        bVar14 = UnityEngine_Object__op_Equality
                                           (pUVar22,(UnityEngine_Object_o *)0x0);
                        return !bVar14;
                      }
                    }
                    return true;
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
  return (bool)uVar15;
}


// RVA 0x20e98e0


bool MoreMountains_TopDownEngine_WeaponPreventShootingWhenCloseToWalls2D__ShootingAllowed
               (MoreMountains_TopDownEngine_WeaponPreventShootingWhenCloseToWalls2D_o *__this,
               MethodInfo *method)

{
  char cVar1;
  
  cVar1 = (*(__this->klass->vtable)._6_CheckForObstacles.methodPtr)
                    (__this,(__this->klass->vtable)._6_CheckForObstacles.method);
  return cVar1 == '\0';
}


// RVA 0x20e9900


void MoreMountains_TopDownEngine_WeaponPreventShootingWhenCloseToWalls2D___ctor
               (MoreMountains_TopDownEngine_WeaponPreventShootingWhenCloseToWalls2D_o *__this,
               MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  UnityEngine_LayerMask_o UVar4;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->Angle = 5.0;
  this->Distance = 2.0;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->RaycastOriginOffset.fields.x = (pUVar2->zeroVector).fields.x;
  this->RaycastOriginOffset.fields.y = fVar3;
  this->RaycastOriginOffset.fields.z = fVar1;
  UVar4 = UnityEngine_UIElements_EasingFunction__op_Implicit
                    (MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->
                     ObstaclesLayerMask);
  this->ObstacleLayerMask.fields.m_Mask = (int32_t)UVar4.fields.m_Mask;
  return;
}


