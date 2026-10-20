// RVA 0x2071860


bool MoreMountains_Tools_MMAdditiveSceneLoadingManager_<LoadSequence>d__52__MoveNext
               (MoreMountains_Tools_MMAdditiveSceneLoadingManager__LoadSequence_d__52_o *__this,
               MethodInfo *method)

{
  uint uVar1;
  MoreMountains_Tools_MMAdditiveSceneLoadingManager_o *pMVar2;
  MoreMountains_Tools_MMSceneLoadingAntiSpill_o *pMVar3;
  code *pcVar4;
  undefined1 uVar5;
  Il2CppObject *pIVar6;
  
  uVar1 = this->__1__state;
  if (9 < uVar1) {
    return false;
  }
  pMVar2 = this->__4__this;
  switch(uVar1) {
  case 0:
    this->__1__state = -1;
    if (pMVar2 != (MoreMountains_Tools_MMAdditiveSceneLoadingManager_o *)0x0) {
      pMVar3 = (pMVar2->fields)._antiSpill;
      if (pMVar3 != (MoreMountains_Tools_MMSceneLoadingAntiSpill_o *)0x0) {
        if (*(int *)&(MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->_2).field_0x1c ==
            0) {
          func_0x00018044fe60(MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo);
        }
        (*(pMVar3->klass->vtable)._4_PrepareAntiFill.methodPtr)
                  (pMVar3,MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields
                          ->_sceneToLoadName,
                   MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->
                   _antiSpillSceneName,(pMVar3->klass->vtable)._4_PrepareAntiFill.method);
      }
      (*(pMVar2->klass->vtable)._9_InitiateLoad.methodPtr)
                (pMVar2,(pMVar2->klass->vtable)._9_InitiateLoad.method);
      pIVar6 = (Il2CppObject *)
               (*(pMVar2->klass->vtable)._10_ProcessDelayBeforeEntryFade.methodPtr)
                         (pMVar2,(pMVar2->klass->vtable)._10_ProcessDelayBeforeEntryFade.method);
      this->__2__current = pIVar6;
      func_0x00018044ee10(&this->__2__current,pIVar6);
      this->__1__state = 1;
      return true;
    }
    break;
  case 1:
    this->__1__state = -1;
    if (pMVar2 != (MoreMountains_Tools_MMAdditiveSceneLoadingManager_o *)0x0) {
      pIVar6 = (Il2CppObject *)
               (*(pMVar2->klass->vtable)._11_EntryFade.methodPtr)
                         (pMVar2,(pMVar2->klass->vtable)._11_EntryFade.method);
      this->__2__current = pIVar6;
      func_0x00018044ee10(&this->__2__current,pIVar6);
      this->__1__state = 2;
      return true;
    }
    break;
  case 2:
    this->__1__state = -1;
    if (pMVar2 != (MoreMountains_Tools_MMAdditiveSceneLoadingManager_o *)0x0) {
      pIVar6 = (Il2CppObject *)
               (*(pMVar2->klass->vtable)._12_ProcessDelayAfterEntryFade.methodPtr)
                         (pMVar2,(pMVar2->klass->vtable)._12_ProcessDelayAfterEntryFade.method);
      this->__2__current = pIVar6;
      func_0x00018044ee10(&this->__2__current,pIVar6);
      this->__1__state = 3;
      return true;
    }
    break;
  case 3:
    this->__1__state = -1;
    if (pMVar2 != (MoreMountains_Tools_MMAdditiveSceneLoadingManager_o *)0x0) {
      pIVar6 = (Il2CppObject *)
               (*(pMVar2->klass->vtable)._13_UnloadOriginScenes.methodPtr)
                         (pMVar2,(pMVar2->klass->vtable)._13_UnloadOriginScenes.method);
      this->__2__current = pIVar6;
      func_0x00018044ee10(&this->__2__current,pIVar6);
      this->__1__state = 4;
      return true;
    }
    break;
  case 4:
    this->__1__state = -1;
    if (pMVar2 != (MoreMountains_Tools_MMAdditiveSceneLoadingManager_o *)0x0) {
      pIVar6 = (Il2CppObject *)
               (*(pMVar2->klass->vtable)._14_LoadDestinationScene.methodPtr)
                         (pMVar2,(pMVar2->klass->vtable)._14_LoadDestinationScene.method);
      this->__2__current = pIVar6;
      func_0x00018044ee10(&this->__2__current,pIVar6);
      this->__1__state = 5;
      return true;
    }
    break;
  case 5:
    this->__1__state = -1;
    if (pMVar2 != (MoreMountains_Tools_MMAdditiveSceneLoadingManager_o *)0x0) {
      pIVar6 = (Il2CppObject *)
               (*(pMVar2->klass->vtable)._15_ProcessDelayBeforeExitFade.methodPtr)
                         (pMVar2,(pMVar2->klass->vtable)._15_ProcessDelayBeforeExitFade.method);
      this->__2__current = pIVar6;
      func_0x00018044ee10(&this->__2__current,pIVar6);
      this->__1__state = 6;
      return true;
    }
    break;
  case 6:
    this->__1__state = -1;
    if (pMVar2 != (MoreMountains_Tools_MMAdditiveSceneLoadingManager_o *)0x0) {
      pIVar6 = (Il2CppObject *)
               (*(pMVar2->klass->vtable)._17_DestinationSceneActivation.methodPtr)
                         (pMVar2,(pMVar2->klass->vtable)._17_DestinationSceneActivation.method);
      this->__2__current = pIVar6;
      func_0x00018044ee10(&this->__2__current,pIVar6);
      this->__1__state = 7;
      return true;
    }
    break;
  case 7:
    this->__1__state = -1;
    if (pMVar2 != (MoreMountains_Tools_MMAdditiveSceneLoadingManager_o *)0x0) {
      pIVar6 = (Il2CppObject *)
               (*(pMVar2->klass->vtable)._16_ExitFade.methodPtr)
                         (pMVar2,(pMVar2->klass->vtable)._16_ExitFade.method);
      this->__2__current = pIVar6;
      func_0x00018044ee10(&this->__2__current,pIVar6);
      this->__1__state = 8;
      return true;
    }
    break;
  case 8:
    this->__1__state = -1;
    if (pMVar2 != (MoreMountains_Tools_MMAdditiveSceneLoadingManager_o *)0x0) {
      pIVar6 = (Il2CppObject *)
               (*(pMVar2->klass->vtable)._19_UnloadSceneLoader.methodPtr)
                         (pMVar2,(pMVar2->klass->vtable)._19_UnloadSceneLoader.method);
      this->__2__current = pIVar6;
      func_0x00018044ee10(&this->__2__current,pIVar6);
      this->__1__state = 9;
      return true;
    }
    break;
  case 9:
    this->__1__state = -1;
    return false;
  }
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x2071be0


void MoreMountains_Tools_MMAdditiveSceneLoadingManager_<LoadSequence>d__52__System_Collections_IEnumerator_Reset
               (MoreMountains_Tools_MMAdditiveSceneLoadingManager__LoadSequence_d__52_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_Tools_MMAdditiveSceneLoadingManager_<LoadSequence>d__52_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


