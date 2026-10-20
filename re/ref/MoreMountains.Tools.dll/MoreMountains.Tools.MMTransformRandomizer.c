// RVA 0x2076210


void MoreMountains_Tools_MMTransformRandomizer__Awake
               (MoreMountains_Tools_MMTransformRandomizer_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = UnityEngine_Application__get_isPlaying();
  if ((bVar1) && (this->AutoExecutionMode == 1)) {
                                            (*(__this->klass->vtable)._7_Randomize.methodPtr)
              (__this,(__this->klass->vtable)._7_Randomize.method);
    return;
  }
  return;
}


// RVA 0x20765f0


void MoreMountains_Tools_MMTransformRandomizer__Start
               (MoreMountains_Tools_MMTransformRandomizer_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = UnityEngine_Application__get_isPlaying();
  if ((bVar1) && (this->AutoExecutionMode == 2)) {
                                            (*(__this->klass->vtable)._7_Randomize.methodPtr)
              (__this,(__this->klass->vtable)._7_Randomize.method);
    return;
  }
  return;
}


// RVA 0x2076280


void MoreMountains_Tools_MMTransformRandomizer__OnEnable
               (MoreMountains_Tools_MMTransformRandomizer_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = UnityEngine_Application__get_isPlaying();
  if ((bVar1) && (this->AutoExecutionMode == 3)) {
                                            (*(__this->klass->vtable)._7_Randomize.methodPtr)
              (__this,(__this->klass->vtable)._7_Randomize.method);
    return;
  }
  return;
}


// RVA 0x2076580


void MoreMountains_Tools_MMTransformRandomizer__Randomize
               (MoreMountains_Tools_MMTransformRandomizer_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._8_ProcessRandomizePosition.methodPtr)
            (__this,(__this->klass->vtable)._8_ProcessRandomizePosition.method);
  (*(__this->klass->vtable)._9_ProcessRandomizeRotation.methodPtr)
            (__this,(__this->klass->vtable)._9_ProcessRandomizeRotation.method);
  (*(__this->klass->vtable)._10_ProcessRandomizeScale.methodPtr)
            (__this,(__this->klass->vtable)._10_ProcessRandomizeScale.method);
  (*(__this->klass->vtable)._11_RemoveColliders.methodPtr)
            (__this,(__this->klass->vtable)._11_RemoveColliders.method);
                                          (*(__this->klass->vtable)._12_Cleanup.methodPtr)
            (__this,(__this->klass->vtable)._12_Cleanup.method);
  return;
}


// RVA 0x20762f0


void MoreMountains_Tools_MMTransformRandomizer__ProcessRandomizePosition
               (MoreMountains_Tools_MMTransformRandomizer_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  code *pcVar4;
  UnityEngine_Vector3_o *pUVar5;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_Fields UStack_68;
  UnityEngine_Vector3_Fields UStack_58;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (this->RandomizePosition != false) {
    UStack_68.x = this->MaxRandomPosition.fields.x;
    UStack_68.y = this->MaxRandomPosition.fields.y;
    UStack_68.z = this->MaxRandomPosition.fields.z;
    UStack_58.x = this->MinRandomPosition.fields.x;
    UStack_58.y = this->MinRandomPosition.fields.y;
    UStack_58.z = this->MinRandomPosition.fields.z;
    pUVar5 = MoreMountains_Tools_MMMaths__RandomVector3
                       (aUStack_48,(UnityEngine_Vector3_o *)&UStack_58,
                        (UnityEngine_Vector3_o *)&UStack_68);
    fVar1 = (pUVar5->fields).x;
    fVar2 = (pUVar5->fields).y;
    fVar3 = (pUVar5->fields).z;
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (__this_00 == (UnityEngine_Transform_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pUVar5 = UnityEngine_Transform__get_localPosition(aUStack_48,__this_00);
    UStack_68.z = fVar3 + (pUVar5->fields).z;
    UStack_68.y = fVar2 + (pUVar5->fields).y;
    UStack_68.x = fVar1 + (pUVar5->fields).x;
    UnityEngine_Transform__set_localPosition
              (__this_00,(UnityEngine_Vector3_o *)&UStack_68);
  }
  return;
}


// RVA 0x20763e0


void MoreMountains_Tools_MMTransformRandomizer__ProcessRandomizeRotation
               (MoreMountains_Tools_MMTransformRandomizer_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  code *pcVar4;
  UnityEngine_Vector3_o *pUVar5;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Quaternion_o *pUVar6;
  UnityEngine_Vector3_Fields UStack_68;
  UnityEngine_Vector3_Fields UStack_58;
  UnityEngine_Quaternion_Fields aUStack_48 [4];
  
  if (this->RandomizeRotation != false) {
    UStack_68.x = this->MaxRandomRotation.fields.x;
    UStack_68.y = this->MaxRandomRotation.fields.y;
    UStack_68.z = this->MaxRandomRotation.fields.z;
    UStack_58.x = this->MinRandomRotation.fields.x;
    UStack_58.y = this->MinRandomRotation.fields.y;
    UStack_58.z = this->MinRandomRotation.fields.z;
    pUVar5 = MoreMountains_Tools_MMMaths__RandomVector3
                       ((UnityEngine_Vector3_o *)aUStack_48,(UnityEngine_Vector3_o *)&UStack_58,
                        (UnityEngine_Vector3_o *)&UStack_68);
    fVar1 = (pUVar5->fields).x;
    fVar2 = (pUVar5->fields).y;
    fVar3 = (pUVar5->fields).z;
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    UStack_68.z = fVar3 * 0.017453292;
    UStack_68.y = fVar2 * 0.017453292;
    UStack_68.x = fVar1 * 0.017453292;
    pUVar6 = UnityEngine_Quaternion__Internal_FromEulerRad
                       ((UnityEngine_Quaternion_o *)aUStack_48,(UnityEngine_Vector3_o *)&UStack_68);
    if (__this_00 == (UnityEngine_Transform_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    aUStack_48[0].x = (pUVar6->fields).x;
    aUStack_48[0].y = (pUVar6->fields).y;
    aUStack_48[0].z = (pUVar6->fields).z;
    aUStack_48[0].w = (pUVar6->fields).w;
    UnityEngine_Transform__set_localRotation
              (__this_00,(UnityEngine_Quaternion_o *)aUStack_48);
  }
  return;
}


// RVA 0x20764e0


void MoreMountains_Tools_MMTransformRandomizer__ProcessRandomizeScale
               (MoreMountains_Tools_MMTransformRandomizer_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  code *pcVar3;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_Fields UStack_48;
  UnityEngine_Vector3_Fields UStack_38;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (this->RandomizeScale != false) {
    UStack_48.x = this->MaxRandomScale.fields.x;
    UStack_48.y = this->MaxRandomScale.fields.y;
    UStack_48.z = this->MaxRandomScale.fields.z;
    UStack_38.x = this->MinRandomScale.fields.x;
    UStack_38.y = this->MinRandomScale.fields.y;
    UStack_38.z = this->MinRandomScale.fields.z;
    pUVar4 = MoreMountains_Tools_MMMaths__RandomVector3
                       (aUStack_28,(UnityEngine_Vector3_o *)&UStack_38,
                        (UnityEngine_Vector3_o *)&UStack_48);
    uVar1._0_4_ = (pUVar4->fields).x;
    uVar1._4_4_ = (pUVar4->fields).y;
    fVar2 = (pUVar4->fields).z;
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (__this_00 == (UnityEngine_Transform_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UStack_38._0_8_ = uVar1;
    UStack_38.z = fVar2;
    UnityEngine_Transform__set_localScale
              (__this_00,(UnityEngine_Vector3_o *)&UStack_38);
  }
  return;
}


// RVA 0x2076660


void MoreMountains_Tools_MMTransformRandomizer___ctor
               (MoreMountains_Tools_MMTransformRandomizer_o *__this,MethodInfo *method)

{
  this->RandomizePosition = true;
  this->RandomizeRotation = true;
  this->RandomizeScale = true;
  return;
}


