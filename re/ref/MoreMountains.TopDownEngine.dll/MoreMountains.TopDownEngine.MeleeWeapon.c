// RVA 0x20cd9b0


void MoreMountains_TopDownEngine_MeleeWeapon__Initialization
               (MoreMountains_TopDownEngine_MeleeWeapon_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *pUVar4;
  UnityEngine_Component_o *__this_00;
  UnityEngine_GameObject_o *pUVar5;
  
  MoreMountains_TopDownEngine_Weapon__Initialization
            ((MoreMountains_TopDownEngine_Weapon_o *)__this);
  pUVar4 = (UnityEngine_Object_o *)this->_damageArea;
  bVar3 = UnityEngine_Object__op_Equality(pUVar4,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    (*(__this->klass->vtable)._69_CreateDamageArea.methodPtr)
              (__this,(__this->klass->vtable)._69_CreateDamageArea.method);
    (*(__this->klass->vtable)._72_DisableDamageArea.methodPtr)
              (__this,(__this->klass->vtable)._72_DisableDamageArea.method);
  }
  pUVar4 = (UnityEngine_Object_o *)(*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this);
  bVar3 = UnityEngine_Object__op_Inequality(pUVar4,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    return;
  }
  pMVar1 = this->_damageOnTouch;
  __this_00 = (UnityEngine_Component_o *)(*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this);
  if ((__this_00 != (UnityEngine_Component_o *)0x0) &&
     (pUVar5 = UnityEngine_Component__get_gameObject(__this_00),
     pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0)) {
    (pMVar1->fields).Owner = pUVar5;
    func_0x00018044ee10(&(pMVar1->fields).Owner,pUVar5);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20cc9e0


void MoreMountains_TopDownEngine_MeleeWeapon__CreateDamageArea
               (MoreMountains_TopDownEngine_MeleeWeapon_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  UnityEngine_Vector3_StaticFields *pUVar4;
  code *pcVar5;
  UnityEngine_Vector2_o value;
  UnityEngine_Vector2_o value_00;
  UnityEngine_Vector2_o value_01;
  bool bVar6;
  int32_t value_02;
  UnityEngine_GameObject_o *pUVar7;
  UnityEngine_Collider_o *pUVar8;
  UnityEngine_Collider2D_o *pUVar9;
  System_String_o *pSVar10;
  UnityEngine_Transform_o *pUVar11;
  UnityEngine_Transform_o *pUVar12;
  UnityEngine_Vector3_o *pUVar13;
  UnityEngine_Quaternion_o *pUVar14;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_BoxCollider2D_o *pUVar15;
  UnityEngine_CircleCollider2D_o *pUVar16;
  UnityEngine_Rigidbody2D_o *__this_01;
  UnityEngine_BoxCollider_o *pUVar17;
  UnityEngine_SphereCollider_o *pUVar18;
  UnityEngine_Component_o *pUVar19;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar20;
  UnityEngine_Object_o *pUVar21;
  UnityEngine_Vector3_Fields UStack_68;
  UnityEngine_Quaternion_Fields UStack_58;
  UnityEngine_Quaternion_Fields aUStack_48 [4];
  
  if (this->MeleeDamageAreaMode == 1) {
    pMVar20 = this->ExistingDamageArea;
    bVar6 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar20,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                      );
    if (bVar6) {
      pMVar20 = this->ExistingDamageArea;
      if (pMVar20 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
        pUVar7 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pMVar20);
        this->_damageArea = pUVar7;
        func_0x00018044ee10(&this->_damageArea);
        pUVar7 = this->_damageArea;
        if ((pUVar7 != (UnityEngine_GameObject_o *)0x0) &&
           (pUVar7 = System_IntPtr__op_Explicit(pUVar7),
           pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
          pUVar8 = (UnityEngine_Collider_o *)
                   UnityEngine_GameObject__GetComponent<object>
                             (pUVar7,_Method_UnityEngine_GameObject_GetComponent<Collider>__);
          this->_damageAreaCollider = pUVar8;
          func_0x00018044ee10(&this->_damageAreaCollider);
          pUVar7 = this->_damageArea;
          if ((pUVar7 != (UnityEngine_GameObject_o *)0x0) &&
             (pUVar7 = System_IntPtr__op_Explicit(pUVar7),
             pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
            pUVar9 = (UnityEngine_Collider2D_o *)
                     UnityEngine_GameObject__GetComponent<object>
                               (pUVar7,_Method_UnityEngine_GameObject_GetComponent<Collider2D>__);
            this->_damageAreaCollider2D = pUVar9;
            func_0x00018044ee10(&this->_damageAreaCollider2D,pUVar9);
            this->_damageOnTouch = this->ExistingDamageArea;
            func_0x00018044ee10(&this->_damageOnTouch);
            return;
          }
        }
      }
      goto code_r0x0001820cd57f;
    }
  }
  pUVar7 = (UnityEngine_GameObject_o *)func_0x00018044fd60(UnityEngine_GameObject_TypeInfo);
  UnityEngine_GameObject___ctor(pUVar7);
  this->_damageArea = pUVar7;
  func_0x00018044ee10(&this->_damageArea,pUVar7);
  pUVar21 = (UnityEngine_Object_o *)this->_damageArea;
  pSVar10 = (System_String_o *)func_0x00018347d990(__this,0);
  pSVar10 = System_String__Concat(pSVar10,_Str_DamageArea);
  if (pUVar21 != (UnityEngine_Object_o *)0x0) {
    UnityEngine_Object__set_name(pUVar21,pSVar10);
    pUVar7 = this->_damageArea;
    if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
      pUVar11 = UnityEngine_GameObject__get_transform(pUVar7);
      pUVar12 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if ((pUVar12 != (UnityEngine_Transform_o *)0x0) &&
         (pUVar13 = UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)&UStack_58,pUVar12),
         pUVar11 != (UnityEngine_Transform_o *)0x0)) {
        UStack_68.x = (pUVar13->fields).x;
        UStack_68.y = (pUVar13->fields).y;
        UStack_68.z = (pUVar13->fields).z;
        UnityEngine_Transform__set_position
                  (pUVar11,(UnityEngine_Vector3_o *)&UStack_68);
        pUVar7 = this->_damageArea;
        if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
          pUVar11 = UnityEngine_GameObject__get_transform(pUVar7);
          pUVar12 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this);
          if ((pUVar12 != (UnityEngine_Transform_o *)0x0) &&
             (pUVar14 = UnityEngine_Transform__get_rotation
                                  ((UnityEngine_Quaternion_o *)aUStack_48,pUVar12)
             , pUVar11 != (UnityEngine_Transform_o *)0x0)) {
            UStack_58.x = (pUVar14->fields).x;
            UStack_58.y = (pUVar14->fields).y;
            UStack_58.z = (pUVar14->fields).z;
            UStack_58.w = (pUVar14->fields).w;
            UnityEngine_Transform__set_rotation
                      (pUVar11,(UnityEngine_Quaternion_o *)&UStack_58);
            pUVar7 = this->_damageArea;
            if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
              pUVar11 = UnityEngine_GameObject__get_transform(pUVar7);
              pUVar12 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this);
              if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
                UnityEngine_Transform__set_parentInternal(pUVar11,pUVar12);
                pUVar7 = this->_damageArea;
                if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
                  pUVar11 = UnityEngine_GameObject__get_transform(pUVar7);
                  if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
                    pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
                    UStack_68.x = (pUVar4->oneVector).fields.x;
                    UStack_68.y = (pUVar4->oneVector).fields.y;
                    UStack_68.z = (pUVar4->oneVector).fields.z;
                    UnityEngine_Transform__set_localScale
                              (pUVar11,(UnityEngine_Vector3_o *)&UStack_68);
                    pUVar7 = this->_damageArea;
                    __this_00 = UnityEngine_Component__get_gameObject
                                          ((UnityEngine_Component_o *)__this);
                    if ((__this_00 != (UnityEngine_GameObject_o *)0x0) &&
                       (value_02 = UnityEngine_GameObject__get_layer(__this_00),
                       pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
                      UnityEngine_GameObject__set_layer(pUVar7,value_02);
                      if (this->DamageAreaShape == 0) {
                        pUVar7 = this->_damageArea;
                        if (pUVar7 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820cd57f;
                        pUVar15 = (UnityEngine_BoxCollider2D_o *)
                                  UnityEngine_GameObject__AddComponent<object>
                                            (pUVar7,
                                             _Method_UnityEngine_GameObject_AddComponent<BoxCollider2D>__
                                            );
                        this->_boxCollider2D = pUVar15;
                        func_0x00018044ee10(&this->_boxCollider2D,pUVar15);
                        pUVar9 = (UnityEngine_Collider2D_o *)this->_boxCollider2D;
                        if (pUVar9 == (UnityEngine_Collider2D_o *)0x0) goto code_r0x0001820cd57f;
                        value.fields.x = this->AreaOffset.fields.x;
                        value.fields.y = this->AreaOffset.fields.y;
                        UnityEngine_Collider2D__set_offset(pUVar9,value);
                        pUVar15 = this->_boxCollider2D;
                        if (pUVar15 == (UnityEngine_BoxCollider2D_o *)0x0)
                        goto code_r0x0001820cd57f;
                        value_00.fields.x = this->AreaSize.fields.x;
                        value_00.fields.y = this->AreaSize.fields.y;
                        UnityEngine_BoxCollider2D__set_size(pUVar15,value_00);
                        this->_damageAreaCollider2D =
                             (UnityEngine_Collider2D_o *)this->_boxCollider2D;
                        func_0x00018044ee10(&this->_damageAreaCollider2D);
                        pUVar9 = this->_damageAreaCollider2D;
                        if (pUVar9 == (UnityEngine_Collider2D_o *)0x0) goto code_r0x0001820cd57f;
                        UnityEngine_Collider2D__set_isTrigger(pUVar9,true);
                      }
                      if (this->DamageAreaShape == 1) {
                        pUVar7 = this->_damageArea;
                        if (pUVar7 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820cd57f;
                        pUVar16 = (UnityEngine_CircleCollider2D_o *)
                                  UnityEngine_GameObject__AddComponent<object>
                                            (pUVar7,
                                             _Method_UnityEngine_GameObject_AddComponent<CircleCollider2D>__
                                            );
                        this->_circleCollider2D = pUVar16;
                        func_0x00018044ee10(&this->_circleCollider2D);
                        pUVar19 = (UnityEngine_Component_o *)this->_circleCollider2D;
                        if (pUVar19 == (UnityEngine_Component_o *)0x0) goto code_r0x0001820cd57f;
                        pUVar11 = UnityEngine_Component__get_transform(pUVar19);
                        pUVar12 = UnityEngine_Component__get_transform
                                            ((UnityEngine_Component_o *)__this);
                        if ((pUVar12 == (UnityEngine_Transform_o *)0x0) ||
                           (pUVar13 = UnityEngine_Transform__get_position
                                                ((UnityEngine_Vector3_o *)&UStack_58,pUVar12),
                           pUVar11 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001820cd57f;
                        UStack_68.x = (pUVar13->fields).x;
                        UStack_68.y = (pUVar13->fields).y;
                        UStack_68.z = (pUVar13->fields).z;
                        UnityEngine_Transform__set_position
                                  (pUVar11,(UnityEngine_Vector3_o *)&UStack_68);
                        pUVar9 = (UnityEngine_Collider2D_o *)this->_circleCollider2D;
                        if (pUVar9 == (UnityEngine_Collider2D_o *)0x0) goto code_r0x0001820cd57f;
                        value_01.fields.x = this->AreaOffset.fields.x;
                        value_01.fields.y = this->AreaOffset.fields.y;
                        UnityEngine_Collider2D__set_offset(pUVar9,value_01);
                        pUVar16 = this->_circleCollider2D;
                        if (pUVar16 == (UnityEngine_CircleCollider2D_o *)0x0)
                        goto code_r0x0001820cd57f;
                        UnityEngine_CircleCollider2D__set_radius
                                  (pUVar16,this->AreaSize.fields.x * 0.5);
                        this->_damageAreaCollider2D =
                             (UnityEngine_Collider2D_o *)this->_circleCollider2D;
                        func_0x00018044ee10(&this->_damageAreaCollider2D);
                        pUVar9 = this->_damageAreaCollider2D;
                        if (pUVar9 == (UnityEngine_Collider2D_o *)0x0) goto code_r0x0001820cd57f;
                        UnityEngine_Collider2D__set_isTrigger(pUVar9,true);
                      }
                      if ((this->DamageAreaShape == 0) ||
                         (this->DamageAreaShape == 1)) {
                        pUVar7 = this->_damageArea;
                        if ((pUVar7 == (UnityEngine_GameObject_o *)0x0) ||
                           (__this_01 = (UnityEngine_Rigidbody2D_o *)
                                        UnityEngine_GameObject__AddComponent<object>
                                                  (pUVar7,
                                                  _Method_UnityEngine_GameObject_AddComponent<Rigidbody2D>__
                                                  ), __this_01 == (UnityEngine_Rigidbody2D_o *)0x0))
                        goto code_r0x0001820cd57f;
                        UnityEngine_Rigidbody2D__set_isKinematic(__this_01,true);
                        UnityEngine_Rigidbody2D__set_sleepMode(__this_01,0);
                      }
                      if (this->DamageAreaShape == 2) {
                        pUVar7 = this->_damageArea;
                        if (pUVar7 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820cd57f;
                        pUVar17 = (UnityEngine_BoxCollider_o *)
                                  UnityEngine_GameObject__AddComponent<object>
                                            (pUVar7,
                                             _Method_UnityEngine_GameObject_AddComponent<BoxCollider>__
                                            );
                        this->_boxCollider = pUVar17;
                        func_0x00018044ee10(&this->_boxCollider,pUVar17);
                        pUVar17 = this->_boxCollider;
                        if (pUVar17 == (UnityEngine_BoxCollider_o *)0x0) goto code_r0x0001820cd57f;
                        UStack_68.x = this->AreaOffset.fields.x;
                        UStack_68.y = this->AreaOffset.fields.y;
                        UStack_68.z = this->AreaOffset.fields.z;
                        UnityEngine_BoxCollider__set_center
                                  (pUVar17,(UnityEngine_Vector3_o *)&UStack_68);
                        pUVar17 = this->_boxCollider;
                        if (pUVar17 == (UnityEngine_BoxCollider_o *)0x0) goto code_r0x0001820cd57f;
                        UStack_68.x = this->AreaSize.fields.x;
                        UStack_68.y = this->AreaSize.fields.y;
                        UStack_68.z = this->AreaSize.fields.z;
                        UnityEngine_BoxCollider__set_size
                                  (pUVar17,(UnityEngine_Vector3_o *)&UStack_68);
                        this->_damageAreaCollider =
                             (UnityEngine_Collider_o *)this->_boxCollider;
                        func_0x00018044ee10(&this->_damageAreaCollider);
                        pUVar8 = this->_damageAreaCollider;
                        if (pUVar8 == (UnityEngine_Collider_o *)0x0) goto code_r0x0001820cd57f;
                        UnityEngine_Collider__set_isTrigger(pUVar8,true);
                      }
                      if (this->DamageAreaShape == 3) {
                        pUVar7 = this->_damageArea;
                        if (pUVar7 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820cd57f;
                        pUVar18 = (UnityEngine_SphereCollider_o *)
                                  UnityEngine_GameObject__AddComponent<object>
                                            (pUVar7,
                                             _Method_UnityEngine_GameObject_AddComponent<SphereCollider>__
                                            );
                        this->_sphereCollider = pUVar18;
                        func_0x00018044ee10(&this->_sphereCollider);
                        pUVar19 = (UnityEngine_Component_o *)this->_sphereCollider;
                        if (pUVar19 == (UnityEngine_Component_o *)0x0) goto code_r0x0001820cd57f;
                        pUVar11 = UnityEngine_Component__get_transform(pUVar19);
                        pUVar12 = UnityEngine_Component__get_transform
                                            ((UnityEngine_Component_o *)__this);
                        if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820cd57f;
                        pUVar13 = UnityEngine_Transform__get_position
                                            ((UnityEngine_Vector3_o *)&UStack_58,pUVar12);
                        fVar1 = (pUVar13->fields).x;
                        fVar2 = (pUVar13->fields).y;
                        fVar3 = (pUVar13->fields).z;
                        pUVar12 = UnityEngine_Component__get_transform
                                            ((UnityEngine_Component_o *)__this);
                        if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820cd57f;
                        pUVar14 = UnityEngine_Transform__get_rotation
                                            ((UnityEngine_Quaternion_o *)aUStack_48,pUVar12);
                        UStack_68.x = this->AreaOffset.fields.x;
                        UStack_68.y = this->AreaOffset.fields.y;
                        UStack_68.z = this->AreaOffset.fields.z;
                        aUStack_48[0].x = (pUVar14->fields).x;
                        aUStack_48[0].y = (pUVar14->fields).y;
                        aUStack_48[0].z = (pUVar14->fields).z;
                        aUStack_48[0].w = (pUVar14->fields).w;
                        pUVar13 = UnityEngine_Quaternion__op_Multiply
                                            ((UnityEngine_Vector3_o *)&UStack_58,
                                             (UnityEngine_Quaternion_o *)aUStack_48,
                                             (UnityEngine_Vector3_o *)&UStack_68);
                        if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820cd57f;
                        UStack_68.y = fVar2 + (pUVar13->fields).y;
                        UStack_68.x = fVar1 + (pUVar13->fields).x;
                        UStack_68.z = fVar3 + (pUVar13->fields).z;
                        UnityEngine_Transform__set_position
                                  (pUVar11,(UnityEngine_Vector3_o *)&UStack_68);
                        pUVar18 = this->_sphereCollider;
                        if (pUVar18 == (UnityEngine_SphereCollider_o *)0x0)
                        goto code_r0x0001820cd57f;
                        UnityEngine_SphereCollider__set_radius
                                  (pUVar18,this->AreaSize.fields.x * 0.5);
                        this->_damageAreaCollider =
                             (UnityEngine_Collider_o *)this->_sphereCollider;
                        func_0x00018044ee10(&this->_damageAreaCollider);
                        pUVar8 = this->_damageAreaCollider;
                        if (pUVar8 == (UnityEngine_Collider_o *)0x0) goto code_r0x0001820cd57f;
                        UnityEngine_Collider__set_isTrigger(pUVar8,true);
                      }
                      if ((this->DamageAreaShape == 2) ||
                         (this->DamageAreaShape == 3)) {
                        pUVar7 = this->_damageArea;
                        if ((pUVar7 == (UnityEngine_GameObject_o *)0x0) ||
                           (pUVar19 = (UnityEngine_Component_o *)
                                      UnityEngine_GameObject__AddComponent<object>
                                                (pUVar7,
                                                 _Method_UnityEngine_GameObject_AddComponent<Rigidbody>__
                                                ), pUVar19 == (UnityEngine_Component_o *)0x0))
                        goto code_r0x0001820cd57f;
                        UnityEngine_Rigidbody__set_isKinematic
                                  ((UnityEngine_Rigidbody_o *)pUVar19,true);
                        pUVar7 = UnityEngine_Component__get_gameObject(pUVar19);
                        if (pUVar7 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820cd57f;
                        UnityEngine_GameObject__AddComponent<object>
                                  (pUVar7,
                                   _Method_UnityEngine_GameObject_AddComponent<MMRagdollerIgnore>__)
                        ;
                      }
                      pUVar7 = this->_damageArea;
                      if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
                        pMVar20 = (MoreMountains_TopDownEngine_DamageOnTouch_o *)
                                  UnityEngine_GameObject__AddComponent<object>
                                            (pUVar7,
                                             _Method_UnityEngine_GameObject_AddComponent<DamageOnTouch>__
                                            );
                        this->_damageOnTouch = pMVar20;
                        func_0x00018044ee10(&this->_damageOnTouch,pMVar20);
                        pMVar20 = this->_damageOnTouch;
                        if (pMVar20 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
                          UStack_68.x = this->AreaSize.fields.x;
                          UStack_68.y = this->AreaSize.fields.y;
                          UStack_68.z = this->AreaSize.fields.z;
                          (*(pMVar20->klass->vtable)._14_SetGizmoSize.methodPtr)
                                    (pMVar20,&UStack_68,
                                     (pMVar20->klass->vtable)._14_SetGizmoSize.method);
                          pMVar20 = this->_damageOnTouch;
                          if (pMVar20 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
                            UStack_68.x = this->AreaOffset.fields.x;
                            UStack_68.y = this->AreaOffset.fields.y;
                            UStack_68.z = this->AreaOffset.fields.z;
                            (*(pMVar20->klass->vtable)._15_SetGizmoOffset.methodPtr)
                                      (pMVar20,&UStack_68);
                            pMVar20 = this->_damageOnTouch;
                            if (pMVar20 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
                              (pMVar20->fields).TargetLayerMask.fields.m_Mask =
                                   this->TargetLayerMask.fields.m_Mask;
                              pMVar20 = this->_damageOnTouch;
                              if (pMVar20 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
                                (pMVar20->fields).MinDamageCaused = this->MinDamageCaused
                                ;
                                pMVar20 = this->_damageOnTouch;
                                if (pMVar20 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
                                  (pMVar20->fields).MaxDamageCaused =
                                       this->MaxDamageCaused;
                                  pMVar20 = this->_damageOnTouch;
                                  if (pMVar20 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0)
                                  {
                                    (pMVar20->fields).DamageDirectionMode = 0;
                                    pMVar20 = this->_damageOnTouch;
                                    if (pMVar20 !=
                                        (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
                                      (pMVar20->fields).DamageCausedKnockbackType =
                                           this->Knockback;
                                      pMVar20 = this->_damageOnTouch;
                                      if (pMVar20 !=
                                          (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
                                        fVar2 = this->KnockbackForce.fields.y;
                                        fVar1 = this->KnockbackForce.fields.z;
                                        (pMVar20->fields).DamageCausedKnockbackForce.fields.x =
                                             this->KnockbackForce.fields.x;
                                        (pMVar20->fields).DamageCausedKnockbackForce.fields.y =
                                             fVar2;
                                        (pMVar20->fields).DamageCausedKnockbackForce.fields.z =
                                             fVar1;
                                        pMVar20 = this->_damageOnTouch;
                                        if (pMVar20 !=
                                            (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
                                          (pMVar20->fields).DamageCausedKnockbackDirection =
                                               this->KnockbackDirection;
                                          pMVar20 = this->_damageOnTouch;
                                          if (pMVar20 !=
                                              (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
                                            (pMVar20->fields).InvincibilityDuration =
                                                 this->InvincibilityDuration;
                                            pMVar20 = this->_damageOnTouch;
                                            if (pMVar20 !=
                                                (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0)
                                            {
                                              (pMVar20->fields).HitDamageableFeedback =
                                                   this->HitDamageableFeedback;
                                              func_0x00018044ee10(&(pMVar20->fields).
                                                                   HitDamageableFeedback);
                                              pMVar20 = this->_damageOnTouch;
                                              if (pMVar20 !=
                                                  (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0
                                                 ) {
                                                (pMVar20->fields).HitNonDamageableFeedback =
                                                     this->HitNonDamageableFeedback;
                                                func_0x00018044ee10(&(pMVar20->fields).
                                                                     HitNonDamageableFeedback);
                                                pMVar20 = this->_damageOnTouch;
                                                if (pMVar20 !=
                                                    (MoreMountains_TopDownEngine_DamageOnTouch_o *)
                                                    0x0) {
                                                  (pMVar20->fields).TriggerFilter =
                                                       this->TriggerFilter;
                                                  if (this->CanDamageOwner == false) {
                                                    pUVar21 = (UnityEngine_Object_o *)
                                                              (*(__this->klass->vtable)._6_get_Owner
                                                                .methodPtr)(__this);
                                                    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).
                                                                 field_0x1c == 0) {
                                                      func_0x00018044fe60();
                                                    }
                                                    bVar6 = UnityEngine_Object__op_Inequality
                                                                      (pUVar21,(UnityEngine_Object_o
                                                                                *)0x0);
                                                    if (bVar6) {
                                                      pMVar20 = this->_damageOnTouch;
                                                      pUVar19 = (UnityEngine_Component_o *)
                                                                (*(__this->klass->vtable).
                                                                  _6_get_Owner.methodPtr)(__this);
                                                      if ((pUVar19 != (UnityEngine_Component_o *)0x0
                                                          ) && (pUVar7 = 
                                                  UnityEngine_Component__get_gameObject
                                                            (pUVar19),
                                                  pMVar20 !=
                                                  (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0
                                                  )) {
                                                    (*(pMVar20->klass->vtable)._20_IgnoreGameObject.
                                                      methodPtr)(pMVar20,pUVar7,
                                                                 (pMVar20->klass->vtable).
                                                                 _20_IgnoreGameObject.method);
                                                    return;
                                                  }
                                                  goto code_r0x0001820cd57f;
                                                  }
                                                  }
                                                  return;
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
    }
  }
code_r0x0001820cd57f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20cdbc0


void MoreMountains_TopDownEngine_MeleeWeapon__WeaponUse
               (MoreMountains_TopDownEngine_MeleeWeapon_o *__this,MethodInfo *method)

{
  UnityEngine_Object_Fields UVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  System_NullReferenceException_o *__this_00;
  undefined8 uVar5;
  System_ArgumentException_o *__this_01;
  System_String_o *pSVar6;
  
  (*(__this->klass->vtable)._39_ApplyRecoil.methodPtr)
            (__this,(__this->klass->vtable)._39_ApplyRecoil.method);
  (*(__this->klass->vtable)._52_TriggerWeaponUsedFeedback.methodPtr)
            (__this,(__this->klass->vtable)._52_TriggerWeaponUsedFeedback.method);
  lVar4 = (*(__this->klass->vtable)._70_MeleeWeaponAttack.methodPtr)
                    (__this,(__this->klass->vtable)._70_MeleeWeaponAttack.method);
  if (lVar4 == 0) {
    uVar5 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
    __this_00 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar5);
    pSVar6 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
    System_NullReferenceException___ctor(__this_00,pSVar6);
    uVar5 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_00,uVar5);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (__this != (MoreMountains_TopDownEngine_MeleeWeapon_o *)0x0) {
    UVar1.m_CachedPtr = this->super.super.super.super.super.super.m_CachedPtr;
    if (UVar1.m_CachedPtr == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                ((Il2CppObject *)__this,_Str_obj);
    }
    if (_DAT_184bf3238 == (code *)0x0) {
      _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
    }
    cVar3 = (*_DAT_184bf3238)(UVar1.m_CachedPtr);
    if (cVar3 != '\0') {
      if (DAT_184bf31d7 == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                     );
        DAT_184bf31d7 = '\x01';
      }
      UVar1.m_CachedPtr = this->super.super.super.super.super.super.m_CachedPtr;
      if (UVar1.m_CachedPtr == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)__this);
      }
      if (_DAT_184bf3248 == (code *)0x0) {
        _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
      }
                                              (*_DAT_184bf3248)(UVar1.m_CachedPtr,lVar4);
      return;
    }
    uVar5 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
    __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar5);
    pSVar6 = (System_String_o *)
             func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
    System_ArgumentException___ctor(__this_01,pSVar6);
    uVar5 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_01,uVar5);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
            ((Il2CppObject *)0x0,_Str_obj);
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20cdad0


System_Collections_IEnumerator_o *
MoreMountains_TopDownEngine_MeleeWeapon__MeleeWeaponAttack
          (MoreMountains_TopDownEngine_MeleeWeapon_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 MoreMountains_TopDownEngine_MeleeWeapon_<MeleeWeaponAttack>d__35_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x20cd8f0


void MoreMountains_TopDownEngine_MeleeWeapon__EnableDamageArea
               (MoreMountains_TopDownEngine_MeleeWeapon_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *pUVar1;
  UnityEngine_Behaviour_o *__this_00;
  UnityEngine_Collider_o *__this_01;
  code *pcVar2;
  bool bVar3;
  
  pUVar1 = (UnityEngine_Object_o *)this->_damageAreaCollider2D;
  bVar3 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    __this_00 = (UnityEngine_Behaviour_o *)this->_damageAreaCollider2D;
    if (__this_00 == (UnityEngine_Behaviour_o *)0x0) goto code_r0x0001820cd9aa;
    UnityEngine_Behaviour__set_enabled(__this_00,true);
  }
  pUVar1 = (UnityEngine_Object_o *)this->_damageAreaCollider;
  bVar3 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    __this_01 = this->_damageAreaCollider;
    if (__this_01 == (UnityEngine_Collider_o *)0x0) {
code_r0x0001820cd9aa:
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Collider__set_enabled(__this_01,true);
  }
  return;
}


// RVA 0x20cd590


void MoreMountains_TopDownEngine_MeleeWeapon__DisableDamageArea
               (MoreMountains_TopDownEngine_MeleeWeapon_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *pUVar1;
  UnityEngine_Behaviour_o *__this_00;
  UnityEngine_Collider_o *__this_01;
  code *pcVar2;
  bool bVar3;
  
  pUVar1 = (UnityEngine_Object_o *)this->_damageAreaCollider2D;
  bVar3 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    __this_00 = (UnityEngine_Behaviour_o *)this->_damageAreaCollider2D;
    if (__this_00 == (UnityEngine_Behaviour_o *)0x0) goto code_r0x0001820cd64a;
    UnityEngine_Behaviour__set_enabled(__this_00,false);
  }
  pUVar1 = (UnityEngine_Object_o *)this->_damageAreaCollider;
  bVar3 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    __this_01 = this->_damageAreaCollider;
    if (__this_01 == (UnityEngine_Collider_o *)0x0) {
code_r0x0001820cd64a:
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Collider__set_enabled(__this_01,false);
  }
  return;
}


// RVA 0x20cdb50


void MoreMountains_TopDownEngine_MeleeWeapon__OnDrawGizmosSelected
               (MoreMountains_TopDownEngine_MeleeWeapon_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = UnityEngine_Application__get_isPlaying();
  if (!bVar1) {
                                            (*(__this->klass->vtable)._74_DrawGizmos.methodPtr)
              (__this,(__this->klass->vtable)._74_DrawGizmos.method);
    return;
  }
  return;
}


// RVA 0x20cd650


void MoreMountains_TopDownEngine_MeleeWeapon__DrawGizmos
               (MoreMountains_TopDownEngine_MeleeWeapon_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  code *pcVar5;
  UnityEngine_Vector2_o center;
  UnityEngine_Vector2_o size;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Vector3_Fields UStack_68;
  UnityEngine_Color_Fields aUStack_58 [5];
  
  if (this->MeleeDamageAreaMode != 1) {
    if (this->DamageAreaShape == 2) {
      pUVar6 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820cd8e2;
      pUVar7 = UnityEngine_Transform__get_position
                         ((UnityEngine_Vector3_o *)aUStack_58,pUVar6);
      UStack_68.x = this->AreaSize.fields.x;
      UStack_68.y = this->AreaSize.fields.y;
      UStack_68.z = this->AreaSize.fields.z;
      aUStack_58[0].g = this->AreaOffset.fields.y + (pUVar7->fields).y;
      aUStack_58[0].r = this->AreaOffset.fields.x + (pUVar7->fields).x;
      aUStack_58[0].b = this->AreaOffset.fields.z + (pUVar7->fields).z;
      UnityEngine_Gizmos__DrawWireCube
                ((UnityEngine_Vector3_o *)aUStack_58,(UnityEngine_Vector3_o *)&UStack_68);
    }
    if (this->DamageAreaShape == 1) {
      pUVar6 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820cd8e2;
      pUVar7 = UnityEngine_Transform__get_position
                         ((UnityEngine_Vector3_o *)aUStack_58,pUVar6);
      UStack_68.z = this->AreaOffset.fields.z + (pUVar7->fields).z;
      UStack_68.y = this->AreaOffset.fields.y + (pUVar7->fields).y;
      UStack_68.x = this->AreaOffset.fields.x + (pUVar7->fields).x;
      UnityEngine_Gizmos__DrawWireSphere
                ((UnityEngine_Vector3_o *)&UStack_68,this->AreaSize.fields.x * 0.5);
    }
    if (this->DamageAreaShape == 0) {
      pUVar6 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820cd8e2;
      pUVar7 = UnityEngine_Transform__get_position
                         ((UnityEngine_Vector3_o *)aUStack_58,pUVar6);
      fVar1 = this->AreaOffset.fields.x;
      fVar2 = (pUVar7->fields).x;
      fVar3 = this->AreaOffset.fields.y;
      fVar4 = (pUVar7->fields).y;
      size.fields.x = this->AreaSize.fields.x;
      size.fields.y = this->AreaSize.fields.y;
      center.fields.y = fVar3 + fVar4;
      center.fields.x = fVar1 + fVar2;
      aUStack_58[0].r = 1.0;
      aUStack_58[0].g = 0.0;
      aUStack_58[0].b = 0.0;
      aUStack_58[0].a = 1.0;
      MoreMountains_Tools_MMDebug__DrawGizmoRectangle
                (center,size,(UnityEngine_Color_o *)aUStack_58);
    }
    if (this->DamageAreaShape == 3) {
      pUVar6 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar6 == (UnityEngine_Transform_o *)0x0) {
code_r0x0001820cd8e2:
        /*NullRef*/ THROW();
        return;
      }
      pUVar7 = UnityEngine_Transform__get_position
                         ((UnityEngine_Vector3_o *)aUStack_58,pUVar6);
      UStack_68.z = this->AreaOffset.fields.z + (pUVar7->fields).z;
      UStack_68.y = this->AreaOffset.fields.y + (pUVar7->fields).y;
      UStack_68.x = this->AreaOffset.fields.x + (pUVar7->fields).x;
      UnityEngine_Gizmos__DrawWireSphere
                ((UnityEngine_Vector3_o *)&UStack_68,this->AreaSize.fields.x * 0.5);
    }
  }
  return;
}


// RVA 0x20cdb40


void MoreMountains_TopDownEngine_MeleeWeapon__OnDisable
               (MoreMountains_TopDownEngine_MeleeWeapon_o *__this,MethodInfo *method)

{
  this->_attackInProgress = false;
  return;
}


// RVA 0x20cdc20


void MoreMountains_TopDownEngine_MeleeWeapon___ctor
               (MoreMountains_TopDownEngine_MeleeWeapon_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->AreaOffset.fields.x = 1.0;
  this->AreaOffset.fields.y = 0.0;
  this->AreaOffset.fields.z = 0.0;
  this->AreaSize.fields.x = 1.0;
  this->AreaSize.fields.y = 1.0;
  this->AreaSize.fields.z = 0.0;
  this->TriggerFilter = 0xc0;
  this->ActiveDuration = 1.0;
  this->MinDamageCaused = 10.0;
  this->MaxDamageCaused = 10.0;
  this->KnockbackForce.fields.x = 10.0;
  this->KnockbackForce.fields.y = 2.0;
  this->KnockbackForce.fields.z = 0.0;
  this->InvincibilityDuration = 0.5;
  this->super.WeaponCurrentlyActive = true;
  this->super.InputAuthorized = true;
  this->super.TriggerMode = 1;
  this->super.DelayBeforeUseReleaseInterruption = true;
  this->super.TimeBetweenUsesReleaseInterruption = true;
  this->super.BurstLength = 3;
  this->super.BurstTimeBetweenShots = 0.1;
  this->super.MagazineSize = 0x1e;
  this->super.ReloadTime = 2.0;
  this->super.AmmoConsumedPerShot = 1;
  this->super.AutoDestroyWhenEmptyDelay = 1.0;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->super.WeaponAttachmentOffset.fields.x = (pUVar2->zeroVector).fields.x;
  this->super.WeaponAttachmentOffset.fields.y = fVar3;
  this->super.WeaponAttachmentOffset.fields.z = fVar1;
  this->super.FlipWeaponOnCharacterFlip = true;
  this->super.RightFacingFlipValue.fields.x = 1.0;
  this->super.RightFacingFlipValue.fields.y = 1.0;
  this->super.RightFacingFlipValue.fields.z = 1.0;
  this->super.LeftFacingFlipValue.fields.x = -1.0;
  this->super.LeftFacingFlipValue.fields.y = 1.0;
  this->super.LeftFacingFlipValue.fields.z = 1.0;
  this->super.WeaponShouldFlip = true;
  this->super._movementMultiplierStorage = 1.0;
  this->super._lastShootRequestAt = -3.4028235e+38;
  this->super._lastTurnWeaponOnAt = -3.4028235e+38;
  return;
}


