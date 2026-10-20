// RVA 0x2077de0


bool MoreMountains_Tools_MMTween_<MoveTransformCo>d__57__MoveNext
               (MoreMountains_Tools_MMTween__MoveTransformCo_d__57_o *__this,MethodInfo *method)

{
  float fVar1;
  undefined8 uVar2;
  int iVar3;
  float fVar4;
  int32_t iVar5;
  UnityEngine_Transform_o *pUVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  bool bVar10;
  undefined1 uVar11;
  UnityEngine_Transform_o *pUVar12;
  UnityEngine_Vector3_o *pUVar13;
  UnityEngine_Quaternion_o *pUVar14;
  float fVar15;
  UnityEngine_Quaternion_Fields UStack_a8;
  UnityEngine_Quaternion_Fields UStack_98;
  UnityEngine_Quaternion_Fields aUStack_88 [7];
  
  iVar3 = this->__1__state;
  if (iVar3 == 0) {
    this->__1__state = -1;
    if (0.0 < this->delayDuration) {
      this->__2__current = (Il2CppObject *)this->delay;
      func_0x00018044ee10(&this->__2__current);
      this->__1__state = 1;
      return true;
    }
code_r0x000182077e65:
    this->_timeLeft_5__2 = this->duration;
  }
  else {
    if (iVar3 == 1) {
      this->__1__state = -1;
      goto code_r0x000182077e65;
    }
    if (iVar3 != 2) {
      return false;
    }
    this->__1__state = -1;
  }
  bVar10 = this->updatePosition;
  if (this->_timeLeft_5__2 <= 0.0) {
    if (bVar10 != false) {
      pUVar6 = this->targetTransform;
      if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto DAT_18207821d;
      pUVar12 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pUVar6);
      pUVar6 = this->destination;
      if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto DAT_18207821d;
      pUVar13 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)aUStack_88,pUVar6);
      if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto DAT_18207821d;
      UStack_98.x = (pUVar13->fields).x;
      UStack_98.y = (pUVar13->fields).y;
      UStack_98.z = (pUVar13->fields).z;
      UnityEngine_Transform__set_position
                (pUVar12,(UnityEngine_Vector3_o *)&UStack_98);
    }
    if (this->updateRotation != false) {
      pUVar6 = this->targetTransform;
      if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto DAT_18207821d;
      pUVar12 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pUVar6);
      pUVar6 = this->destination;
      if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto DAT_18207821d;
      pUVar13 = UnityEngine_Transform__get_localEulerAngles
                          ((UnityEngine_Vector3_o *)aUStack_88,pUVar6);
      if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto DAT_18207821d;
      UStack_98.x = (pUVar13->fields).x;
      UStack_98.y = (pUVar13->fields).y;
      UStack_98.z = (pUVar13->fields).z;
      UnityEngine_Transform__set_localEulerAngles
                (pUVar12,(UnityEngine_Vector3_o *)&UStack_98);
    }
    bVar10 = false;
  }
  else {
    if (bVar10 != false) {
      pUVar6 = this->targetTransform;
      if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto DAT_18207821d;
      pUVar12 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pUVar6);
      pUVar6 = this->origin;
      if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto DAT_18207821d;
      fVar1 = this->duration;
      fVar15 = this->_timeLeft_5__2;
      pUVar13 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&UStack_98,pUVar6);
      pUVar6 = this->destination;
      if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto DAT_18207821d;
      uVar2._0_4_ = (pUVar13->fields).x;
      uVar2._4_4_ = (pUVar13->fields).y;
      fVar4 = (pUVar13->fields).z;
      pUVar13 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&UStack_98,pUVar6);
      iVar5 = this->curve;
      UStack_a8.x = (pUVar13->fields).x;
      UStack_a8.y = (pUVar13->fields).y;
      UStack_a8.z = (pUVar13->fields).z;
      UStack_98.z = fVar4;
      UStack_98._0_8_ = uVar2;
      pUVar13 = MoreMountains_Tools_MMTween__Tween
                          ((UnityEngine_Vector3_o *)aUStack_88,fVar1 - fVar15,0.0,fVar1,
                           (UnityEngine_Vector3_o *)&UStack_98,(UnityEngine_Vector3_o *)&UStack_a8,
                           iVar5);
      if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto DAT_18207821d;
      UStack_98.x = (pUVar13->fields).x;
      UStack_98.y = (pUVar13->fields).y;
      UStack_98.z = (pUVar13->fields).z;
      UnityEngine_Transform__set_position
                (pUVar12,(UnityEngine_Vector3_o *)&UStack_98);
    }
    if (this->updateRotation != false) {
      pUVar6 = this->targetTransform;
      if (pUVar6 == (UnityEngine_Transform_o *)0x0) {
DAT_18207821d:
        /*NullRef*/ THROW();
        return (bool)uVar11;
      }
      pUVar12 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pUVar6);
      pUVar6 = this->origin;
      if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto DAT_18207821d;
      fVar1 = this->duration;
      fVar15 = this->_timeLeft_5__2;
      pUVar14 = UnityEngine_Transform__get_rotation
                          ((UnityEngine_Quaternion_o *)aUStack_88,pUVar6);
      pUVar6 = this->destination;
      if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto DAT_18207821d;
      uVar8._0_4_ = (pUVar14->fields).x;
      uVar8._4_4_ = (pUVar14->fields).y;
      uVar9._0_4_ = (pUVar14->fields).z;
      uVar9._4_4_ = (pUVar14->fields).w;
      pUVar14 = UnityEngine_Transform__get_rotation
                          ((UnityEngine_Quaternion_o *)aUStack_88,pUVar6);
      iVar5 = this->curve;
      aUStack_88[0].x = (pUVar14->fields).x;
      aUStack_88[0].y = (pUVar14->fields).y;
      aUStack_88[0].z = (pUVar14->fields).z;
      aUStack_88[0].w = (pUVar14->fields).w;
      UStack_98._0_8_ = uVar8;
      UStack_98._8_8_ = uVar9;
      pUVar14 = MoreMountains_Tools_MMTween__Tween
                          ((UnityEngine_Quaternion_o *)&UStack_a8,fVar1 - fVar15,0.0,fVar1,
                           (UnityEngine_Quaternion_o *)&UStack_98,
                           (UnityEngine_Quaternion_o *)aUStack_88,iVar5);
      if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto DAT_18207821d;
      aUStack_88[0].x = (pUVar14->fields).x;
      aUStack_88[0].y = (pUVar14->fields).y;
      aUStack_88[0].z = (pUVar14->fields).z;
      aUStack_88[0].w = (pUVar14->fields).w;
      UnityEngine_Transform__set_rotation
                (pUVar12,(UnityEngine_Quaternion_o *)aUStack_88);
    }
    fVar1 = this->_timeLeft_5__2;
    if (this->ignoreTimescale == false) {
      fVar15 = UnityEngine_Time__get_deltaTime();
    }
    else {
      fVar15 = UnityEngine_Time__get_unscaledDeltaTime();
    }
    this->_timeLeft_5__2 = fVar1 - fVar15;
    this->__2__current = (Il2CppObject *)0x0;
    func_0x00018044ee10(&this->__2__current,0);
    bVar10 = true;
    this->__1__state = 2;
  }
  return bVar10;
}


// RVA 0x2078230


void MoreMountains_Tools_MMTween_<MoveTransformCo>d__57__System_Collections_IEnumerator_Reset
               (MoreMountains_Tools_MMTween__MoveTransformCo_d__57_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_Tools_MMTween_<MoveTransformCo>d__57_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


