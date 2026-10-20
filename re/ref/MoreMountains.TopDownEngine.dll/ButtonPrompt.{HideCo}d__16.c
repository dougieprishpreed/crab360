// RVA 0x20fe8d0


bool MoreMountains_TopDownEngine_ButtonPrompt_<HideCo>d__16__MoveNext
               (MoreMountains_TopDownEngine_ButtonPrompt__HideCo_d__16_o *__this,MethodInfo *method)

{
  float seconds;
  int iVar1;
  MoreMountains_TopDownEngine_ButtonPrompt_o *__this_00;
  UnityEngine_CanvasGroup_o *__this_01;
  code *pcVar2;
  undefined1 uVar3;
  System_Collections_IEnumerator_o *routine;
  UnityEngine_WaitForSeconds_o *__this_02;
  UnityEngine_GameObject_o *__this_03;
  
  iVar1 = this->__1__state;
  __this_00 = this->__4__this;
  if (iVar1 == 0) {
    this->__1__state = -1;
    if ((__this_00 != (MoreMountains_TopDownEngine_ButtonPrompt_o *)0x0) &&
       (__this_01 = (__this_00->fields).ContainerCanvasGroup,
       __this_01 != (UnityEngine_CanvasGroup_o *)0x0)) {
      UnityEngine_CanvasGroup__set_alpha(__this_01,1.0);
      routine = MoreMountains_Tools_MMFade__FadeCanvasGroup
                          ((__this_00->fields).ContainerCanvasGroup,
                           (__this_00->fields).FadeOutDuration,0.0,true);
      UnityEngine_MonoBehaviour__StartCoroutine
                ((UnityEngine_MonoBehaviour_o *)__this_00,routine);
      seconds = (__this_00->fields).FadeOutDuration;
      __this_02 = (UnityEngine_WaitForSeconds_o *)
                  func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
      World_Evolutions_CharmChance_SpecialTooltipProvider___ctor
                (__this_02,seconds);
      this->__2__current = (Il2CppObject *)__this_02;
      func_0x00018044ee10(&this->__2__current,__this_02);
      this->__1__state = 1;
      return true;
    }
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    this->__1__state = -1;
    if ((__this_00 != (MoreMountains_TopDownEngine_ButtonPrompt_o *)0x0) &&
       (__this_03 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this_00),
       __this_03 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(__this_03,false);
      return false;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x20fe9f0


void MoreMountains_TopDownEngine_ButtonPrompt_<HideCo>d__16__System_Collections_IEnumerator_Reset
               (MoreMountains_TopDownEngine_ButtonPrompt__HideCo_d__16_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_TopDownEngine_ButtonPrompt_<HideCo>d__16_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


