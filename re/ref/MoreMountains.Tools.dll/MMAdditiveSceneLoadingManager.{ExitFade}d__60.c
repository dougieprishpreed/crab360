// RVA 0x2070db0


bool MoreMountains_Tools_MMAdditiveSceneLoadingManager_<ExitFade>d__60__MoveNext
               (MoreMountains_Tools_MMAdditiveSceneLoadingManager__ExitFade_d__60_o *__this,
               MethodInfo *method)

{
  int iVar1;
  MoreMountains_Tools_MMAdditiveSceneLoadingManager_o *pMVar2;
  UnityEngine_Events_UnityEvent_o *__this_00;
  code *pcVar3;
  undefined1 uVar4;
  System_String_o *pSVar5;
  Il2CppObject *pIVar6;
  float __this_01;
  UnityEngine_Vector3_Fields UStack_18;
  
  iVar1 = this->__1__state;
  if (iVar1 == 0) {
    pMVar2 = this->__4__this;
    this->__1__state = -1;
    if (pMVar2 == (MoreMountains_Tools_MMAdditiveSceneLoadingManager_o *)0x0) {
      /*NullRef*/ THROW();
      return (bool)uVar4;
    }
    (*(pMVar2->klass->vtable)._20_SetAudioListener.methodPtr)(pMVar2);
    __this_01 = 0.0;
    if (0.0 < MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->
              _exitFadeDuration) {
      if (*(int *)&(MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->_2).field_0x1c == 0)
      {
        __this_01 = (float)func_0x00018044fe60();
      }
      pSVar5 = System_Single__ToString(__this_01);
      pSVar5 = System_String__Concat
                         (_Str_MMLoadingSceneManagerAdditive___exit_fade__duration___,pSVar5);
      (*(pMVar2->klass->vtable)._22_MMLoadingSceneDebug.methodPtr)(pMVar2,pSVar5);
      MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent__Trigger
                (MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->
                 _sceneToLoadName,9);
      __this_00 = (pMVar2->fields).OnExitFade;
      if (__this_00 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__Invoke(__this_00);
      }
      if (*(int *)&(MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->_2).field_0x1c == 0)
      {
        func_0x00018044fe60();
      }
      if (MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->_fadeMode == 1)
      {
        if (*(int *)&(MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->_2).field_0x1c ==
            0) {
          func_0x00018044fe60();
        }
        UStack_18.x = 0.0;
        UStack_18.y = 0.0;
        UStack_18.z = 0.0;
        MoreMountains_Tools_MMFadeInEvent__Trigger
                  (MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->
                   _exitFadeDuration,
                   MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->
                   _exitFadeTween,(pMVar2->fields).FaderID,true,(UnityEngine_Vector3_o *)&UStack_18);
      }
      else {
        if (*(int *)&(MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->_2).field_0x1c ==
            0) {
          func_0x00018044fe60();
        }
        UStack_18.x = 0.0;
        UStack_18.y = 0.0;
        UStack_18.z = 0.0;
        MoreMountains_Tools_MMFadeOutEvent__Trigger
                  (MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->
                   _exitFadeDuration,
                   MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->
                   _exitFadeTween,(pMVar2->fields).FaderID,true,(UnityEngine_Vector3_o *)&UStack_18);
      }
      if (*(int *)&(MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->_2).field_0x1c == 0)
      {
        func_0x00018044fe60(MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo);
      }
      pIVar6 = (Il2CppObject *)
               MoreMountains_Tools_MMCoroutine__WaitForUnscaled
                         (MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields
                          ->_exitFadeDuration);
      this->__2__current = pIVar6;
      func_0x00018044ee10(&this->__2__current,pIVar6);
      this->__1__state = 1;
      return true;
    }
  }
  else if (iVar1 == 1) {
    this->__1__state = -1;
  }
  return false;
}


// RVA 0x2071020


void MoreMountains_Tools_MMAdditiveSceneLoadingManager_<ExitFade>d__60__System_Collections_IEnumerator_Reset
               (MoreMountains_Tools_MMAdditiveSceneLoadingManager__ExitFade_d__60_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_Tools_MMAdditiveSceneLoadingManager_<ExitFade>d__60_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


