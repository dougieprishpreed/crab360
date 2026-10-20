// RVA 0x2078270


bool MoreMountains_Tools_MMTween_<RotateTransformAroundCo>d__58__MoveNext
               (MoreMountains_Tools_MMTween__RotateTransformAroundCo_d__58_o *__this,
               MethodInfo *method)

{
  float *pfVar1;
  float endValue;
  undefined8 uVar2;
  int iVar3;
  int32_t curve;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  bool bVar7;
  undefined1 uVar8;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Quaternion_o *pUVar10;
  UnityEngine_Vector3_o *pUVar11;
  UnityEngine_Transform_o *pUVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Vector3_Fields UStack_68;
  UnityEngine_Quaternion_Fields aUStack_58 [5];
  
  iVar3 = this->__1__state;
  if (iVar3 == 0) {
    this->__1__state = -1;
    if (this->delayDuration <= 0.0) goto code_r0x000182078306;
    this->__2__current = (Il2CppObject *)this->delay;
    func_0x00018044ee10(&this->__2__current);
    this->__1__state = 1;
code_r0x0001820785cc:
    bVar7 = true;
  }
  else {
    if (iVar3 == 1) {
      this->__1__state = -1;
code_r0x000182078306:
      pUVar9 = this->targetTransform;
      if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182078605;
      pUVar9 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)pUVar9);
      if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182078605;
      pUVar11 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)aUStack_58,pUVar9);
      fVar13 = (pUVar11->fields).z;
      fVar14 = (pUVar11->fields).y;
      this->_initialRotationPosition_5__2.fields.x = (pUVar11->fields).x;
      this->_initialRotationPosition_5__2.fields.y = fVar14;
      this->_initialRotationPosition_5__2.fields.z = fVar13;
      pUVar9 = this->targetTransform;
      if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182078605;
      pUVar9 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)pUVar9);
      if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182078605;
      UnityEngine_Transform__get_rotation
                ((UnityEngine_Quaternion_o *)aUStack_58,pUVar9);
      this->_timeSpent_5__3 = 0.0;
code_r0x000182078372:
      fVar13 = this->duration;
      pfVar1 = &this->_timeSpent_5__3;
      if (*pfVar1 <= fVar13 && fVar13 != *pfVar1) {
        fVar14 = this->_timeSpent_5__3;
        endValue = this->angle;
        curve = this->curve;
        fVar13 = MoreMountains_Tools_MMTween__Tween
                           (fVar14,0.0,fVar13,0.0,endValue,curve);
        pUVar9 = this->targetTransform;
        if (pUVar9 == (UnityEngine_Transform_o *)0x0) {
code_r0x000182078605:
          /*NullRef*/ THROW();
          return (bool)uVar8;
        }
        pUVar9 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)pUVar9);
        if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182078605;
        UStack_68.z = this->_initialRotationPosition_5__2.fields.z;
        UStack_68.x = this->_initialRotationPosition_5__2.fields.x;
        UStack_68.y = this->_initialRotationPosition_5__2.fields.y;
        UnityEngine_Transform__set_position
                  (pUVar9,(UnityEngine_Vector3_o *)&UStack_68);
        pUVar9 = this->targetTransform;
        if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182078605;
        pUVar9 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)pUVar9);
        if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182078605;
        pUVar10 = UnityEngine_Transform__get_rotation
                            ((UnityEngine_Quaternion_o *)aUStack_58,pUVar9);
        pUVar9 = this->center;
        if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182078605;
        uVar5._0_4_ = (pUVar10->fields).x;
        uVar5._4_4_ = (pUVar10->fields).y;
        uVar6._0_4_ = (pUVar10->fields).z;
        uVar6._4_4_ = (pUVar10->fields).w;
        pUVar12 = this->targetTransform;
        pUVar9 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)pUVar9);
        if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182078605;
        pUVar11 = UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)aUStack_58,pUVar9);
        pUVar9 = this->center;
        if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182078605;
        uVar2._0_4_ = (pUVar11->fields).x;
        uVar2._4_4_ = (pUVar11->fields).y;
        fVar14 = (pUVar11->fields).z;
        pUVar9 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)pUVar9);
        if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182078605;
        pUVar11 = UnityEngine_Transform__get_up
                            ((UnityEngine_Vector3_o *)aUStack_58,pUVar9);
        if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182078605;
        UStack_68.x = (pUVar11->fields).x;
        UStack_68.y = (pUVar11->fields).y;
        UStack_68.z = (pUVar11->fields).z;
        aUStack_58[0].z = fVar14;
        aUStack_58[0]._0_8_ = uVar2;
        UnityEngine_Transform__RotateAround
                  (pUVar12,(UnityEngine_Vector3_o *)aUStack_58,(UnityEngine_Vector3_o *)&UStack_68,
                   fVar13);
        pUVar9 = this->targetTransform;
        if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182078605;
        pUVar9 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)pUVar9);
        if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182078605;
        aUStack_58[0]._0_8_ = uVar5;
        aUStack_58[0]._8_8_ = uVar6;
        UnityEngine_Transform__set_rotation
                  (pUVar9,(UnityEngine_Quaternion_o *)aUStack_58);
        fVar13 = this->_timeSpent_5__3;
        if (this->ignoreTimescale == false) {
          fVar14 = UnityEngine_Time__get_deltaTime();
        }
        else {
          fVar14 = UnityEngine_Time__get_unscaledDeltaTime();
        }
        this->_timeSpent_5__3 = fVar13 + fVar14;
        this->__2__current = (Il2CppObject *)0x0;
        func_0x00018044ee10(&this->__2__current,0);
        this->__1__state = 2;
        goto code_r0x0001820785cc;
      }
      pUVar9 = this->targetTransform;
      if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182078605;
      pUVar12 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pUVar9);
      pUVar9 = this->destination;
      if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182078605;
      pUVar11 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&UStack_68,pUVar9);
      if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182078605;
      aUStack_58[0].x = (pUVar11->fields).x;
      aUStack_58[0].y = (pUVar11->fields).y;
      aUStack_58[0].z = (pUVar11->fields).z;
      UnityEngine_Transform__set_position
                (pUVar12,(UnityEngine_Vector3_o *)aUStack_58);
    }
    else if (iVar3 == 2) {
      this->__1__state = -1;
      goto code_r0x000182078372;
    }
    bVar7 = false;
  }
  return bVar7;
}


// RVA 0x2078610


void MoreMountains_Tools_MMTween_<RotateTransformAroundCo>d__58__System_Collections_IEnumerator_Reset
               (MoreMountains_Tools_MMTween__RotateTransformAroundCo_d__58_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_Tools_MMTween_<RotateTransformAroundCo>d__58_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


