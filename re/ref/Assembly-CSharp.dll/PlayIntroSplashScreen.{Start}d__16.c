// RVA 0x80a890


bool GameFlow_PlayIntroSplashScreen_<Start>d__16__MoveNext
               (GameFlow_PlayIntroSplashScreen__Start_d__16_o *__this,MethodInfo *method)

{
  float *pfVar1;
  int iVar2;
  System_Collections_IEnumerator_c *__this_00;
  code *pcVar3;
  undefined1 uVar4;
  System_Collections_IEnumerator_o *routine;
  MethodInfo *in_R8;
  float fVar5;
  
  iVar2 = this->__1__state;
  __this_00 = (System_Collections_IEnumerator_c *)this->__4__this;
  if (iVar2 == 0) {
    this->__1__state = -1;
    World_UI_MainMenuScreen_MainMenuScreenUI_TypeInfo->static_fields->
    _ShouldShowWelcomeWaitingScreen_k__BackingField = true;
    if (__this_00 == (System_Collections_IEnumerator_c *)0x0) {
code_r0x00018080aa48:
      /*NullRef*/ THROW();
      return (bool)uVar4;
    }
    routine = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(GameFlow_PlayIntroSplashScreen_<CoHandleFlow>d__17_TypeInfo);
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)routine,
               (System_Type_o *)0x0,in_R8);
    *(undefined4 *)&routine[1].klass = 0;
    routine[2].klass = __this_00;
    func_0x00018044ee10(routine + 2,__this_00);
    UnityEngine_MonoBehaviour__StartCoroutine
              ((UnityEngine_MonoBehaviour_o *)__this_00,routine);
    fVar5 = UnityEngine_Time__get_realtimeSinceStartup();
    this->_timeOut_5__2 = fVar5 + *(float *)&(__this_00->_1).interopData;
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    this->__1__state = -1;
    if (__this_00 == (System_Collections_IEnumerator_c *)0x0) goto code_r0x00018080aa48;
  }
  if ((*(int32_t *)((longlong)&(__this_00->_1).interopData + 4) != 7) &&
     (*(int32_t *)((longlong)&(__this_00->_1).interopData + 4) != 8)) {
    fVar5 = UnityEngine_Time__get_realtimeSinceStartup();
    pfVar1 = &this->_timeOut_5__2;
    if (fVar5 < *pfVar1 || fVar5 == *pfVar1) {
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current,0);
      this->__1__state = 1;
      return true;
    }
    UnityEngine_Debug__LogError
              (_Str__PlayIntroSplashScreen__Unable_to_finish_setup_in_needed_tim);
    GameFlow_PlayIntroSplashScreen__TryMoveToMainMenu
              ((GameFlow_PlayIntroSplashScreen_o *)__this_00);
  }
  return false;
}


// RVA 0x80aa50


void GameFlow_PlayIntroSplashScreen_<Start>d__16__System_Collections_IEnumerator_Reset
               (GameFlow_PlayIntroSplashScreen__Start_d__16_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_GameFlow_PlayIntroSplashScreen_<Start>d__16_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


