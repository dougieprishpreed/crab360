// RVA 0x2035fe0


bool MoreMountains_Tools_MMProgressBar_<BumpCoroutine>d__125__MoveNext
               (MoreMountains_Tools_MMProgressBar__BumpCoroutine_d__125_o *__this,MethodInfo *method
               )

{
  float fVar1;
  float fVar2;
  int iVar3;
  MoreMountains_Tools_MMProgressBar_o *__this_00;
  UnityEngine_AnimationCurve_o *pUVar4;
  UnityEngine_UI_Image_o *pUVar5;
  code *pcVar6;
  undefined1 uVar7;
  UnityEngine_Transform_o *__this_01;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3_o UStack_58;
  float fStack_4c;
  
  __this_00 = this->__4__this;
  iVar3 = this->__1__state;
  if (iVar3 == 0) {
    this->__1__state = -1;
    this->_journey_5__2 = 0.0;
    if (__this_00 == (MoreMountains_Tools_MMProgressBar_o *)0x0) goto code_r0x0001820362f8;
    (*(__this_00->klass->vtable)._5_set_Bumping.methodPtr)(__this_00);
  }
  else {
    if (iVar3 != 1) {
      if (iVar3 == 2) {
        this->__1__state = -1;
        return false;
      }
      return false;
    }
    this->__1__state = -1;
    if (__this_00 == (MoreMountains_Tools_MMProgressBar_o *)0x0) goto code_r0x0001820362f8;
  }
  if ((__this_00->fields).BumpDuration < this->_journey_5__2) {
    if (((__this_00->fields).ChangeColorWhenBumping != false) &&
       ((__this_00->fields)._isForegroundImageNotNull != false)) {
      pUVar5 = (__this_00->fields)._foregroundImage;
      if (pUVar5 == (UnityEngine_UI_Image_o *)0x0) goto code_r0x0001820362f8;
      UStack_58.fields.x = (__this_00->fields)._initialColor.fields.r;
      UStack_58.fields.y = (__this_00->fields)._initialColor.fields.g;
      UStack_58.fields.z = (__this_00->fields)._initialColor.fields.b;
      fStack_4c = (__this_00->fields)._initialColor.fields.a;
      (*(pUVar5->klass->vtable)._23_set_color.methodPtr)
                (pUVar5,&UStack_58,(pUVar5->klass->vtable)._23_set_color.method);
    }
    (*(__this_00->klass->vtable)._5_set_Bumping.methodPtr)
              (__this_00,0,(__this_00->klass->vtable)._5_set_Bumping.method);
    this->__2__current = (Il2CppObject *)0x0;
    func_0x00018044ee10(&this->__2__current,0);
    this->__1__state = 2;
    return true;
  }
  fVar9 = (__this_00->fields)._deltaTime + this->_journey_5__2;
  this->_journey_5__2 = fVar9;
  fVar9 = fVar9 / (__this_00->fields).BumpDuration;
  if (fVar9 < 0.0) {
    fVar9 = 0.0;
  }
  else if (1.0 < fVar9) {
    fVar9 = 1.0;
  }
  pUVar4 = (__this_00->fields).BumpScaleAnimationCurve;
  if (pUVar4 != (UnityEngine_AnimationCurve_o *)0x0) {
    fVar8 = UnityEngine_AnimationCurve__Evaluate(pUVar4,fVar9);
    if ((__this_00->fields).ApplyBumpIntensityMultiplier != false) {
      fVar8 = ABS(1.0 - fVar8) * this->intensityMultiplier + 1.0;
    }
    pUVar4 = (__this_00->fields).BumpColorAnimationCurve;
    if (pUVar4 != (UnityEngine_AnimationCurve_o *)0x0) {
      fVar9 = UnityEngine_AnimationCurve__Evaluate(pUVar4,fVar9);
      __this_01 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00);
      if (__this_01 != (UnityEngine_Transform_o *)0x0) {
        UStack_58.fields.x = fVar8 * (__this_00->fields)._initialScale.fields.x;
        UStack_58.fields.y = fVar8 * (__this_00->fields)._initialScale.fields.y;
        UStack_58.fields.z = fVar8 * (__this_00->fields)._initialScale.fields.z;
        UnityEngine_Transform__set_localScale(__this_01,&UStack_58);
        if (((__this_00->fields).ChangeColorWhenBumping != false) &&
           ((__this_00->fields)._isForegroundImageNotNull != false)) {
          pUVar5 = (__this_00->fields)._foregroundImage;
          fVar8 = (__this_00->fields)._initialColor.fields.r;
          fVar1 = (__this_00->fields)._initialColor.fields.g;
          fVar2 = (__this_00->fields)._initialColor.fields.b;
          fStack_4c = (__this_00->fields)._initialColor.fields.a;
          if (fVar9 < 0.0) {
            fVar9 = 0.0;
          }
          else if (1.0 < fVar9) {
            fVar9 = 1.0;
          }
          fStack_4c = ((__this_00->fields).BumpColor.fields.a - fStack_4c) * fVar9 + fStack_4c;
          if (pUVar5 == (UnityEngine_UI_Image_o *)0x0) goto code_r0x0001820362f8;
          UStack_58.fields.x = ((__this_00->fields).BumpColor.fields.r - fVar8) * fVar9 + fVar8;
          UStack_58.fields.y = ((__this_00->fields).BumpColor.fields.g - fVar1) * fVar9 + fVar1;
          UStack_58.fields.z = ((__this_00->fields).BumpColor.fields.b - fVar2) * fVar9 + fVar2;
          (*(pUVar5->klass->vtable)._23_set_color.methodPtr)
                    (pUVar5,&UStack_58,(pUVar5->klass->vtable)._23_set_color.method);
        }
        this->__2__current = (Il2CppObject *)0x0;
        func_0x00018044ee10(&this->__2__current,0);
        this->__1__state = 1;
        return true;
      }
    }
  }
code_r0x0001820362f8:
  /*NullRef*/ THROW();
  return (bool)uVar7;
}


// RVA 0x2036300


void MoreMountains_Tools_MMProgressBar_<BumpCoroutine>d__125__System_Collections_IEnumerator_Reset
               (MoreMountains_Tools_MMProgressBar__BumpCoroutine_d__125_o *__this,MethodInfo *method
               )

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_Tools_MMProgressBar_<BumpCoroutine>d__125_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


