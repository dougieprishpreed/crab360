// RVA 0x20c20a0


void MoreMountains_TopDownEngine_BouncyProjectile__Initialization
               (MoreMountains_TopDownEngine_BouncyProjectile_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Behaviour_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  float fVar5;
  
  MoreMountains_TopDownEngine_Projectile__Initialization
            ((MoreMountains_TopDownEngine_Projectile_o *)__this);
  iVar4 = UnityEngine_Random__Range
                    (this->AmountOfBounces.fields.m_X,
                     this->AmountOfBounces.fields.m_Y);
  this->_randomAmountOfBounces = iVar4;
  fVar5 = UnityEngine_Random__Range
                    (this->SpeedModifier.fields.x,this->SpeedModifier.fields.y
                     );
  x = (UnityEngine_Object_o *)this->super._collider2D;
  this->_bouncesLeft = this->_randomAmountOfBounces;
  this->_randomSpeedModifier = fVar5;
  bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    return;
  }
  pUVar1 = (UnityEngine_Behaviour_o *)this->super._collider2D;
  if (pUVar1 != (UnityEngine_Behaviour_o *)0x0) {
    UnityEngine_Behaviour__set_enabled(pUVar1,false);
    pUVar1 = (UnityEngine_Behaviour_o *)this->super._collider2D;
    if (pUVar1 != (UnityEngine_Behaviour_o *)0x0) {
      UnityEngine_Behaviour__set_enabled(pUVar1,true);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20c21e0


void MoreMountains_TopDownEngine_BouncyProjectile__OnTriggerEnter2D
               (MoreMountains_TopDownEngine_BouncyProjectile_o *__this,
               UnityEngine_Collider_o *collider,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GameObject_o *pUVar2;
  
  if (collider != (UnityEngine_Collider_o *)0x0) {
    pUVar2 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)collider);
                                            (*(__this->klass->vtable)._32_Colliding.methodPtr)
              (__this,pUVar2,(__this->klass->vtable)._32_Colliding.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20c1af0


void MoreMountains_TopDownEngine_BouncyProjectile__Colliding
               (MoreMountains_TopDownEngine_BouncyProjectile_o *__this,
               UnityEngine_GameObject_o *collider,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  UnityEngine_LayerMask_o UVar7;
  int iVar8;
  MoreMountains_Tools_MMColors_StaticFields *pMVar9;
  code *pcVar10;
  UnityEngine_Vector2_Fields rayDirection;
  UnityEngine_Vector2_Fields rayOriginPoint;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  bool bVar14;
  int32_t layer;
  UnityEngine_Transform_o *pUVar15;
  UnityEngine_Vector3_o *pUVar16;
  undefined8 *puVar17;
  UnityEngine_Vector2_Fields *pUVar18;
  UnityEngine_RaycastHit2D_o *pUVar19;
  UnityEngine_Vector3_Fields UStack_f8;
  UnityEngine_Vector3_Fields UStack_e8;
  UnityEngine_Color_Fields UStack_d8;
  UnityEngine_RaycastHit_o UStack_c8;
  UnityEngine_RaycastHit2D_o UStack_98;
  float fStack_74;
  float fStack_70;
  
  if (collider != (UnityEngine_GameObject_o *)0x0) {
    UVar7.fields.m_Mask = (UnityEngine_LayerMask_Fields)this->BounceLayers.fields.m_Mask;
    layer = UnityEngine_GameObject__get_layer(collider);
    bVar14 = MoreMountains_Tools_LayermaskExtensions__MMContains(UVar7,layer);
    if (bVar14) {
      pUVar15 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if (pUVar15 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820c1e92;
      pUVar16 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&UStack_f8,pUVar15);
      iVar8 = this->super.super.super.BoundsBasedOn;
      fVar1 = (pUVar16->fields).y;
      fVar2 = (pUVar16->fields).z;
      fVar3 = this->_positionLastFrame.fields.y;
      fVar4 = this->_positionLastFrame.fields.z;
      this->_raycastDirection.fields.x =
           (pUVar16->fields).x - this->_positionLastFrame.fields.x;
      this->_raycastDirection.fields.y = fVar1 - fVar3;
      this->_raycastDirection.fields.z = fVar2 - fVar4;
      if (iVar8 == 0) {
        pUVar15 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
        if (pUVar15 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820c1e92;
        pUVar16 = UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)&UStack_f8,pUVar15);
        uVar5._0_4_ = (pUVar16->fields).x;
        uVar5._4_4_ = (pUVar16->fields).y;
        fVar2 = (pUVar16->fields).z;
        puVar17 = (undefined8 *)FUN_18063e580(&UStack_f8,&this->super.Direction,0);
        fVar1 = this->BounceRaycastLength;
        UVar7.fields.m_Mask =
             (UnityEngine_LayerMask_Fields)this->BounceLayers.fields.m_Mask;
        uVar6 = *puVar17;
        fVar3 = *(float *)(puVar17 + 1);
        if (*(int *)&(MoreMountains_Tools_MMColors_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(MoreMountains_Tools_MMColors_TypeInfo);
        }
        pMVar9 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
        uVar11._0_4_ = (pMVar9->DarkOrange).fields.r;
        uVar11._4_4_ = (pMVar9->DarkOrange).fields.g;
        uVar12._0_4_ = (pMVar9->DarkOrange).fields.b;
        uVar12._4_4_ = (pMVar9->DarkOrange).fields.a;
        UStack_f8._0_8_ = uVar5;
        UStack_f8.z = fVar2;
        UStack_e8._0_8_ = uVar6;
        UStack_e8.z = fVar3;
        UStack_d8._0_8_ = uVar11;
        UStack_d8._8_8_ = uVar12;
        pUVar18 = (UnityEngine_Vector2_Fields *)
                  MoreMountains_Tools_MMDebug__Raycast3D
                            (&UStack_c8,(UnityEngine_Vector3_o *)&UStack_f8,
                             (UnityEngine_Vector3_o *)&UStack_e8,fVar1,UVar7,
                             (UnityEngine_Color_o *)&UStack_d8,true,0);
        UStack_98.fields.m_Centroid.fields = *pUVar18;
        UStack_98.fields.m_Point.fields = pUVar18[1];
        UStack_98.fields.m_Normal.fields.x = pUVar18[2].x;
        UStack_98.fields.m_Normal.fields.y = pUVar18[2].y;
        UStack_98.fields.m_Distance = pUVar18[3].x;
        UStack_98.fields.m_Fraction = pUVar18[3].y;
        UStack_98.fields.m_Collider = (int32_t)((UnityEngine_Vector2_Fields *)&pUVar18[4].x)->x;
        fStack_74 = pUVar18[4].y;
        fStack_70 = pUVar18[5].x;
        (*(__this->klass->vtable)._33_EvaluateHit3D.methodPtr)(__this);
      }
      if (this->super.super.super.BoundsBasedOn == 1) {
        pUVar15 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
        if (pUVar15 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820c1e92;
        pUVar18 = (UnityEngine_Vector2_Fields *)
                  UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)&UStack_f8,pUVar15);
        rayOriginPoint = *pUVar18;
        pUVar18 = (UnityEngine_Vector2_Fields *)
                  FUN_18063e580(&UStack_f8,&this->super.Direction,0);
        rayDirection = *pUVar18;
        fVar1 = this->BounceRaycastLength;
        UVar7.fields.m_Mask =
             (UnityEngine_LayerMask_Fields)this->BounceLayers.fields.m_Mask;
        if (*(int *)&(MoreMountains_Tools_MMColors_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(MoreMountains_Tools_MMColors_TypeInfo);
        }
        pMVar9 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
        uVar6._0_4_ = (pMVar9->DarkOrange).fields.r;
        uVar6._4_4_ = (pMVar9->DarkOrange).fields.g;
        uVar13._0_4_ = (pMVar9->DarkOrange).fields.b;
        uVar13._4_4_ = (pMVar9->DarkOrange).fields.a;
        UStack_d8._0_8_ = uVar6;
        UStack_d8._8_8_ = uVar13;
        pUVar19 = MoreMountains_Tools_MMDebug__RayCast
                            (&UStack_98,(UnityEngine_Vector2_o)rayOriginPoint,
                             (UnityEngine_Vector2_o)rayDirection,fVar1,UVar7,
                             (UnityEngine_Color_o *)&UStack_d8,true);
        UStack_c8.fields.m_Point.fields.x = (pUVar19->fields).m_Centroid.fields.x;
        UStack_c8.fields.m_Point.fields.y = (pUVar19->fields).m_Centroid.fields.y;
        UStack_c8.fields.m_Point.fields.z = (pUVar19->fields).m_Point.fields.x;
        UStack_c8.fields.m_Normal.fields.x = (pUVar19->fields).m_Point.fields.y;
        UStack_c8.fields.m_Normal.fields.y = (pUVar19->fields).m_Normal.fields.x;
        UStack_c8.fields.m_Normal.fields.z = (pUVar19->fields).m_Normal.fields.y;
        UStack_c8.fields.m_FaceID = (uint32_t)(pUVar19->fields).m_Distance;
        UStack_c8.fields.m_Distance = (pUVar19->fields).m_Fraction;
        UStack_c8.fields.m_UV.fields.x = (float)(pUVar19->fields).m_Collider;
        (*(__this->klass->vtable)._34_EvaluateHit2D.methodPtr)
                  (__this,&UStack_c8,(__this->klass->vtable)._34_EvaluateHit2D.method);
      }
    }
    return;
  }
code_r0x0001820c1e92:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20c1f80


void MoreMountains_TopDownEngine_BouncyProjectile__EvaluateHit3D
               (MoreMountains_TopDownEngine_BouncyProjectile_o *__this,UnityEngine_RaycastHit_o *hit
               ,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_o *pMVar1;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar2;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar3;
  code *pcVar4;
  bool bVar5;
  UnityEngine_Object_o *x;
  undefined8 uStack_38;
  undefined8 uStack_30;
  float fStack_28;
  float fStack_24;
  uint32_t uStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  int32_t iStack_10;
  
  x = (UnityEngine_Object_o *)UnityEngine_RaycastHit__get_collider(hit);
  bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    if (this->_bouncesLeft < 1) {
      pMVar1 = this->super._health;
      if (pMVar1 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
        (*(pMVar1->klass->vtable)._32_Kill.methodPtr)
                  (pMVar1,(pMVar1->klass->vtable)._32_Kill.method);
        pMVar2 = this->super._damageOnTouch;
        if (pMVar2 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
          pMVar3 = (pMVar2->fields).HitNonDamageableFeedback;
          if (pMVar3 == (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
            return;
          }
          (*(pMVar3->klass->vtable)._14_PlayFeedbacks.methodPtr)
                    (pMVar3,(pMVar3->klass->vtable)._14_PlayFeedbacks.method);
          return;
        }
      }
      /*NullRef*/ THROW();
      return;
    }
    uStack_38._0_4_ = (hit->fields).m_Point.fields.x;
    uStack_38._4_4_ = (hit->fields).m_Point.fields.y;
    uStack_30 = *(undefined8 *)&(hit->fields).m_Point.fields.z;
    fStack_28 = (hit->fields).m_Normal.fields.y;
    fStack_24 = (hit->fields).m_Normal.fields.z;
    uStack_20 = (hit->fields).m_FaceID;
    fStack_1c = (hit->fields).m_Distance;
    fStack_18 = (hit->fields).m_UV.fields.x;
    fStack_14 = (hit->fields).m_UV.fields.y;
    iStack_10 = (hit->fields).m_Collider;
    (*(__this->klass->vtable)._36_Bounce3D.methodPtr)
              (__this,&uStack_38,(__this->klass->vtable)._36_Bounce3D.method);
  }
  return;
}


// RVA 0x20c1ea0


void MoreMountains_TopDownEngine_BouncyProjectile__EvaluateHit2D
               (MoreMountains_TopDownEngine_BouncyProjectile_o *__this,
               UnityEngine_RaycastHit2D_o *hit,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_o *pMVar1;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar2;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar3;
  code *pcVar4;
  bool bVar5;
  UnityEngine_RaycastHit2D_o UStack_38;
  
  UStack_38.fields.m_Centroid.fields = (hit->fields).m_Centroid.fields;
  UStack_38.fields.m_Point.fields = (hit->fields).m_Point.fields;
  UStack_38.fields.m_Collider = (hit->fields).m_Collider;
  UStack_38.fields.m_Normal.fields = (hit->fields).m_Normal.fields;
  UStack_38.fields.m_Distance = (hit->fields).m_Distance;
  UStack_38.fields.m_Fraction = (hit->fields).m_Fraction;
  bVar5 = UnityEngine_RaycastHit2D__op_Implicit(&UStack_38);
  if (bVar5) {
    if (this->_bouncesLeft < 1) {
      pMVar1 = this->super._health;
      if (pMVar1 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
        (*(pMVar1->klass->vtable)._32_Kill.methodPtr)
                  (pMVar1,(pMVar1->klass->vtable)._32_Kill.method);
        pMVar2 = this->super._damageOnTouch;
        if (pMVar2 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
          pMVar3 = (pMVar2->fields).HitNonDamageableFeedback;
          if (pMVar3 == (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
            return;
          }
                                                  (*(pMVar3->klass->vtable)._14_PlayFeedbacks.methodPtr)
                    (pMVar3,(pMVar3->klass->vtable)._14_PlayFeedbacks.method);
          return;
        }
      }
      /*NullRef*/ THROW();
      return;
    }
    UStack_38.fields.m_Centroid.fields = (hit->fields).m_Centroid.fields;
    UStack_38.fields.m_Point.fields = (hit->fields).m_Point.fields;
    UStack_38.fields.m_Collider = (hit->fields).m_Collider;
    UStack_38.fields.m_Normal.fields = (hit->fields).m_Normal.fields;
    UStack_38.fields.m_Distance = (hit->fields).m_Distance;
    UStack_38.fields.m_Fraction = (hit->fields).m_Fraction;
    (*(__this->klass->vtable)._35_Bounce2D.methodPtr)
              (__this,&UStack_38,(__this->klass->vtable)._35_Bounce2D.method);
  }
  return;
}


// RVA 0x20c2220


void MoreMountains_TopDownEngine_BouncyProjectile__PreventedCollision2D
               (MoreMountains_TopDownEngine_BouncyProjectile_o *__this,
               UnityEngine_RaycastHit2D_o *hit,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  MoreMountains_TopDownEngine_Health_o *pMVar5;
  code *pcVar6;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Vector3_o UStack_48;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  int32_t iStack_18;
  
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar7 = UnityEngine_Transform__get_position(&UStack_48,__this_00);
    fVar1 = (pUVar7->fields).y;
    fVar2 = (pUVar7->fields).z;
    fVar3 = this->_positionLastFrame.fields.y;
    fVar4 = this->_positionLastFrame.fields.z;
    pMVar5 = this->super._health;
    this->_raycastDirection.fields.x =
         (pUVar7->fields).x - this->_positionLastFrame.fields.x;
    this->_raycastDirection.fields.y = fVar1 - fVar3;
    this->_raycastDirection.fields.z = fVar2 - fVar4;
    if (pMVar5 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
      if (0.0 < (pMVar5->fields).CurrentHealth) {
        fStack_38 = (hit->fields).m_Centroid.fields.x;
        fStack_34 = (hit->fields).m_Centroid.fields.y;
        fStack_30 = (hit->fields).m_Point.fields.x;
        fStack_2c = (hit->fields).m_Point.fields.y;
        iStack_18 = (hit->fields).m_Collider;
        fStack_28 = (hit->fields).m_Normal.fields.x;
        fStack_24 = (hit->fields).m_Normal.fields.y;
        fStack_20 = (hit->fields).m_Distance;
        fStack_1c = (hit->fields).m_Fraction;
        (*(__this->klass->vtable)._34_EvaluateHit2D.methodPtr)
                  (__this,&fStack_38,(__this->klass->vtable)._34_EvaluateHit2D.method);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20c22e0


void MoreMountains_TopDownEngine_BouncyProjectile__PreventedCollision3D
               (MoreMountains_TopDownEngine_BouncyProjectile_o *__this,UnityEngine_RaycastHit_o *hit
               ,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  MoreMountains_TopDownEngine_Health_o *pMVar5;
  code *pcVar6;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Vector3_o UStack_48;
  undefined8 uStack_38;
  undefined8 uStack_30;
  float fStack_28;
  float fStack_24;
  uint32_t uStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  int32_t iStack_10;
  
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar7 = UnityEngine_Transform__get_position(&UStack_48,__this_00);
    fVar1 = (pUVar7->fields).y;
    fVar2 = (pUVar7->fields).z;
    fVar3 = this->_positionLastFrame.fields.y;
    fVar4 = this->_positionLastFrame.fields.z;
    pMVar5 = this->super._health;
    this->_raycastDirection.fields.x =
         (pUVar7->fields).x - this->_positionLastFrame.fields.x;
    this->_raycastDirection.fields.y = fVar1 - fVar3;
    this->_raycastDirection.fields.z = fVar2 - fVar4;
    if (pMVar5 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
      if (0.0 < (pMVar5->fields).CurrentHealth) {
        uStack_38._0_4_ = (hit->fields).m_Point.fields.x;
        uStack_38._4_4_ = (hit->fields).m_Point.fields.y;
        uStack_30 = *(undefined8 *)&(hit->fields).m_Point.fields.z;
        fStack_28 = (hit->fields).m_Normal.fields.y;
        fStack_24 = (hit->fields).m_Normal.fields.z;
        uStack_20 = (hit->fields).m_FaceID;
        fStack_1c = (hit->fields).m_Distance;
        fStack_18 = (hit->fields).m_UV.fields.x;
        fStack_14 = (hit->fields).m_UV.fields.y;
        iStack_10 = (hit->fields).m_Collider;
        (*(__this->klass->vtable)._33_EvaluateHit3D.methodPtr)
                  (__this,&uStack_38,(__this->klass->vtable)._33_EvaluateHit3D.method);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20c1720


void MoreMountains_TopDownEngine_BouncyProjectile__Bounce2D
               (MoreMountains_TopDownEngine_BouncyProjectile_o *__this,
               UnityEngine_RaycastHit2D_o *hit,MethodInfo *method)

{
  UnityEngine_Vector3_o *pUVar1;
  int32_t *piVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar6;
  code *pcVar7;
  UnityEngine_Vector2_o UVar8;
  undefined8 *puVar9;
  UnityEngine_Transform_o *__this_00;
  ulonglong *puVar10;
  float fVar11;
  ulonglong uVar12;
  float fVar13;
  float fStackX_c;
  undefined8 uStack_58;
  float fStack_50;
  UnityEngine_Vector3_Fields aUStack_48 [5];
  
  pMVar6 = this->BounceFeedback;
  if (pMVar6 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    (*(pMVar6->klass->vtable)._14_PlayFeedbacks.methodPtr)();
  }
  fVar11 = this->_raycastDirection.fields.x;
  fVar3 = this->_raycastDirection.fields.y;
  fVar4 = this->_raycastDirection.fields.z;
  UVar8 = UnityEngine_TextCore_LowLevel_MarkToBaseAdjustmentRecord__get_markPositionAdjustment
                    (hit);
  fStackX_c = UVar8.fields.y;
  fVar13 = (fVar3 * fStackX_c + fVar11 * UVar8.fields.x + fVar4 * 0.0) * -2.0;
  aUStack_48[0].z = this->_raycastDirection.fields.z;
  fStack_50 = fVar13 * 0.0 + fVar4;
  this->_reflectedDirection.fields.x = UVar8.fields.x * fVar13 + fVar11;
  this->_reflectedDirection.fields.y = fStackX_c * fVar13 + fVar3;
  this->_reflectedDirection.fields.z = fStack_50;
  uStack_58._0_4_ = this->_reflectedDirection.fields.x;
  uStack_58._4_4_ = this->_reflectedDirection.fields.y;
  aUStack_48[0].x = this->_raycastDirection.fields.x;
  aUStack_48[0].y = this->_raycastDirection.fields.y;
  FUN_18071c770(aUStack_48,&uStack_58);
  puVar9 = (undefined8 *)FUN_18063e580(aUStack_48);
  fVar11 = *(float *)(puVar9 + 1);
  uVar5 = *puVar9;
  this->super.Direction.fields.x = (float)(int)uVar5;
  this->super.Direction.fields.y = (float)(int)((ulonglong)uVar5 >> 0x20);
  this->super.Direction.fields.z = fVar11;
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  pUVar1 = &this->_reflectedDirection;
  if (this->super._spawnerIsFacingRight == false) {
    puVar10 = (ulonglong *)FUN_18063e580(aUStack_48,pUVar1);
    fVar11 = -*(float *)(puVar10 + 1);
    uVar12 = *puVar10 ^ 0x8000000080000000;
  }
  else {
    puVar10 = (ulonglong *)FUN_18063e580(aUStack_48,pUVar1);
    uVar12 = *puVar10;
    fVar11 = *(float *)(puVar10 + 1);
  }
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    aUStack_48[0]._0_8_ = uVar12;
    aUStack_48[0].z = fVar11;
    UnityEngine_Transform__set_right
              (__this_00,(UnityEngine_Vector3_o *)aUStack_48);
    fVar11 = this->super.Speed;
    piVar2 = &this->_bouncesLeft;
    *piVar2 = *piVar2 + -1;
    this->super.Speed = this->_randomSpeedModifier * fVar11;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20c1910


void MoreMountains_TopDownEngine_BouncyProjectile__Bounce3D
               (MoreMountains_TopDownEngine_BouncyProjectile_o *__this,UnityEngine_RaycastHit_o *hit
               ,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar8;
  code *pcVar9;
  UnityEngine_Vector3_o *pUVar10;
  undefined8 *puVar11;
  UnityEngine_Transform_o *__this_00;
  ulonglong *puVar12;
  float fVar13;
  float fVar14;
  ulonglong uVar15;
  undefined8 uStack_58;
  float fStack_50;
  UnityEngine_Vector3_Fields aUStack_48 [5];
  
  pMVar8 = this->BounceFeedback;
  if (pMVar8 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    (*(pMVar8->klass->vtable)._14_PlayFeedbacks.methodPtr)
              (pMVar8,(pMVar8->klass->vtable)._14_PlayFeedbacks.method);
  }
  fVar13 = this->_raycastDirection.fields.x;
  fVar2 = this->_raycastDirection.fields.y;
  fVar3 = this->_raycastDirection.fields.z;
  pUVar10 = UnityEngine_Bounds__get_extents
                      ((UnityEngine_Vector3_o *)aUStack_48,hit);
  fVar4 = (pUVar10->fields).x;
  fVar5 = (pUVar10->fields).y;
  fVar6 = (pUVar10->fields).z;
  fVar14 = (fVar2 * fVar5 + fVar13 * fVar4 + fVar3 * fVar6) * -2.0;
  aUStack_48[0].z = this->_raycastDirection.fields.z;
  fStack_50 = fVar6 * fVar14 + fVar3;
  this->_reflectedDirection.fields.x = fVar4 * fVar14 + fVar13;
  this->_reflectedDirection.fields.y = fVar5 * fVar14 + fVar2;
  this->_reflectedDirection.fields.z = fStack_50;
  uStack_58._0_4_ = this->_reflectedDirection.fields.x;
  uStack_58._4_4_ = this->_reflectedDirection.fields.y;
  aUStack_48[0].x = this->_raycastDirection.fields.x;
  aUStack_48[0].y = this->_raycastDirection.fields.y;
  FUN_18071c770(aUStack_48,&uStack_58);
  puVar11 = (undefined8 *)FUN_18063e580(aUStack_48);
  fVar13 = *(float *)(puVar11 + 1);
  uVar7 = *puVar11;
  this->super.Direction.fields.x = (float)(int)uVar7;
  this->super.Direction.fields.y = (float)(int)((ulonglong)uVar7 >> 0x20);
  this->super.Direction.fields.z = fVar13;
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  pUVar10 = &this->_reflectedDirection;
  if (this->super._spawnerIsFacingRight == false) {
    puVar12 = (ulonglong *)FUN_18063e580(aUStack_48,pUVar10);
    fVar13 = -*(float *)(puVar12 + 1);
    uVar15 = *puVar12 ^ 0x8000000080000000;
  }
  else {
    puVar12 = (ulonglong *)FUN_18063e580(aUStack_48,pUVar10);
    uVar15 = *puVar12;
    fVar13 = *(float *)(puVar12 + 1);
  }
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    aUStack_48[0]._0_8_ = uVar15;
    aUStack_48[0].z = fVar13;
    UnityEngine_Transform__set_forward
              (__this_00,(UnityEngine_Vector3_o *)aUStack_48);
    fVar13 = this->super.Speed;
    piVar1 = &this->_bouncesLeft;
    *piVar1 = *piVar1 + -1;
    this->super.Speed = this->_randomSpeedModifier * fVar13;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20c2190


void MoreMountains_TopDownEngine_BouncyProjectile__LateUpdate
               (MoreMountains_TopDownEngine_BouncyProjectile_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  float fVar3;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Vector3_o UStack_18;
  
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar4 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
    fVar3 = (pUVar4->fields).y;
    fVar1 = (pUVar4->fields).z;
    this->_positionLastFrame.fields.x = (pUVar4->fields).x;
    this->_positionLastFrame.fields.y = fVar3;
    this->_positionLastFrame.fields.z = fVar1;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20c23b0


void MoreMountains_TopDownEngine_BouncyProjectile___ctor
               (MoreMountains_TopDownEngine_BouncyProjectile_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  UnityEngine_LayerMask_o UVar4;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->BounceRaycastLength = 1.0;
  UVar4 = UnityEngine_UIElements_EasingFunction__op_Implicit
                    (MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->
                     ObstaclesLayerMask);
  this->BounceLayers.fields.m_Mask = (int32_t)UVar4.fields.m_Mask;
  this->AmountOfBounces.fields = (UnityEngine_Vector2Int_Fields)0xa0000000a;
  fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.x;
  this->SpeedModifier.fields.y =
       (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.y;
  this->SpeedModifier.fields.x = fVar1;
  this->super.FaceDirection = true;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->leftVector).fields.y;
  fVar1 = (pUVar2->leftVector).fields.z;
  this->super.Direction.fields.x = (pUVar2->leftVector).fields.x;
  this->super.Direction.fields.y = fVar3;
  this->super.Direction.fields.z = fVar1;
  this->super.DirectionCanBeChangedBySpawner = true;
  this->super.FlipValue.fields.x = -1.0;
  this->super.FlipValue.fields.y = 1.0;
  this->super.FlipValue.fields.z = 1.0;
  this->super.ProjectileIsFacingRight = true;
  this->super._shouldMove = true;
  return;
}


