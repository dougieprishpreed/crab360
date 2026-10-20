// RVA 0x2048910


bool MoreMountains_Tools_MMMovement_<MoveFromTo>d__0__MoveNext
               (MoreMountains_Tools_MMMovement__MoveFromTo_d__0_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  UnityEngine_AnimationCurve_o *__this_00;
  UnityEngine_GameObject_o *__this_01;
  code *pcVar8;
  undefined1 uVar9;
  UnityEngine_Transform_o *__this_02;
  float fVar10;
  float fVar11;
  UnityEngine_Vector3_o aUStack_98 [12];
  
  iVar7 = this->__1__state;
  if (iVar7 == 0) {
    this->_journey_5__2 = 0.0;
  }
  else if (iVar7 != 1) {
    return false;
  }
  fVar11 = this->duration;
  pfVar1 = &this->_journey_5__2;
  this->__1__state = -1;
  if (fVar11 < *pfVar1 || fVar11 == *pfVar1) {
    return false;
  }
  fVar11 = this->_journey_5__2 / fVar11;
  if (fVar11 < 0.0) {
    fVar11 = 0.0;
  }
  else if (1.0 < fVar11) {
    fVar11 = 1.0;
  }
  __this_00 = this->curve;
  if (__this_00 != (UnityEngine_AnimationCurve_o *)0x0) {
    fVar10 = this->pointB.fields.x;
    fVar2 = this->pointB.fields.y;
    fVar3 = this->pointB.fields.z;
    fVar4 = this->pointA.fields.x;
    fVar5 = this->pointA.fields.y;
    fVar6 = this->pointA.fields.z;
    fVar11 = UnityEngine_AnimationCurve__Evaluate(__this_00,fVar11);
    if (fVar11 < 0.0) {
      fVar11 = 0.0;
    }
    else if (1.0 < fVar11) {
      fVar11 = 1.0;
    }
    __this_01 = this->movingObject;
    if ((__this_01 != (UnityEngine_GameObject_o *)0x0) &&
       (__this_02 = UnityEngine_GameObject__get_transform(__this_01),
       __this_02 != (UnityEngine_Transform_o *)0x0)) {
      aUStack_98[0].fields.x = (fVar10 - fVar4) * fVar11 + fVar4;
      aUStack_98[0].fields.y = (fVar2 - fVar5) * fVar11 + fVar5;
      aUStack_98[0].fields.z = (fVar3 - fVar6) * fVar11 + fVar6;
      UnityEngine_Transform__set_position(__this_02,aUStack_98);
      fVar11 = this->_journey_5__2;
      fVar10 = UnityEngine_Time__get_deltaTime();
      this->__2__current = (Il2CppObject *)0x0;
      this->_journey_5__2 = fVar10 + fVar11;
      func_0x00018044ee10(&this->__2__current,0);
      this->__1__state = 1;
      return true;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar9;
}


// RVA 0x2048ae0


void MoreMountains_Tools_MMMovement_<MoveFromTo>d__0__System_Collections_IEnumerator_Reset
               (MoreMountains_Tools_MMMovement__MoveFromTo_d__0_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_Tools_MMMovement_<MoveFromTo>d__0_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


