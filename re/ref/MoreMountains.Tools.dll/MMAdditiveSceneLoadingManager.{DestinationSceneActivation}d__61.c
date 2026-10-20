// RVA 0x20708c0


bool MoreMountains_Tools_MMAdditiveSceneLoadingManager_<DestinationSceneActivation>d__61__MoveNext
               (MoreMountains_Tools_MMAdditiveSceneLoadingManager__DestinationSceneActivation_d__61_o
                *__this,MethodInfo *method)

{
  int iVar1;
  MoreMountains_Tools_MMAdditiveSceneLoadingManager_o *pMVar2;
  UnityEngine_AsyncOperation_o *pUVar3;
  UnityEngine_Events_UnityEvent_o *__this_00;
  code *pcVar4;
  undefined1 uVar5;
  Il2CppObject *pIVar6;
  float fVar7;
  
  iVar1 = this->__1__state;
  pMVar2 = this->__4__this;
  if (iVar1 == 0) {
    this->__1__state = -1;
    pIVar6 = (Il2CppObject *)MoreMountains_Tools_MMCoroutine__WaitForFrames(1);
    this->__2__current = pIVar6;
    func_0x00018044ee10(&this->__2__current,pIVar6);
    this->__1__state = 1;
    return true;
  }
  if (iVar1 == 1) {
    this->__1__state = -1;
    if ((pMVar2 == (MoreMountains_Tools_MMAdditiveSceneLoadingManager_o *)0x0) ||
       (pUVar3 = (pMVar2->fields)._loadDestinationAsyncOperation,
       pUVar3 == (UnityEngine_AsyncOperation_o *)0x0)) goto code_r0x000182070a3e;
    UnityEngine_AsyncOperation__set_allowSceneActivation(pUVar3,true);
  }
  else {
    if (iVar1 != 2) {
      return false;
    }
    this->__1__state = -1;
    if (pMVar2 == (MoreMountains_Tools_MMAdditiveSceneLoadingManager_o *)0x0)
    goto code_r0x000182070a3e;
  }
  pUVar3 = (pMVar2->fields)._loadDestinationAsyncOperation;
  if (pUVar3 != (UnityEngine_AsyncOperation_o *)0x0) {
    fVar7 = UnityEngine_AsyncOperation__get_progress(pUVar3);
    if (1.0 <= fVar7) {
      (*(pMVar2->klass->vtable)._22_MMLoadingSceneDebug.methodPtr)
                (pMVar2,_Str_MMLoadingSceneManagerAdditive___activating_destination_scene);
      if (*(int *)&(MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->_2).field_0x1c == 0)
      {
        func_0x00018044fe60();
      }
      MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent__Trigger
                (MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->
                 _sceneToLoadName,10);
      __this_00 = (pMVar2->fields).OnDestinationSceneActivation;
      if (__this_00 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__Invoke(__this_00);
      }
      return false;
    }
    this->__2__current = (Il2CppObject *)0x0;
    func_0x00018044ee10(&this->__2__current,0);
    this->__1__state = 2;
    return true;
  }
code_r0x000182070a3e:
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x2070a50


void MoreMountains_Tools_MMAdditiveSceneLoadingManager_<DestinationSceneActivation>d__61__System_Collections_IEnumerator_Reset
               (MoreMountains_Tools_MMAdditiveSceneLoadingManager__DestinationSceneActivation_d__61_o
                *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_Tools_MMAdditiveSceneLoadingManager_<DestinationSceneActivation>d__61_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


