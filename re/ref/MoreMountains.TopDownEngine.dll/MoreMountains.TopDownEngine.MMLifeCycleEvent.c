// RVA 0x20b90f0


void MoreMountains_TopDownEngine_MMLifeCycleEvent__Trigger
               (MoreMountains_TopDownEngine_Health_o *affectedHealth,int32_t lifeCycleEventType,
               MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_o *pMStack_28;
  System_String_o *pSStack_20;
  
  (MoreMountains_TopDownEngine_MMLifeCycleEvent_TypeInfo->static_fields->e).fields.AffectedHealth =
       affectedHealth;
  func_0x00018044ee10(MoreMountains_TopDownEngine_MMLifeCycleEvent_TypeInfo->static_fields,
                      affectedHealth);
  (MoreMountains_TopDownEngine_MMLifeCycleEvent_TypeInfo->static_fields->e).fields.
  MMLifeCycleEventType = lifeCycleEventType;
  pMStack_28 = (MoreMountains_TopDownEngine_MMLifeCycleEvent_TypeInfo->static_fields->e).fields.
               AffectedHealth;
  pSStack_20 = *(System_String_o **)
                &(MoreMountains_TopDownEngine_MMLifeCycleEvent_TypeInfo->static_fields->e).fields.
                 MMLifeCycleEventType;
  MoreMountains_Tools_MMEventManager__TriggerEvent<AttackTriggeredEvent>
            ((MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent_o *)&pMStack_28,
             _Method_MoreMountains_Tools_MMEventManager_TriggerEvent<MMLifeCycleEvent>__);
  return;
}


