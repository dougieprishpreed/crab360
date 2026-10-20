// RVA 0x20e99b0


bool MoreMountains_TopDownEngine_WeaponPreventShootingWhenCloseToWalls3D__CheckForObstacles
               (MoreMountains_TopDownEngine_WeaponPreventShootingWhenCloseToWalls3D_o *__this,
               MethodInfo *method)

{
  UnityEngine_RaycastHit_o *pUVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float rayDistance;
  UnityEngine_LayerMask_o mask;
  code *pcVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  bool bVar22;
  undefined1 uVar23;
  UnityEngine_Transform_o *pUVar24;
  UnityEngine_Vector3_o *pUVar25;
  UnityEngine_Quaternion_o *pUVar26;
  UnityEngine_RaycastHit_o *pUVar27;
  UnityEngine_Object_o *pUVar28;
  UnityEngine_Vector3_Fields UStack_e8;
  UnityEngine_Vector3_Fields UStack_d8;
  UnityEngine_Color_Fields aUStack_c8 [2];
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined8 uStack_94;
  UnityEngine_RaycastHit_o aUStack_88 [2];
  
  pUVar24 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this);
  if (pUVar24 != (UnityEngine_Transform_o *)0x0) {
    pUVar25 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_d8,pUVar24);
    fVar2 = (pUVar25->fields).x;
    fVar3 = (pUVar25->fields).y;
    fVar4 = (pUVar25->fields).z;
    pUVar24 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar24 != (UnityEngine_Transform_o *)0x0) {
      pUVar26 = UnityEngine_Transform__get_rotation
                          ((UnityEngine_Quaternion_o *)aUStack_c8,pUVar24);
      UStack_e8.x = this->RaycastOriginOffset.fields.x;
      UStack_e8.y = this->RaycastOriginOffset.fields.y;
      UStack_e8.z = this->RaycastOriginOffset.fields.z;
      aUStack_c8[0].r = (pUVar26->fields).x;
      aUStack_c8[0].g = (pUVar26->fields).y;
      aUStack_c8[0].b = (pUVar26->fields).z;
      aUStack_c8[0].a = (pUVar26->fields).w;
      pUVar25 = UnityEngine_Quaternion__op_Multiply
                          ((UnityEngine_Vector3_o *)&UStack_d8,
                           (UnityEngine_Quaternion_o *)aUStack_c8,
                           (UnityEngine_Vector3_o *)&UStack_e8);
      fVar5 = (pUVar25->fields).x;
      fVar6 = (pUVar25->fields).y;
      fVar7 = (pUVar25->fields).z;
      UStack_e8.z = 0.0;
      UStack_e8._0_8_ = (ulonglong)(uint)(-this->Angle * 0.5 * 0.017453292) << 0x20;
      pUVar26 = UnityEngine_Quaternion__Internal_FromEulerRad
                          ((UnityEngine_Quaternion_o *)aUStack_c8,
                           (UnityEngine_Vector3_o *)&UStack_e8);
      uVar13._0_4_ = (pUVar26->fields).x;
      uVar13._4_4_ = (pUVar26->fields).y;
      uVar9._0_4_ = (pUVar26->fields).z;
      uVar9._4_4_ = (pUVar26->fields).w;
      pUVar24 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if (pUVar24 != (UnityEngine_Transform_o *)0x0) {
        pUVar25 = UnityEngine_Transform__get_forward
                            ((UnityEngine_Vector3_o *)&UStack_d8,pUVar24);
        UStack_e8.x = (pUVar25->fields).x;
        UStack_e8.y = (pUVar25->fields).y;
        UStack_e8.z = (pUVar25->fields).z;
        aUStack_c8[0]._0_8_ = uVar13;
        aUStack_c8[0]._8_8_ = uVar9;
        pUVar25 = UnityEngine_Quaternion__op_Multiply
                            ((UnityEngine_Vector3_o *)&UStack_d8,
                             (UnityEngine_Quaternion_o *)aUStack_c8,
                             (UnityEngine_Vector3_o *)&UStack_e8);
        rayDistance = this->Distance;
        mask.fields.m_Mask =
             (UnityEngine_LayerMask_Fields)this->ObstacleLayerMask.fields.m_Mask;
        UStack_d8.x = (pUVar25->fields).x;
        UStack_d8.y = (pUVar25->fields).y;
        UStack_d8.z = (pUVar25->fields).z;
        UStack_e8.y = fVar3 + fVar6;
        UStack_e8.x = fVar2 + fVar5;
        aUStack_c8[0].r = 1.0;
        aUStack_c8[0].g = 0.92156863;
        aUStack_c8[0].b = 0.015686275;
        aUStack_c8[0].a = 1.0;
        UStack_e8.z = fVar4 + fVar7;
        pUVar27 = MoreMountains_Tools_MMDebug__Raycast3D
                            (aUStack_88,(UnityEngine_Vector3_o *)&UStack_e8,
                             (UnityEngine_Vector3_o *)&UStack_d8,rayDistance,mask,
                             (UnityEngine_Color_o *)aUStack_c8,true,0);
        uStack_a8._0_4_ = (pUVar27->fields).m_Normal.fields.y;
        uStack_a8._4_4_ = (pUVar27->fields).m_Normal.fields.z;
        uVar10 = (pUVar27->fields).m_FaceID;
        uVar11 = (pUVar27->fields).m_Distance;
        uVar12 = (pUVar27->fields).m_UV.fields.x;
        uStack_94 = *(undefined8 *)&(pUVar27->fields).m_UV.fields.y;
        fVar2 = (pUVar27->fields).m_Point.fields.y;
        uVar13 = *(undefined8 *)&(pUVar27->fields).m_Point.fields.z;
        pUVar1 = &this->_hitLeft;
        (pUVar1->fields).m_Point.fields.x = (pUVar27->fields).m_Point.fields.x;
        (pUVar1->fields).m_Point.fields.y = fVar2;
        *(undefined8 *)&this->_hitLeft.fields.m_Point.fields.z = uVar13;
        pUVar1 = &this->_hitLeft;
        (pUVar1->fields).m_Normal.fields.y = (float)(undefined4)uStack_a8;
        (pUVar1->fields).m_Normal.fields.z = (float)uStack_a8._4_4_;
        this->_hitLeft.fields.m_FaceID = uVar10;
        this->_hitLeft.fields.m_Distance = (float)uVar11;
        this->_hitLeft.fields.m_Distance = (float)uVar11;
        this->_hitLeft.fields.m_UV.fields.x = (float)uVar12;
        *(undefined8 *)&this->_hitLeft.fields.m_UV.fields.y = uStack_94;
        uStack_a0 = uVar10;
        uStack_9c = uVar11;
        uStack_98 = uVar12;
        pUVar24 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
        if (pUVar24 != (UnityEngine_Transform_o *)0x0) {
          pUVar25 = UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)&UStack_d8,pUVar24);
          fVar2 = (pUVar25->fields).x;
          fVar3 = (pUVar25->fields).y;
          fVar4 = (pUVar25->fields).z;
          pUVar24 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this);
          if (pUVar24 != (UnityEngine_Transform_o *)0x0) {
            pUVar26 = UnityEngine_Transform__get_rotation
                                ((UnityEngine_Quaternion_o *)aUStack_c8,pUVar24);
            UStack_d8.x = this->RaycastOriginOffset.fields.x;
            UStack_d8.y = this->RaycastOriginOffset.fields.y;
            UStack_d8.z = this->RaycastOriginOffset.fields.z;
            aUStack_c8[0].r = (pUVar26->fields).x;
            aUStack_c8[0].g = (pUVar26->fields).y;
            aUStack_c8[0].b = (pUVar26->fields).z;
            aUStack_c8[0].a = (pUVar26->fields).w;
            pUVar25 = UnityEngine_Quaternion__op_Multiply
                                ((UnityEngine_Vector3_o *)&UStack_e8,
                                 (UnityEngine_Quaternion_o *)aUStack_c8,
                                 (UnityEngine_Vector3_o *)&UStack_d8);
            fVar5 = (pUVar25->fields).x;
            fVar6 = (pUVar25->fields).y;
            fVar7 = (pUVar25->fields).z;
            pUVar24 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this);
            if (pUVar24 != (UnityEngine_Transform_o *)0x0) {
              pUVar25 = UnityEngine_Transform__get_forward
                                  ((UnityEngine_Vector3_o *)&UStack_e8,pUVar24);
              aUStack_c8[0].r = 1.0;
              aUStack_c8[0].g = 0.92156863;
              aUStack_c8[0].b = 0.015686275;
              aUStack_c8[0].a = 1.0;
              UStack_d8.x = (pUVar25->fields).x;
              UStack_d8.y = (pUVar25->fields).y;
              UStack_d8.z = (pUVar25->fields).z;
              UStack_e8.y = fVar3 + fVar6;
              UStack_e8.x = fVar2 + fVar5;
              UStack_e8.z = fVar4 + fVar7;
              pUVar27 = MoreMountains_Tools_MMDebug__Raycast3D
                                  (aUStack_88,(UnityEngine_Vector3_o *)&UStack_e8,
                                   (UnityEngine_Vector3_o *)&UStack_d8,this->Distance,
                                   (UnityEngine_LayerMask_o)
                                   this->ObstacleLayerMask.fields.m_Mask,
                                   (UnityEngine_Color_o *)aUStack_c8,true,0);
              uStack_a8._0_4_ = (pUVar27->fields).m_Normal.fields.y;
              uStack_a8._4_4_ = (pUVar27->fields).m_Normal.fields.z;
              uVar14 = (pUVar27->fields).m_FaceID;
              uVar15 = (pUVar27->fields).m_Distance;
              uVar16 = (pUVar27->fields).m_UV.fields.x;
              uStack_94 = *(undefined8 *)&(pUVar27->fields).m_UV.fields.y;
              fVar2 = (pUVar27->fields).m_Point.fields.y;
              uVar13 = *(undefined8 *)&(pUVar27->fields).m_Point.fields.z;
              pUVar1 = &this->_hitMiddle;
              (pUVar1->fields).m_Point.fields.x = (pUVar27->fields).m_Point.fields.x;
              (pUVar1->fields).m_Point.fields.y = fVar2;
              *(undefined8 *)&this->_hitMiddle.fields.m_Point.fields.z = uVar13;
              pUVar1 = &this->_hitMiddle;
              (pUVar1->fields).m_Normal.fields.y = (float)(undefined4)uStack_a8;
              (pUVar1->fields).m_Normal.fields.z = (float)uStack_a8._4_4_;
              this->_hitMiddle.fields.m_FaceID = uVar14;
              this->_hitMiddle.fields.m_Distance = (float)uVar15;
              this->_hitMiddle.fields.m_Distance = (float)uVar15;
              this->_hitMiddle.fields.m_UV.fields.x = (float)uVar16;
              *(undefined8 *)&this->_hitMiddle.fields.m_UV.fields.y = uStack_94;
              uStack_a0 = uVar14;
              uStack_9c = uVar15;
              uStack_98 = uVar16;
              pUVar24 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this);
              if (pUVar24 != (UnityEngine_Transform_o *)0x0) {
                pUVar25 = UnityEngine_Transform__get_position
                                    ((UnityEngine_Vector3_o *)&UStack_d8,pUVar24);
                fVar2 = (pUVar25->fields).x;
                fVar3 = (pUVar25->fields).y;
                fVar4 = (pUVar25->fields).z;
                pUVar24 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this);
                if (pUVar24 != (UnityEngine_Transform_o *)0x0) {
                  pUVar26 = UnityEngine_Transform__get_rotation
                                      ((UnityEngine_Quaternion_o *)aUStack_c8,pUVar24);
                  UStack_d8.x = this->RaycastOriginOffset.fields.x;
                  UStack_d8.y = this->RaycastOriginOffset.fields.y;
                  UStack_d8.z = this->RaycastOriginOffset.fields.z;
                  aUStack_c8[0].r = (pUVar26->fields).x;
                  aUStack_c8[0].g = (pUVar26->fields).y;
                  aUStack_c8[0].b = (pUVar26->fields).z;
                  aUStack_c8[0].a = (pUVar26->fields).w;
                  pUVar25 = UnityEngine_Quaternion__op_Multiply
                                      ((UnityEngine_Vector3_o *)&UStack_e8,
                                       (UnityEngine_Quaternion_o *)aUStack_c8,
                                       (UnityEngine_Vector3_o *)&UStack_d8);
                  fVar5 = (pUVar25->fields).x;
                  fVar6 = (pUVar25->fields).y;
                  fVar7 = (pUVar25->fields).z;
                  UStack_e8.z = 0.0;
                  UStack_e8._0_8_ =
                       (ulonglong)(uint)(this->Angle * 0.5 * 0.017453292) << 0x20;
                  pUVar26 = UnityEngine_Quaternion__Internal_FromEulerRad
                                      ((UnityEngine_Quaternion_o *)aUStack_c8,
                                       (UnityEngine_Vector3_o *)&UStack_e8);
                  uVar17._0_4_ = (pUVar26->fields).x;
                  uVar17._4_4_ = (pUVar26->fields).y;
                  uVar18._0_4_ = (pUVar26->fields).z;
                  uVar18._4_4_ = (pUVar26->fields).w;
                  pUVar24 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)__this);
                  if (pUVar24 != (UnityEngine_Transform_o *)0x0) {
                    pUVar25 = UnityEngine_Transform__get_forward
                                        ((UnityEngine_Vector3_o *)&UStack_e8,pUVar24);
                    UStack_d8.x = (pUVar25->fields).x;
                    UStack_d8.y = (pUVar25->fields).y;
                    UStack_d8.z = (pUVar25->fields).z;
                    aUStack_c8[0]._0_8_ = uVar17;
                    aUStack_c8[0]._8_8_ = uVar18;
                    pUVar25 = UnityEngine_Quaternion__op_Multiply
                                        ((UnityEngine_Vector3_o *)&UStack_e8,
                                         (UnityEngine_Quaternion_o *)aUStack_c8,
                                         (UnityEngine_Vector3_o *)&UStack_d8);
                    aUStack_c8[0].r = 1.0;
                    aUStack_c8[0].g = 0.92156863;
                    aUStack_c8[0].b = 0.015686275;
                    aUStack_c8[0].a = 1.0;
                    UStack_d8.x = (pUVar25->fields).x;
                    UStack_d8.y = (pUVar25->fields).y;
                    UStack_d8.z = (pUVar25->fields).z;
                    UStack_e8.y = fVar3 + fVar6;
                    UStack_e8.x = fVar2 + fVar5;
                    UStack_e8.z = fVar4 + fVar7;
                    pUVar27 = MoreMountains_Tools_MMDebug__Raycast3D
                                        (aUStack_88,(UnityEngine_Vector3_o *)&UStack_e8,
                                         (UnityEngine_Vector3_o *)&UStack_d8,
                                         this->Distance,
                                         (UnityEngine_LayerMask_o)
                                         this->ObstacleLayerMask.fields.m_Mask,
                                         (UnityEngine_Color_o *)aUStack_c8,true,0)
                    ;
                    uStack_a8._0_4_ = (pUVar27->fields).m_Normal.fields.y;
                    uStack_a8._4_4_ = (pUVar27->fields).m_Normal.fields.z;
                    uVar19 = (pUVar27->fields).m_FaceID;
                    uVar20 = (pUVar27->fields).m_Distance;
                    uVar21 = (pUVar27->fields).m_UV.fields.x;
                    uStack_94 = *(undefined8 *)&(pUVar27->fields).m_UV.fields.y;
                    fVar2 = (pUVar27->fields).m_Point.fields.y;
                    uVar13 = *(undefined8 *)&(pUVar27->fields).m_Point.fields.z;
                    pUVar1 = &this->_hitRight;
                    (pUVar1->fields).m_Point.fields.x = (pUVar27->fields).m_Point.fields.x;
                    (pUVar1->fields).m_Point.fields.y = fVar2;
                    *(undefined8 *)&this->_hitRight.fields.m_Point.fields.z = uVar13;
                    pUVar1 = &this->_hitRight;
                    (pUVar1->fields).m_Normal.fields.y = (float)(undefined4)uStack_a8;
                    (pUVar1->fields).m_Normal.fields.z = (float)uStack_a8._4_4_;
                    this->_hitRight.fields.m_FaceID = uVar19;
                    this->_hitRight.fields.m_Distance = (float)uVar20;
                    this->_hitRight.fields.m_Distance = (float)uVar20;
                    this->_hitRight.fields.m_UV.fields.x = (float)uVar21;
                    *(undefined8 *)&this->_hitRight.fields.m_UV.fields.y = uStack_94;
                    uStack_a0 = uVar19;
                    uStack_9c = uVar20;
                    uStack_98 = uVar21;
                    pUVar28 = (UnityEngine_Object_o *)
                              UnityEngine_RaycastHit__get_collider
                                        (&this->_hitLeft);
                    bVar22 = UnityEngine_Object__op_Equality
                                       (pUVar28,(UnityEngine_Object_o *)0x0);
                    if (bVar22) {
                      pUVar28 = (UnityEngine_Object_o *)
                                UnityEngine_RaycastHit__get_collider
                                          (&this->_hitMiddle);
                      bVar22 = UnityEngine_Object__op_Equality
                                         (pUVar28,(UnityEngine_Object_o *)0x0);
                      if (bVar22) {
                        pUVar28 = (UnityEngine_Object_o *)
                                  UnityEngine_RaycastHit__get_collider
                                            (&this->_hitRight);
                        bVar22 = UnityEngine_Object__op_Equality
                                           (pUVar28,(UnityEngine_Object_o *)0x0);
                        return !bVar22;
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
  return (bool)uVar23;
}


// RVA 0x20ea000


bool MoreMountains_TopDownEngine_WeaponPreventShootingWhenCloseToWalls3D__ShootingAllowed
               (MoreMountains_TopDownEngine_WeaponPreventShootingWhenCloseToWalls3D_o *__this,
               MethodInfo *method)

{
  char cVar1;
  
  cVar1 = (*(__this->klass->vtable)._5_CheckForObstacles.methodPtr)
                    (__this,(__this->klass->vtable)._5_CheckForObstacles.method);
  return cVar1 == '\0';
}


// RVA 0x20ea020


void MoreMountains_TopDownEngine_WeaponPreventShootingWhenCloseToWalls3D___ctor
               (MoreMountains_TopDownEngine_WeaponPreventShootingWhenCloseToWalls3D_o *__this,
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


