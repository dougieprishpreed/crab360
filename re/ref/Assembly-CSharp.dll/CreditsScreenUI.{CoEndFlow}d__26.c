// RVA 0x873b10


bool World_UI_Credits_CreditsScreenUI_<CoEndFlow>d__26__MoveNext
               (World_UI_Credits_CreditsScreenUI__CoEndFlow_d__26_o *__this,MethodInfo *method)

{
  float seconds;
  int iVar1;
  World_UI_Credits_CreditsScreenUI_o *pWVar2;
  TMPro_TextMeshProUGUI_o *__this_00;
  code *pcVar3;
  undefined1 uVar4;
  UnityEngine_WaitForSeconds_o *__this_01;
  
  iVar1 = this->__1__state;
  pWVar2 = this->__4__this;
  if (iVar1 == 0) {
    this->__1__state = -1;
    if (pWVar2 != (World_UI_Credits_CreditsScreenUI_o *)0x0) {
      seconds = (pWVar2->fields)._showExtraTextDelay;
      __this_01 = (UnityEngine_WaitForSeconds_o *)
                  func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
      World_Evolutions_CharmChance_SpecialTooltipProvider___ctor
                (__this_01,seconds);
      this->__2__current = (Il2CppObject *)__this_01;
      func_0x00018044ee10(&this->__2__current,__this_01);
      this->__1__state = 1;
      return true;
    }
code_r0x000180873bd1:
    /*NullRef*/ THROW();
    return (bool)uVar4;
  }
  if (iVar1 == 1) {
    this->__1__state = -1;
    if ((pWVar2 == (World_UI_Credits_CreditsScreenUI_o *)0x0) ||
       (__this_00 = (pWVar2->fields)._extraText, __this_00 == (TMPro_TextMeshProUGUI_o *)0x0))
    goto code_r0x000180873bd1;
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this_00,true);
  }
  return false;
}


// RVA 0x873be0


void World_UI_Credits_CreditsScreenUI_<CoEndFlow>d__26__System_Collections_IEnumerator_Reset
               (World_UI_Credits_CreditsScreenUI__CoEndFlow_d__26_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_UI_Credits_CreditsScreenUI_<CoEndFlow>d__26_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


