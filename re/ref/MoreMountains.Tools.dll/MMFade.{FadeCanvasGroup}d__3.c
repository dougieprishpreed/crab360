// RVA 0x2047550


bool MoreMountains_Tools_MMFade_<FadeCanvasGroup>d__3__MoveNext
               (MoreMountains_Tools_MMFade__FadeCanvasGroup_d__3_o *__this,MethodInfo *method)

{
  float *pfVar1;
  int iVar2;
  UnityEngine_CanvasGroup_o *pUVar3;
  code *pcVar4;
  bool bVar5;
  undefined1 uVar6;
  float fVar7;
  float fVar8;
  
  iVar2 = this->__1__state;
  if (iVar2 == 0) {
    pUVar3 = this->target;
    this->__1__state = -1;
    bVar5 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar5) {
      return false;
    }
    pUVar3 = this->target;
    if (pUVar3 == (UnityEngine_CanvasGroup_o *)0x0) goto code_r0x0001820476d2;
    fVar7 = UnityEngine_CanvasGroup__get_alpha(pUVar3);
    this->_currentAlpha_5__2 = fVar7;
    this->_t_5__3 = 0.0;
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    this->__1__state = -1;
  }
  pfVar1 = &this->_t_5__3;
  pUVar3 = this->target;
  if (1.0 < *pfVar1 || *pfVar1 == 1.0) {
    if (pUVar3 != (UnityEngine_CanvasGroup_o *)0x0) {
      UnityEngine_CanvasGroup__set_alpha(pUVar3,this->targetAlpha);
      return false;
    }
  }
  else {
    bVar5 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar5) {
      return false;
    }
    pUVar3 = this->target;
    if (pUVar3 != (UnityEngine_CanvasGroup_o *)0x0) {
      fVar7 = UnityEngine_Mathf__SmoothStep
                        (this->_currentAlpha_5__2,this->targetAlpha,
                         this->_t_5__3);
      UnityEngine_CanvasGroup__set_alpha(pUVar3,fVar7);
      fVar7 = this->_t_5__3;
      if (this->unscaled == false) {
        fVar8 = UnityEngine_Time__get_deltaTime();
      }
      else {
        fVar8 = UnityEngine_Time__get_unscaledDeltaTime();
      }
      this->_t_5__3 = fVar7 + fVar8 / this->duration;
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current,0);
      this->__1__state = 1;
      return true;
    }
  }
code_r0x0001820476d2:
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


// RVA 0x20476e0


void MoreMountains_Tools_MMFade_<FadeCanvasGroup>d__3__System_Collections_IEnumerator_Reset
               (MoreMountains_Tools_MMFade__FadeCanvasGroup_d__3_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_Tools_MMFade_<FadeCanvasGroup>d__3_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


