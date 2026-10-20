// RVA 0x208b460


bool MoreMountains_Tools_MMSpriteMask_<ExpandAndMoveMaskToCoroutine>d__21__MoveNext
               (MoreMountains_Tools_MMSpriteMask__ExpandAndMoveMaskToCoroutine_d__21_o *__this,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector2_Fields UVar11;
  UnityEngine_Vector2_Fields UVar12;
  UnityEngine_Vector2_Fields UVar13;
  UnityEngine_Vector2_Fields UVar14;
  undefined8 uVar15;
  UnityEngine_Vector2_Fields UVar16;
  UnityEngine_Vector2_Fields UVar17;
  int iVar18;
  float fVar19;
  float fVar20;
  int32_t iVar21;
  MoreMountains_Tools_MMSpriteMask_o *__this_00;
  MoreMountains_Tools_MMSpriteMask_c *pMVar22;
  UnityEngine_Vector3_StaticFields *pUVar23;
  Il2CppMethodPointer pIVar24;
  code *pcVar25;
  float fVar26;
  float fVar27;
  bool bVar28;
  undefined1 uVar29;
  float *pfVar30;
  longlong lVar31;
  undefined8 *puVar32;
  UnityEngine_Vector3_o *pUVar33;
  UnityEngine_Transform_o *pUVar34;
  UnityEngine_Vector2_Fields *pUVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  UnityEngine_Vector2_Fields UStack_e8;
  float fStack_e0;
  UnityEngine_Vector2_Fields UStack_d8;
  float fStack_d0;
  UnityEngine_Vector3_o aUStack_c8 [14];
  
  iVar18 = this->__1__state;
  __this_00 = this->__4__this;
  if (iVar18 == 0) {
    this->__1__state = -1;
    if (__this_00 == (MoreMountains_Tools_MMSpriteMask_o *)0x0) goto code_r0x00018208bfd3;
    if (0.0 < this->duration) {
      pUVar34 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00);
      if (pUVar34 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018208bfd3;
      pUVar33 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&UStack_d8,pUVar34);
      fVar37 = (pUVar33->fields).z;
      fVar20 = (pUVar33->fields).y;
      (__this_00->fields)._initialPosition.fields.x = (pUVar33->fields).x;
      (__this_00->fields)._initialPosition.fields.y = fVar20;
      (__this_00->fields)._initialPosition.fields.z = fVar37;
      pUVar34 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00);
      if (pUVar34 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018208bfd3;
      pUVar33 = UnityEngine_Transform__get_localScale
                          ((UnityEngine_Vector3_o *)&UStack_d8,pUVar34);
      fVar37 = (pUVar33->fields).z;
      fVar20 = (pUVar33->fields).y;
      pMVar22 = __this_00->klass;
      (__this_00->fields)._initialScale.fields.x = (pUVar33->fields).x;
      (__this_00->fields)._initialScale.fields.y = fVar20;
      (__this_00->fields)._initialScale.fields.z = fVar37;
      fVar37 = (float)(*(pMVar22->vtable)._5_get_MaskTime.methodPtr)(__this_00);
      this->_startedAt_5__2 = fVar37;
      pUVar34 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00);
      if (pUVar34 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018208bfd3;
      pUVar33 = UnityEngine_Transform__get_localScale
                          ((UnityEngine_Vector3_o *)&UStack_d8,pUVar34);
      fVar37 = (pUVar33->fields).x;
      pUVar34 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00);
      if (pUVar34 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018208bfd3;
      pUVar33 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&UStack_d8,pUVar34);
      fVar20 = (pUVar33->fields).x;
      fVar36 = this->newPosition.fields.x;
      fVar38 = (__this_00->fields).ScaleMultiplier;
      UStack_e8 = this->newSize.fields;
      fStack_e0 = 0.0;
      pfVar30 = (float *)(*(__this_00->klass->vtable)._13_ComputeTargetScale.methodPtr)
                                   (&UStack_d8,__this_00,&UStack_e8,
                                    (__this_00->klass->vtable)._13_ComputeTargetScale.method);
      (__this_00->fields)._targetScale.fields.x =
           ABS(fVar20 - fVar36) * fVar38 + fVar37 * 0.5 + *pfVar30 * 0.5;
      pUVar34 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00);
      if (pUVar34 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018208bfd3;
      pUVar33 = UnityEngine_Transform__get_localScale
                          ((UnityEngine_Vector3_o *)&UStack_d8,pUVar34);
      fVar37 = (pUVar33->fields).y;
      pUVar34 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00);
      if (pUVar34 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018208bfd3;
      pUVar33 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&UStack_d8,pUVar34);
      fVar20 = (pUVar33->fields).y;
      fVar36 = this->newPosition.fields.y;
      fVar38 = (__this_00->fields).ScaleMultiplier;
      UStack_e8 = this->newSize.fields;
      fStack_e0 = 0.0;
      lVar31 = (*(__this_00->klass->vtable)._13_ComputeTargetScale.methodPtr)
                         (&UStack_d8,__this_00,&UStack_e8,
                          (__this_00->klass->vtable)._13_ComputeTargetScale.method);
      (__this_00->fields)._targetScale.fields.y =
           ABS(fVar20 - fVar36) * fVar38 + fVar37 * 0.5 + *(float *)(lVar31 + 4) * 0.5;
      (__this_00->fields)._targetScale.fields.z = 1.0;
      pUVar34 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00);
      if (pUVar34 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018208bfd3;
      pUVar33 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&UStack_d8,pUVar34);
      fVar37 = (pUVar33->fields).x;
      fVar20 = (pUVar33->fields).y;
      fVar36 = (pUVar33->fields).z;
      pUVar23 = UnityEngine_Vector3_TypeInfo->static_fields;
      UVar11.x = (pUVar23->upVector).fields.x;
      UVar11.y = (pUVar23->upVector).fields.y;
      fVar38 = (pUVar23->upVector).fields.z;
      UStack_d8 = UVar11;
      pUVar34 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00);
      if (pUVar34 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018208bfd3;
      fVar26 = UStack_d8.y;
      pUVar33 = UnityEngine_Transform__get_localScale
                          ((UnityEngine_Vector3_o *)&UStack_d8,pUVar34);
      fVar1 = (pUVar33->fields).y;
      fVar2 = (__this_00->fields).ScaleMultiplier;
      pUVar23 = UnityEngine_Vector3_TypeInfo->static_fields;
      UVar12.x = (pUVar23->leftVector).fields.x;
      UVar12.y = (pUVar23->leftVector).fields.y;
      fVar19 = (pUVar23->leftVector).fields.z;
      UStack_d8 = UVar12;
      pUVar34 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00);
      if (pUVar34 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018208bfd3;
      fVar27 = UStack_d8.y;
      pUVar33 = UnityEngine_Transform__get_localScale
                          ((UnityEngine_Vector3_o *)&UStack_d8,pUVar34);
      fVar3 = (pUVar33->fields).x;
      fVar4 = (__this_00->fields).ScaleMultiplier;
      fVar5 = this->newPosition.fields.x;
      fVar6 = this->newPosition.fields.y;
      pUVar23 = UnityEngine_Vector3_TypeInfo->static_fields;
      UStack_d8.x = (pUVar23->downVector).fields.x;
      UStack_d8.y = (pUVar23->downVector).fields.y;
      fVar7 = this->newSize.fields.y;
      fVar8 = (pUVar23->downVector).fields.z;
      fVar39 = UStack_d8.x * fVar7;
      fVar40 = UStack_d8.y * fVar7;
      pUVar23 = UnityEngine_Vector3_TypeInfo->static_fields;
      UStack_d8.x = (pUVar23->rightVector).fields.x;
      UStack_d8.y = (pUVar23->rightVector).fields.y;
      fVar9 = this->newSize.fields.x;
      fVar10 = (pUVar23->rightVector).fields.z;
      (__this_00->fields)._targetPosition.fields.x =
           (UStack_d8.x * fVar9 * 0.5 + fVar39 * 0.5 + fVar5 +
           ((UVar12.x * fVar3) / fVar4) * 0.5 + ((UVar11.x * fVar1) / fVar2) * 0.5 + fVar37) * 0.5;
      (__this_00->fields)._targetPosition.fields.y =
           (UStack_d8.y * fVar9 * 0.5 + fVar40 * 0.5 + fVar6 +
           ((fVar27 * fVar3) / fVar4) * 0.5 + ((fVar26 * fVar1) / fVar2) * 0.5 + fVar20) * 0.5;
      (__this_00->fields)._targetPosition.fields.z =
           (fVar10 * fVar9 * 0.5 + fVar8 * fVar7 * 0.5 + 0.0 +
           ((fVar19 * fVar3) / fVar4) * 0.5 + ((fVar38 * fVar1) / fVar2) * 0.5 + fVar36) * 0.5;
      goto code_r0x00018208ba06;
    }
code_r0x00018208bef2:
    pUVar34 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00);
    UStack_d8 = this->newPosition.fields;
    fStack_d0 = 0.0;
    pUVar35 = (UnityEngine_Vector2_Fields *)
              (*(__this_00->klass->vtable)._12_ComputeTargetPosition.methodPtr)
                        (aUStack_c8,__this_00,&UStack_d8,
                         (__this_00->klass->vtable)._12_ComputeTargetPosition.method);
    if (pUVar34 == (UnityEngine_Transform_o *)0x0) {
code_r0x00018208bfd3:
      /*NullRef*/ THROW();
      return (bool)uVar29;
    }
    UStack_d8 = *pUVar35;
    fStack_d0 = pUVar35[1].x;
    UnityEngine_Transform__set_position
              (pUVar34,(UnityEngine_Vector3_o *)&UStack_d8);
    pUVar34 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00);
    UStack_d8 = this->newSize.fields;
    fStack_d0 = 0.0;
    pUVar35 = (UnityEngine_Vector2_Fields *)
              (*(__this_00->klass->vtable)._13_ComputeTargetScale.methodPtr)
                        (aUStack_c8,__this_00,&UStack_d8,
                         (__this_00->klass->vtable)._13_ComputeTargetScale.method);
    if (pUVar34 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018208bfd3;
    UStack_d8 = *pUVar35;
    fStack_d0 = pUVar35[1].x;
    UnityEngine_Transform__set_localScale
              (pUVar34,(UnityEngine_Vector3_o *)&UStack_d8);
code_r0x00018208bfcc:
    bVar28 = false;
  }
  else {
    if (iVar18 == 1) {
      this->__1__state = -1;
      if (__this_00 == (MoreMountains_Tools_MMSpriteMask_o *)0x0) goto code_r0x00018208bfd3;
code_r0x00018208ba06:
      fVar37 = (float)(*(__this_00->klass->vtable)._5_get_MaskTime.methodPtr)
                                (__this_00,(__this_00->klass->vtable)._5_get_MaskTime.method);
      pIVar24 = (__this_00->klass->vtable)._5_get_MaskTime.methodPtr;
      if (this->duration * 0.5 < fVar37 - this->_startedAt_5__2) {
        fVar37 = (float)(*pIVar24)(__this_00);
        this->_startedAt_5__2 = fVar37;
        pUVar34 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00);
        if (pUVar34 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018208bfd3;
        pUVar33 = UnityEngine_Transform__get_position(aUStack_c8,pUVar34);
        fVar37 = (pUVar33->fields).z;
        fVar20 = (pUVar33->fields).y;
        (__this_00->fields)._initialPosition.fields.x = (pUVar33->fields).x;
        (__this_00->fields)._initialPosition.fields.y = fVar20;
        (__this_00->fields)._initialPosition.fields.z = fVar37;
        pUVar34 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00);
        if (pUVar34 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018208bfd3;
        pUVar33 = UnityEngine_Transform__get_localScale(aUStack_c8,pUVar34);
        fVar20 = (pUVar33->fields).y;
        fVar37 = (pUVar33->fields).z;
        (__this_00->fields)._initialScale.fields.x = (pUVar33->fields).x;
        (__this_00->fields)._initialScale.fields.y = fVar20;
        (__this_00->fields)._initialScale.fields.z = fVar37;
        UStack_d8 = this->newPosition.fields;
        fStack_d0 = 0.0;
        puVar32 = (undefined8 *)
                  (*(__this_00->klass->vtable)._12_ComputeTargetPosition.methodPtr)
                            (aUStack_c8,__this_00,&UStack_d8,
                             (__this_00->klass->vtable)._12_ComputeTargetPosition.method);
        uVar15 = *puVar32;
        fVar37 = *(float *)(puVar32 + 1);
        (__this_00->fields)._targetPosition.fields.x = (float)(int)uVar15;
        (__this_00->fields)._targetPosition.fields.y = (float)(int)((ulonglong)uVar15 >> 0x20);
        (__this_00->fields)._targetPosition.fields.z = fVar37;
        UStack_d8 = this->newSize.fields;
        fStack_d0 = 0.0;
        puVar32 = (undefined8 *)
                  (*(__this_00->klass->vtable)._13_ComputeTargetScale.methodPtr)
                            (aUStack_c8,__this_00,&UStack_d8,
                             (__this_00->klass->vtable)._13_ComputeTargetScale.method);
        uVar15 = *puVar32;
        fVar37 = *(float *)(puVar32 + 1);
        (__this_00->fields)._targetScale.fields.x = (float)(int)uVar15;
        (__this_00->fields)._targetScale.fields.y = (float)(int)((ulonglong)uVar15 >> 0x20);
        (__this_00->fields)._targetScale.fields.z = fVar37;
        goto code_r0x00018208bd2b;
      }
      fVar36 = (float)(*pIVar24)();
      fVar36 = fVar36 - this->_startedAt_5__2;
      fVar37 = this->duration;
      UVar13.x = (__this_00->fields)._initialPosition.fields.x;
      UVar13.y = (__this_00->fields)._initialPosition.fields.y;
      fStack_d0 = (__this_00->fields)._initialPosition.fields.z;
      UVar14.x = (__this_00->fields)._targetPosition.fields.x;
      UVar14.y = (__this_00->fields)._targetPosition.fields.y;
      fVar20 = (__this_00->fields)._targetPosition.fields.z;
      iVar21 = this->curve;
      UStack_e8 = UVar14;
      fStack_e0 = fVar20;
      UStack_d8 = UVar13;
      pUVar33 = MoreMountains_Tools_MMTween__Tween
                          (aUStack_c8,fVar36,0.0,fVar37 * 0.5,(UnityEngine_Vector3_o *)&UStack_d8,
                           (UnityEngine_Vector3_o *)&UStack_e8,iVar21);
      fVar37 = (pUVar33->fields).z;
      fVar20 = (pUVar33->fields).y;
      fStack_d0 = (__this_00->fields)._targetScale.fields.z;
      (__this_00->fields)._newPosition.fields.x = (pUVar33->fields).x;
      (__this_00->fields)._newPosition.fields.y = fVar20;
      UStack_d8.x = (__this_00->fields)._targetScale.fields.x;
      UStack_d8.y = (__this_00->fields)._targetScale.fields.y;
      fStack_e0 = (__this_00->fields)._initialScale.fields.z;
      (__this_00->fields)._newPosition.fields.z = fVar37;
      UStack_e8.x = (__this_00->fields)._initialScale.fields.x;
      UStack_e8.y = (__this_00->fields)._initialScale.fields.y;
      pUVar33 = MoreMountains_Tools_MMTween__Tween
                          (aUStack_c8,fVar36,0.0,this->duration * 0.5,
                           (UnityEngine_Vector3_o *)&UStack_e8,(UnityEngine_Vector3_o *)&UStack_d8,
                           this->curve);
      fVar37 = (pUVar33->fields).z;
      fVar20 = (pUVar33->fields).y;
      (__this_00->fields)._newScale.fields.x = (pUVar33->fields).x;
      (__this_00->fields)._newScale.fields.y = fVar20;
      (__this_00->fields)._newScale.fields.z = fVar37;
      pUVar34 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00);
      if (pUVar34 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018208bfd3;
      fStack_d0 = (__this_00->fields)._newPosition.fields.z;
      UStack_d8.x = (__this_00->fields)._newPosition.fields.x;
      UStack_d8.y = (__this_00->fields)._newPosition.fields.y;
      UnityEngine_Transform__set_position
                (pUVar34,(UnityEngine_Vector3_o *)&UStack_d8);
      pUVar34 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00);
      if (pUVar34 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018208bfd3;
      fStack_d0 = (__this_00->fields)._newScale.fields.z;
      UStack_d8.x = (__this_00->fields)._newScale.fields.x;
      UStack_d8.y = (__this_00->fields)._newScale.fields.y;
      UnityEngine_Transform__set_localScale
                (pUVar34,(UnityEngine_Vector3_o *)&UStack_d8);
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current,0);
      this->__1__state = 1;
    }
    else {
      if (iVar18 != 2) goto code_r0x00018208bfcc;
      this->__1__state = -1;
      if (__this_00 == (MoreMountains_Tools_MMSpriteMask_o *)0x0) goto code_r0x00018208bfd3;
code_r0x00018208bd2b:
      fVar37 = (float)(*(__this_00->klass->vtable)._5_get_MaskTime.methodPtr)(__this_00);
      if (this->duration * 0.5 < fVar37 - this->_startedAt_5__2)
      goto code_r0x00018208bef2;
      fVar38 = (float)(*(__this_00->klass->vtable)._5_get_MaskTime.methodPtr)(__this_00);
      fVar38 = fVar38 - this->_startedAt_5__2;
      fVar37 = this->duration;
      UVar16.x = (__this_00->fields)._initialPosition.fields.x;
      UVar16.y = (__this_00->fields)._initialPosition.fields.y;
      fVar20 = (__this_00->fields)._initialPosition.fields.z;
      UVar17.x = (__this_00->fields)._targetPosition.fields.x;
      UVar17.y = (__this_00->fields)._targetPosition.fields.y;
      fVar36 = (__this_00->fields)._targetPosition.fields.z;
      iVar21 = this->curve;
      UStack_e8 = UVar16;
      fStack_e0 = fVar20;
      UStack_d8 = UVar17;
      fStack_d0 = fVar36;
      pUVar33 = MoreMountains_Tools_MMTween__Tween
                          (aUStack_c8,fVar38,0.0,fVar37 * 0.5,(UnityEngine_Vector3_o *)&UStack_e8,
                           (UnityEngine_Vector3_o *)&UStack_d8,iVar21);
      fVar37 = (pUVar33->fields).z;
      fVar20 = (pUVar33->fields).y;
      fStack_d0 = (__this_00->fields)._targetScale.fields.z;
      (__this_00->fields)._newPosition.fields.x = (pUVar33->fields).x;
      (__this_00->fields)._newPosition.fields.y = fVar20;
      UStack_d8.x = (__this_00->fields)._targetScale.fields.x;
      UStack_d8.y = (__this_00->fields)._targetScale.fields.y;
      fStack_e0 = (__this_00->fields)._initialScale.fields.z;
      (__this_00->fields)._newPosition.fields.z = fVar37;
      UStack_e8.x = (__this_00->fields)._initialScale.fields.x;
      UStack_e8.y = (__this_00->fields)._initialScale.fields.y;
      pUVar33 = MoreMountains_Tools_MMTween__Tween
                          (aUStack_c8,fVar38,0.0,this->duration * 0.5,
                           (UnityEngine_Vector3_o *)&UStack_e8,(UnityEngine_Vector3_o *)&UStack_d8,
                           this->curve);
      fVar37 = (pUVar33->fields).z;
      fVar20 = (pUVar33->fields).y;
      (__this_00->fields)._newScale.fields.x = (pUVar33->fields).x;
      (__this_00->fields)._newScale.fields.y = fVar20;
      (__this_00->fields)._newScale.fields.z = fVar37;
      pUVar34 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00);
      if (pUVar34 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018208bfd3;
      fStack_d0 = (__this_00->fields)._newPosition.fields.z;
      UStack_d8.x = (__this_00->fields)._newPosition.fields.x;
      UStack_d8.y = (__this_00->fields)._newPosition.fields.y;
      UnityEngine_Transform__set_position
                (pUVar34,(UnityEngine_Vector3_o *)&UStack_d8);
      pUVar34 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00);
      if (pUVar34 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018208bfd3;
      fStack_d0 = (__this_00->fields)._newScale.fields.z;
      UStack_d8.x = (__this_00->fields)._newScale.fields.x;
      UStack_d8.y = (__this_00->fields)._newScale.fields.y;
      UnityEngine_Transform__set_localScale
                (pUVar34,(UnityEngine_Vector3_o *)&UStack_d8);
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current,0);
      this->__1__state = 2;
    }
    bVar28 = true;
  }
  return bVar28;
}


// RVA 0x208bfe0


void MoreMountains_Tools_MMSpriteMask_<ExpandAndMoveMaskToCoroutine>d__21__System_Collections_IEnumerator_Reset
               (MoreMountains_Tools_MMSpriteMask__ExpandAndMoveMaskToCoroutine_d__21_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_Tools_MMSpriteMask_<ExpandAndMoveMaskToCoroutine>d__21_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


