// RVA 0x20fed90


bool MoreMountains_TopDownEngine_StartScreen_<LoadFirstLevel>d__12__MoveNext
               (MoreMountains_TopDownEngine_StartScreen__LoadFirstLevel_d__12_o *__this,
               MethodInfo *method)

{
  float seconds;
  int iVar1;
  MoreMountains_TopDownEngine_StartScreen_o *pMVar2;
  System_String_o *sceneToLoad;
  System_String_o *loadingSceneName;
  code *pcVar3;
  char cVar4;
  undefined1 uVar5;
  UnityEngine_WaitForSeconds_o *__this_00;
  
  iVar1 = this->__1__state;
  pMVar2 = this->__4__this;
  if (iVar1 == 0) {
    this->__1__state = -1;
    if (pMVar2 != (MoreMountains_TopDownEngine_StartScreen_o *)0x0) {
      seconds = (pMVar2->fields).FadeOutDuration;
      __this_00 = (UnityEngine_WaitForSeconds_o *)
                  func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
      World_Evolutions_CharmChance_SpecialTooltipProvider___ctor
                (__this_00,seconds);
      this->__2__current = (Il2CppObject *)__this_00;
      func_0x00018044ee10(&this->__2__current,__this_00);
      this->__1__state = 1;
      return true;
    }
code_r0x0001820feec1:
    /*NullRef*/ THROW();
    return (bool)uVar5;
  }
  if (iVar1 == 1) {
    this->__1__state = -1;
    if (pMVar2 == (MoreMountains_TopDownEngine_StartScreen_o *)0x0) goto code_r0x0001820feec1;
    cVar4 = func_0x000182133030((pMVar2->fields).LoadingSceneName);
    sceneToLoad = (pMVar2->fields).NextLevel;
    if (cVar4 != '\0') {
      MoreMountains_Tools_MMSceneLoadingManager__LoadScene(sceneToLoad);
      return false;
    }
    loadingSceneName = (pMVar2->fields).LoadingSceneName;
    MoreMountains_Tools_MMSceneLoadingManager__LoadScene
              (sceneToLoad,loadingSceneName);
  }
  return false;
}


// RVA 0x20feed0


void MoreMountains_TopDownEngine_StartScreen_<LoadFirstLevel>d__12__System_Collections_IEnumerator_Reset
               (MoreMountains_TopDownEngine_StartScreen__LoadFirstLevel_d__12_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_TopDownEngine_StartScreen_<LoadFirstLevel>d__12_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


