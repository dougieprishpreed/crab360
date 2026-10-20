// RVA 0x2057bd0


void MoreMountains_Tools_MMStayInPlace__Initialization
               (MoreMountains_Tools_MMStayInPlace_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_Vector3_o *pUVar6;
  UnityEngine_Quaternion_o *pUVar7;
  UnityEngine_Quaternion_o UStack_28;
  UnityEngine_Quaternion_o UStack_18;
  
  if (this->Space == 0) {
    pUVar5 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182057d59;
    pUVar6 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)&UStack_28,pUVar5);
  }
  else {
    pUVar5 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182057d59;
    pUVar6 = UnityEngine_Transform__get_localPosition
                       ((UnityEngine_Vector3_o *)&UStack_28,pUVar5);
  }
  fVar1 = (pUVar6->fields).z;
  fVar3 = (pUVar6->fields).y;
  this->_initialPosition.fields.x = (pUVar6->fields).x;
  this->_initialPosition.fields.y = fVar3;
  this->_initialPosition.fields.z = fVar1;
  if (this->Space == 0) {
    pUVar5 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182057d59;
    pUVar7 = UnityEngine_Transform__get_rotation(&UStack_28,pUVar5);
  }
  else {
    pUVar5 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182057d59;
    pUVar7 = UnityEngine_Transform__get_localRotation(&UStack_28,pUVar5);
  }
  fVar1 = (pUVar7->fields).y;
  fVar3 = (pUVar7->fields).z;
  fVar4 = (pUVar7->fields).w;
  this->_initialRotation.fields.x = (pUVar7->fields).x;
  this->_initialRotation.fields.y = fVar1;
  this->_initialRotation.fields.z = fVar3;
  this->_initialRotation.fields.w = fVar4;
  if (this->Space == 0) {
    pUVar5 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar5 == (UnityEngine_Transform_o *)0x0) {
code_r0x000182057d59:
      /*NullRef*/ THROW();
      return;
    }
    pUVar6 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)&UStack_28,pUVar5);
  }
  else {
    pUVar5 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182057d59;
    pUVar6 = UnityEngine_Transform__get_localScale
                       ((UnityEngine_Vector3_o *)&UStack_28,pUVar5);
  }
  fVar1 = (pUVar6->fields).z;
  fVar3 = (pUVar6->fields).y;
  this->_initialScale.fields.x = (pUVar6->fields).x;
  this->_initialScale.fields.y = fVar3;
  this->_initialScale.fields.z = fVar1;
  if (this->OverridePosition != false) {
    fVar3 = this->OverridePositionValue.fields.y;
    fVar1 = this->OverridePositionValue.fields.z;
    this->_initialPosition.fields.x = this->OverridePositionValue.fields.x;
    this->_initialPosition.fields.y = fVar3;
    this->_initialPosition.fields.z = fVar1;
  }
  if (this->OverrideRotation != false) {
    UStack_28.fields.x = this->OverrideRotationValue.fields.x * 0.017453292;
    UStack_28.fields.y = this->OverrideRotationValue.fields.y * 0.017453292;
    UStack_28.fields.z = this->OverrideRotationValue.fields.z * 0.017453292;
    pUVar7 = UnityEngine_Quaternion__Internal_FromEulerRad
                       (&UStack_18,(UnityEngine_Vector3_o *)&UStack_28);
    fVar1 = (pUVar7->fields).y;
    fVar3 = (pUVar7->fields).z;
    fVar4 = (pUVar7->fields).w;
    this->_initialRotation.fields.x = (pUVar7->fields).x;
    this->_initialRotation.fields.y = fVar1;
    this->_initialRotation.fields.z = fVar3;
    this->_initialRotation.fields.w = fVar4;
  }
  if (this->OverrideScale != false) {
    fVar3 = this->OverrideScaleValue.fields.y;
    fVar1 = this->OverrideScaleValue.fields.z;
    this->_initialScale.fields.x = this->OverrideScaleValue.fields.x;
    this->_initialScale.fields.y = fVar3;
    this->_initialScale.fields.z = fVar1;
  }
  return;
}


// RVA 0x2057eb0


void MoreMountains_Tools_MMStayInPlace__Update
               (MoreMountains_Tools_MMStayInPlace_o *__this,MethodInfo *method)

{
  if (this->UpdateMode == 0) {
                                            (*(__this->klass->vtable)._9_StayInPlace.methodPtr)
              (__this,(__this->klass->vtable)._9_StayInPlace.method);
    return;
  }
  return;
}


// RVA 0x2057bb0


void MoreMountains_Tools_MMStayInPlace__FixedUpdate
               (MoreMountains_Tools_MMStayInPlace_o *__this,MethodInfo *method)

{
  if (this->UpdateMode == 1) {
                                            (*(__this->klass->vtable)._9_StayInPlace.methodPtr)
              (__this,(__this->klass->vtable)._9_StayInPlace.method);
    return;
  }
  return;
}


// RVA 0x2057d60


void MoreMountains_Tools_MMStayInPlace__LateUpdate
               (MoreMountains_Tools_MMStayInPlace_o *__this,MethodInfo *method)

{
  if (this->UpdateMode == 2) {
                                            (*(__this->klass->vtable)._9_StayInPlace.methodPtr)
              (__this,(__this->klass->vtable)._9_StayInPlace.method);
    return;
  }
  return;
}


// RVA 0x2057d80


void MoreMountains_Tools_MMStayInPlace__StayInPlace
               (MoreMountains_Tools_MMStayInPlace_o *__this,MethodInfo *method)

{
  bool bVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_Quaternion_Fields UStack_18;
  
  bVar1 = this->FixedPosition;
  if (this->Space == 0) {
    if (bVar1 != false) {
      pUVar3 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar3 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182057ea2;
      UStack_18.x = this->_initialPosition.fields.x;
      UStack_18.y = this->_initialPosition.fields.y;
      UStack_18.z = this->_initialPosition.fields.z;
      UnityEngine_Transform__set_position
                (pUVar3,(UnityEngine_Vector3_o *)&UStack_18);
    }
    if (this->FixedRotation != false) {
      pUVar3 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar3 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182057ea2;
      UStack_18.x = this->_initialRotation.fields.x;
      UStack_18.y = this->_initialRotation.fields.y;
      UStack_18.z = this->_initialRotation.fields.z;
      UStack_18.w = this->_initialRotation.fields.w;
      UnityEngine_Transform__set_rotation
                (pUVar3,(UnityEngine_Quaternion_o *)&UStack_18);
    }
  }
  else {
    if (bVar1 != false) {
      pUVar3 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar3 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182057ea2;
      UStack_18.x = this->_initialPosition.fields.x;
      UStack_18.y = this->_initialPosition.fields.y;
      UStack_18.z = this->_initialPosition.fields.z;
      UnityEngine_Transform__set_localPosition
                (pUVar3,(UnityEngine_Vector3_o *)&UStack_18);
    }
    if (this->FixedRotation != false) {
      pUVar3 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar3 == (UnityEngine_Transform_o *)0x0) goto code_r0x000182057ea2;
      UStack_18.x = this->_initialRotation.fields.x;
      UStack_18.y = this->_initialRotation.fields.y;
      UStack_18.z = this->_initialRotation.fields.z;
      UStack_18.w = this->_initialRotation.fields.w;
      UnityEngine_Transform__set_localRotation
                (pUVar3,(UnityEngine_Quaternion_o *)&UStack_18);
    }
  }
  if (this->FixedScale != false) {
    pUVar3 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar3 == (UnityEngine_Transform_o *)0x0) {
code_r0x000182057ea2:
      /*NullRef*/ THROW();
      return;
    }
    UStack_18.x = this->_initialScale.fields.x;
    UStack_18.y = this->_initialScale.fields.y;
    UStack_18.z = this->_initialScale.fields.z;
    UnityEngine_Transform__set_localScale
              (pUVar3,(UnityEngine_Vector3_o *)&UStack_18);
  }
  return;
}


// RVA 0x2057ed0


void MoreMountains_Tools_MMStayInPlace___ctor
               (MoreMountains_Tools_MMStayInPlace_o *__this,MethodInfo *method)

{
  this->UpdateMode = 2;
  this->FixedPosition = true;
  this->FixedRotation = true;
  this->FixedScale = true;
  return;
}


