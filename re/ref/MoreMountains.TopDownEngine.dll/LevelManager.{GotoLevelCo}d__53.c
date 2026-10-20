// RVA 0x20fe510


bool MoreMountains_TopDownEngine_LevelManager_<GotoLevelCo>d__53__MoveNext
               (MoreMountains_TopDownEngine_LevelManager__GotoLevelCo_d__53_o *__this,
               MethodInfo *method)

{
  int iVar1;
  MoreMountains_TopDownEngine_LevelManager_o *pMVar2;
  MoreMountains_Tools_MMAdditiveSceneLoadingManagerSettings_o *settings;
  System_String_o *loadingSceneName;
  code *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  longlong lVar6;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  UnityEngine_WaitForSeconds_o *__this_01;
  System_String_o *pSVar7;
  MethodInfo *method_00;
  float fVar8;
  undefined1 auStack_58 [16];
  Il2CppObject *pIStack_48;
  undefined1 auStack_38 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_30;
  Il2CppObject *pIStack_28;
  
  auStack_38 = (undefined1  [8])0x0;
  pSStack_30 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pIStack_28 = (Il2CppObject *)0x0;
  iVar1 = this->__1__state;
  pMVar2 = this->__4__this;
  if (iVar1 == 0) {
    this->__1__state = -1;
    if (pMVar2 == (MoreMountains_TopDownEngine_LevelManager_o *)0x0) goto code_r0x0001820fe879;
    lVar6 = (*(pMVar2->klass->vtable)._14_get_Players.methodPtr)
                      (pMVar2,(pMVar2->klass->vtable)._14_get_Players.method);
    if (lVar6 != 0) {
      lVar6 = (*(pMVar2->klass->vtable)._14_get_Players.methodPtr)
                        (pMVar2,(pMVar2->klass->vtable)._14_get_Players.method);
      if (lVar6 == 0) goto code_r0x0001820fe879;
      if (0 < *(int *)(lVar6 + 0x18)) {
        __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
                    (*(pMVar2->klass->vtable)._14_get_Players.methodPtr)
                              (pMVar2,(pMVar2->klass->vtable)._14_get_Players.method);
        if (__this_00 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0)
        goto code_r0x0001820fe879;
        method_00 = _Method_System_Collections_Generic_List<Character>_GetEnumerator__;
        System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                  ((System_Collections_Generic_List_Enumerator_T__o *)auStack_58,__this_00,
                   (MethodInfo_DD9F30 *)
                   _Method_System_Collections_Generic_List<Character>_GetEnumerator__);
        auStack_38 = (undefined1  [8])auStack_58._0_8_;
        pSStack_30 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_58._8_8_;
        pIStack_28 = pIStack_48;
        auStack_58._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
        auStack_58._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_38;
        while (bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                 ((System_Collections_Generic_List_Enumerator_T__o *)auStack_38,
                                  _Method_System_Collections_Generic_List_Enumerator<Character>_MoveNext__
                                 ), bVar4) {
          if (pIStack_28 == (Il2CppObject *)0x0) goto code_r0x0001820fe87f;
          (*pIStack_28->klass->vtable[0x2f].methodPtr)
                    (pIStack_28,pIStack_28->klass->vtable[0x2f].method);
        }
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_38,
                   _Method_System_Collections_Generic_List_Enumerator<Character>_Dispose__,method_00
                  );
      }
    }
    auStack_58._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
    auStack_58._8_8_ = auStack_58._8_8_ & 0xffffffff00000000;
    MoreMountains_Tools_MMFadeInEvent__Trigger
              ((pMVar2->fields).OutroFadeDuration,(pMVar2->fields).FadeCurve,
               (pMVar2->fields).FaderID,true,(UnityEngine_Vector3_o *)auStack_58);
    fVar8 = UnityEngine_Time__get_timeScale();
    if (0.0 < fVar8) {
      fVar8 = (pMVar2->fields).OutroFadeDuration;
      __this_01 = (UnityEngine_WaitForSeconds_o *)
                  func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
      World_Evolutions_CharmChance_SpecialTooltipProvider___ctor(__this_01,fVar8);
      this->__2__current = (Il2CppObject *)__this_01;
      func_0x00018044ee10(&this->__2__current,__this_01);
      this->__1__state = 1;
      return true;
    }
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    this->__1__state = -1;
  }
  MoreMountains_TopDownEngine_TopDownEngineEvent__Trigger
            (5,(MoreMountains_TopDownEngine_Character_o *)0x0);
  MoreMountains_TopDownEngine_TopDownEngineEvent__Trigger
            (0x10,(MoreMountains_TopDownEngine_Character_o *)0x0);
  bVar4 = System_String__IsNullOrEmpty(this->levelName);
  pSVar7 = _Str_StartScreen;
  if (!bVar4) {
    pSVar7 = this->levelName;
  }
  if (pMVar2 != (MoreMountains_TopDownEngine_LevelManager_o *)0x0) {
    iVar1 = (pMVar2->fields).LoadingSceneMode;
    if (iVar1 == 0) {
      UnityEngine_SceneManagement_SceneManager__LoadScene(pSVar7);
    }
    else if (iVar1 == 1) {
      loadingSceneName = (pMVar2->fields).LoadingSceneName;
      MoreMountains_Tools_MMSceneLoadingManager__LoadScene
                (pSVar7,loadingSceneName);
    }
    else if (iVar1 == 2) {
      pSVar7 = this->levelName;
      settings = (pMVar2->fields).AdditiveLoadingSettings;
      if (*(int *)&(MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->_2).field_0x1c == 0)
      {
        func_0x00018044fe60();
      }
      MoreMountains_Tools_MMAdditiveSceneLoadingManager__LoadScene
                (pSVar7,settings);
    }
    return false;
  }
code_r0x0001820fe879:
  FUN_18044fdc0();
code_r0x0001820fe87f:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar3 = (code *)swi(3);
  uVar5 = (*pcVar3)();
  return (bool)uVar5;
}


// RVA 0x20fe890


void MoreMountains_TopDownEngine_LevelManager_<GotoLevelCo>d__53__System_Collections_IEnumerator_Reset
               (MoreMountains_TopDownEngine_LevelManager__GotoLevelCo_d__53_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_TopDownEngine_LevelManager_<GotoLevelCo>d__53_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


