// RVA 0x2070a90


bool MoreMountains_Tools_MMAdditiveSceneLoadingManager_<EntryFade>d__55__MoveNext
               (MoreMountains_Tools_MMAdditiveSceneLoadingManager__EntryFade_d__55_o *__this,
               MethodInfo *method)

{
  Il2CppObject **ppIVar1;
  int iVar2;
  MoreMountains_Tools_MMAdditiveSceneLoadingManager_o *pMVar3;
  UnityEngine_Events_UnityEvent_o *__this_00;
  code *pcVar4;
  undefined1 uVar5;
  Il2CppObject *pIVar6;
  System_String_o *pSVar7;
  float __this_01;
  UnityEngine_Vector3_Fields UStack_18;
  
  iVar2 = this->__1__state;
  pMVar3 = this->__4__this;
  if (iVar2 == 0) {
    this->__1__state = -1;
    __this_01 = 0.0;
    if (MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->
        _entryFadeDuration <= 0.0) {
      return false;
    }
    if (*(int *)&(MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->_2).field_0x1c == 0) {
      __this_01 = (float)func_0x00018044fe60();
    }
    pSVar7 = System_Single__ToString(__this_01);
    pSVar7 = System_String__Concat
                       (_Str_MMLoadingSceneManagerAdditive___entry_fade__duration___,pSVar7);
    if (pMVar3 != (MoreMountains_Tools_MMAdditiveSceneLoadingManager_o *)0x0) {
      (*(pMVar3->klass->vtable)._22_MMLoadingSceneDebug.methodPtr)(pMVar3,pSVar7);
      MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent__Trigger
                (MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->
                 _sceneToLoadName,2);
      __this_00 = (pMVar3->fields).OnEntryFade;
      if (__this_00 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__Invoke(__this_00);
      }
      if (*(int *)&(MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->_2).field_0x1c == 0)
      {
        func_0x00018044fe60(MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo);
      }
      ppIVar1 = &this->__2__current;
      iVar2 = MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->_fadeMode;
      this->__2__current = (Il2CppObject *)0x0;
      if (iVar2 == 1) {
        func_0x00018044ee10(ppIVar1,0);
        this->__1__state = 1;
        return true;
      }
      func_0x00018044ee10(ppIVar1,0);
      this->__1__state = 2;
      return true;
    }
  }
  else if (iVar2 == 1) {
    this->__1__state = -1;
    if (pMVar3 != (MoreMountains_Tools_MMAdditiveSceneLoadingManager_o *)0x0) {
      UStack_18.x = 0.0;
      UStack_18.y = 0.0;
      UStack_18.z = 0.0;
      MoreMountains_Tools_MMFadeOutEvent__Trigger
                (MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->
                 _entryFadeDuration,
                 MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->
                 _entryFadeTween,(pMVar3->fields).FaderID,true,(UnityEngine_Vector3_o *)&UStack_18);
      goto code_r0x000182070bda;
    }
  }
  else {
    if (iVar2 != 2) {
      if (iVar2 != 3) {
        return false;
      }
      this->__1__state = -1;
      return false;
    }
    this->__1__state = -1;
    if (pMVar3 != (MoreMountains_Tools_MMAdditiveSceneLoadingManager_o *)0x0) {
      UStack_18.x = 0.0;
      UStack_18.y = 0.0;
      UStack_18.z = 0.0;
      MoreMountains_Tools_MMFadeInEvent__Trigger
                (MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->
                 _entryFadeDuration,
                 MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->
                 _entryFadeTween,(pMVar3->fields).FaderID,true,(UnityEngine_Vector3_o *)&UStack_18);
code_r0x000182070bda:
      if (*(int *)&(MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->_2).field_0x1c == 0)
      {
        func_0x00018044fe60(MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo);
      }
      pIVar6 = (Il2CppObject *)
               MoreMountains_Tools_MMCoroutine__WaitForUnscaled
                         (MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields
                          ->_entryFadeDuration);
      this->__2__current = pIVar6;
      func_0x00018044ee10(&this->__2__current,pIVar6);
      this->__1__state = 3;
      return true;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x2070d70


void MoreMountains_Tools_MMAdditiveSceneLoadingManager_<EntryFade>d__55__System_Collections_IEnumerator_Reset
               (MoreMountains_Tools_MMAdditiveSceneLoadingManager__EntryFade_d__55_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_Tools_MMAdditiveSceneLoadingManager_<EntryFade>d__55_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


