// RVA 0x2072910


bool MoreMountains_Tools_MMAdditiveSceneLoadingManager_<UnloadSceneLoader>d__63__MoveNext
               (MoreMountains_Tools_MMAdditiveSceneLoadingManager__UnloadSceneLoader_d__63_o *__this
               ,MethodInfo *method)

{
  int iVar1;
  MoreMountains_Tools_MMAdditiveSceneLoadingManager_o *pMVar2;
  System_String_o *sceneName;
  UnityEngine_Events_UnityEvent_o *__this_00;
  code *pcVar3;
  undefined1 uVar4;
  UnityEngine_AsyncOperation_o *pUVar5;
  float fVar6;
  
  iVar1 = this->__1__state;
  pMVar2 = this->__4__this;
  if (iVar1 == 0) {
    this->__1__state = -1;
    if (pMVar2 != (MoreMountains_Tools_MMAdditiveSceneLoadingManager_o *)0x0) {
      (*(pMVar2->klass->vtable)._22_MMLoadingSceneDebug.methodPtr)
                (pMVar2,_Str_MMLoadingSceneManagerAdditive___unloading_scene_loader);
      if (*(int *)&(MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->_2).field_0x1c == 0)
      {
        func_0x00018044fe60();
      }
      MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent__Trigger
                (MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->
                 _sceneToLoadName,0xb);
      __this_00 = (pMVar2->fields).OnUnloadSceneLoader;
      if (__this_00 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__Invoke(__this_00);
      }
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current,0);
      this->__1__state = 1;
      return true;
    }
  }
  else {
    if (iVar1 == 1) {
      this->__1__state = -1;
      if (*(int *)&(MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->_2).field_0x1c == 0)
      {
        func_0x00018044fe60(MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo);
      }
      sceneName = MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->
                  _loadingScreenSceneName;
      pUVar5 = UnityEngine_SceneManagement_SceneManager__UnloadSceneAsync
                         (sceneName);
      if (pMVar2 == (MoreMountains_Tools_MMAdditiveSceneLoadingManager_o *)0x0)
      goto code_r0x000182072ae9;
      (pMVar2->fields)._unloadLoadingAsyncOperation = pUVar5;
      func_0x00018044ee10(&(pMVar2->fields)._unloadLoadingAsyncOperation);
    }
    else {
      if (iVar1 != 2) {
        return false;
      }
      this->__1__state = -1;
      if (pMVar2 == (MoreMountains_Tools_MMAdditiveSceneLoadingManager_o *)0x0)
      goto code_r0x000182072ae9;
    }
    pUVar5 = (pMVar2->fields)._unloadLoadingAsyncOperation;
    if (pUVar5 != (UnityEngine_AsyncOperation_o *)0x0) {
      fVar6 = UnityEngine_AsyncOperation__get_progress(pUVar5);
      if (0.9 <= fVar6) {
        return false;
      }
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current,0);
      this->__1__state = 2;
      return true;
    }
  }
code_r0x000182072ae9:
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x2072af0


void MoreMountains_Tools_MMAdditiveSceneLoadingManager_<UnloadSceneLoader>d__63__System_Collections_IEnumerator_Reset
               (MoreMountains_Tools_MMAdditiveSceneLoadingManager__UnloadSceneLoader_d__63_o *__this
               ,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_Tools_MMAdditiveSceneLoadingManager_<UnloadSceneLoader>d__63_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


