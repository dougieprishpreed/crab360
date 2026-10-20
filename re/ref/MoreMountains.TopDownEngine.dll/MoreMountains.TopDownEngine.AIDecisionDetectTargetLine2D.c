// RVA 0x2083520


UnityEngine_Vector2_o
MoreMountains_TopDownEngine_AIDecisionDetectTargetLine2D__get__transformRight
          (MoreMountains_TopDownEngine_AIDecisionDetectTargetLine2D_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *__this_00;
  code *pcVar1;
  UnityEngine_Vector2_Fields *pUVar2;
  UnityEngine_Vector2_o UVar3;
  UnityEngine_Vector3_o aUStack_18 [2];
  
  __this_00 = this->ReferenceTransform;
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar2 = (UnityEngine_Vector2_Fields *)
             UnityEngine_Transform__get_right(aUStack_18,__this_00);
    return (UnityEngine_Vector2_o)*pUVar2;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  UVar3.fields = (UnityEngine_Vector2_Fields)(*pcVar1)();
  return (UnityEngine_Vector2_o)UVar3.fields;
}


// RVA 0x20834d0


UnityEngine_Vector2_o
MoreMountains_TopDownEngine_AIDecisionDetectTargetLine2D__get__transformLeft
          (MoreMountains_TopDownEngine_AIDecisionDetectTargetLine2D_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *__this_00;
  code *pcVar1;
  ulonglong uVar2;
  UnityEngine_Vector3_o *pUVar3;
  UnityEngine_Vector2_o UVar4;
  UnityEngine_Vector3_o aUStack_18 [2];
  
  __this_00 = this->ReferenceTransform;
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar3 = UnityEngine_Transform__get_right(aUStack_18,__this_00);
    uVar2._0_4_ = (pUVar3->fields).x;
    uVar2._4_4_ = (pUVar3->fields).y;
    return (UnityEngine_Vector2_o)(UnityEngine_Vector2_Fields)(uVar2 ^ 0x8000000080000000);
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  UVar4.fields = (UnityEngine_Vector2_Fields)(*pcVar1)();
  return (UnityEngine_Vector2_o)UVar4.fields;
}


// RVA 0x2083560


UnityEngine_Vector2_o
MoreMountains_TopDownEngine_AIDecisionDetectTargetLine2D__get__transformUp
          (MoreMountains_TopDownEngine_AIDecisionDetectTargetLine2D_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *__this_00;
  code *pcVar1;
  UnityEngine_Vector2_Fields *pUVar2;
  UnityEngine_Vector2_o UVar3;
  UnityEngine_Vector3_o aUStack_18 [2];
  
  __this_00 = this->ReferenceTransform;
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar2 = (UnityEngine_Vector2_Fields *)
             UnityEngine_Transform__get_up(aUStack_18,__this_00);
    return (UnityEngine_Vector2_o)*pUVar2;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  UVar3.fields = (UnityEngine_Vector2_Fields)(*pcVar1)();
  return (UnityEngine_Vector2_o)UVar3.fields;
}


// RVA 0x2083480


UnityEngine_Vector2_o
MoreMountains_TopDownEngine_AIDecisionDetectTargetLine2D__get__transformDown
          (MoreMountains_TopDownEngine_AIDecisionDetectTargetLine2D_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *__this_00;
  code *pcVar1;
  ulonglong uVar2;
  UnityEngine_Vector3_o *pUVar3;
  UnityEngine_Vector2_o UVar4;
  UnityEngine_Vector3_o aUStack_18 [2];
  
  __this_00 = this->ReferenceTransform;
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar3 = UnityEngine_Transform__get_up(aUStack_18,__this_00);
    uVar2._0_4_ = (pUVar3->fields).x;
    uVar2._4_4_ = (pUVar3->fields).y;
    return (UnityEngine_Vector2_o)(UnityEngine_Vector2_Fields)(uVar2 ^ 0x8000000080000000);
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  UVar4.fields = (UnityEngine_Vector2_Fields)(*pcVar1)();
  return (UnityEngine_Vector2_o)UVar4.fields;
}


// RVA 0x2082f40


void MoreMountains_TopDownEngine_AIDecisionDetectTargetLine2D__Initialization
               (MoreMountains_TopDownEngine_AIDecisionDetectTargetLine2D_o *__this,
               MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o **ppMVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  UnityEngine_GameObject_o *__this_00;
  MoreMountains_TopDownEngine_Character_o *pMVar5;
  ulonglong uVar6;
  bool bVar7;
  
  if (cRam0000000184be7143 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterOrientation2D>__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<Character>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be7143 = '\x01';
  }
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pMVar5 = (MoreMountains_TopDownEngine_Character_o *)
           UnityEngine_GameObject__GetComponentInParent<object>
                     (__this_00,_Method_UnityEngine_GameObject_GetComponentInParent<Character>__);
  ppMVar1 = &this->_character;
  this->_character = pMVar5;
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


// RVA 0x2081f00


bool MoreMountains_TopDownEngine_AIDecisionDetectTargetLine2D__DetectTarget
               (MoreMountains_TopDownEngine_AIDecisionDetectTargetLine2D_o *__this,
               MethodInfo *method)

{
  UnityEngine_Vector2_o *pUVar1;
  float fVar2;
  MoreMountains_TopDownEngine_CharacterOrientation2D_o *pMVar3;
  MoreMountains_TopDownEngine_CharacterOrientation2D_o *pMVar4;
  MoreMountains_Tools_MMColors_StaticFields *pMVar5;
  MoreMountains_Tools_AIBrain_o *pMVar6;
  code *pcVar7;
  UnityEngine_Vector2_Fields UVar8;
  UnityEngine_Vector2_Fields UVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  bool bVar19;
  bool bVar20;
  undefined1 uVar21;
  UnityEngine_LayerMask_o UVar22;
  undefined8 uVar23;
  UnityEngine_Transform_o *pUVar24;
  UnityEngine_Vector3_o *pUVar25;
  UnityEngine_Vector2_Fields *pUVar26;
  UnityEngine_Vector2_o UVar27;
  undefined8 uVar28;
  UnityEngine_Component_o *pUVar29;
  UnityEngine_GameObject_o *pUVar30;
  UnityEngine_Transform_o *pUVar31;
  UnityEngine_Color_o *pUVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  UnityEngine_Vector2_o rayOriginPoint;
  UnityEngine_Vector2_o origin;
  UnityEngine_Vector2_o rayDirection;
  UnityEngine_Vector2_o rayOriginPoint_00;
  UnityEngine_Vector2_o rayOriginPoint_01;
  UnityEngine_Vector2_o rayOriginPoint_02;
  UnityEngine_Vector2_o rayOriginPoint_03;
  float fVar36;
  float fVar37;
  UnityEngine_Vector2_o rayOriginPoint_04;
  UnityEngine_Vector2_o rayOriginPoint_05;
  undefined8 uStackX_8;
  UnityEngine_Color_Fields UStack_148;
  undefined1 auStack_138 [24];
  UnityEngine_Vector2_Fields UStack_120;
  float fStack_118;
  undefined1 auStack_108 [32];
  float fStack_e8;
  undefined1 auStack_d8 [24];
  UnityEngine_Vector2_Fields UStack_c0;
  float fStack_b8;
  
  this->_drawLeftGizmo = false;
  this->_drawRightGizmo = false;
  auStack_138._0_4_ = 0.0;
  auStack_138._4_4_ = 0.0;
  auStack_138._8_4_ = 0.0;
  auStack_138._12_4_ = 0.0;
  this->_distanceToTarget = 0.0;
  auStack_138._16_4_ = 0.0;
  auStack_138._20_4_ = 0.0;
  UStack_120.x = 0.0;
  UStack_120.y = 0.0;
  fStack_118 = 0.0;
  fStack_b8 = 0.0;
  auStack_d8._0_4_ = 0.0;
  auStack_d8._4_4_ = 0.0;
  auStack_d8._8_4_ = 0.0;
  auStack_d8._12_4_ = 0.0;
  this->_boxcastSize.fields.x = this->DetectionDistance / 5.0;
  this->_boxcastSize.fields.y = this->RayWidth;
  pMVar3 = this->_orientation2D;
  auStack_d8._16_4_ = 0.0;
  auStack_d8._20_4_ = 0.0;
  UStack_c0.x = 0.0;
  UStack_c0.y = 0.0;
  bVar19 = UnityEngine_Object__op_Equality
                     ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0);
  if (bVar19) {
    uVar23 = (*(__this->klass->vtable)._11_get__transformRight.methodPtr)(__this);
    this->_isFacingRight = true;
  }
  else {
    pMVar3 = this->_orientation2D;
    if (pMVar3 == (MoreMountains_TopDownEngine_CharacterOrientation2D_o *)0x0)
    goto code_r0x000182082f33;
    pMVar4 = this->_orientation2D;
    this->_isFacingRight = (pMVar3->fields).IsFacingRight;
    if (pMVar4 == (MoreMountains_TopDownEngine_CharacterOrientation2D_o *)0x0)
    goto code_r0x000182082f33;
    if ((pMVar4->fields).IsFacingRight == false) {
      uVar23 = (*(__this->klass->vtable)._12_get__transformLeft.methodPtr)(__this);
    }
    else {
      uVar23 = (*(__this->klass->vtable)._11_get__transformRight.methodPtr)();
    }
  }
  uStackX_8._4_4_ = (float)((ulonglong)uVar23 >> 0x20);
  this->_facingDirection.fields.x = (float)uVar23;
  this->_facingDirection.fields.y = uStackX_8._4_4_;
  uStackX_8 = uVar23;
  pUVar24 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this);
  if (pUVar24 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182082f33;
  pUVar25 = UnityEngine_Transform__get_position
                      ((UnityEngine_Vector3_o *)&UStack_148,pUVar24);
  this->_raycastOrigin.fields.x =
       this->_facingDirection.fields.x * this->DetectionOriginOffset.fields.x
       * 0.5 + (pUVar25->fields).x;
  pUVar24 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this);
  if (pUVar24 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182082f33;
  bVar19 = false;
  pUVar25 = UnityEngine_Transform__get_position
                      ((UnityEngine_Vector3_o *)&UStack_148,pUVar24);
  fVar33 = (pUVar25->fields).y + this->DetectionOriginOffset.fields.y;
  this->_raycastOrigin.fields.y = fVar33;
  if (((this->DetectionDirection == 2) ||
      ((this->DetectionDirection == 0 && (this->_isFacingRight == false)))) ||
     ((pUVar24 = (UnityEngine_Transform_o *)0x0, this->DetectionDirection == 1 &&
      (this->_isFacingRight != false)))) {
    fVar35 = this->_raycastOrigin.fields.x;
    if (this->DetectMethod == 0) {
      UVar27.fields =
           (UnityEngine_Vector2_Fields)
           (*(__this->klass->vtable)._12_get__transformLeft.methodPtr)
                     (__this,(__this->klass->vtable)._12_get__transformLeft.method);
      fVar36 = this->DetectionDistance;
      UVar22.fields.m_Mask =
           (UnityEngine_LayerMask_Fields)this->TargetLayer.fields.m_Mask;
      if (*(int *)&(MoreMountains_Tools_MMColors_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMColors_TypeInfo);
      }
      pMVar5 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
      uVar23._0_4_ = (pMVar5->Gold).fields.r;
      uVar23._4_4_ = (pMVar5->Gold).fields.g;
      uVar28._0_4_ = (pMVar5->Gold).fields.b;
      uVar28._4_4_ = (pMVar5->Gold).fields.a;
      rayOriginPoint.fields.y = fVar33;
      rayOriginPoint.fields.x = fVar35;
      UStack_148._0_8_ = uVar23;
      UStack_148._8_8_ = uVar28;
      pUVar26 = (UnityEngine_Vector2_Fields *)
                MoreMountains_Tools_MMDebug__RayCast
                          ((UnityEngine_RaycastHit2D_o *)auStack_108,rayOriginPoint,UVar27,fVar36,
                           UVar22,(UnityEngine_Color_o *)&UStack_148,true);
      auStack_138._0_8_ = *pUVar26;
      auStack_138._8_8_ = pUVar26[1];
      auStack_138._16_8_ = pUVar26[2];
      UStack_120 = pUVar26[3];
      fStack_118 = pUVar26[4].x;
    }
    else {
      fVar36 = this->_boxcastSize.fields.x;
      fVar34 = (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields.y;
      UVar8 = this->_boxcastSize.fields;
      UVar27.fields.x =
           fVar35 - fVar36 * (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields.x *
                    0.5;
      UVar9 = (UnityEngine_Vector2_TypeInfo->static_fields->leftVector).fields;
      fVar35 = this->DetectionDistance;
      fVar2 = this->_boxcastSize.fields.x;
      UVar22 = UnityEngine_UIElements_EasingFunction__op_Implicit
                         (this->TargetLayer.fields.m_Mask);
      UVar27.fields.y = fVar33 - fVar36 * fVar34 * 0.5;
      pUVar26 = (UnityEngine_Vector2_Fields *)
                UnityEngine_Physics2D__BoxCast
                          ((UnityEngine_RaycastHit2D_o *)auStack_108,UVar27,
                           (UnityEngine_Vector2_o)UVar8,0.0,(UnityEngine_Vector2_o)UVar9,
                           fVar35 - fVar2,(int32_t)UVar22.fields.m_Mask);
      fVar33 = this->_raycastOrigin.fields.x;
      fVar35 = this->_raycastOrigin.fields.y;
      auStack_138._0_8_ = *pUVar26;
      auStack_138._8_8_ = pUVar26[1];
      auStack_138._16_8_ = pUVar26[2];
      UStack_120 = pUVar26[3];
      fStack_118 = pUVar26[4].x;
      uVar23 = (*(__this->klass->vtable)._13_get__transformUp.methodPtr)
                         (__this,(__this->klass->vtable)._13_get__transformUp.method);
      fVar36 = this->RayWidth;
      uStackX_8._4_4_ = (float)((ulonglong)uVar23 >> 0x20);
      rayOriginPoint_02.fields.x = (float)uVar23 * fVar36 * 0.5 + fVar33;
      fVar36 = uStackX_8._4_4_ * fVar36;
      uStackX_8 = uVar23;
      UVar27.fields =
           (UnityEngine_Vector2_Fields)
           (*(__this->klass->vtable)._12_get__transformLeft.methodPtr)
                     (__this,(__this->klass->vtable)._12_get__transformLeft.method);
      fVar33 = this->DetectionDistance;
      UVar22.fields.m_Mask =
           (UnityEngine_LayerMask_Fields)this->TargetLayer.fields.m_Mask;
      if (*(int *)&(MoreMountains_Tools_MMColors_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMColors_TypeInfo);
      }
      pMVar5 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
      uVar11._0_4_ = (pMVar5->Gold).fields.r;
      uVar11._4_4_ = (pMVar5->Gold).fields.g;
      uVar12._0_4_ = (pMVar5->Gold).fields.b;
      uVar12._4_4_ = (pMVar5->Gold).fields.a;
      rayOriginPoint_02.fields.y = fVar36 * 0.5 + fVar35;
      UStack_148._0_8_ = uVar11;
      UStack_148._8_8_ = uVar12;
      MoreMountains_Tools_MMDebug__RayCast
                ((UnityEngine_RaycastHit2D_o *)auStack_108,rayOriginPoint_02,UVar27,fVar33,UVar22,
                 (UnityEngine_Color_o *)&UStack_148,true);
      fVar33 = this->_raycastOrigin.fields.x;
      fVar35 = this->_raycastOrigin.fields.y;
      uVar23 = (*(__this->klass->vtable)._13_get__transformUp.methodPtr)
                         (__this,(__this->klass->vtable)._13_get__transformUp.method);
      fVar36 = this->RayWidth;
      uStackX_8._4_4_ = (float)((ulonglong)uVar23 >> 0x20);
      rayOriginPoint_00.fields.x = fVar33 - (float)uVar23 * fVar36 * 0.5;
      fVar36 = uStackX_8._4_4_ * fVar36;
      uStackX_8 = uVar23;
      UVar27.fields =
           (UnityEngine_Vector2_Fields)
           (*(__this->klass->vtable)._12_get__transformLeft.methodPtr)
                     (__this,(__this->klass->vtable)._12_get__transformLeft.method);
      pMVar5 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
      rayOriginPoint_00.fields.y = fVar35 - fVar36 * 0.5;
      UStack_148.r = (pMVar5->Gold).fields.r;
      UStack_148.g = (pMVar5->Gold).fields.g;
      UStack_148.b = (pMVar5->Gold).fields.b;
      UStack_148.a = (pMVar5->Gold).fields.a;
      MoreMountains_Tools_MMDebug__RayCast
                ((UnityEngine_RaycastHit2D_o *)auStack_108,rayOriginPoint_00,UVar27,
                 this->DetectionDistance,
                 (UnityEngine_LayerMask_o)this->TargetLayer.fields.m_Mask,
                 (UnityEngine_Color_o *)&UStack_148,true);
      fVar33 = this->_raycastOrigin.fields.x;
      fVar35 = this->_raycastOrigin.fields.y;
      uVar23 = (*(__this->klass->vtable)._13_get__transformUp.methodPtr)
                         (__this,(__this->klass->vtable)._13_get__transformUp.method);
      fVar36 = this->RayWidth;
      uStackX_8._4_4_ = (float)((ulonglong)uVar23 >> 0x20);
      fVar2 = uStackX_8._4_4_;
      uStackX_8 = uVar23;
      uVar28 = (*(__this->klass->vtable)._12_get__transformLeft.methodPtr)
                         (__this,(__this->klass->vtable)._12_get__transformLeft.method);
      fVar34 = this->DetectionDistance;
      uStackX_8._4_4_ = (float)((ulonglong)uVar28 >> 0x20);
      fVar37 = uStackX_8._4_4_ * fVar34;
      rayOriginPoint_04.fields.x = (float)uVar28 * fVar34 + (fVar33 - (float)uVar23 * fVar36 * 0.5);
      uStackX_8 = uVar28;
      UVar27.fields =
           (UnityEngine_Vector2_Fields)
           (*(__this->klass->vtable)._13_get__transformUp.methodPtr)
                     (__this,(__this->klass->vtable)._13_get__transformUp.method);
      pMVar5 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
      rayOriginPoint_04.fields.y = fVar37 + (fVar35 - fVar2 * fVar36 * 0.5);
      UStack_148.r = (pMVar5->Gold).fields.r;
      UStack_148.g = (pMVar5->Gold).fields.g;
      UStack_148.b = (pMVar5->Gold).fields.b;
      UStack_148.a = (pMVar5->Gold).fields.a;
      MoreMountains_Tools_MMDebug__RayCast
                ((UnityEngine_RaycastHit2D_o *)auStack_108,rayOriginPoint_04,UVar27,
                 this->RayWidth,
                 (UnityEngine_LayerMask_o)this->TargetLayer.fields.m_Mask,
                 (UnityEngine_Color_o *)&UStack_148,true);
      this->_drawLeftGizmo = true;
    }
    auStack_108._0_8_ = auStack_138._0_8_;
    auStack_108._8_8_ = auStack_138._8_8_;
    auStack_108._16_8_ = auStack_138._16_8_;
    auStack_108._24_8_ = UStack_120;
    fStack_e8 = fStack_118;
    bVar20 = UnityEngine_RaycastHit2D__op_Implicit
                       ((UnityEngine_RaycastHit2D_o *)auStack_108);
    pUVar24 = (UnityEngine_Transform_o *)0x0;
    if (bVar20) {
      fVar33 = (UnityEngine_Vector2_TypeInfo->static_fields->leftVector).fields.x;
      UVar8 = this->_raycastOrigin.fields;
      this->_direction.fields.y =
           (UnityEngine_Vector2_TypeInfo->static_fields->leftVector).fields.y;
      this->_direction.fields.x = fVar33;
      UnityEngine_Ray2D__get_direction((UnityEngine_RaycastHit2D_o *)auStack_138);
      fVar33 = (float)FUN_1805a3020(UVar8);
      this->_distanceToTarget = fVar33;
      pUVar29 = (UnityEngine_Component_o *)
                UnityEngine_RaycastHit2D__get_collider
                          ((UnityEngine_RaycastHit2D_o *)auStack_138);
      if (pUVar29 == (UnityEngine_Component_o *)0x0) goto code_r0x000182082f33;
      pUVar30 = UnityEngine_Component__get_gameObject(pUVar29);
      if (pUVar30 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000182082f33;
      bVar19 = true;
      pUVar24 = UnityEngine_GameObject__get_transform(pUVar30);
    }
  }
  if (((this->DetectionDirection == 2) ||
      ((this->DetectionDirection == 0 && (this->_isFacingRight != false)))) ||
     ((this->DetectionDirection == 1 && (this->_isFacingRight == false)))) {
    pUVar1 = &this->_raycastOrigin;
    fVar33 = (pUVar1->fields).x;
    fVar35 = this->_raycastOrigin.fields.y;
    UVar8 = pUVar1->fields;
    if (this->DetectMethod == 0) {
      UVar27.fields =
           (UnityEngine_Vector2_Fields)
           (*(__this->klass->vtable)._11_get__transformRight.methodPtr)
                     (__this,(__this->klass->vtable)._11_get__transformRight.method);
      fVar33 = this->DetectionDistance;
      UVar22.fields.m_Mask =
           (UnityEngine_LayerMask_Fields)this->TargetLayer.fields.m_Mask;
      if (*(int *)&(MoreMountains_Tools_MMColors_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMColors_TypeInfo);
      }
      pMVar5 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
      uVar15._0_4_ = (pMVar5->DarkOrange).fields.r;
      uVar15._4_4_ = (pMVar5->DarkOrange).fields.g;
      uVar16._0_4_ = (pMVar5->DarkOrange).fields.b;
      uVar16._4_4_ = (pMVar5->DarkOrange).fields.a;
      UStack_148._0_8_ = uVar15;
      UStack_148._8_8_ = uVar16;
      pUVar26 = (UnityEngine_Vector2_Fields *)
                MoreMountains_Tools_MMDebug__RayCast
                          ((UnityEngine_RaycastHit2D_o *)auStack_108,(UnityEngine_Vector2_o)UVar8,
                           UVar27,fVar33,UVar22,(UnityEngine_Color_o *)&UStack_148,true);
      auStack_138._0_8_ = *pUVar26;
      auStack_138._8_8_ = pUVar26[1];
      auStack_138._16_8_ = pUVar26[2];
      UStack_120 = pUVar26[3];
      fStack_118 = pUVar26[4].x;
    }
    else {
      fVar36 = this->_boxcastSize.fields.x;
      fVar34 = (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields.y;
      UVar8 = this->_boxcastSize.fields;
      origin.fields.x =
           fVar36 * (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields.x * 0.5 +
           fVar33;
      UVar9 = (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields;
      fVar33 = this->DetectionDistance;
      fVar2 = this->_boxcastSize.fields.x;
      UVar22 = UnityEngine_UIElements_EasingFunction__op_Implicit
                         (this->TargetLayer.fields.m_Mask);
      origin.fields.y = fVar36 * fVar34 * 0.5 + fVar35;
      pUVar26 = (UnityEngine_Vector2_Fields *)
                UnityEngine_Physics2D__BoxCast
                          ((UnityEngine_RaycastHit2D_o *)auStack_108,origin,
                           (UnityEngine_Vector2_o)UVar8,0.0,(UnityEngine_Vector2_o)UVar9,
                           fVar33 - fVar2,(int32_t)UVar22.fields.m_Mask);
      fVar33 = this->_raycastOrigin.fields.x;
      fVar35 = this->_raycastOrigin.fields.y;
      auStack_138._0_8_ = *pUVar26;
      auStack_138._8_8_ = pUVar26[1];
      auStack_138._16_8_ = pUVar26[2];
      UStack_120 = pUVar26[3];
      fStack_118 = pUVar26[4].x;
      uVar23 = (*(__this->klass->vtable)._13_get__transformUp.methodPtr)
                         (__this,(__this->klass->vtable)._13_get__transformUp.method);
      fVar36 = this->RayWidth;
      uStackX_8._4_4_ = (float)((ulonglong)uVar23 >> 0x20);
      rayOriginPoint_03.fields.x = (float)uVar23 * fVar36 * 0.5 + fVar33;
      fVar36 = uStackX_8._4_4_ * fVar36;
      uStackX_8 = uVar23;
      UVar27.fields =
           (UnityEngine_Vector2_Fields)
           (*(__this->klass->vtable)._11_get__transformRight.methodPtr)
                     (__this,(__this->klass->vtable)._11_get__transformRight.method);
      fVar33 = this->DetectionDistance;
      UVar22.fields.m_Mask =
           (UnityEngine_LayerMask_Fields)this->TargetLayer.fields.m_Mask;
      if (*(int *)&(MoreMountains_Tools_MMColors_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMColors_TypeInfo);
      }
      pMVar5 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
      uVar13._0_4_ = (pMVar5->DarkOrange).fields.r;
      uVar13._4_4_ = (pMVar5->DarkOrange).fields.g;
      uVar14._0_4_ = (pMVar5->DarkOrange).fields.b;
      uVar14._4_4_ = (pMVar5->DarkOrange).fields.a;
      rayOriginPoint_03.fields.y = fVar36 * 0.5 + fVar35;
      UStack_148._0_8_ = uVar13;
      UStack_148._8_8_ = uVar14;
      MoreMountains_Tools_MMDebug__RayCast
                ((UnityEngine_RaycastHit2D_o *)auStack_108,rayOriginPoint_03,UVar27,fVar33,UVar22,
                 (UnityEngine_Color_o *)&UStack_148,true);
      fVar33 = this->_raycastOrigin.fields.x;
      fVar35 = this->_raycastOrigin.fields.y;
      uVar23 = (*(__this->klass->vtable)._13_get__transformUp.methodPtr)
                         (__this,(__this->klass->vtable)._13_get__transformUp.method);
      fVar36 = this->RayWidth;
      uStackX_8._4_4_ = (float)((ulonglong)uVar23 >> 0x20);
      rayOriginPoint_01.fields.x = fVar33 - (float)uVar23 * fVar36 * 0.5;
      fVar36 = uStackX_8._4_4_ * fVar36;
      uStackX_8 = uVar23;
      UVar27.fields =
           (UnityEngine_Vector2_Fields)
           (*(__this->klass->vtable)._11_get__transformRight.methodPtr)
                     (__this,(__this->klass->vtable)._11_get__transformRight.method);
      pMVar5 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
      rayOriginPoint_01.fields.y = fVar35 - fVar36 * 0.5;
      UStack_148.r = (pMVar5->DarkOrange).fields.r;
      UStack_148.g = (pMVar5->DarkOrange).fields.g;
      UStack_148.b = (pMVar5->DarkOrange).fields.b;
      UStack_148.a = (pMVar5->DarkOrange).fields.a;
      MoreMountains_Tools_MMDebug__RayCast
                ((UnityEngine_RaycastHit2D_o *)auStack_108,rayOriginPoint_01,UVar27,
                 this->DetectionDistance,
                 (UnityEngine_LayerMask_o)this->TargetLayer.fields.m_Mask,
                 (UnityEngine_Color_o *)&UStack_148,true);
      fVar33 = this->_raycastOrigin.fields.x;
      fVar35 = this->_raycastOrigin.fields.y;
      uVar23 = (*(__this->klass->vtable)._13_get__transformUp.methodPtr)
                         (__this,(__this->klass->vtable)._13_get__transformUp.method);
      fVar36 = this->RayWidth;
      uStackX_8._4_4_ = (float)((ulonglong)uVar23 >> 0x20);
      fVar2 = uStackX_8._4_4_;
      uStackX_8 = uVar23;
      uVar28 = (*(__this->klass->vtable)._11_get__transformRight.methodPtr)
                         (__this,(__this->klass->vtable)._11_get__transformRight.method);
      fVar34 = this->DetectionDistance;
      uStackX_8._4_4_ = (float)((ulonglong)uVar28 >> 0x20);
      fVar37 = uStackX_8._4_4_ * fVar34;
      rayOriginPoint_05.fields.x = (float)uVar28 * fVar34 + (fVar33 - (float)uVar23 * fVar36 * 0.5);
      uStackX_8 = uVar28;
      UVar27.fields =
           (UnityEngine_Vector2_Fields)
           (*(__this->klass->vtable)._13_get__transformUp.methodPtr)
                     (__this,(__this->klass->vtable)._13_get__transformUp.method);
      pMVar5 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
      rayOriginPoint_05.fields.y = fVar37 + (fVar35 - fVar2 * fVar36 * 0.5);
      UStack_148.r = (pMVar5->DarkOrange).fields.r;
      UStack_148.g = (pMVar5->DarkOrange).fields.g;
      UStack_148.b = (pMVar5->DarkOrange).fields.b;
      UStack_148.a = (pMVar5->DarkOrange).fields.a;
      MoreMountains_Tools_MMDebug__RayCast
                ((UnityEngine_RaycastHit2D_o *)auStack_108,rayOriginPoint_05,UVar27,
                 this->RayWidth,
                 (UnityEngine_LayerMask_o)this->TargetLayer.fields.m_Mask,
                 (UnityEngine_Color_o *)&UStack_148,true);
      this->_drawLeftGizmo = true;
    }
    auStack_108._0_8_ = auStack_138._0_8_;
    auStack_108._8_8_ = auStack_138._8_8_;
    auStack_108._16_8_ = auStack_138._16_8_;
    auStack_108._24_8_ = UStack_120;
    fStack_e8 = fStack_118;
    bVar20 = UnityEngine_RaycastHit2D__op_Implicit
                       ((UnityEngine_RaycastHit2D_o *)auStack_108);
    if (!bVar20) goto code_r0x000182082cb1;
    fVar33 = (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields.x;
    UVar8 = this->_raycastOrigin.fields;
    this->_direction.fields.y =
         (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields.y;
    this->_direction.fields.x = fVar33;
    UnityEngine_Ray2D__get_direction((UnityEngine_RaycastHit2D_o *)auStack_138);
    fVar33 = (float)FUN_1805a3020(UVar8);
    this->_distanceToTarget = fVar33;
    pUVar29 = (UnityEngine_Component_o *)
              UnityEngine_RaycastHit2D__get_collider
                        ((UnityEngine_RaycastHit2D_o *)auStack_138);
    if (pUVar29 == (UnityEngine_Component_o *)0x0) goto code_r0x000182082f33;
    pUVar30 = UnityEngine_Component__get_gameObject(pUVar29);
    if (pUVar30 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000182082f33;
    pUVar24 = UnityEngine_GameObject__get_transform(pUVar30);
code_r0x000182082cba:
    if (pUVar24 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182082f33;
    pUVar31 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)pUVar24);
    if (pUVar31 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182082f33;
    pUVar25 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_148,pUVar31);
    uVar10._0_4_ = (pUVar25->fields).x;
    uVar10._4_4_ = (pUVar25->fields).y;
    fVar33 = (float)FUN_1805a3020(uVar10);
    UVar8 = this->_raycastOrigin.fields;
    pUVar31 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)pUVar24);
    if (pUVar31 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182082f33;
    pUVar25 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_148,pUVar31);
    fVar35 = (pUVar25->fields).x - this->_raycastOrigin.fields.x;
    fVar36 = (pUVar25->fields).y - this->_raycastOrigin.fields.y;
    uStackX_8 = CONCAT44(fVar36,fVar35);
    fVar34 = (float)FUN_1805f20b0(&uStackX_8);
    if (1e-05 < fVar34) {
      fVar35 = fVar35 / fVar34;
      fVar36 = fVar36 / fVar34;
    }
    else {
      fVar35 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
      fVar36 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
    }
    UVar22.fields.m_Mask =
         (UnityEngine_LayerMask_Fields)this->ObstaclesLayer.fields.m_Mask;
    rayDirection.fields.y = fVar36;
    rayDirection.fields.x = fVar35;
    pUVar32 = UnityEngine_Color__get_gray((UnityEngine_Color_o *)&UStack_148);
    uVar17._0_4_ = (pUVar32->fields).r;
    uVar17._4_4_ = (pUVar32->fields).g;
    uVar18._0_4_ = (pUVar32->fields).b;
    uVar18._4_4_ = (pUVar32->fields).a;
    UStack_148._0_8_ = uVar17;
    UStack_148._8_8_ = uVar18;
    pUVar26 = (UnityEngine_Vector2_Fields *)
              MoreMountains_Tools_MMDebug__RayCast
                        ((UnityEngine_RaycastHit2D_o *)auStack_108,(UnityEngine_Vector2_o)UVar8,
                         rayDirection,fVar33,UVar22,(UnityEngine_Color_o *)&UStack_148,true);
    fStack_e8 = pUVar26[4].x;
    auStack_108._0_8_ = *pUVar26;
    auStack_108._8_8_ = pUVar26[1];
    auStack_108._16_8_ = pUVar26[2];
    auStack_108._24_8_ = pUVar26[3];
    auStack_d8._0_8_ = auStack_108._0_8_;
    auStack_d8._8_8_ = auStack_108._8_8_;
    auStack_d8._16_8_ = auStack_108._16_8_;
    UStack_c0 = (UnityEngine_Vector2_Fields)auStack_108._24_8_;
    fStack_b8 = fStack_e8;
    bVar19 = UnityEngine_RaycastHit2D__op_Implicit
                       ((UnityEngine_RaycastHit2D_o *)auStack_108);
    if (bVar19) {
      fVar33 = this->_distanceToTarget;
      fVar35 = UnityEngine_Keyframe__get_outWeight
                         ((UnityEngine_RaycastHit2D_o *)auStack_d8);
      if (fVar35 < fVar33) goto code_r0x000182082e7c;
    }
    pMVar6 = this->super._brain;
    if (pMVar6 == (MoreMountains_Tools_AIBrain_o *)0x0) {
code_r0x000182082f33:
      /*NullRef*/ THROW();
      return (bool)uVar21;
    }
    (pMVar6->fields).Target = pUVar24;
    func_0x00018044ee10(&(pMVar6->fields).Target,pUVar24);
    bVar19 = true;
  }
  else {
code_r0x000182082cb1:
    if (bVar19) goto code_r0x000182082cba;
code_r0x000182082e7c:
    if (this->SetTargetToNullIfNoneIsFound != false) {
      pMVar6 = this->super._brain;
      if (pMVar6 == (MoreMountains_Tools_AIBrain_o *)0x0) goto code_r0x000182082f33;
      (pMVar6->fields).Target = (UnityEngine_Transform_o *)0x0;
      func_0x00018044ee10(&(pMVar6->fields).Target,0);
    }
    bVar19 = false;
  }
  return bVar19;
}


// RVA 0x2083060


void MoreMountains_TopDownEngine_AIDecisionDetectTargetLine2D__OnDrawGizmos
               (MoreMountains_TopDownEngine_AIDecisionDetectTargetLine2D_o *__this,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float fVar8;
  UnityEngine_Vector3_StaticFields *pUVar9;
  code *pcVar10;
  UnityEngine_Transform_o *pUVar11;
  UnityEngine_Vector3_o *pUVar12;
  float fVar13;
  UnityEngine_Vector3_Fields UStack_68;
  UnityEngine_Color_Fields aUStack_58 [5];
  
  if ((this->DetectMethod != 1) || (this->_init == false)) {
    return;
  }
  aUStack_58[0].r = this->_gizmosColor.fields.r;
  aUStack_58[0].g = this->_gizmosColor.fields.g;
  aUStack_58[0].b = this->_gizmosColor.fields.b;
  aUStack_58[0].a = this->_gizmosColor.fields.a;
  UnityEngine_Gizmos__set_color((UnityEngine_Color_o *)aUStack_58);
  pUVar11 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this);
  if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
    pUVar12 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)aUStack_58,pUVar11);
    this->_raycastOrigin.fields.x =
         this->_facingDirection.fields.x *
         this->DetectionOriginOffset.fields.x * 0.5 + (pUVar12->fields).x;
    pUVar11 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
      pUVar12 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)aUStack_58,pUVar11);
      fVar13 = (pUVar12->fields).y + this->DetectionOriginOffset.fields.y;
      this->_raycastOrigin.fields.y = fVar13;
      if (((this->DetectionDirection == 2) ||
          ((this->DetectionDirection == 0 && (this->_isFacingRight == false)))
          ) || ((this->DetectionDirection == 1 &&
                (this->_isFacingRight != false)))) {
        fVar1 = this->_raycastOrigin.fields.x;
        pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
        uVar4 = (pUVar9->leftVector).fields.x;
        uVar6 = (pUVar9->leftVector).fields.y;
        fVar2 = this->DetectionDistance;
        fVar3 = (pUVar9->leftVector).fields.z;
        fVar8 = this->DetectionDistance;
        this->_gizmoCenter.fields.x = (float)uVar4 * fVar2 * 0.5 + fVar1;
        this->_gizmoCenter.fields.y = (float)uVar6 * fVar2 * 0.5 + fVar13;
        this->_gizmoCenter.fields.z = fVar3 * fVar2 * 0.5 + 0.0;
        this->_gizmoSize.fields.x = fVar8;
        this->_gizmoSize.fields.y = this->RayWidth;
        this->_gizmoSize.fields.z = 1.0;
        UStack_68.x = this->_gizmoSize.fields.x;
        UStack_68.y = this->_gizmoSize.fields.y;
        UStack_68.z = this->_gizmoSize.fields.z;
        aUStack_58[0].r = this->_gizmoCenter.fields.x;
        aUStack_58[0].g = this->_gizmoCenter.fields.y;
        aUStack_58[0].b = this->_gizmoCenter.fields.z;
        UnityEngine_Gizmos__DrawCube
                  ((UnityEngine_Vector3_o *)aUStack_58,(UnityEngine_Vector3_o *)&UStack_68);
      }
      if ((this->DetectionDirection != 2) &&
         ((this->DetectionDirection != 0 || (this->_isFacingRight == false))))
      {
        if (this->DetectionDirection != 1) {
          return;
        }
        if (this->_isFacingRight != false) {
          return;
        }
      }
      fVar13 = this->_raycastOrigin.fields.x;
      fVar1 = this->_raycastOrigin.fields.y;
      pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
      uVar5 = (pUVar9->rightVector).fields.x;
      uVar7 = (pUVar9->rightVector).fields.y;
      fVar2 = this->DetectionDistance;
      fVar3 = (pUVar9->rightVector).fields.z;
      fVar8 = this->DetectionDistance;
      this->_gizmoCenter.fields.x = (float)uVar5 * fVar2 * 0.5 + fVar13;
      this->_gizmoCenter.fields.y = (float)uVar7 * fVar2 * 0.5 + fVar1;
      this->_gizmoCenter.fields.z = fVar3 * fVar2 * 0.5 + 0.0;
      this->_gizmoSize.fields.x = fVar8;
      this->_gizmoSize.fields.y = this->RayWidth;
      this->_gizmoSize.fields.z = 1.0;
      aUStack_58[0].r = this->_gizmoSize.fields.x;
      aUStack_58[0].g = this->_gizmoSize.fields.y;
      UStack_68.x = this->_gizmoCenter.fields.x;
      UStack_68.y = this->_gizmoCenter.fields.y;
      aUStack_58[0].b = this->_gizmoSize.fields.z;
      UStack_68.z = this->_gizmoCenter.fields.z;
      UnityEngine_Gizmos__DrawCube
                ((UnityEngine_Vector3_o *)&UStack_68,(UnityEngine_Vector3_o *)aUStack_58);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2083390


void MoreMountains_TopDownEngine_AIDecisionDetectTargetLine2D___ctor
               (MoreMountains_TopDownEngine_AIDecisionDetectTargetLine2D_o *__this,
               MethodInfo *method)

{
  float fVar1;
  UnityEngine_LayerMask_o UVar2;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->RayWidth = 1.0;
  this->DetectionOriginOffset.fields.y = 0.0;
  this->DetectionOriginOffset.fields.z = 0.0;
  this->DetectionDistance = 10.0;
  this->DetectionOriginOffset.fields.x = 0.0;
  UVar2 = UnityEngine_UIElements_EasingFunction__op_Implicit
                    (MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->
                     ObstaclesLayerMask);
  this->ObstaclesLayer.fields.m_Mask = (int32_t)UVar2.fields.m_Mask;
  this->SetTargetToNullIfNoneIsFound = true;
  this->_gizmosColor.fields.r = 1.0;
  this->_gizmosColor.fields.g = 0.92156863;
  this->_gizmosColor.fields.b = 0.015686275;
  this->_gizmosColor.fields.a = 1.0;
  fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
  this->_boxcastSize.fields.y =
       (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
  this->_boxcastSize.fields.x = fVar1;
  this->_isFacingRight = true;
  return;
}


