// RVA 0xdb0c60


void System_ValueTuple<object__float>___ctor
               (Unity_Properties_IndexedCollectionPropertyBagEnumerable_TContainer__o *__this,
               Unity_Properties_IIndexedCollectionPropertyBagEnumerator_TContainer__o *impl,
               float container,MethodInfo_DB0C60 *method)

{
  this->m_Impl = impl;
  func_0x00018044ee10();
  *(float *)&this->m_Container = container;
  return;
}


// RVA 0x20c63b0


void MoreMountains_TopDownEngine_HealthChangeEvent__Trigger
               (MoreMountains_TopDownEngine_Health_o *affectedHealth,float newHealth,
               MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_o *pMStack_28;
  System_String_o *pSStack_20;
  
  (MoreMountains_TopDownEngine_HealthChangeEvent_TypeInfo->static_fields->e).fields.AffectedHealth =
       affectedHealth;
  func_0x00018044ee10(MoreMountains_TopDownEngine_HealthChangeEvent_TypeInfo->static_fields,
                      affectedHealth);
  (MoreMountains_TopDownEngine_HealthChangeEvent_TypeInfo->static_fields->e).fields.NewHealth =
       newHealth;
  pMStack_28 = (MoreMountains_TopDownEngine_HealthChangeEvent_TypeInfo->static_fields->e).fields.
               AffectedHealth;
  pSStack_20 = *(System_String_o **)
                &(MoreMountains_TopDownEngine_HealthChangeEvent_TypeInfo->static_fields->e).fields.
                 NewHealth;
  MoreMountains_Tools_MMEventManager__TriggerEvent<AttackTriggeredEvent>
            ((MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent_o *)&pMStack_28,
             _Method_MoreMountains_Tools_MMEventManager_TriggerEvent<HealthChangeEvent>__);
  return;
}


