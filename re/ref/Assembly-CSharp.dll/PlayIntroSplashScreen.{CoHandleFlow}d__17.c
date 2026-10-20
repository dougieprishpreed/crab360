// RVA 0x808460


bool GameFlow_PlayIntroSplashScreen_<CoHandleFlow>d__17__MoveNext
               (GameFlow_PlayIntroSplashScreen__CoHandleFlow_d__17_o *__this,MethodInfo *method)

{
  int iVar1;
  Il2CppClass *__this_00;
  TriggerWhenReadyEvent_o *__this_01;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  System_Action_o *callback;
  Il2CppObject *pIVar5;
  MethodInfo *in_R8;
  
  iVar1 = this->__1__state;
  __this_00 = (Il2CppClass *)this->__4__this;
  if (iVar1 == 0) {
    this->__1__state = -1;
    if (__this_00 != (Il2CppClass *)0x0) {
      pIVar5 = (Il2CppObject *)
               func_0x00018044fd60(
                                  GameFlow_PlayIntroSplashScreen_<CoWaitFor1stVideoToFinish>d__18_TypeInfo
                                  );
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)pIVar5,
                 (System_Type_o *)0x0,in_R8);
      *(undefined4 *)&pIVar5[1].klass = 0;
      pIVar5[2].klass = __this_00;
      func_0x00018044ee10(pIVar5 + 2,__this_00);
      this->__2__current = pIVar5;
      func_0x00018044ee10(&this->__2__current,pIVar5);
      this->__1__state = 1;
      return true;
    }
  }
  else {
    if (iVar1 == 1) {
      this->__1__state = -1;
      if (__this_00 == (Il2CppClass *)0x0) goto code_r0x0001808086f6;
      if (*(int32_t *)((longlong)&(__this_00->_1).interopData + 4) == 2) {
        pIVar5 = (Il2CppObject *)
                 func_0x00018044fd60(
                                    GameFlow_PlayIntroSplashScreen_<CoWaitFor2ndVideoToFinish>d__20_TypeInfo
                                    );
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)pIVar5,
                   (System_Type_o *)0x0,in_R8);
        *(undefined4 *)&pIVar5[1].klass = 0;
        pIVar5[2].klass = __this_00;
        func_0x00018044ee10(pIVar5 + 2,__this_00);
        this->__2__current = pIVar5;
        func_0x00018044ee10(&this->__2__current,pIVar5);
        this->__1__state = 2;
        return true;
      }
      UnityEngine_Debug__LogError
                (_Str__PlayIntroSplashScreen__Skipping_2nd_video_due_to_timing_out,(MethodInfo *)0x0
                );
    }
    else {
      if (iVar1 != 2) {
        return false;
      }
      this->__1__state = -1;
      if (__this_00 == (Il2CppClass *)0x0) goto code_r0x0001808086f6;
    }
    GameFlow_PlayIntroSplashScreen__set_CurrentState
              ((GameFlow_PlayIntroSplashScreen_o *)__this_00,5);
    bVar3 = ODD_Localization_Localization__get_IsLocalizationLoaded();
    if (!bVar3) {
      UnityEngine_Debug__LogWarning
                (_Str__PlayIntroSplashScreen__Waiting_for_Localisation_to_finish_p,(MethodInfo *)0x0
                );
    }
    if (*(int *)&(ODD_Localization_Localization_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(ODD_Localization_Localization_TypeInfo);
    }
    __this_01 = ODD_Localization_Localization_TypeInfo->static_fields->TriggerWhenLocalisationReady;
    callback = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (__this_01 != (TriggerWhenReadyEvent_o *)0x0) {
      TriggerWhenReadyEvent__TriggerWhenReady(__this_01,callback);
      return false;
    }
  }
code_r0x0001808086f6:
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x808700


void GameFlow_PlayIntroSplashScreen_<CoHandleFlow>d__17__System_Collections_IEnumerator_Reset
               (GameFlow_PlayIntroSplashScreen__CoHandleFlow_d__17_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_GameFlow_PlayIntroSplashScreen_<CoHandleFlow>d__17_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


