// RVA 0x2047930


bool MoreMountains_Tools_MMFade_<FadeSprite>d__2__MoveNext
               (MoreMountains_Tools_MMFade__FadeSprite_d__2_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  UnityEngine_SpriteRenderer_o *pUVar6;
  code *pcVar7;
  bool bVar8;
  undefined1 uVar9;
  UnityEngine_Material_o *pUVar10;
  UnityEngine_Color_o *pUVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Color_o aUStack_68 [6];
  
  iVar5 = this->__1__state;
  if (iVar5 == 0) {
    pUVar6 = this->target;
    this->__1__state = -1;
    bVar8 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar8) {
      return false;
    }
    pUVar6 = this->target;
    if ((pUVar6 == (UnityEngine_SpriteRenderer_o *)0x0) ||
       (pUVar10 = UnityEngine_Renderer__GetMaterial
                            ((UnityEngine_Renderer_o *)pUVar6),
       pUVar10 == (UnityEngine_Material_o *)0x0)) goto code_r0x000182047bed;
    pUVar11 = UnityEngine_Material__get_color(aUStack_68,pUVar10);
    this->_alpha_5__2 = (pUVar11->fields).a;
    this->_t_5__3 = 0.0;
  }
  else {
    if (iVar5 != 1) {
      return false;
    }
    this->__1__state = -1;
  }
  pfVar1 = &this->_t_5__3;
  if (1.0 < *pfVar1 || *pfVar1 == 1.0) {
    fVar13 = this->_t_5__3;
    fVar12 = this->color.fields.r;
    fVar2 = this->color.fields.g;
    fVar3 = this->color.fields.b;
    if (fVar13 < 0.0) {
      fVar13 = 0.0;
    }
    else if (1.0 < fVar13) {
      fVar13 = 1.0;
    }
    fVar14 = fVar13 * -2.0 * fVar13 * fVar13 + fVar13 * 3.0 * fVar13;
    fVar13 = this->color.fields.a;
    pUVar6 = this->target;
    fVar4 = this->_alpha_5__2;
    bVar8 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar8) {
      pUVar6 = this->target;
      if ((pUVar6 == (UnityEngine_SpriteRenderer_o *)0x0) ||
         (pUVar10 = UnityEngine_Renderer__GetMaterial
                              ((UnityEngine_Renderer_o *)pUVar6),
         pUVar10 == (UnityEngine_Material_o *)0x0)) goto code_r0x000182047bed;
      aUStack_68[0].fields.a = (1.0 - fVar14) * fVar4 + fVar14 * fVar13;
      aUStack_68[0].fields.r = fVar12;
      aUStack_68[0].fields.g = fVar2;
      aUStack_68[0].fields.b = fVar3;
      UnityEngine_Material__set_color(pUVar10,aUStack_68);
    }
  }
  else {
    pUVar6 = this->target;
    bVar8 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar8) {
      aUStack_68[0].fields.a =
           UnityEngine_Mathf__SmoothStep
                     (this->_alpha_5__2,this->color.fields.a,
                      this->_t_5__3);
      pUVar6 = this->target;
      if (pUVar6 != (UnityEngine_SpriteRenderer_o *)0x0) {
        fVar13 = this->color.fields.r;
        fVar12 = this->color.fields.g;
        fVar2 = this->color.fields.b;
        pUVar10 = UnityEngine_Renderer__GetMaterial
                            ((UnityEngine_Renderer_o *)pUVar6);
        if (pUVar10 != (UnityEngine_Material_o *)0x0) {
          aUStack_68[0].fields.r = fVar13;
          aUStack_68[0].fields.g = fVar12;
          aUStack_68[0].fields.b = fVar2;
          UnityEngine_Material__set_color(pUVar10,aUStack_68);
          fVar13 = this->_t_5__3;
          fVar12 = UnityEngine_Time__get_deltaTime();
          this->__2__current = (Il2CppObject *)0x0;
          this->_t_5__3 = fVar12 / this->duration + fVar13;
          func_0x00018044ee10(&this->__2__current,0);
          this->__1__state = 1;
          return true;
        }
      }
code_r0x000182047bed:
      /*NullRef*/ THROW();
      return (bool)uVar9;
    }
  }
  return false;
}


// RVA 0x2047c00


void MoreMountains_Tools_MMFade_<FadeSprite>d__2__System_Collections_IEnumerator_Reset
               (MoreMountains_Tools_MMFade__FadeSprite_d__2_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_Tools_MMFade_<FadeSprite>d__2_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


