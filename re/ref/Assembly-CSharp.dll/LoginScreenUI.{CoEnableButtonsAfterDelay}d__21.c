// RVA 0x8415c0


bool World_UI_LoginScreenUI_<CoEnableButtonsAfterDelay>d__21__MoveNext
               (World_UI_LoginScreenUI__CoEnableButtonsAfterDelay_d__21_o *__this,MethodInfo *method
               )

{
  float seconds;
  int iVar1;
  World_UI_LoginScreenUI_o *pWVar2;
  Button_ODD_o *pBVar3;
  code *pcVar4;
  undefined1 uVar5;
  UnityEngine_WaitForSeconds_o *__this_00;
  
  iVar1 = this->__1__state;
  pWVar2 = this->__4__this;
  if (iVar1 == 0) {
    this->__1__state = -1;
    if ((pWVar2 != (World_UI_LoginScreenUI_o *)0x0) &&
       (pBVar3 = (pWVar2->fields)._retryLogin, pBVar3 != (Button_ODD_o *)0x0)) {
      UnityEngine_UI_Selectable__set_interactable
                ((UnityEngine_UI_Selectable_o *)pBVar3,false);
      pBVar3 = (pWVar2->fields)._skipLogin;
      if (pBVar3 != (Button_ODD_o *)0x0) {
        UnityEngine_UI_Selectable__set_interactable
                  ((UnityEngine_UI_Selectable_o *)pBVar3,false);
        seconds = (pWVar2->fields)._timeToWaitBeforeForceEnablingButtons;
        __this_00 = (UnityEngine_WaitForSeconds_o *)
                    func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
        World_Evolutions_CharmChance_SpecialTooltipProvider___ctor
                  (__this_00,seconds);
        this->__2__current = (Il2CppObject *)__this_00;
        func_0x00018044ee10(&this->__2__current,__this_00);
        this->__1__state = 1;
        return true;
      }
    }
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    this->__1__state = -1;
    if ((pWVar2 != (World_UI_LoginScreenUI_o *)0x0) &&
       (pBVar3 = (pWVar2->fields)._retryLogin, pBVar3 != (Button_ODD_o *)0x0)) {
      UnityEngine_UI_Selectable__set_interactable
                ((UnityEngine_UI_Selectable_o *)pBVar3,true);
      pBVar3 = (pWVar2->fields)._skipLogin;
      if (pBVar3 != (Button_ODD_o *)0x0) {
        UnityEngine_UI_Selectable__set_interactable
                  ((UnityEngine_UI_Selectable_o *)pBVar3,true);
        return false;
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x8416e0


void World_UI_LoginScreenUI_<CoEnableButtonsAfterDelay>d__21__System_Collections_IEnumerator_Reset
               (World_UI_LoginScreenUI__CoEnableButtonsAfterDelay_d__21_o *__this,MethodInfo *method
               )

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_UI_LoginScreenUI_<CoEnableButtonsAfterDelay>d__21_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


