// RVA 0x2042bb0


void MoreMountains_Tools_MMPreventPassingThrough2D__Initialization
               (MoreMountains_Tools_MMPreventPassingThrough2D_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Object_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Rigidbody2D_o *pUVar5;
  UnityEngine_Vector2_o UVar6;
  UnityEngine_Collider2D_o *pUVar7;
  UnityEngine_Object_o *pUVar8;
  UnityEngine_Bounds_o *pUVar9;
  UnityEngine_Object_o *__this_00;
  float fVar10;
  float fStackX_c;
  UnityEngine_Bounds_o aUStack_48 [2];
  
  pUVar5 = (UnityEngine_Rigidbody2D_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<Rigidbody2D>__);
  this->_rigidbody = pUVar5;
  func_0x00018044ee10(&this->_rigidbody);
  pUVar5 = this->_rigidbody;
  if (pUVar5 == (UnityEngine_Rigidbody2D_o *)0x0) goto DAT_182042dac;
  UVar6 = UnityEngine_Rigidbody2D__get_position(pUVar5);
  this->_positionLastFrame.fields.x = UVar6.fields.x;
  this->_positionLastFrame.fields.y = UVar6.fields.y;
  this->_positionLastFrame.fields.z = 0.0;
  pUVar7 = (UnityEngine_Collider2D_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponent<Collider2D>__);
  this->_collider = pUVar7;
  func_0x00018044ee10(&this->_collider);
  pUVar2 = (UnityEngine_Object_o *)this->_collider;
  __this_00 = (UnityEngine_Object_o *)0x0;
  pUVar8 = __this_00;
  if ((pUVar2 != (UnityEngine_Object_o *)0x0) &&
     (pUVar8 = (UnityEngine_Object_o *)0x0,
     pUVar2->klass == (UnityEngine_Object_c *)UnityEngine_BoxCollider2D_TypeInfo)) {
    pUVar8 = pUVar2;
  }
  bVar4 = UnityEngine_Object__op_Inequality(pUVar8,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pUVar2 = (UnityEngine_Object_o *)this->_collider;
    if (pUVar2 == (UnityEngine_Object_o *)0x0) goto DAT_182042dac;
    pUVar8 = __this_00;
    if (pUVar2->klass == (UnityEngine_Object_c *)UnityEngine_BoxCollider2D_TypeInfo) {
      pUVar8 = pUVar2;
    }
    if (pUVar8 == (UnityEngine_Object_o *)0x0) goto DAT_182042dac;
    if (pUVar2->klass == (UnityEngine_Object_c *)UnityEngine_BoxCollider2D_TypeInfo) {
      __this_00 = pUVar2;
    }
    UVar6 = UnityEngine_BoxCollider2D__get_size
                      ((UnityEngine_BoxCollider2D_o *)__this_00);
    fStackX_c = UVar6.fields.y;
    this->_colliderSize.fields.y = fStackX_c;
    this->_colliderSize.fields.x = UVar6.fields.x;
  }
  pUVar7 = this->_collider;
  if (pUVar7 != (UnityEngine_Collider2D_o *)0x0) {
    pUVar9 = UnityEngine_Collider2D__get_bounds(aUStack_48,pUVar7);
    pUVar7 = this->_collider;
    if (pUVar7 != (UnityEngine_Collider2D_o *)0x0) {
      fVar10 = (pUVar9->fields).m_Extents.fields.x;
      pUVar9 = UnityEngine_Collider2D__get_bounds(aUStack_48,pUVar7);
      pUVar7 = this->_collider;
      if (pUVar7 != (UnityEngine_Collider2D_o *)0x0) {
        fVar1 = (pUVar9->fields).m_Extents.fields.y;
        pUVar9 = UnityEngine_Collider2D__get_bounds(aUStack_48,pUVar7);
        if (fVar1 <= fVar10) {
          fVar10 = fVar1;
        }
        fVar1 = (pUVar9->fields).m_Extents.fields.z;
        if (fVar1 <= fVar10) {
          fVar10 = fVar1;
        }
        this->_smallestBoundsWidth = fVar10;
        this->_adjustedSmallestBoundsWidth = (1.0 - this->SkinWidth) * fVar10;
        this->_squaredBoundsWidth = fVar10 * fVar10;
        return;
      }
    }
  }
DAT_182042dac:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2042dc0


void MoreMountains_Tools_MMPreventPassingThrough2D__OnEnable
               (MoreMountains_Tools_MMPreventPassingThrough2D_o *__this,MethodInfo *method)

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


// RVA 0x2042e00


void MoreMountains_Tools_MMPreventPassingThrough2D__Update
               (MoreMountains_Tools_MMPreventPassingThrough2D_o *__this,MethodInfo *method)

{
  float *pfVar1;
  int32_t iVar2;
  UnityEngine_Rigidbody2D_o *pUVar3;
  code *pcVar4;
  UnityEngine_Vector2_Fields UVar5;
  UnityEngine_Vector2_Fields UVar6;
  float fVar7;
  bool bVar8;
  UnityEngine_LayerMask_o UVar9;
  UnityEngine_Transform_o *pUVar10;
  UnityEngine_Vector3_o *pUVar11;
  UnityEngine_Vector2_o UVar12;
  UnityEngine_RaycastHit2D_o *pUVar13;
  UnityEngine_Object_o *x;
  UnityEngine_Collider2D_o *pUVar14;
  UnityEngine_Component_o *__this_00;
  UnityEngine_Vector2_o UVar15;
  UnityEngine_GameObject_o *__this_01;
  Il2CppObject *value;
  float fVar16;
  float fVar17;
  UnityEngine_Vector2_o value_00;
  UnityEngine_Vector2_o value_01;
  float fStackX_1c;
  UnityEngine_Vector3_o UStack_a8;
  UnityEngine_RaycastHit2D_o aUStack_98 [4];
  
  pUVar10 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this);
  if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182043459;
  pUVar11 = UnityEngine_Transform__get_position(&UStack_a8,pUVar10);
  fVar17 = (pUVar11->fields).y - this->_positionLastFrame.fields.y;
  fVar16 = (pUVar11->fields).x - this->_positionLastFrame.fields.x;
  this->_lastMovement.fields.y = fVar17;
  this->_lastMovement.fields.x = fVar16;
  fVar16 = fVar17 * fVar17 + fVar16 * fVar16;
  pfVar1 = &this->_squaredBoundsWidth;
  this->_lastMovementSquared = fVar16;
  if (*pfVar1 <= fVar16 && fVar16 != *pfVar1) {
    if (fVar16 < 0.0) {
      fVar16 = (float)FUN_1804e4b20(fVar16);
    }
    else {
      fVar16 = SQRT(fVar16);
    }
    pUVar11 = &this->_positionLastFrame;
    UVar12.fields.x = (pUVar11->fields).x;
    UVar12.fields.y = (pUVar11->fields).y;
    UVar15.fields.x = (pUVar11->fields).x;
    UVar15.fields.y = (pUVar11->fields).y;
    if (this->Mode == 0) {
      UVar15.fields = (UnityEngine_Vector2_Fields)FUN_1805f2170(&this->_lastMovement);
      iVar2 = this->ObstaclesLayerMask.fields.m_Mask;
      UVar9 = UnityEngine_UIElements_EasingFunction__op_Implicit(iVar2);
      pUVar13 = UnityEngine_Physics2D__Raycast
                          (aUStack_98,UVar12,UVar15,fVar16,(int32_t)UVar9.fields.m_Mask);
    }
    else {
      UVar5 = this->_colliderSize.fields;
      UVar9 = UnityEngine_UIElements_EasingFunction__op_Implicit
                        (this->ObstaclesLayerMask.fields.m_Mask);
      UVar12.fields = (UnityEngine_Vector2_Fields)FUN_1805f2170(&this->_lastMovement,0);
      pUVar13 = UnityEngine_Physics2D__BoxCast
                          (aUStack_98,UVar15,(UnityEngine_Vector2_o)UVar5,0.0,UVar12,fVar16,
                           (int32_t)UVar9.fields.m_Mask);
    }
    UVar5 = (pUVar13->fields).m_Point.fields;
    iVar2 = (pUVar13->fields).m_Collider;
    UVar6 = (pUVar13->fields).m_Normal.fields;
    fVar17 = (pUVar13->fields).m_Distance;
    fVar7 = (pUVar13->fields).m_Fraction;
    this->_hitInfo.fields.m_Centroid.fields = (pUVar13->fields).m_Centroid.fields;
    this->_hitInfo.fields.m_Point.fields = UVar5;
    this->_hitInfo.fields.m_Normal.fields = UVar6;
    this->_hitInfo.fields.m_Distance = fVar17;
    this->_hitInfo.fields.m_Fraction = fVar7;
    this->_hitInfo.fields.m_Collider = iVar2;
    x = (UnityEngine_Object_o *)
        UnityEngine_RaycastHit2D__get_collider(&this->_hitInfo);
    bVar8 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (bVar8) {
      pUVar14 = UnityEngine_RaycastHit2D__get_collider(&this->_hitInfo)
      ;
      if (pUVar14 == (UnityEngine_Collider2D_o *)0x0) goto code_r0x000182043459;
      bVar8 = UnityEngine_Collider2D__get_isTrigger(pUVar14);
      if (bVar8) {
        __this_00 = (UnityEngine_Component_o *)
                    UnityEngine_RaycastHit2D__get_collider
                              (&this->_hitInfo);
        if (__this_00 == (UnityEngine_Component_o *)0x0) goto code_r0x000182043459;
        UnityEngine_Component__SendMessage
                  (__this_00,_Str_OnTriggerEnter2D,(Il2CppObject *)this->_collider,1);
        if (this->RepositionRigidbodyIfHitTrigger != false) {
          pUVar10 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this);
          UVar15 = UnityEngine_Ray2D__get_direction(&this->_hitInfo);
          fStackX_1c = UVar15.fields.y;
          fVar17 = this->_adjustedSmallestBoundsWidth;
          if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182043459;
          UStack_a8.fields.z = 0.0;
          UStack_a8.fields.x =
               UVar15.fields.x - (this->_lastMovement.fields.x / fVar16) * fVar17;
          UStack_a8.fields.y =
               fStackX_1c - (this->_lastMovement.fields.y / fVar16) * fVar17;
          UnityEngine_Transform__set_position(pUVar10,&UStack_a8);
          pUVar3 = this->_rigidbody;
          UVar15 = UnityEngine_Ray2D__get_direction(&this->_hitInfo);
          fStackX_1c = UVar15.fields.y;
          fVar17 = this->_adjustedSmallestBoundsWidth;
          value_00.fields.x =
               UVar15.fields.x - (this->_lastMovement.fields.x / fVar16) * fVar17;
          if (pUVar3 == (UnityEngine_Rigidbody2D_o *)0x0) goto code_r0x000182043459;
          value_00.fields.y =
               fStackX_1c - (this->_lastMovement.fields.y / fVar16) * fVar17;
          UnityEngine_Rigidbody2D__set_position(pUVar3,value_00);
        }
      }
      pUVar14 = UnityEngine_RaycastHit2D__get_collider(&this->_hitInfo)
      ;
      if (pUVar14 == (UnityEngine_Collider2D_o *)0x0) goto code_r0x000182043459;
      bVar8 = UnityEngine_Collider2D__get_isTrigger(pUVar14);
      if (!bVar8) {
        UVar5 = this->_hitInfo.fields.m_Point.fields;
        iVar2 = this->_hitInfo.fields.m_Collider;
        UVar6 = this->_hitInfo.fields.m_Normal.fields;
        fVar17 = this->_hitInfo.fields.m_Distance;
        fVar7 = this->_hitInfo.fields.m_Fraction;
        this->Hit.fields.m_Centroid.fields =
             this->_hitInfo.fields.m_Centroid.fields;
        this->Hit.fields.m_Point.fields = UVar5;
        this->Hit.fields.m_Normal.fields = UVar6;
        this->Hit.fields.m_Distance = fVar17;
        this->Hit.fields.m_Fraction = fVar7;
        this->Hit.fields.m_Collider = iVar2;
        __this_01 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this);
        aUStack_98[0].fields.m_Collider = this->Hit.fields.m_Collider;
        aUStack_98[0].fields.m_Centroid.fields.x = this->Hit.fields.m_Centroid.fields.x;
        aUStack_98[0].fields.m_Centroid.fields.y = this->Hit.fields.m_Centroid.fields.y;
        aUStack_98[0].fields.m_Point.fields.x = this->Hit.fields.m_Point.fields.x;
        aUStack_98[0].fields.m_Point.fields.y = this->Hit.fields.m_Point.fields.y;
        aUStack_98[0].fields.m_Normal.fields.x = this->Hit.fields.m_Normal.fields.x;
        aUStack_98[0].fields.m_Normal.fields.y = this->Hit.fields.m_Normal.fields.y;
        aUStack_98[0].fields.m_Distance = this->Hit.fields.m_Distance;
        aUStack_98[0].fields.m_Fraction = this->Hit.fields.m_Fraction;
        value = (Il2CppObject *)func_0x00018044ede0(UnityEngine_RaycastHit2D_TypeInfo,aUStack_98);
        if (__this_01 == (UnityEngine_GameObject_o *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        UnityEngine_GameObject__SendMessage
                  (__this_01,_Str_PreventedCollision2D,value,1);
        if (this->RepositionRigidbodyIfHitNonTrigger != false) {
          pUVar10 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this);
          UVar15 = UnityEngine_Ray2D__get_direction(&this->_hitInfo);
          fStackX_1c = UVar15.fields.y;
          fVar17 = this->_adjustedSmallestBoundsWidth;
          if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182043459;
          UStack_a8.fields.z = 0.0;
          UStack_a8.fields.x =
               UVar15.fields.x - (this->_lastMovement.fields.x / fVar16) * fVar17;
          UStack_a8.fields.y =
               fStackX_1c - (this->_lastMovement.fields.y / fVar16) * fVar17;
          UnityEngine_Transform__set_position(pUVar10,&UStack_a8);
          pUVar3 = this->_rigidbody;
          UVar15 = UnityEngine_Ray2D__get_direction(&this->_hitInfo);
          fStackX_1c = UVar15.fields.y;
          fVar17 = this->_adjustedSmallestBoundsWidth;
          value_01.fields.x =
               UVar15.fields.x - (this->_lastMovement.fields.x / fVar16) * fVar17;
          if (pUVar3 == (UnityEngine_Rigidbody2D_o *)0x0) goto code_r0x000182043459;
          value_01.fields.y =
               fStackX_1c - (this->_lastMovement.fields.y / fVar16) * fVar17;
          UnityEngine_Rigidbody2D__set_position(pUVar3,value_01);
        }
      }
    }
  }
  pUVar10 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this);
  if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
    pUVar11 = UnityEngine_Transform__get_position(&UStack_a8,pUVar10);
    fVar17 = (pUVar11->fields).y;
    fVar16 = (pUVar11->fields).z;
    this->_positionLastFrame.fields.x = (pUVar11->fields).x;
    this->_positionLastFrame.fields.y = fVar17;
    this->_positionLastFrame.fields.z = fVar16;
    return;
  }
code_r0x000182043459:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2043470


void MoreMountains_Tools_MMPreventPassingThrough2D___ctor
               (MoreMountains_Tools_MMPreventPassingThrough2D_o *__this,MethodInfo *method)

{
  this->SkinWidth = 0.1;
  this->RepositionRigidbodyIfHitTrigger = true;
  this->RepositionRigidbodyIfHitNonTrigger = true;
  return;
}


