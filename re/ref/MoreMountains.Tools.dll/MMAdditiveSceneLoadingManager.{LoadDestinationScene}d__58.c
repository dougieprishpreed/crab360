// RVA 0x2071490


bool MoreMountains_Tools_MMAdditiveSceneLoadingManager_<LoadDestinationScene>d__58__MoveNext
               (MoreMountains_Tools_MMAdditiveSceneLoadingManager__LoadDestinationScene_d__58_o
                *__this,MethodInfo *method)

{
  float *pfVar1;
  int iVar2;
  MoreMountains_Tools_MMAdditiveSceneLoadingManager_o *pMVar3;
  System_String_o *sceneName;
  UnityEngine_Events_UnityEvent_o *pUVar4;
  code *pcVar5;
  undefined1 uVar6;
  UnityEngine_AsyncOperation_o *pUVar7;
  System_Action_AsyncOperation__o *value;
  float fVar8;
  
  iVar2 = this->__1__state;
  pMVar3 = this->__4__this;
  if (iVar2 == 0) {
    this->__1__state = -1;
    if (pMVar3 == (MoreMountains_Tools_MMAdditiveSceneLoadingManager_o *)0x0)
    goto code_r0x000182071810;
    (*(pMVar3->klass->vtable)._22_MMLoadingSceneDebug.methodPtr)
              (pMVar3,_Str_MMLoadingSceneManagerAdditive___load_destination_scene);
    MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent__Trigger
              (MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->
               _sceneToLoadName,5);
    pUVar4 = (pMVar3->fields).OnLoadDestinationScene;
    if (pUVar4 != (UnityEngine_Events_UnityEvent_o *)0x0) {
      UnityEngine_Events_UnityEvent__Invoke(pUVar4);
    }
    if (*(int *)&(MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo);
    }
    sceneName = MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->
                _sceneToLoadName;
    pUVar7 = UnityEngine_SceneManagement_SceneManager__LoadSceneAsync(sceneName,1)
    ;
    (pMVar3->fields)._loadDestinationAsyncOperation = pUVar7;
    func_0x00018044ee10(&(pMVar3->fields)._loadDestinationAsyncOperation,pUVar7);
    pUVar7 = (pMVar3->fields)._loadDestinationAsyncOperation;
    value = (System_Action_AsyncOperation__o *)
            func_0x00018044fd60(System_Action<AsyncOperation>_TypeInfo);
    System_Action<object>___ctor();
    if (pUVar7 == (UnityEngine_AsyncOperation_o *)0x0) goto code_r0x000182071810;
    UnityEngine_AsyncOperation__add_completed(pUVar7,value);
    pUVar7 = (pMVar3->fields)._loadDestinationAsyncOperation;
    if (pUVar7 == (UnityEngine_AsyncOperation_o *)0x0) goto code_r0x000182071810;
    UnityEngine_AsyncOperation__set_allowSceneActivation(pUVar7,false);
code_r0x00018207166b:
    pUVar7 = (pMVar3->fields)._loadDestinationAsyncOperation;
    if (pUVar7 == (UnityEngine_AsyncOperation_o *)0x0) goto code_r0x000182071810;
    fVar8 = UnityEngine_AsyncOperation__get_progress(pUVar7);
    if (fVar8 < 0.9) {
      pUVar7 = (pMVar3->fields)._loadDestinationAsyncOperation;
      if (pUVar7 != (UnityEngine_AsyncOperation_o *)0x0) {
        fVar8 = UnityEngine_AsyncOperation__get_progress(pUVar7);
        (pMVar3->fields)._loadProgress = fVar8;
        this->__2__current = (Il2CppObject *)0x0;
        func_0x00018044ee10(&this->__2__current,0);
        this->__1__state = 1;
        return true;
      }
      goto code_r0x000182071810;
    }
    (*(pMVar3->klass->vtable)._22_MMLoadingSceneDebug.methodPtr)
              (pMVar3,_Str_MMLoadingSceneManagerAdditive___load_progress_complete);
    MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent__Trigger
              (MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->
               _sceneToLoadName,6);
    pUVar4 = (pMVar3->fields).OnLoadProgressComplete;
    if (pUVar4 != (UnityEngine_Events_UnityEvent_o *)0x0) {
      UnityEngine_Events_UnityEvent__Invoke(pUVar4);
    }
    (pMVar3->fields)._loadProgress = 1.0;
    if (*(int *)&(MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo);
    }
    if (MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->
        _interpolateProgress == false) goto code_r0x0001820717ab;
  }
  else {
    if (iVar2 == 1) {
      this->__1__state = -1;
      if (pMVar3 == (MoreMountains_Tools_MMAdditiveSceneLoadingManager_o *)0x0)
      goto code_r0x000182071810;
      goto code_r0x00018207166b;
    }
    if (iVar2 != 2) {
      return false;
    }
    this->__1__state = -1;
  }
  if (pMVar3 != (MoreMountains_Tools_MMAdditiveSceneLoadingManager_o *)0x0) {
    pfVar1 = &(pMVar3->fields)._interpolatedLoadProgress;
    if (*pfVar1 <= 1.0 && *pfVar1 != 1.0) {
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current,0);
      this->__1__state = 2;
      return true;
    }
code_r0x0001820717ab:
    (*(pMVar3->klass->vtable)._22_MMLoadingSceneDebug.methodPtr)
              (pMVar3,_Str_MMLoadingSceneManagerAdditive___interpolated_load_complete);
    MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent__Trigger
              (MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->
               _sceneToLoadName,7);
    pUVar4 = (pMVar3->fields).OnInterpolatedLoadProgressComplete;
    if (pUVar4 != (UnityEngine_Events_UnityEvent_o *)0x0) {
      UnityEngine_Events_UnityEvent__Invoke(pUVar4);
    }
    return false;
  }
code_r0x000182071810:
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


// RVA 0x2071820


void MoreMountains_Tools_MMAdditiveSceneLoadingManager_<LoadDestinationScene>d__58__System_Collections_IEnumerator_Reset
               (MoreMountains_Tools_MMAdditiveSceneLoadingManager__LoadDestinationScene_d__58_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_Tools_MMAdditiveSceneLoadingManager_<LoadDestinationScene>d__58_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


