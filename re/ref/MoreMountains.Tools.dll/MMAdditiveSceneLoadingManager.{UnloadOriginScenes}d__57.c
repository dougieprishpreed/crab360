// RVA 0x2072610


bool MoreMountains_Tools_MMAdditiveSceneLoadingManager_<UnloadOriginScenes>d__57__MoveNext
               (MoreMountains_Tools_MMAdditiveSceneLoadingManager__UnloadOriginScenes_d__57_o
                *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  uint uVar3;
  MoreMountains_Tools_MMAdditiveSceneLoadingManager_o *pMVar4;
  UnityEngine_SceneManagement_Scene_array *pUVar5;
  UnityEngine_Events_UnityEvent_o *__this_00;
  code *pcVar6;
  UnityEngine_SceneManagement_Scene_o scene;
  bool bVar7;
  undefined1 uVar8;
  System_String_o *pSVar9;
  UnityEngine_AsyncOperation_o *pUVar10;
  float fVar11;
  UnityEngine_SceneManagement_Scene_o aUStackX_8 [2];
  
  iVar2 = this->__1__state;
  pMVar4 = this->__4__this;
  aUStackX_8[0].fields.m_Handle = (UnityEngine_SceneManagement_Scene_Fields)0;
  if (iVar2 == 0) {
    this->__1__state = -1;
    if (*(int *)&(MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo);
    }
    this->__7__wrap1 =
         MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->_initialScenes;
    func_0x00018044ee10(&this->__7__wrap1);
    this->__7__wrap2 = 0;
    while (pUVar5 = this->__7__wrap1,
          pUVar5 != (UnityEngine_SceneManagement_Scene_array *)0x0) {
      if ((int)pUVar5->max_length <= this->__7__wrap2) {
        this->__7__wrap1 = (UnityEngine_SceneManagement_Scene_array *)0x0;
        func_0x00018044ee10(&this->__7__wrap1,0);
        return false;
      }
      pUVar5 = this->__7__wrap1;
      uVar3 = this->__7__wrap2;
      if ((uint)pUVar5->max_length <= uVar3) {
        /*IndexOutOfRange*/ THROW();
        return (bool)uVar8;
      }
      aUStackX_8[0].fields.m_Handle =
           (UnityEngine_SceneManagement_Scene_Fields)pUVar5->m_Items[(int)uVar3].fields.m_Handle;
      pSVar9 = UnityEngine_SceneManagement_Scene__get_name
                         ((UnityEngine_SceneManagement_Scene_Fields)(int32_t)aUStackX_8);
      pSVar9 = System_String__Concat
                         (_Str_MMLoadingSceneManagerAdditive___unload_scene_,pSVar9);
      if (pMVar4 == (MoreMountains_Tools_MMAdditiveSceneLoadingManager_o *)0x0) break;
      (*(pMVar4->klass->vtable)._22_MMLoadingSceneDebug.methodPtr)(pMVar4,pSVar9);
      if (*(int *)&(MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->_2).field_0x1c == 0)
      {
        func_0x00018044fe60();
      }
      MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent__Trigger
                (MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->
                 _sceneToLoadName,4);
      __this_00 = (pMVar4->fields).OnUnloadOriginScene;
      if (__this_00 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__Invoke(__this_00);
      }
      bVar7 = UnityEngine_SceneManagement_Scene__IsValid
                        ((UnityEngine_SceneManagement_Scene_Fields)(int32_t)aUStackX_8);
      if ((bVar7) &&
         (bVar7 = UnityEngine_SceneManagement_Scene__get_isLoaded
                            ((UnityEngine_SceneManagement_Scene_Fields)(int32_t)aUStackX_8),
         scene.fields.m_Handle = aUStackX_8[0].fields.m_Handle, bVar7)) {
        pUVar10 = UnityEngine_SceneManagement_SceneManager__UnloadSceneAsync
                            (scene);
        (pMVar4->fields)._unloadOriginAsyncOperation = pUVar10;
        func_0x00018044ee10(&(pMVar4->fields)._unloadOriginAsyncOperation,pUVar10);
        (*(pMVar4->klass->vtable)._20_SetAudioListener.methodPtr)(pMVar4);
code_r0x0001820726f0:
        pUVar10 = (pMVar4->fields)._unloadOriginAsyncOperation;
        if (pUVar10 == (UnityEngine_AsyncOperation_o *)0x0) break;
        fVar11 = UnityEngine_AsyncOperation__get_progress(pUVar10);
        if (fVar11 < 0.9) {
          this->__2__current = (Il2CppObject *)0x0;
          func_0x00018044ee10(&this->__2__current,0);
          this->__1__state = 1;
          return true;
        }
      }
      else {
        pSVar9 = UnityEngine_SceneManagement_Scene__get_name
                           ((UnityEngine_SceneManagement_Scene_Fields)(int32_t)aUStackX_8);
        pSVar9 = System_String__Concat
                           (_Str_MMLoadingSceneManagerAdditive___invalid_scene___,pSVar9);
        UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar9);
      }
      piVar1 = &this->__7__wrap2;
      *piVar1 = *piVar1 + 1;
    }
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    this->__1__state = -1;
    if (pMVar4 != (MoreMountains_Tools_MMAdditiveSceneLoadingManager_o *)0x0)
    goto code_r0x0001820726f0;
  }
  /*NullRef*/ THROW();
  return (bool)uVar8;
}


// RVA 0x20728d0


void MoreMountains_Tools_MMAdditiveSceneLoadingManager_<UnloadOriginScenes>d__57__System_Collections_IEnumerator_Reset
               (MoreMountains_Tools_MMAdditiveSceneLoadingManager__UnloadOriginScenes_d__57_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_Tools_MMAdditiveSceneLoadingManager_<UnloadOriginScenes>d__57_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


