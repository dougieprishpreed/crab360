// RVA 0x20b8e60


void MoreMountains_TopDownEngine_MMCharacterEvent__Trigger
               (MoreMountains_TopDownEngine_Character_o *character,int32_t eventType,
               MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o *pMStack_28;
  System_String_o *pSStack_20;
  
  (MoreMountains_TopDownEngine_MMCharacterEvent_TypeInfo->static_fields->e).fields.TargetCharacter =
       character;
  func_0x00018044ee10(MoreMountains_TopDownEngine_MMCharacterEvent_TypeInfo->static_fields,character
                     );
  (MoreMountains_TopDownEngine_MMCharacterEvent_TypeInfo->static_fields->e).fields.EventType =
       eventType;
  pMStack_28 = (MoreMountains_TopDownEngine_MMCharacterEvent_TypeInfo->static_fields->e).fields.
               TargetCharacter;
  pSStack_20 = *(System_String_o **)
                &(MoreMountains_TopDownEngine_MMCharacterEvent_TypeInfo->static_fields->e).fields.
                 EventType;
  MoreMountains_Tools_MMEventManager__TriggerEvent<AttackTriggeredEvent>
            ((MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent_o *)&pMStack_28,
             _Method_MoreMountains_Tools_MMEventManager_TriggerEvent<MMCharacterEvent>__);
  return;
}


