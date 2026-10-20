// RVA 0x2071060


bool MoreMountains_Tools_MMSceneLoadingManager_<LoadAsynchronously>d__22__MoveNext
               (MoreMountains_Tools_MMSceneLoadingManager__LoadAsynchronously_d__22_o *__this,
               MethodInfo *method)

{
  uint uVar1;
  MoreMountains_Tools_MMSceneLoadingManager_o *pMVar2;
  System_String_o *sceneName;
  UnityEngine_UI_Image_o *pUVar3;
  code *pcVar4;
  undefined1 uVar5;
  UnityEngine_AsyncOperation_o *pUVar6;
  UnityEngine_WaitForSeconds_o *pUVar7;
  float fVar8;
  UnityEngine_Vector3_Fields aUStack_28 [2];
  
  uVar1 = this->__1__state;
  if (5 < uVar1) {
    return false;
  }
  pMVar2 = this->__4__this;
  switch(uVar1) {
  case 0:
    this->__1__state = -1;
    if (pMVar2 != (MoreMountains_Tools_MMSceneLoadingManager_o *)0x0) {
      (*(pMVar2->klass->vtable)._7_LoadingSetup.methodPtr)
                (pMVar2,(pMVar2->klass->vtable)._7_LoadingSetup.method);
      fVar8 = (pMVar2->fields).StartFadeDuration;
      if (*(int *)&(MoreMountains_Tools_MMSceneLoadingManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMSceneLoadingManager_TypeInfo);
      }
      aUStack_28[0].x = 0.0;
      aUStack_28[0].y = 0.0;
      aUStack_28[0].z = 0.0;
      MoreMountains_Tools_MMFadeOutEvent__Trigger
                (fVar8,MoreMountains_Tools_MMSceneLoadingManager_TypeInfo->static_fields->_tween,0,
                 true,(UnityEngine_Vector3_o *)aUStack_28);
      fVar8 = (pMVar2->fields).StartFadeDuration;
      pUVar7 = (UnityEngine_WaitForSeconds_o *)
               func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
      World_Evolutions_CharmChance_SpecialTooltipProvider___ctor(pUVar7,fVar8);
      this->__2__current = (Il2CppObject *)pUVar7;
      func_0x00018044ee10(&this->__2__current,pUVar7);
      this->__1__state = 1;
      return true;
    }
    break;
  case 1:
    this->__1__state = -1;
    if (*(int *)&(MoreMountains_Tools_MMSceneLoadingManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMSceneLoadingManager_TypeInfo);
    }
    sceneName = MoreMountains_Tools_MMSceneLoadingManager_TypeInfo->static_fields->_sceneToLoad;
    pUVar6 = UnityEngine_SceneManagement_SceneManager__LoadSceneAsync(sceneName,0)
    ;
    if (pMVar2 == (MoreMountains_Tools_MMSceneLoadingManager_o *)0x0) break;
    (pMVar2->fields)._asyncOperation = pUVar6;
    func_0x00018044ee10(&(pMVar2->fields)._asyncOperation);
    pUVar6 = (pMVar2->fields)._asyncOperation;
    if (pUVar6 == (UnityEngine_AsyncOperation_o *)0x0) break;
    UnityEngine_AsyncOperation__set_allowSceneActivation(pUVar6,false);
    goto code_r0x00018207121f;
  case 2:
    this->__1__state = -1;
    if (pMVar2 == (MoreMountains_Tools_MMSceneLoadingManager_o *)0x0) break;
code_r0x00018207121f:
    pUVar6 = (pMVar2->fields)._asyncOperation;
    if (pUVar6 != (UnityEngine_AsyncOperation_o *)0x0) {
      fVar8 = UnityEngine_AsyncOperation__get_progress(pUVar6);
      if (0.9 <= fVar8) {
        (pMVar2->fields)._fillTarget = 1.0;
code_r0x000182071293:
        pUVar3 = (pMVar2->fields)._progressBarImage;
        if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
          if ((pUVar3->fields).m_FillAmount == (pMVar2->fields)._fillTarget) {
            (*(pMVar2->klass->vtable)._8_LoadingComplete.methodPtr)
                      (pMVar2,(pMVar2->klass->vtable)._8_LoadingComplete.method);
            fVar8 = (pMVar2->fields).LoadCompleteDelay;
            pUVar7 = (UnityEngine_WaitForSeconds_o *)
                     func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
            World_Evolutions_CharmChance_SpecialTooltipProvider___ctor
                      (pUVar7,fVar8);
            this->__2__current = (Il2CppObject *)pUVar7;
            func_0x00018044ee10(&this->__2__current,pUVar7);
            this->__1__state = 4;
            return true;
          }
          this->__2__current = (Il2CppObject *)0x0;
          func_0x00018044ee10(&this->__2__current,0);
          this->__1__state = 3;
          return true;
        }
      }
      else {
        pUVar6 = (pMVar2->fields)._asyncOperation;
        if (pUVar6 != (UnityEngine_AsyncOperation_o *)0x0) {
          fVar8 = UnityEngine_AsyncOperation__get_progress(pUVar6);
          (pMVar2->fields)._fillTarget = fVar8;
          this->__2__current = (Il2CppObject *)0x0;
          func_0x00018044ee10(&this->__2__current,0);
          this->__1__state = 2;
          return true;
        }
      }
    }
    break;
  case 3:
    this->__1__state = -1;
    if (pMVar2 == (MoreMountains_Tools_MMSceneLoadingManager_o *)0x0) break;
    goto code_r0x000182071293;
  case 4:
    this->__1__state = -1;
    if (pMVar2 != (MoreMountains_Tools_MMSceneLoadingManager_o *)0x0) {
      fVar8 = (pMVar2->fields).ExitFadeDuration;
      if (*(int *)&(MoreMountains_Tools_MMSceneLoadingManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMSceneLoadingManager_TypeInfo);
      }
      aUStack_28[0].x = 0.0;
      aUStack_28[0].y = 0.0;
      aUStack_28[0].z = 0.0;
      MoreMountains_Tools_MMFadeInEvent__Trigger
                (fVar8,MoreMountains_Tools_MMSceneLoadingManager_TypeInfo->static_fields->_tween,0,
                 true,(UnityEngine_Vector3_o *)aUStack_28);
      fVar8 = (pMVar2->fields).ExitFadeDuration;
      pUVar7 = (UnityEngine_WaitForSeconds_o *)
               func_0x00018044fd60(UnityEngine_WaitForSeconds_TypeInfo);
      World_Evolutions_CharmChance_SpecialTooltipProvider___ctor(pUVar7,fVar8);
      this->__2__current = (Il2CppObject *)pUVar7;
      func_0x00018044ee10(&this->__2__current,pUVar7);
      this->__1__state = 5;
      return true;
    }
    break;
  case 5:
    this->__1__state = -1;
    if ((pMVar2 != (MoreMountains_Tools_MMSceneLoadingManager_o *)0x0) &&
       (pUVar6 = (pMVar2->fields)._asyncOperation, pUVar6 != (UnityEngine_AsyncOperation_o *)0x0)) {
      UnityEngine_AsyncOperation__set_allowSceneActivation(pUVar6,true);
      MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent__Trigger
                (MoreMountains_Tools_MMSceneLoadingManager_TypeInfo->static_fields->_sceneToLoad,0xc
                 );
      return false;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x2071450


void MoreMountains_Tools_MMSceneLoadingManager_<LoadAsynchronously>d__22__System_Collections_IEnumerator_Reset
               (MoreMountains_Tools_MMSceneLoadingManager__LoadAsynchronously_d__22_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_Tools_MMSceneLoadingManager_<LoadAsynchronously>d__22_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


