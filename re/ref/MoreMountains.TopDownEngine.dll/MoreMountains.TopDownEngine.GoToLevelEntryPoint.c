// RVA 0x21028e0


void MoreMountains_TopDownEngine_GoToLevelEntryPoint__GoToNextLevel
               (MoreMountains_TopDownEngine_GoToLevelEntryPoint_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  code *pcVar2;
  UnityEngine_SceneManagement_LoadSceneParameters_Fields parameters;
  bool bVar3;
  int iVar4;
  Il2CppObject *pIVar5;
  UnityEngine_SceneManagement_LoadSceneParameters_Fields aUStackX_8 [4];
  
  if (this->UseEntryPoints != false) {
    pIVar5 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                       (_Method_MoreMountains_Tools_MMSingleton<GameManager>_get_Instance__);
    if (pIVar5 == (Il2CppObject *)0x0) goto code_r0x0001821029f1;
    (*pIVar5->klass->vtable[0x1f].methodPtr)
              (pIVar5,this->super.LevelName,
               (ulonglong)(uint)this->PointOfEntryIndex,
               (ulonglong)(uint)this->FacingDirection,pIVar5->klass->vtable[0x1f].method)
    ;
  }
  bVar3 = MoreMountains_Tools_MMSingleton<object>__get_HasInstance
                    (_Method_MoreMountains_Tools_MMSingleton<LevelManager>_get_HasInstance__);
  if (!bVar3) {
    pSVar1 = this->super.LevelName;
    if (*(int *)&(MoreMountains_Tools_MMSceneLoadingManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMSceneLoadingManager_TypeInfo);
    }
    MoreMountains_Tools_MMSceneLoadingManager_TypeInfo->static_fields->_sceneToLoad = pSVar1;
    func_0x00018044ee10(&MoreMountains_Tools_MMSceneLoadingManager_TypeInfo->static_fields->
                         _sceneToLoad);
    UnityEngine_Application__set_backgroundLoadingPriority(4);
    if (MoreMountains_Tools_MMSceneLoadingManager_TypeInfo->static_fields->LoadingScreenSceneName !=
        (System_String_o *)0x0) {
      MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent__Trigger
                (pSVar1,0);
      if (*(int *)&(MoreMountains_Tools_MMSceneLoadingManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMSceneLoadingManager_TypeInfo);
      }
      pSVar1 = MoreMountains_Tools_MMSceneLoadingManager_TypeInfo->static_fields->
               LoadingScreenSceneName;
      aUStackX_8[0].m_LoadSceneMode = 0;
      aUStackX_8[0].m_LocalPhysicsMode = 0;
      parameters = aUStackX_8[0];
      UnityEngine_SceneManagement_SceneManager__LoadSceneAsyncNameIndexInternal
                (pSVar1,-1,(UnityEngine_SceneManagement_LoadSceneParameters_o)parameters,true);
      if (pcRam0000000184bf3b60 == (code *)0x0) {
        pcRam0000000184bf3b60 = (code *)FUN_18044fe30(&UNK_183ad5680);
      }
      iVar4 = (*pcRam0000000184bf3b60)();
      aUStackX_8[0] =
           (UnityEngine_SceneManagement_LoadSceneParameters_Fields)
           ((ulonglong)aUStackX_8[0] & 0xffffffff00000000);
      if (pcRam0000000184bf3ba0 == (code *)0x0) {
        pcRam0000000184bf3ba0 = (code *)FUN_18044fe30(&UNK_183ad5830);
      }
      (*pcRam0000000184bf3ba0)(iVar4 + -1,aUStackX_8);
      return;
    }
    return;
  }
  pIVar5 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                     (_Method_MoreMountains_Tools_MMSingleton<LevelManager>_get_Instance__);
  if (pIVar5 != (Il2CppObject *)0x0) {
                                            (*pIVar5->klass->vtable[0x17].methodPtr)
              (pIVar5,this->super.LevelName,pIVar5->klass->vtable[0x17].method);
    return;
  }
code_r0x0001821029f1:
  /*NullRef*/ THROW();
  return;
}


