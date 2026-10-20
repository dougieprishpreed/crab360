// RVA 0x7b1b90


bool Tutorial_ADynamicTutorialMoment__TryClaimDynamicTutorialSpot
               (Tutorial_ADynamicTutorialMoment_o *__this,MethodInfo *method)

{
  code *pcVar1;
  char cVar2;
  bool bVar3;
  undefined1 uVar4;
  longlong lVar5;
  World_Characters_Enemies_EnemyDirector_o *__this_00;
  longlong lVar6;
  
  lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<TutorialManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = **(longlong **)(lVar5 + 0xb8);
  if (lVar5 == 0) {
code_r0x0001807b1cfc:
    /*NullRef*/ THROW();
    return (bool)uVar4;
  }
  if ((__this != (Tutorial_ADynamicTutorialMoment_o *)0x0) &&
     ((*(longlong *)(lVar5 + 0x58) == 0 ||
      (__this == *(Tutorial_ADynamicTutorialMoment_o **)(lVar5 + 0x58))))) {
    cVar2 = (*(__this->klass->vtable)._9_get_AllowDuringBossFights.methodPtr)(__this);
    if (cVar2 == '\0') {
      __this_00 = (World_Characters_Enemies_EnemyDirector_o *)
                  Singleton_get_Instance(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
      if (__this_00 == (World_Characters_Enemies_EnemyDirector_o *)0x0) goto code_r0x0001807b1cfc;
      bVar3 = World_Characters_Enemies_EnemyDirector__get_HasCurrentActiveBossesOrWaitingForOneToSpawn
                        (__this_00);
      if (bVar3) {
        return false;
      }
    }
    lVar6 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<DayAndNightCycleManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_18044d630(lVar6);
    }
    lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_18044d630(lVar6);
    }
    if ((World_TimeManagement_DayAndNightCycleManager_o *)**(undefined8 **)(lVar6 + 0xb8) ==
        (World_TimeManagement_DayAndNightCycleManager_o *)0x0) goto code_r0x0001807b1cfc;
    bVar3 = World_TimeManagement_DayAndNightCycleManager__get_IsDaytimeAndNotStartingToFadeToNight
                      ((World_TimeManagement_DayAndNightCycleManager_o *)
                       **(undefined8 **)(lVar6 + 0xb8));
    if (bVar3) {
      *(Tutorial_ADynamicTutorialMoment_o **)(lVar5 + 0x58) = __this;
      func_0x00018044ee10(lVar5 + 0x58,__this);
      return true;
    }
  }
  return false;
}


// RVA 0x7b1b20


void Tutorial_ADynamicTutorialMoment__MarkCompleted
               (Tutorial_ADynamicTutorialMoment_o *__this,MethodInfo *method)

{
  Tutorial_TutorialManager_OnTutorialCompleteDelegate_o *pTVar1;
  SaveSystem_CoreSaveDataSnapshot_o *__this_00;
  System_Collections_Generic_List_ETutorialStep__o *list;
  code *pcVar2;
  bool bVar3;
  int32_t item;
  SaveSystem_SaveManager_o *pSVar4;
  undefined8 unaff_RDI;
  undefined8 in_R9;
  
  pTVar1 = this->super._onTutorialComplete;
  if (pTVar1 != (Tutorial_TutorialManager_OnTutorialCompleteDelegate_o *)0x0) {
    (*(code *)(pTVar1->fields).super.super.invoke_impl)
              ((pTVar1->fields).super.super.method_code,__this,(pTVar1->fields).super.super.method);
  }
  pSVar4 = SaveSystem_SaveManager__get_Instance();
  if (pSVar4 != (SaveSystem_SaveManager_o *)0x0) {
    __this_00 = (pSVar4->fields)._CurrentCoreSaveData_k__BackingField;
    item = (*(__this->klass->vtable)._4_unknown.methodPtr)
                     (__this,(__this->klass->vtable)._4_unknown.method);
    if (__this_00 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
      if (cRam0000000184bdf0bc == '\0') {
        il2cpp_init_metadata(&Method_ListExtensions_AddIfNotExists<ETutorialStep>__,item,0,in_R9,unaff_RDI)
        ;
        il2cpp_init_metadata(&ListExtensions_TypeInfo);
        cRam0000000184bdf0bc = '\x01';
      }
      list = (__this_00->fields).DynamicTutorialStepsSeen;
      bVar3 = ListExtensions__AddIfNotExists<Int32Enum>
                        ((System_Collections_Generic_IList_T__o *)list,item,
                         _Method_ListExtensions_AddIfNotExists<ETutorialStep>__);
      if (bVar3) {
        SaveSystem_ASaveDataSnapshot__MarkDirty
                  ((UnityEngine_Localization_SmartFormat_Core_Parsing_Parser_o *)__this_00);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


