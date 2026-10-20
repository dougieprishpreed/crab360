// RVA 0x85c960


bool World_UI_Genetics_DoubleGeneticSelectionScreenUI_<ShowSplicingInfoTooltip>d__37__MoveNext
               (World_UI_Genetics_DoubleGeneticSelectionScreenUI__ShowSplicingInfoTooltip_d__37_o
                *__this,MethodInfo *method)

{
  int iVar1;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar2;
  World_UI_Genetics_DoubleGeneticSelectionScreenUI_o *pWVar3;
  World_UI_InfoIconUI_o *__this_00;
  code *pcVar4;
  undefined1 uVar5;
  SaveSystem_SaveManager_o *pSVar6;
  UnityEngine_WaitForSecondsRealtime_o *__this_01;
  
  iVar1 = this->__1__state;
  if (iVar1 == 0) {
    this->__1__state = -1;
    pSVar6 = SaveSystem_SaveManager__get_Instance();
    if ((pSVar6 != (SaveSystem_SaveManager_o *)0x0) &&
       (pSVar2 = (pSVar6->fields)._CurrentCoreSaveData_k__BackingField,
       pSVar2 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) {
      (pSVar2->fields).NewContentNotifications.fields.HasShownSplicingInfo = true;
      __this_01 = (UnityEngine_WaitForSecondsRealtime_o *)
                  func_0x00018044fd60(UnityEngine_WaitForSecondsRealtime_TypeInfo);
      UnityEngine_WaitForSecondsRealtime___ctor(__this_01,1.0);
      this->__2__current = (Il2CppObject *)__this_01;
      func_0x00018044ee10(&this->__2__current,__this_01);
      this->__1__state = 1;
      return true;
    }
code_r0x00018085ca2b:
    /*NullRef*/ THROW();
    return (bool)uVar5;
  }
  if (iVar1 == 1) {
    pWVar3 = this->__4__this;
    this->__1__state = -1;
    if ((pWVar3 == (World_UI_Genetics_DoubleGeneticSelectionScreenUI_o *)0x0) ||
       (__this_00 = (pWVar3->fields)._infoIcon, __this_00 == (World_UI_InfoIconUI_o *)0x0))
    goto code_r0x00018085ca2b;
    World_UI_InfoIconUI__ShowInfoTooltip(__this_00);
  }
  return false;
}


// RVA 0x85ca40


void World_UI_Genetics_DoubleGeneticSelectionScreenUI_<ShowSplicingInfoTooltip>d__37__System_Collections_IEnumerator_Reset
               (World_UI_Genetics_DoubleGeneticSelectionScreenUI__ShowSplicingInfoTooltip_d__37_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_UI_Genetics_DoubleGeneticSelectionScreenUI_<ShowSplicingInfoTooltip>d__37_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


