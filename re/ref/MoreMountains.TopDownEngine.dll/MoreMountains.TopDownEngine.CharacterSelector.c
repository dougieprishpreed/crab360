// RVA 0x2101860


void MoreMountains_TopDownEngine_CharacterSelector__StoreCharacterSelection
               (MoreMountains_TopDownEngine_CharacterSelector_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *pIVar2;
  
  pIVar2 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                     (_Method_MoreMountains_Tools_MMSingleton<GameManager>_get_Instance__);
  if (pIVar2 != (Il2CppObject *)0x0) {
                                            (*pIVar2->klass->vtable[0x24].methodPtr)
              (pIVar2,this->CharacterPrefab,pIVar2->klass->vtable[0x24].method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2101800


void MoreMountains_TopDownEngine_CharacterSelector__LoadNextScene
               (MoreMountains_TopDownEngine_CharacterSelector_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  UnityEngine_SceneManagement_LoadSceneParameters_Fields parameters;
  int iVar2;
  UnityEngine_SceneManagement_LoadSceneParameters_Fields aUStackX_8 [4];
  
  (*(__this->klass->vtable)._4_StoreCharacterSelection.methodPtr)
            (__this,(__this->klass->vtable)._4_StoreCharacterSelection.method);
  pSVar1 = this->DestinationSceneName;
  if (*(int *)&(MoreMountains_Tools_MMSceneLoadingManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMSceneLoadingManager_TypeInfo);
  }
  MoreMountains_Tools_MMSceneLoadingManager_TypeInfo->static_fields->_sceneToLoad = pSVar1;
  func_0x00018044ee10(&MoreMountains_Tools_MMSceneLoadingManager_TypeInfo->static_fields->
                       _sceneToLoad);
  UnityEngine_Application__set_backgroundLoadingPriority(4);
  if (MoreMountains_Tools_MMSceneLoadingManager_TypeInfo->static_fields->LoadingScreenSceneName !=
      (System_String_o *)0x0) {
    MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent__Trigger(pSVar1,0)
    ;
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
    iVar2 = (*pcRam0000000184bf3b60)();
    aUStackX_8[0] =
         (UnityEngine_SceneManagement_LoadSceneParameters_Fields)
         ((ulonglong)aUStackX_8[0] & 0xffffffff00000000);
    if (pcRam0000000184bf3ba0 == (code *)0x0) {
      pcRam0000000184bf3ba0 = (code *)FUN_18044fe30(&UNK_183ad5830);
    }
    (*pcRam0000000184bf3ba0)(iVar2 + -1,aUStackX_8);
    return;
  }
  return;
}


