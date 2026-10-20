// RVA 0x2038120


void MoreMountains_Tools_MMAutoRotate__Start
               (MoreMountains_Tools_MMAutoRotate_o *__this,MethodInfo *method)

{
  UnityEngine_Plane_o *pUVar1;
  
  pUVar1 = &this->_rotationPlane;
  (pUVar1->fields).m_Normal.fields.x = 0.0;
  (pUVar1->fields).m_Normal.fields.y = 0.0;
  *(undefined8 *)&this->_rotationPlane.fields.m_Normal.fields.z = 0;
  return;
}


// RVA 0x2038130


void MoreMountains_Tools_MMAutoRotate__Update
               (MoreMountains_Tools_MMAutoRotate_o *__this,MethodInfo *method)

{
  if (this->UpdateMode == 0) {
                                            (*(__this->klass->vtable)._10_Rotate.methodPtr)
              (__this,(__this->klass->vtable)._10_Rotate.method);
    return;
  }
  return;
}


// RVA 0x2037bd0


void MoreMountains_Tools_MMAutoRotate__FixedUpdate
               (MoreMountains_Tools_MMAutoRotate_o *__this,MethodInfo *method)

{
  if (this->UpdateMode == 2) {
                                            (*(__this->klass->vtable)._10_Rotate.methodPtr)
              (__this,(__this->klass->vtable)._10_Rotate.method);
    return;
  }
  return;
}


// RVA 0x2037bf0


void MoreMountains_Tools_MMAutoRotate__LateUpdate
               (MoreMountains_Tools_MMAutoRotate_o *__this,MethodInfo *method)

{
  if (this->UpdateMode == 1) {
                                            (*(__this->klass->vtable)._10_Rotate.methodPtr)
              (__this,(__this->klass->vtable)._10_Rotate.method);
    return;
  }
  return;
}


// RVA 0x2037c10


void MoreMountains_Tools_MMAutoRotate__Rotate
               (MoreMountains_Tools_MMAutoRotate_o *__this,MethodInfo *method)

{
  UnityEngine_Plane_o *pUVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  code *pcVar7;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_Vector3_o *pUVar9;
  UnityEngine_Quaternion_o *pUVar10;
  UnityEngine_Transform_o *__this_00;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Vector3_Fields UStack_a8;
  UnityEngine_Vector3_o UStack_98;
  UnityEngine_Quaternion_Fields aUStack_88 [8];
  
  if (this->Rotating != false) {
    pUVar8 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    fVar2 = this->RotationSpeed.fields.x;
    fVar12 = this->RotationSpeed.fields.y;
    fVar3 = this->RotationSpeed.fields.z;
    fVar11 = UnityEngine_Time__get_deltaTime();
    if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182038112;
    UStack_a8.y = fVar12 * fVar11;
    UStack_a8.x = fVar2 * fVar11;
    UStack_a8.z = fVar3 * fVar11;
    UnityEngine_Transform__Rotate
              (pUVar8,(UnityEngine_Vector3_o *)&UStack_a8,this->RotationSpace);
  }
  if (this->Orbiting == false) {
    return;
  }
  pUVar8 = this->OrbitCenterTransform;
  if ((pUVar8 != (UnityEngine_Transform_o *)0x0) &&
     (pUVar8 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)pUVar8),
     pUVar8 != (UnityEngine_Transform_o *)0x0)) {
    pUVar9 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)&UStack_a8,pUVar8);
    bVar6 = this->AdditiveOrbitRotation;
    fVar2 = this->OrbitCenterOffset.fields.y;
    fVar12 = (pUVar9->fields).y;
    fVar3 = this->OrbitCenterOffset.fields.z;
    fVar11 = (pUVar9->fields).z;
    this->_orbitCenter.fields.x =
         this->OrbitCenterOffset.fields.x + (pUVar9->fields).x;
    this->_orbitCenter.fields.y = fVar2 + fVar12;
    this->_orbitCenter.fields.z = fVar3 + fVar11;
    if (bVar6 == false) {
      fVar12 = this->OrbitRotationAxis.fields.y;
      fVar2 = this->OrbitRotationAxis.fields.z;
      this->_worldRotationAxis.fields.x = this->OrbitRotationAxis.fields.x;
      this->_worldRotationAxis.fields.y = fVar12;
      this->_worldRotationAxis.fields.z = fVar2;
    }
    else {
      pUVar8 = this->OrbitCenterTransform;
      if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182038112;
      UStack_a8.x = this->OrbitRotationAxis.fields.x;
      UStack_a8.y = this->OrbitRotationAxis.fields.y;
      UStack_a8.z = this->OrbitRotationAxis.fields.z;
      pUVar9 = UnityEngine_Transform__TransformDirection
                         (&UStack_98,pUVar8,(UnityEngine_Vector3_o *)&UStack_a8);
      fVar12 = (pUVar9->fields).y;
      fVar2 = (pUVar9->fields).z;
      this->_worldRotationAxis.fields.x = (pUVar9->fields).x;
      this->_worldRotationAxis.fields.y = fVar12;
      this->_worldRotationAxis.fields.z = fVar2;
    }
    UStack_a8.x = this->_worldRotationAxis.fields.x;
    UStack_a8.y = this->_worldRotationAxis.fields.y;
    UStack_a8.z = this->_worldRotationAxis.fields.z;
    pUVar9 = UnityEngine_Vector3__Normalize
                       (&UStack_98,(UnityEngine_Vector3_o *)&UStack_a8);
    UStack_a8.x = (pUVar9->fields).x;
    UStack_a8.y = (pUVar9->fields).y;
    UStack_a8.z = (pUVar9->fields).z;
    fVar2 = this->_orbitCenter.fields.x;
    fVar12 = this->_orbitCenter.fields.y;
    fVar3 = this->_orbitCenter.fields.z;
    pUVar9 = UnityEngine_Vector3__Normalize
                       (&UStack_98,(UnityEngine_Vector3_o *)&UStack_a8);
    fVar4 = (pUVar9->fields).y;
    fVar11 = (pUVar9->fields).z;
    pUVar1 = &this->_rotationPlane;
    (pUVar1->fields).m_Normal.fields.x = (pUVar9->fields).x;
    (pUVar1->fields).m_Normal.fields.y = fVar4;
    this->_rotationPlane.fields.m_Normal.fields.z = fVar11;
    this->_rotationPlane.fields.m_Distance =
         -(fVar12 * this->_rotationPlane.fields.m_Normal.fields.y +
           fVar2 * this->_rotationPlane.fields.m_Normal.fields.x +
          fVar3 * this->_rotationPlane.fields.m_Normal.fields.z);
    pUVar8 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
      pUVar9 = UnityEngine_Transform__get_position(&UStack_98,pUVar8);
      fVar2 = (pUVar9->fields).x;
      fVar12 = (pUVar9->fields).y;
      fVar3 = (pUVar9->fields).z;
      fVar14 = fVar12 * this->_rotationPlane.fields.m_Normal.fields.y +
               fVar2 * this->_rotationPlane.fields.m_Normal.fields.x +
               fVar3 * this->_rotationPlane.fields.m_Normal.fields.z +
               this->_rotationPlane.fields.m_Distance;
      fVar11 = this->_rotationPlane.fields.m_Normal.fields.z;
      fVar4 = this->_rotationPlane.fields.m_Normal.fields.y;
      fVar5 = this->OrbitRadius;
      this->_snappedPosition.fields.x =
           fVar2 - fVar14 * this->_rotationPlane.fields.m_Normal.fields.x;
      this->_snappedPosition.fields.y = fVar12 - fVar14 * fVar4;
      this->_snappedPosition.fields.z = fVar3 - fVar14 * fVar11;
      UStack_a8.z = this->_snappedPosition.fields.z -
                    this->_orbitCenter.fields.z;
      UStack_a8.y = this->_snappedPosition.fields.y -
                    this->_orbitCenter.fields.y;
      UStack_a8.x = this->_snappedPosition.fields.x -
                    this->_orbitCenter.fields.x;
      pUVar9 = UnityEngine_Vector3__Normalize
                         (&UStack_98,(UnityEngine_Vector3_o *)&UStack_a8);
      fVar2 = (pUVar9->fields).y;
      fVar12 = (pUVar9->fields).z;
      this->_radius.fields.x = fVar5 * (pUVar9->fields).x;
      this->_radius.fields.y = fVar5 * fVar2;
      this->_radius.fields.z = fVar5 * fVar12;
      fVar2 = this->OrbitRotationSpeed;
      fVar12 = UnityEngine_Time__get_deltaTime();
      UStack_a8.z = this->_worldRotationAxis.fields.z;
      UStack_a8.x = this->_worldRotationAxis.fields.x;
      UStack_a8.y = this->_worldRotationAxis.fields.y;
      pUVar10 = UnityEngine_Quaternion__AngleAxis
                          ((UnityEngine_Quaternion_o *)aUStack_88,fVar12 * fVar2,
                           (UnityEngine_Vector3_o *)&UStack_a8);
      UStack_a8.x = this->_radius.fields.x;
      UStack_a8.y = this->_radius.fields.y;
      fVar2 = this->_orbitCenter.fields.x;
      fVar12 = this->_orbitCenter.fields.y;
      aUStack_88[0].x = (pUVar10->fields).x;
      aUStack_88[0].y = (pUVar10->fields).y;
      aUStack_88[0].z = (pUVar10->fields).z;
      aUStack_88[0].w = (pUVar10->fields).w;
      UStack_a8.z = this->_radius.fields.z;
      fVar3 = this->_orbitCenter.fields.z;
      this->_newRotation.fields.x = aUStack_88[0].x;
      this->_newRotation.fields.y = aUStack_88[0].y;
      this->_newRotation.fields.z = aUStack_88[0].z;
      this->_newRotation.fields.w = aUStack_88[0].w;
      pUVar9 = UnityEngine_Quaternion__op_Multiply
                         (&UStack_98,(UnityEngine_Quaternion_o *)aUStack_88,
                          (UnityEngine_Vector3_o *)&UStack_a8);
      fVar11 = (pUVar9->fields).y;
      fVar4 = (pUVar9->fields).z;
      this->_desiredOrbitPosition.fields.x = fVar2 + (pUVar9->fields).x;
      this->_desiredOrbitPosition.fields.y = fVar12 + fVar11;
      this->_desiredOrbitPosition.fields.z = fVar3 + fVar4;
      pUVar8 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      __this_00 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
      if (__this_00 != (UnityEngine_Transform_o *)0x0) {
        pUVar9 = UnityEngine_Transform__get_position(&UStack_98,__this_00);
        fVar2 = this->_desiredOrbitPosition.fields.x;
        fVar12 = this->_desiredOrbitPosition.fields.y;
        fVar3 = this->_desiredOrbitPosition.fields.z;
        fVar11 = (pUVar9->fields).x;
        fVar4 = (pUVar9->fields).y;
        fVar5 = (pUVar9->fields).z;
        fVar14 = this->OrbitCorrectionSpeed;
        fVar13 = UnityEngine_Time__get_deltaTime();
        fVar13 = fVar13 * fVar14;
        if (fVar13 < 0.0) {
          fVar13 = 0.0;
        }
        else if (1.0 < fVar13) {
          fVar13 = 1.0;
        }
        if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
          UStack_a8.y = (fVar12 - fVar4) * fVar13 + fVar4;
          UStack_a8.x = (fVar2 - fVar11) * fVar13 + fVar11;
          UStack_a8.z = (fVar3 - fVar5) * fVar13 + fVar5;
          UnityEngine_Transform__set_position
                    (pUVar8,(UnityEngine_Vector3_o *)&UStack_a8);
          fVar12 = this->_desiredOrbitPosition.fields.y;
          fVar2 = this->_desiredOrbitPosition.fields.z;
          this->_previousPosition.fields.x =
               this->_desiredOrbitPosition.fields.x;
          this->_previousPosition.fields.y = fVar12;
          this->_previousPosition.fields.z = fVar2;
          return;
        }
      }
    }
  }
code_r0x000182038112:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2038150


void MoreMountains_Tools_MMAutoRotate___ctor
               (MoreMountains_Tools_MMAutoRotate_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->Rotating = true;
  this->RotationSpeed.fields.z = 0.0;
  this->RotationSpace = 1;
  this->RotationSpeed.fields.x = 100.0;
  this->RotationSpeed.fields.y = 0.0;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->OrbitCenterOffset.fields.x = (pUVar2->zeroVector).fields.x;
  this->OrbitCenterOffset.fields.y = fVar3;
  this->OrbitCenterOffset.fields.z = fVar1;
  this->OrbitRotationAxis.fields.x = 0.0;
  this->OrbitRotationAxis.fields.y = 1.0;
  this->OrbitRotationAxis.fields.z = 0.0;
  this->OrbitRotationSpeed = 10.0;
  this->OrbitRadius = 3.0;
  this->OrbitCorrectionSpeed = 10.0;
  this->DrawGizmos = true;
  this->OrbitPlaneColor.fields.r = 54.0;
  this->OrbitPlaneColor.fields.g = 169.0;
  this->OrbitPlaneColor.fields.b = 225.0;
  this->OrbitPlaneColor.fields.a = 0.02;
  this->OrbitLineColor.fields.r = 225.0;
  this->OrbitLineColor.fields.g = 225.0;
  this->OrbitLineColor.fields.b = 225.0;
  this->OrbitLineColor.fields.a = 0.1;
  return;
}


