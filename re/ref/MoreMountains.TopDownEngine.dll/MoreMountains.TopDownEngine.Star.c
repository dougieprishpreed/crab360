// RVA 0x20fd370


void MoreMountains_TopDownEngine_Star__Pick
               (MoreMountains_TopDownEngine_Star_o *__this,UnityEngine_GameObject_o *picker,
               MethodInfo *method)

{
  int32_t iVar1;
  System_String_o *pSVar2;
  UnityEngine_SceneManagement_Scene_Fields aUStackX_8 [2];
  System_String_o *pSStack_28;
  System_String_o *pSStack_20;
  
  aUStackX_8[0].m_Handle = 0;
  aUStackX_8[0].m_Handle =
       (int32_t)UnityEngine_SceneManagement_SceneManager__GetActiveScene();
  pSVar2 = UnityEngine_SceneManagement_Scene__get_name
                     ((UnityEngine_SceneManagement_Scene_Fields)(int32_t)aUStackX_8);
  iVar1 = this->StarID;
  if (cRam0000000184be7407 == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_Tools_MMEventManager_TriggerEvent<TopDownEngineStarEvent>__)
    ;
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_TopDownEngineStarEvent_TypeInfo);
    cRam0000000184be7407 = '\x01';
  }
  (MoreMountains_TopDownEngine_TopDownEngineStarEvent_TypeInfo->static_fields->e).fields.SceneName =
       pSVar2;
  func_0x00018044ee10(MoreMountains_TopDownEngine_TopDownEngineStarEvent_TypeInfo->static_fields,
                      pSVar2);
  (MoreMountains_TopDownEngine_TopDownEngineStarEvent_TypeInfo->static_fields->e).fields.StarID =
       iVar1;
  pSStack_28 = (MoreMountains_TopDownEngine_TopDownEngineStarEvent_TypeInfo->static_fields->e).
               fields.SceneName;
  pSStack_20 = *(System_String_o **)
                &(MoreMountains_TopDownEngine_TopDownEngineStarEvent_TypeInfo->static_fields->e).
                 fields.StarID;
  MoreMountains_Tools_MMEventManager__TriggerEvent<AttackTriggeredEvent>
            ((MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent_o *)&pSStack_28,
             _Method_MoreMountains_Tools_MMEventManager_TriggerEvent<TopDownEngineStarEvent>__);
  return;
}


