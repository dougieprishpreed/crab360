// RVA 0x1332c00


void UnityEngine_UIElements_StyleList<EasingFunction>___ctor
               (MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent_o *__this,
               System_String_o *sceneName,int32_t status,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_String_o **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->Status = status;
  this->SceneName = sceneName;
  ppSVar3 = &this->SceneName;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x205c710


void MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent__Trigger
               (System_String_o *sceneName,int32_t status,MethodInfo *method)

{
  MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent_StaticFields *pMVar1;
  MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent_Fields aMStack_28 [2];
  
  if (cRam0000000184be7068 == '\0') {
    il2cpp_init_metadata(&MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent_TypeInfo);
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_MMEventManager_TriggerEvent<MMSceneLoadingManager_LoadingSceneEvent>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    cRam0000000184be7068 = '\x01';
  }
  (MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent_TypeInfo->static_fields->e).fields.
  Status = status;
  (MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent_TypeInfo->static_fields->e).fields.
  SceneName = sceneName;
  func_0x00018044ee10(&(MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent_TypeInfo->
                        static_fields->e).fields.SceneName,sceneName);
  pMVar1 = MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent_TypeInfo->static_fields;
  aMStack_28[0].Status = (pMVar1->e).fields.Status;
  aMStack_28[0]._4_4_ = *(undefined4 *)&(pMVar1->e).fields.field_0x4;
  aMStack_28[0].SceneName = (pMVar1->e).fields.SceneName;
  MoreMountains_Tools_MMEventManager__TriggerEvent<AttackTriggeredEvent>
            ((MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent_o *)aMStack_28,
             _Method_MoreMountains_Tools_MMEventManager_TriggerEvent<MMSceneLoadingManager_LoadingSceneEvent>__
            );
  return;
}


