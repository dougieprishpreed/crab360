// RVA 0x808de0


bool GameFlow_GameFlowController_<Co_WaitForNewSceneToBeLoaded>d__40__MoveNext
               (GameFlow_GameFlowController__Co_WaitForNewSceneToBeLoaded_d__40_o *__this,
               MethodInfo *method)

{
  int iVar1;
  UnityEngine_AsyncOperation_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *pUVar6;
  float fVar7;
  
  iVar1 = this->__1__state;
  if (iVar1 == 0) {
    this->__1__state = -1;
code_r0x000180808e9f:
    this->__2__current = (Il2CppObject *)0x0;
    func_0x00018044ee10(&this->__2__current,0);
    this->__1__state = 1;
    return true;
  }
  if (iVar1 != 1) {
    return false;
  }
  pUVar2 = this->sceneLoadOp;
  this->__1__state = -1;
  if (pUVar2 != (UnityEngine_AsyncOperation_o *)0x0) {
    bVar4 = UnityEngine_AsyncOperation__get_isDone(pUVar2);
    if (!bVar4) {
      pUVar2 = this->sceneLoadOp;
      if (pUVar2 == (UnityEngine_AsyncOperation_o *)0x0) goto code_r0x000180808fad;
      fVar7 = UnityEngine_AsyncOperation__get_progress(pUVar2);
      if (fVar7 <= 0.899) goto code_r0x000180808e9f;
    }
    pUVar6 = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)
             func_0x00018044fd60(UnityEngine_Events_UnityAction<Scene__LoadSceneMode>_TypeInfo);
    UnityEngine_Events_UnityAction<Scene__Int32Enum>___ctor();
    UnityEngine_SceneManagement_SceneManager__remove_sceneLoaded(pUVar6);
    pUVar6 = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)
             func_0x00018044fd60(UnityEngine_Events_UnityAction<Scene__LoadSceneMode>_TypeInfo);
    UnityEngine_Events_UnityAction<Scene__Int32Enum>___ctor();
    UnityEngine_SceneManagement_SceneManager__add_sceneLoaded(pUVar6);
    pUVar2 = this->sceneLoadOp;
    if (pUVar2 != (UnityEngine_AsyncOperation_o *)0x0) {
      UnityEngine_AsyncOperation__set_allowSceneActivation(pUVar2,true);
      bVar4 = System_String__op_Inequality
                        (GameFlow_GameFlowController_TypeInfo->static_fields->s_SceneToLoadWhenReady
                         ,_Str_Assets_Scenes_Gameplay_unity);
      UnityEngine_Application__set_runInBackground(bVar4);
      return false;
    }
  }
code_r0x000180808fad:
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x808fc0


void GameFlow_GameFlowController_<Co_WaitForNewSceneToBeLoaded>d__40__System_Collections_IEnumerator_Reset
               (GameFlow_GameFlowController__Co_WaitForNewSceneToBeLoaded_d__40_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_GameFlow_GameFlowController_<Co_WaitForNewSceneToBeLoaded>d__40_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


