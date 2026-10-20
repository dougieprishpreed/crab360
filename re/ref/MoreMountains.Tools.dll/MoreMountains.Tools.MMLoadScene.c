// RVA 0x2060120


void MoreMountains_Tools_MMLoadScene__LoadScene
               (MoreMountains_Tools_MMLoadScene_o *__this,MethodInfo *method)

{
  UnityEngine_SceneManagement_LoadSceneParameters_Fields parameters;
  int iVar1;
  System_String_o *pSVar2;
  UnityEngine_SceneManagement_LoadSceneParameters_Fields aUStackX_8 [4];
  
  iVar1 = this->LoadingSceneMode;
  if (iVar1 == 0) {
    pSVar2 = this->SceneName;
code_r0x00018206034e:
    aUStackX_8[0].m_LoadSceneMode = 0;
    aUStackX_8[0].m_LocalPhysicsMode = 0;
    parameters = aUStackX_8[0];
    UnityEngine_SceneManagement_SceneManager__LoadSceneAsyncNameIndexInternal
              (pSVar2,-1,(UnityEngine_SceneManagement_LoadSceneParameters_o)parameters,true);
    if (pcRam0000000184bf3b60 == (code *)0x0) {
      pcRam0000000184bf3b60 = (code *)FUN_18044fe30(&UNK_183ad5680);
    }
    iVar1 = (*pcRam0000000184bf3b60)();
    aUStackX_8[0] =
         (UnityEngine_SceneManagement_LoadSceneParameters_Fields)
         ((ulonglong)aUStackX_8[0] & 0xffffffff00000000);
    if (pcRam0000000184bf3ba0 == (code *)0x0) {
      pcRam0000000184bf3ba0 = (code *)FUN_18044fe30(&UNK_183ad5830);
    }
    (*pcRam0000000184bf3ba0)(iVar1 + -1,aUStackX_8);
    return;
  }
  if (iVar1 == 1) {
    pSVar2 = this->SceneName;
    MoreMountains_Tools_MMSceneLoadingManager_TypeInfo->static_fields->_sceneToLoad = pSVar2;
    func_0x00018044ee10(&MoreMountains_Tools_MMSceneLoadingManager_TypeInfo->static_fields->
                         _sceneToLoad);
    UnityEngine_Application__set_backgroundLoadingPriority(4);
    if (MoreMountains_Tools_MMSceneLoadingManager_TypeInfo->static_fields->LoadingScreenSceneName !=
        (System_String_o *)0x0) {
      MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent__Trigger
                (pSVar2,0);
      if (*(int *)&(MoreMountains_Tools_MMSceneLoadingManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMSceneLoadingManager_TypeInfo);
      }
      pSVar2 = MoreMountains_Tools_MMSceneLoadingManager_TypeInfo->static_fields->
               LoadingScreenSceneName;
      goto code_r0x00018206034e;
    }
  }
  else if (iVar1 == 2) {
    pSVar2 = this->SceneName;
    MoreMountains_Tools_MMAdditiveSceneLoadingManager__LoadScene
              (pSVar2,_Str_MMAdditiveLoadingScreen,4,true,true,0.0,0.25,0.1,0.25,0.2,
               (MoreMountains_Tools_MMTweenType_o *)0x0,(MoreMountains_Tools_MMTweenType_o *)0x0,5.0
               ,0,2,_Str_,(System_Collections_Generic_List_MMSceneLoadingSpeedInterval__o *)0x0);
    return;
  }
  return;
}


