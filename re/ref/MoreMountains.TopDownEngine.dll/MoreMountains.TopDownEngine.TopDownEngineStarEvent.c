// RVA 0x20fe1e0


void MoreMountains_TopDownEngine_TopDownEngineStarEvent__Trigger
               (System_String_o *sceneName,int32_t starID,MethodInfo *method)

{
  System_String_o *pSStack_28;
  System_String_o *pSStack_20;
  
  if (cRam0000000184be7407 == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_Tools_MMEventManager_TriggerEvent<TopDownEngineStarEvent>__)
    ;
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_TopDownEngineStarEvent_TypeInfo);
    cRam0000000184be7407 = '\x01';
  }
  (MoreMountains_TopDownEngine_TopDownEngineStarEvent_TypeInfo->static_fields->e).fields.SceneName =
       sceneName;
  func_0x00018044ee10(MoreMountains_TopDownEngine_TopDownEngineStarEvent_TypeInfo->static_fields,
                      sceneName);
  (MoreMountains_TopDownEngine_TopDownEngineStarEvent_TypeInfo->static_fields->e).fields.StarID =
       starID;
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


