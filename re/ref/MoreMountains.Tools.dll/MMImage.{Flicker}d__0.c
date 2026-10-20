// RVA 0x2047e50


bool MoreMountains_Tools_MMImage_<Flicker>d__0__MoveNext
               (MoreMountains_Tools_MMImage__Flicker_d__0_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_Object_o *x;
  UnityEngine_Renderer_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  UnityEngine_Material_o *pUVar6;
  Il2CppObject *pIVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Color_Fields UStack_18;
  
  iVar1 = this->__1__state;
  if (iVar1 == 0) {
    this->__1__state = -1;
    x = (UnityEngine_Object_o *)this->renderer;
    bVar4 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    if (bVar4) {
      return false;
    }
    pUVar2 = this->renderer;
    if ((pUVar2 == (UnityEngine_Renderer_o *)0x0) ||
       (pUVar6 = UnityEngine_Renderer__GetMaterial(pUVar2),
       pUVar6 == (UnityEngine_Material_o *)0x0)) goto code_r0x000182048083;
    bVar4 = UnityEngine_Material__HasProperty(pUVar6,_Str__Color);
    if (!bVar4) {
      return false;
    }
    fVar10 = this->initialColor.fields.r - this->flickerColor.fields.r;
    fVar11 = this->initialColor.fields.g - this->flickerColor.fields.g;
    fVar8 = this->initialColor.fields.b - this->flickerColor.fields.b;
    fVar9 = this->initialColor.fields.a - this->flickerColor.fields.a;
    if (fVar11 * fVar11 + fVar10 * fVar10 + fVar8 * fVar8 + fVar9 * fVar9 < 9.9999994e-11) {
      return false;
    }
    fVar8 = UnityEngine_Time__get_time();
    this->_flickerStop_5__2 = fVar8 + this->flickerDuration;
  }
  else {
    if (iVar1 == 1) {
      pUVar2 = this->renderer;
      this->__1__state = -1;
      if ((pUVar2 != (UnityEngine_Renderer_o *)0x0) &&
         (pUVar6 = UnityEngine_Renderer__GetMaterial(pUVar2),
         pUVar6 != (UnityEngine_Material_o *)0x0)) {
        UStack_18.r = this->initialColor.fields.r;
        UStack_18.g = this->initialColor.fields.g;
        UStack_18.b = this->initialColor.fields.b;
        UStack_18.a = this->initialColor.fields.a;
        UnityEngine_Material__set_color(pUVar6,(UnityEngine_Color_o *)&UStack_18);
        pIVar7 = (Il2CppObject *)
                 MoreMountains_Tools_MMCoroutine__WaitFor
                           (this->flickerSpeed);
        this->__2__current = pIVar7;
        func_0x00018044ee10(&this->__2__current,pIVar7);
        this->__1__state = 2;
        return true;
      }
      goto code_r0x000182048083;
    }
    if (iVar1 != 2) {
      return false;
    }
    this->__1__state = -1;
  }
  fVar8 = UnityEngine_Time__get_time();
  pUVar2 = this->renderer;
  if (pUVar2 != (UnityEngine_Renderer_o *)0x0) {
    if (this->_flickerStop_5__2 <= fVar8) {
      pUVar6 = UnityEngine_Renderer__GetMaterial(pUVar2);
      if (pUVar6 != (UnityEngine_Material_o *)0x0) {
        UStack_18.r = this->initialColor.fields.r;
        UStack_18.g = this->initialColor.fields.g;
        UStack_18.b = this->initialColor.fields.b;
        UStack_18.a = this->initialColor.fields.a;
        UnityEngine_Material__set_color(pUVar6,(UnityEngine_Color_o *)&UStack_18);
        return false;
      }
    }
    else {
      pUVar6 = UnityEngine_Renderer__GetMaterial(pUVar2);
      if (pUVar6 != (UnityEngine_Material_o *)0x0) {
        UStack_18.r = this->flickerColor.fields.r;
        UStack_18.g = this->flickerColor.fields.g;
        UStack_18.b = this->flickerColor.fields.b;
        UStack_18.a = this->flickerColor.fields.a;
        UnityEngine_Material__set_color(pUVar6,(UnityEngine_Color_o *)&UStack_18);
        pIVar7 = (Il2CppObject *)
                 MoreMountains_Tools_MMCoroutine__WaitFor
                           (this->flickerSpeed);
        this->__2__current = pIVar7;
        func_0x00018044ee10(&this->__2__current,pIVar7);
        this->__1__state = 1;
        return true;
      }
    }
  }
code_r0x000182048083:
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x2048090


void MoreMountains_Tools_MMImage_<Flicker>d__0__System_Collections_IEnumerator_Reset
               (MoreMountains_Tools_MMImage__Flicker_d__0_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_Tools_MMImage_<Flicker>d__0_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


