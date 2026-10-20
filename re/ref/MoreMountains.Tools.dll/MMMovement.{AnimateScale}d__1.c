// RVA 0x2047310


bool MoreMountains_Tools_MMMovement_<AnimateScale>d__1__MoveNext
               (MoreMountains_Tools_MMMovement__AnimateScale_d__1_o *__this,MethodInfo *method)

{
  float *pfVar1;
  int iVar2;
  UnityEngine_AnimationCurve_o *pUVar3;
  UnityEngine_Transform_o *pUVar4;
  code *pcVar5;
  bool bVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  iVar2 = this->__1__state;
  if (iVar2 == 0) {
    this->__1__state = -1;
    pUVar4 = this->targetTransform;
    bVar6 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0)
    ;
    if ((((!bVar6) && (this->curveX != (UnityEngine_AnimationCurve_o *)0x0)) &&
        (this->curveY != (UnityEngine_AnimationCurve_o *)0x0)) &&
       ((this->curveZ != (UnityEngine_AnimationCurve_o *)0x0 &&
        (this->duration != 0.0)))) {
      this->_journey_5__2 = 0.0;
      goto code_r0x0001820473ce;
    }
  }
  else {
    if (iVar2 == 1) {
      this->__1__state = -1;
code_r0x0001820473ce:
      fVar8 = this->duration;
      pfVar1 = &this->_journey_5__2;
      if (fVar8 < *pfVar1 || fVar8 == *pfVar1) {
        this->__2__current = (Il2CppObject *)0x0;
        func_0x00018044ee10(&this->__2__current,0);
        this->__1__state = 2;
        return true;
      }
      fVar8 = this->_journey_5__2 / fVar8;
      if (fVar8 < 0.0) {
        fVar8 = 0.0;
      }
      else if (1.0 < fVar8) {
        fVar8 = 1.0;
      }
      pUVar3 = this->curveX;
      if (pUVar3 != (UnityEngine_AnimationCurve_o *)0x0) {
        fVar7 = UnityEngine_AnimationCurve__Evaluate(pUVar3,fVar8);
        this->vector.fields.x = fVar7;
        pUVar3 = this->curveY;
        if (pUVar3 != (UnityEngine_AnimationCurve_o *)0x0) {
          fVar7 = UnityEngine_AnimationCurve__Evaluate(pUVar3,fVar8);
          this->vector.fields.y = fVar7;
          pUVar3 = this->curveZ;
          if (pUVar3 != (UnityEngine_AnimationCurve_o *)0x0) {
            fVar8 = UnityEngine_AnimationCurve__Evaluate(pUVar3,fVar8);
            this->vector.fields.z = fVar8;
            aUStack_38[0].fields.z = this->multiplier;
            pUVar4 = this->targetTransform;
            aUStack_38[0].fields.x = aUStack_38[0].fields.z * this->vector.fields.x;
            aUStack_38[0].fields.y = aUStack_38[0].fields.z * this->vector.fields.y;
            aUStack_38[0].fields.z = aUStack_38[0].fields.z * fVar8;
            if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
              UnityEngine_Transform__set_localScale(pUVar4,aUStack_38);
              fVar8 = this->_journey_5__2;
              fVar7 = UnityEngine_Time__get_deltaTime();
              this->__2__current = (Il2CppObject *)0x0;
              this->_journey_5__2 = fVar7 + fVar8;
              func_0x00018044ee10(&this->__2__current,0);
              this->__1__state = 1;
              return true;
            }
          }
        }
      }
      FUN_18044fdc0();
      pcVar5 = (code *)swi(3);
      bVar6 = (bool)(*pcVar5)();
      return bVar6;
    }
    if (iVar2 == 2) {
      this->__1__state = -1;
    }
  }
  return false;
}


// RVA 0x2047510


void MoreMountains_Tools_MMMovement_<AnimateScale>d__1__System_Collections_IEnumerator_Reset
               (MoreMountains_Tools_MMMovement__AnimateScale_d__1_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_Tools_MMMovement_<AnimateScale>d__1_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


