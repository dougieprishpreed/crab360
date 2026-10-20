// RVA 0x20fe050


void MoreMountains_TopDownEngine_TopDownEngineEvent__Trigger
               (int32_t eventType,MoreMountains_TopDownEngine_Character_o *originCharacter,
               MethodInfo *method)

{
  MoreMountains_TopDownEngine_TopDownEngineEvent_StaticFields *pMVar1;
  MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent_Fields aMStack_28 [2];
  
  (MoreMountains_TopDownEngine_TopDownEngineEvent_TypeInfo->static_fields->e).fields.EventType =
       eventType;
  (MoreMountains_TopDownEngine_TopDownEngineEvent_TypeInfo->static_fields->e).fields.OriginCharacter
       = originCharacter;
  func_0x00018044ee10(&(MoreMountains_TopDownEngine_TopDownEngineEvent_TypeInfo->static_fields->e).
                       fields.OriginCharacter,originCharacter);
  pMVar1 = MoreMountains_TopDownEngine_TopDownEngineEvent_TypeInfo->static_fields;
  aMStack_28[0].Status = (pMVar1->e).fields.EventType;
  aMStack_28[0]._4_4_ = *(undefined4 *)&(pMVar1->e).fields.field_0x4;
  aMStack_28[0].SceneName = (System_String_o *)(pMVar1->e).fields.OriginCharacter;
  MoreMountains_Tools_MMEventManager__TriggerEvent<AttackTriggeredEvent>
            ((MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent_o *)aMStack_28,
             _Method_MoreMountains_Tools_MMEventManager_TriggerEvent<TopDownEngineEvent>__);
  return;
}


