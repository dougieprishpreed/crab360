// RVA 0x208c020


bool MoreMountains_Tools_MMSpriteMask_<MoveMaskToCoroutine>d__20__MoveNext
               (MoreMountains_Tools_MMSpriteMask__MoveMaskToCoroutine_d__20_o *__this,
               MethodInfo *method)

{
  undefined8 uVar1;
  UnityEngine_Vector2_Fields UVar2;
  int iVar3;
  float fVar4;
  int32_t curve;
  MoreMountains_Tools_MMSpriteMask_o *__this_00;
  MoreMountains_Tools_MMSpriteMask_c *pMVar5;
  code *pcVar6;
  undefined1 uVar7;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_Vector3_o *pUVar9;
  undefined8 *puVar10;
  UnityEngine_Vector2_Fields *pUVar11;
  float fVar12;
  float fVar13;
  UnityEngine_Vector2_Fields UStack_98;
  float fStack_90;
  UnityEngine_Vector2_Fields UStack_88;
  float fStack_80;
  UnityEngine_Vector3_o aUStack_78 [8];
  
  iVar3 = this->__1__state;
  __this_00 = this->__4__this;
  if (iVar3 == 0) {
    this->__1__state = -1;
    if (__this_00 == (MoreMountains_Tools_MMSpriteMask_o *)0x0) goto code_r0x00018208c495;
    if (0.0 < this->duration) {
      pUVar8 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this_00);
      if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018208c495;
      pUVar9 = UnityEngine_Transform__get_position
                         ((UnityEngine_Vector3_o *)&UStack_88,pUVar8);
      fVar12 = (pUVar9->fields).z;
      fVar4 = (pUVar9->fields).y;
      (__this_00->fields)._initialPosition.fields.x = (pUVar9->fields).x;
      (__this_00->fields)._initialPosition.fields.y = fVar4;
      (__this_00->fields)._initialPosition.fields.z = fVar12;
      pUVar8 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this_00);
      if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018208c495;
      pUVar9 = UnityEngine_Transform__get_localScale
                         ((UnityEngine_Vector3_o *)&UStack_88,pUVar8);
      fVar4 = (pUVar9->fields).y;
      fVar12 = (pUVar9->fields).z;
      (__this_00->fields)._initialScale.fields.x = (pUVar9->fields).x;
      (__this_00->fields)._initialScale.fields.y = fVar4;
      (__this_00->fields)._initialScale.fields.z = fVar12;
      UStack_98 = this->newPosition.fields;
      fStack_90 = 0.0;
      puVar10 = (undefined8 *)
                (*(__this_00->klass->vtable)._12_ComputeTargetPosition.methodPtr)
                          (&UStack_88,__this_00,&UStack_98,
                           (__this_00->klass->vtable)._12_ComputeTargetPosition.method);
      uVar1 = *puVar10;
      fVar12 = *(float *)(puVar10 + 1);
      (__this_00->fields)._targetPosition.fields.x = (float)(int)uVar1;
      (__this_00->fields)._targetPosition.fields.y = (float)(int)((ulonglong)uVar1 >> 0x20);
      (__this_00->fields)._targetPosition.fields.z = fVar12;
      UStack_98 = this->newSize.fields;
      fStack_90 = 0.0;
      puVar10 = (undefined8 *)
                (*(__this_00->klass->vtable)._13_ComputeTargetScale.methodPtr)
                          (&UStack_88,__this_00,&UStack_98,
                           (__this_00->klass->vtable)._13_ComputeTargetScale.method);
      fVar12 = *(float *)(puVar10 + 1);
      uVar1 = *puVar10;
      pMVar5 = __this_00->klass;
      (__this_00->fields)._targetScale.fields.x = (float)(int)uVar1;
      (__this_00->fields)._targetScale.fields.y = (float)(int)((ulonglong)uVar1 >> 0x20);
      (__this_00->fields)._targetScale.fields.z = fVar12;
      fVar12 = (float)(*(pMVar5->vtable)._5_get_MaskTime.methodPtr)
                                (__this_00,(pMVar5->vtable)._5_get_MaskTime.method);
      this->_startedAt_5__2 = fVar12;
      goto code_r0x00018208c1a6;
    }
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
    this->__1__state = -1;
    if (__this_00 == (MoreMountains_Tools_MMSpriteMask_o *)0x0) goto code_r0x00018208c495;
code_r0x00018208c1a6:
    fVar12 = (float)(*(__this_00->klass->vtable)._5_get_MaskTime.methodPtr)(__this_00);
    if (fVar12 - this->_startedAt_5__2 <= this->duration) {
      fVar13 = (float)(*(__this_00->klass->vtable)._5_get_MaskTime.methodPtr)(__this_00);
      fVar13 = fVar13 - this->_startedAt_5__2;
      fVar12 = this->duration;
      UStack_88.x = (__this_00->fields)._initialPosition.fields.x;
      UStack_88.y = (__this_00->fields)._initialPosition.fields.y;
      fStack_80 = (__this_00->fields)._initialPosition.fields.z;
      UVar2.x = (__this_00->fields)._targetPosition.fields.x;
      UVar2.y = (__this_00->fields)._targetPosition.fields.y;
      fVar4 = (__this_00->fields)._targetPosition.fields.z;
      curve = this->curve;
      UStack_98 = UVar2;
      fStack_90 = fVar4;
      pUVar9 = MoreMountains_Tools_MMTween__Tween
                         (aUStack_78,fVar13,0.0,fVar12,(UnityEngine_Vector3_o *)&UStack_88,
                          (UnityEngine_Vector3_o *)&UStack_98,curve);
      fVar12 = (pUVar9->fields).z;
      fVar4 = (pUVar9->fields).y;
      fStack_80 = (__this_00->fields)._targetScale.fields.z;
      (__this_00->fields)._newPosition.fields.x = (pUVar9->fields).x;
      (__this_00->fields)._newPosition.fields.y = fVar4;
      UStack_88.x = (__this_00->fields)._targetScale.fields.x;
      UStack_88.y = (__this_00->fields)._targetScale.fields.y;
      fStack_90 = (__this_00->fields)._initialScale.fields.z;
      (__this_00->fields)._newPosition.fields.z = fVar12;
      UStack_98.x = (__this_00->fields)._initialScale.fields.x;
      UStack_98.y = (__this_00->fields)._initialScale.fields.y;
      pUVar9 = MoreMountains_Tools_MMTween__Tween
                         (aUStack_78,fVar13,0.0,this->duration,
                          (UnityEngine_Vector3_o *)&UStack_98,(UnityEngine_Vector3_o *)&UStack_88,
                          this->curve);
      fVar12 = (pUVar9->fields).z;
      fVar4 = (pUVar9->fields).y;
      (__this_00->fields)._newScale.fields.x = (pUVar9->fields).x;
      (__this_00->fields)._newScale.fields.y = fVar4;
      (__this_00->fields)._newScale.fields.z = fVar12;
      pUVar8 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this_00);
      if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
        fStack_80 = (__this_00->fields)._newPosition.fields.z;
        UStack_88.x = (__this_00->fields)._newPosition.fields.x;
        UStack_88.y = (__this_00->fields)._newPosition.fields.y;
        UnityEngine_Transform__set_position
                  (pUVar8,(UnityEngine_Vector3_o *)&UStack_88);
        pUVar8 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this_00);
        if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
          fStack_80 = (__this_00->fields)._newScale.fields.z;
          UStack_88.x = (__this_00->fields)._newScale.fields.x;
          UStack_88.y = (__this_00->fields)._newScale.fields.y;
          UnityEngine_Transform__set_localScale
                    (pUVar8,(UnityEngine_Vector3_o *)&UStack_88);
          this->__2__current = (Il2CppObject *)0x0;
          func_0x00018044ee10(&this->__2__current,0);
          this->__1__state = 1;
          return true;
        }
      }
      goto code_r0x00018208c495;
    }
  }
  pUVar8 = UnityEngine_Component__get_transform
                     ((UnityEngine_Component_o *)__this_00);
  UStack_88 = this->newPosition.fields;
  fStack_80 = 0.0;
  pUVar11 = (UnityEngine_Vector2_Fields *)
            (*(__this_00->klass->vtable)._12_ComputeTargetPosition.methodPtr)
                      (aUStack_78,__this_00,&UStack_88,
                       (__this_00->klass->vtable)._12_ComputeTargetPosition.method);
  if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
    UStack_88 = *pUVar11;
    fStack_80 = pUVar11[1].x;
    UnityEngine_Transform__set_position
              (pUVar8,(UnityEngine_Vector3_o *)&UStack_88);
    pUVar8 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this_00);
    UStack_88 = this->newSize.fields;
    fStack_80 = 0.0;
    pUVar11 = (UnityEngine_Vector2_Fields *)
              (*(__this_00->klass->vtable)._13_ComputeTargetScale.methodPtr)
                        (aUStack_78,__this_00,&UStack_88,
                         (__this_00->klass->vtable)._13_ComputeTargetScale.method);
    if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
      UStack_88 = *pUVar11;
      fStack_80 = pUVar11[1].x;
      UnityEngine_Transform__set_localScale
                (pUVar8,(UnityEngine_Vector3_o *)&UStack_88);
      return false;
    }
  }
code_r0x00018208c495:
  /*NullRef*/ THROW();
  return (bool)uVar7;
}


// RVA 0x208c4a0


void MoreMountains_Tools_MMSpriteMask_<MoveMaskToCoroutine>d__20__System_Collections_IEnumerator_Reset
               (MoreMountains_Tools_MMSpriteMask__MoveMaskToCoroutine_d__20_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_Tools_MMSpriteMask_<MoveMaskToCoroutine>d__20_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


