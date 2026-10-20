// RVA 0x2047720


bool MoreMountains_Tools_MMFade_<FadeImage>d__0__MoveNext
               (MoreMountains_Tools_MMFade__FadeImage_d__0_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  UnityEngine_UI_Image_o *pUVar4;
  code *pcVar5;
  bool bVar6;
  undefined1 uVar7;
  longlong lVar8;
  float fVar9;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  iVar3 = this->__1__state;
  if (iVar3 == 0) {
    pUVar4 = this->target;
    this->__1__state = -1;
    bVar6 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar6) {
      return false;
    }
    pUVar4 = this->target;
    if (pUVar4 == (UnityEngine_UI_Image_o *)0x0) goto code_r0x0001820478e4;
    lVar8 = (*(pUVar4->klass->vtable)._22_get_color.methodPtr)(&fStack_28);
    this->_alpha_5__2 = *(float *)(lVar8 + 0xc);
    this->_t_5__3 = 0.0;
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
    fVar2 = this->_t_5__3;
    this->__1__state = -1;
    fVar9 = UnityEngine_Time__get_deltaTime();
    this->_t_5__3 = fVar9 / this->duration + fVar2;
  }
  pfVar1 = &this->_t_5__3;
  pUVar4 = this->target;
  if (1.0 < *pfVar1 || *pfVar1 == 1.0) {
    if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
      fStack_28 = this->color.fields.r;
      fStack_24 = this->color.fields.g;
      fStack_20 = this->color.fields.b;
      fStack_1c = this->color.fields.a;
      (*(pUVar4->klass->vtable)._23_set_color.methodPtr)
                (pUVar4,&fStack_28,(pUVar4->klass->vtable)._23_set_color.method);
      return false;
    }
  }
  else {
    bVar6 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar6) {
      return false;
    }
    fStack_1c = UnityEngine_Mathf__SmoothStep
                          (this->_alpha_5__2,this->color.fields.a,
                           this->_t_5__3);
    pUVar4 = this->target;
    if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
      fStack_28 = this->color.fields.r;
      fStack_24 = this->color.fields.g;
      fStack_20 = this->color.fields.b;
      (*(pUVar4->klass->vtable)._23_set_color.methodPtr)
                (pUVar4,&fStack_28,(pUVar4->klass->vtable)._23_set_color.method);
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current,0);
      this->__1__state = 1;
      return true;
    }
  }
code_r0x0001820478e4:
  /*NullRef*/ THROW();
  return (bool)uVar7;
}


// RVA 0x20478f0


void MoreMountains_Tools_MMFade_<FadeImage>d__0__System_Collections_IEnumerator_Reset
               (MoreMountains_Tools_MMFade__FadeImage_d__0_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_Tools_MMFade_<FadeImage>d__0_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


