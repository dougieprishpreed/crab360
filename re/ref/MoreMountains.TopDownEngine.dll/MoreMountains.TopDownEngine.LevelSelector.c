// RVA 0x20f6f50


void MoreMountains_TopDownEngine_LevelSelector__GoToLevel
               (MoreMountains_TopDownEngine_LevelSelector_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._5_LoadScene.methodPtr)
            (__this,this->LevelName,(__this->klass->vtable)._5_LoadScene.method);
  return;
}


// RVA 0x20f7140


void MoreMountains_TopDownEngine_LevelSelector__QuitGame
               (MoreMountains_TopDownEngine_LevelSelector_o *__this,MethodInfo *method)

{
  if (pcRam0000000184bf14f8 == (code *)0x0) {
    pcRam0000000184bf14f8 = (code *)FUN_18044fe30(&UNK_183abf850);
  }
                                          (*pcRam0000000184bf14f8)(0);
  return;
}


// RVA 0x20f6f70


void MoreMountains_TopDownEngine_LevelSelector__LoadScene
               (MoreMountains_TopDownEngine_LevelSelector_o *__this,System_String_o *newSceneName,
               MethodInfo *method)

{
  code *pcVar1;
  char cVar2;
  Il2CppObject *pIVar3;
  
  if (this->DestroyPersistentCharacter != false) {
    pIVar3 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                       (_Method_MoreMountains_Tools_MMSingleton<GameManager>_get_Instance__);
    if (pIVar3 == (Il2CppObject *)0x0) goto code_r0x0001820f713a;
    (*pIVar3->klass->vtable[0x27].methodPtr)(pIVar3,pIVar3->klass->vtable[0x27].method);
  }
  pIVar3 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                     (_Method_MoreMountains_Tools_MMSingleton<GameManager>_get_Instance__);
  if (pIVar3 != (Il2CppObject *)0x0) {
    cVar2 = (*pIVar3->klass->vtable[10].methodPtr)(pIVar3);
    if (cVar2 != '\0') {
      MoreMountains_TopDownEngine_TopDownEngineEvent__Trigger
                (5,(MoreMountains_TopDownEngine_Character_o *)0x0);
    }
    if (this->DoNotUseLevelManager != false) {
      if (*(int *)&(MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->_2).field_0x1c == 0)
      {
        func_0x00018044fe60();
      }
      MoreMountains_Tools_MMAdditiveSceneLoadingManager__LoadScene
                (newSceneName,_Str_MMAdditiveLoadingScreen,4,true,true,0.0,0.25,0.1,0.25,0.2,
                 (MoreMountains_Tools_MMTweenType_o *)0x0,(MoreMountains_Tools_MMTweenType_o *)0x0,
                 5.0,0,2,_Str_,(System_Collections_Generic_List_MMSceneLoadingSpeedInterval__o *)0x0
                 );
      return;
    }
    pIVar3 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                       (_Method_MoreMountains_Tools_MMSingleton<LevelManager>_get_Instance__);
    if (pIVar3 != (Il2CppObject *)0x0) {
                                              (*pIVar3->klass->vtable[0x17].methodPtr)
                (pIVar3,newSceneName,pIVar3->klass->vtable[0x17].method);
      return;
    }
  }
code_r0x0001820f713a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f7210


void MoreMountains_TopDownEngine_LevelSelector__RestartLevel
               (MoreMountains_TopDownEngine_LevelSelector_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_TopDownEngineEvent_StaticFields *pMVar1;
  code *pcVar2;
  char cVar3;
  Il2CppObject *pIVar4;
  MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent_Fields aMStack_28 [2];
  
  pIVar4 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                     (_Method_MoreMountains_Tools_MMSingleton<GameManager>_get_Instance__);
  if (pIVar4 != (Il2CppObject *)0x0) {
    cVar3 = (*pIVar4->klass->vtable[10].methodPtr)(pIVar4);
    if (cVar3 != '\0') {
      MoreMountains_TopDownEngine_TopDownEngineEvent__Trigger
                (5,(MoreMountains_TopDownEngine_Character_o *)0x0);
    }
    if (DAT_184be7417 == '\0') {
      il2cpp_init_metadata(&Method_MoreMountains_Tools_MMEventManager_TriggerEvent<TopDownEngineEvent>__,0,
                    0);
      il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
      il2cpp_init_metadata(&MoreMountains_TopDownEngine_TopDownEngineEvent_TypeInfo);
      DAT_184be7417 = '\x01';
    }
    (MoreMountains_TopDownEngine_TopDownEngineEvent_TypeInfo->static_fields->e).fields.EventType = 8
    ;
    (MoreMountains_TopDownEngine_TopDownEngineEvent_TypeInfo->static_fields->e).fields.
    OriginCharacter = (MoreMountains_TopDownEngine_Character_o *)0x0;
    func_0x00018044ee10(&(MoreMountains_TopDownEngine_TopDownEngineEvent_TypeInfo->static_fields->e)
                         .fields.OriginCharacter,0);
    pMVar1 = MoreMountains_TopDownEngine_TopDownEngineEvent_TypeInfo->static_fields;
    aMStack_28[0].Status = (pMVar1->e).fields.EventType;
    aMStack_28[0]._4_4_ = *(undefined4 *)&(pMVar1->e).fields.field_0x4;
    aMStack_28[0].SceneName = (System_String_o *)(pMVar1->e).fields.OriginCharacter;
    MoreMountains_Tools_MMEventManager__TriggerEvent<AttackTriggeredEvent>
              ((MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent_o *)aMStack_28,
               _Method_MoreMountains_Tools_MMEventManager_TriggerEvent<TopDownEngineEvent>__);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20f7180


void MoreMountains_TopDownEngine_LevelSelector__ReloadLevel
               (MoreMountains_TopDownEngine_LevelSelector_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  UnityEngine_SceneManagement_Scene_Fields aUStackX_8 [8];
  
  aUStackX_8[0].m_Handle = 0;
  MoreMountains_TopDownEngine_TopDownEngineEvent__Trigger
            (5,(MoreMountains_TopDownEngine_Character_o *)0x0);
  aUStackX_8[0].m_Handle =
       (int32_t)UnityEngine_SceneManagement_SceneManager__GetActiveScene();
  pSVar1 = UnityEngine_SceneManagement_Scene__get_name
                     ((UnityEngine_SceneManagement_Scene_Fields)(int32_t)aUStackX_8);
  (*(__this->klass->vtable)._5_LoadScene.methodPtr)
            (__this,pSVar1,(__this->klass->vtable)._5_LoadScene.method);
  return;
}


