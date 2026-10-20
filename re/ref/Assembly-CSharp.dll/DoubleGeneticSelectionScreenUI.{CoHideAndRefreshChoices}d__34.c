// RVA 0x85afd0


bool World_UI_Genetics_DoubleGeneticSelectionScreenUI_<CoHideAndRefreshChoices>d__34__MoveNext
               (World_UI_Genetics_DoubleGeneticSelectionScreenUI__CoHideAndRefreshChoices_d__34_o
                *__this,MethodInfo *method)

{
  float seconds;
  int iVar1;
  World_UI_Genetics_DoubleGeneticSelectionScreenUI_o *__this_00;
  UnityEngine_Animator_o *__this_01;
  code *pcVar2;
  undefined1 uVar3;
  UnityEngine_WaitForSeconds_o *__this_02;
  System_Nullable_EGenetic__Fields SStackX_8;
  
  iVar1 = this->__1__state;
  __this_00 = this->__4__this;
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      this->__1__state = -1;
      if (__this_00 == (World_UI_Genetics_DoubleGeneticSelectionScreenUI_o *)0x0) {
        /*NullRef*/ THROW();
        return (bool)uVar3;
      }
      (__this_00->fields)._refreshingChoicesCoroutine = (UnityEngine_Coroutine_o *)0x0;
      func_0x00018044ee10(&(__this_00->fields)._refreshingChoicesCoroutine,0);
      SStackX_8.hasValue = false;
      SStackX_8._1_3_ = 0;
      SStackX_8.value = 0;
      System_Nullable<EventToken>___ctor
                ((Unity_Cinemachine_PrioritySettings_o)&SStackX_8,
                 this->geneticToShowAfterwards,_Method_System_Nullable<EGenetic>__ctor__)
      ;
      World_UI_Genetics_DoubleGeneticSelectionScreenUI__Show
                (__this_00,(System_Nullable_EGenetic__o)SStackX_8,
                 (Unlockables_Genetics_EGenetic_array *)0x0);
    }
    return false;
  }
  this->__1__state = -1;
  if (__this_00 != (World_UI_Genetics_DoubleGeneticSelectionScreenUI_o *)0x0) {
    __this_01 = (__this_00->fields)._helixAnimator;
    if (*(int *)&(World_UI_Genetics_DoubleGeneticSelectionScreenUI_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_UI_Genetics_DoubleGeneticSelectionScreenUI_TypeInfo);
    }
    if (__this_01 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__Play
                (__this_01,
                 World_UI_Genetics_DoubleGeneticSelectionScreenUI_TypeInfo->static_fields->
                 HIDE_CHOICES_ANIM_STATE_HASH);
      seconds = (__this_00->fields)._delayNeededToHideChoices;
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
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x85b140


void World_UI_Genetics_DoubleGeneticSelectionScreenUI_<CoHideAndRefreshChoices>d__34__System_Collections_IEnumerator_Reset
               (World_UI_Genetics_DoubleGeneticSelectionScreenUI__CoHideAndRefreshChoices_d__34_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_UI_Genetics_DoubleGeneticSelectionScreenUI_<CoHideAndRefreshChoices>d__34_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


