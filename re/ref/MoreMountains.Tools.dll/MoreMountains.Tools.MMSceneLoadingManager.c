// RVA 0x206b960


void MoreMountains_Tools_MMSceneLoadingManager__LoadScene
               (System_String_o *sceneToLoad,MethodInfo *method)

{
  System_String_o *sceneName;
  UnityEngine_SceneManagement_LoadSceneParameters_Fields parameters;
  int iVar1;
  UnityEngine_SceneManagement_LoadSceneParameters_Fields aUStackX_8 [4];
  
  if (*(int *)&(MoreMountains_Tools_MMSceneLoadingManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMSceneLoadingManager_TypeInfo);
  }
  MoreMountains_Tools_MMSceneLoadingManager_TypeInfo->static_fields->_sceneToLoad = sceneToLoad;
  func_0x00018044ee10(&MoreMountains_Tools_MMSceneLoadingManager_TypeInfo->static_fields->
                       _sceneToLoad);
  UnityEngine_Application__set_backgroundLoadingPriority(4);
  if (MoreMountains_Tools_MMSceneLoadingManager_TypeInfo->static_fields->LoadingScreenSceneName !=
      (System_String_o *)0x0) {
    MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent__Trigger
              (sceneToLoad,0);
    if (*(int *)&(MoreMountains_Tools_MMSceneLoadingManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMSceneLoadingManager_TypeInfo);
    }
    sceneName = MoreMountains_Tools_MMSceneLoadingManager_TypeInfo->static_fields->
                LoadingScreenSceneName;
    aUStackX_8[0].m_LoadSceneMode = 0;
    aUStackX_8[0].m_LocalPhysicsMode = 0;
    parameters = aUStackX_8[0];
    UnityEngine_SceneManagement_SceneManager__LoadSceneAsyncNameIndexInternal
              (sceneName,-1,(UnityEngine_SceneManagement_LoadSceneParameters_o)parameters,true);
    if (pcRam0000000184bf3b60 == (code *)0x0) {
      pcRam0000000184bf3b60 = (code *)FUN_18044fe30(&UNK_183ad5680);
    }
    iVar1 = (*pcRam0000000184bf3b60)();
    aUStackX_8[0] =
         (UnityEngine_SceneManagement_LoadSceneParameters_Fields)
         ((ulonglong)aUStackX_8[0] & 0xffffffff00000000);
    if (pcRam0000000184bf3ba0 == (code *)0x0) {
      pcRam0000000184bf3ba0 = (code *)FUN_18044fe30(&UNK_183ad5830);
    }
    (*pcRam0000000184bf3ba0)(iVar1 + -1,aUStackX_8);
    return;
  }
  return;
}


// RVA 0x206b880


void MoreMountains_Tools_MMSceneLoadingManager__LoadScene
               (System_String_o *sceneToLoad,System_String_o *loadingSceneName,MethodInfo *method)

{
  int iVar1;
  
  if (*(int *)&(MoreMountains_Tools_MMSceneLoadingManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMSceneLoadingManager_TypeInfo);
  }
  MoreMountains_Tools_MMSceneLoadingManager_TypeInfo->static_fields->_sceneToLoad = sceneToLoad;
  func_0x00018044ee10(&MoreMountains_Tools_MMSceneLoadingManager_TypeInfo->static_fields->
                       _sceneToLoad);
  UnityEngine_Application__set_backgroundLoadingPriority(4);
  UnityEngine_SceneManagement_SceneManager__LoadSceneAsyncNameIndexInternal
            (loadingSceneName,-1,(UnityEngine_SceneManagement_LoadSceneParameters_o)0x0,true);
  if (pcRam0000000184bf3b60 == (code *)0x0) {
    pcRam0000000184bf3b60 = (code *)FUN_18044fe30(&UNK_183ad5680);
  }
  iVar1 = (*pcRam0000000184bf3b60)();
  if (pcRam0000000184bf3ba0 == (code *)0x0) {
    pcRam0000000184bf3ba0 = (code *)FUN_18044fe30(&UNK_183ad5830);
  }
  (*pcRam0000000184bf3ba0)(iVar1 + -1,&stack0x00000008);
  return;
}


// RVA 0x206bc00


void MoreMountains_Tools_MMSceneLoadingManager__Start
               (MoreMountains_Tools_MMSceneLoadingManager_o *__this,MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *__this_00;
  UnityEngine_UI_Text_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  MoreMountains_Tools_MMTweenType_o *__this_01;
  UnityEngine_UI_Image_o *pUVar4;
  System_String_o *pSVar5;
  System_Collections_IEnumerator_o *routine;
  
  __this_01 = (MoreMountains_Tools_MMTweenType_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMTweenType_TypeInfo);
  MoreMountains_Tools_MMTweenType___ctor(__this_01,5);
  if (*(int *)&(MoreMountains_Tools_MMSceneLoadingManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMSceneLoadingManager_TypeInfo);
  }
  MoreMountains_Tools_MMSceneLoadingManager_TypeInfo->static_fields->_tween = __this_01;
  func_0x00018044ee10(&MoreMountains_Tools_MMSceneLoadingManager_TypeInfo->static_fields->_tween,
                      __this_01);
  __this_00 = this->LoadingProgressBar;
  if (__this_00 != (UnityEngine_CanvasGroup_o *)0x0) {
    pUVar4 = (UnityEngine_UI_Image_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this_00,
                        _Method_UnityEngine_Component_GetComponent<Image>__);
    this->_progressBarImage = pUVar4;
    func_0x00018044ee10(&this->_progressBarImage,pUVar4);
    pUVar1 = this->LoadingText;
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
      pSVar5 = (System_String_o *)
               (*(pUVar1->klass->vtable)._74_get_text.methodPtr)
                         (pUVar1,(pUVar1->klass->vtable)._74_get_text.method);
      this->_loadingTextValue = pSVar5;
      func_0x00018044ee10(&this->_loadingTextValue);
      bVar3 = System_String__IsNullOrEmpty
                        (MoreMountains_Tools_MMSceneLoadingManager_TypeInfo->static_fields->
                         _sceneToLoad);
      if (!bVar3) {
        routine = (System_Collections_IEnumerator_o *)
                  (*(__this->klass->vtable)._6_LoadAsynchronously.methodPtr)
                            (__this,(__this->klass->vtable)._6_LoadAsynchronously.method);
        UnityEngine_MonoBehaviour__StartCoroutine
                  ((UnityEngine_MonoBehaviour_o *)__this,routine);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x206bd50


void MoreMountains_Tools_MMSceneLoadingManager__Update
               (MoreMountains_Tools_MMSceneLoadingManager_o *__this,MethodInfo *method)

{
  float from;
  UnityEngine_UI_Image_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  
  UnityEngine_Time__set_timeScale(1.0);
  pUVar1 = this->_progressBarImage;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    fVar5 = this->_fillTarget;
    from = (pUVar1->fields).m_FillAmount;
    fVar4 = UnityEngine_Time__get_deltaTime();
    fVar5 = MoreMountains_Tools_MMMaths__Approach
                      (from,fVar5,fVar4 * this->ProgressBarSpeed);
    if (fVar5 < 0.0) {
      fVar5 = 0.0;
    }
    else if (1.0 < fVar5) {
      fVar5 = 1.0;
    }
    bVar3 = UnityEngine_UI_SetPropertyUtility__SetStruct<float>
                      (&(pUVar1->fields).m_FillAmount,fVar5,
                       _Method_UnityEngine_UI_SetPropertyUtility_SetStruct<float>__);
    if (bVar3) {
      (*(pUVar1->klass->vtable)._28_SetVerticesDirty.methodPtr)
                (pUVar1,(pUVar1->klass->vtable)._28_SetVerticesDirty.method);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x206b810


System_Collections_IEnumerator_o *
MoreMountains_Tools_MMSceneLoadingManager__LoadAsynchronously
          (MoreMountains_Tools_MMSceneLoadingManager_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 MoreMountains_Tools_MMSceneLoadingManager_<LoadAsynchronously>d__22_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x206bba0


void MoreMountains_Tools_MMSceneLoadingManager__LoadingSetup
               (MoreMountains_Tools_MMSceneLoadingManager_o *__this,MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *__this_00;
  UnityEngine_UI_Image_o *__this_01;
  UnityEngine_UI_Text_o *pUVar1;
  code *pcVar2;
  
  __this_00 = this->LoadingCompleteAnimation;
  if (__this_00 != (UnityEngine_CanvasGroup_o *)0x0) {
    UnityEngine_CanvasGroup__set_alpha(__this_00,0.0);
    __this_01 = this->_progressBarImage;
    if (__this_01 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_UI_Image__set_fillAmount(__this_01,0.0);
      pUVar1 = this->LoadingText;
      if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                                                (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                  (pUVar1,this->_loadingTextValue,
                   (pUVar1->klass->vtable)._75_set_text.method);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x206ba80


void MoreMountains_Tools_MMSceneLoadingManager__LoadingComplete
               (MoreMountains_Tools_MMSceneLoadingManager_o *__this,MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *__this_00;
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  UnityEngine_GameObject_o *__this_01;
  System_Collections_IEnumerator_o *pSVar4;
  System_NullReferenceException_o *__this_02;
  undefined8 uVar5;
  System_ArgumentException_o *__this_03;
  System_String_o *pSVar6;
  
  MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent__Trigger
            (MoreMountains_Tools_MMSceneLoadingManager_TypeInfo->static_fields->_sceneToLoad,7);
  __this_00 = this->LoadingCompleteAnimation;
  if (__this_00 != (UnityEngine_CanvasGroup_o *)0x0) {
    __this_01 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00);
    if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(__this_01,true);
      pSVar4 = MoreMountains_Tools_MMFade__FadeCanvasGroup
                         (this->LoadingProgressBar,0.1,0.0,true);
      UnityEngine_MonoBehaviour__StartCoroutine
                ((UnityEngine_MonoBehaviour_o *)__this,pSVar4);
      pSVar4 = MoreMountains_Tools_MMFade__FadeCanvasGroup
                         (this->LoadingAnimation,0.1,0.0,true);
      UnityEngine_MonoBehaviour__StartCoroutine
                ((UnityEngine_MonoBehaviour_o *)__this,pSVar4);
      pSVar4 = MoreMountains_Tools_MMFade__FadeCanvasGroup
                         (this->LoadingCompleteAnimation,0.1,1.0,true);
      if (pSVar4 == (System_Collections_IEnumerator_o *)0x0) {
        uVar5 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
        __this_02 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar5);
        pSVar6 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
        System_NullReferenceException___ctor(__this_02,pSVar6);
        uVar5 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
        FUN_18044fd80(__this_02,uVar5);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      if (__this != (MoreMountains_Tools_MMSceneLoadingManager_o *)0x0) {
        lVar1 = this->super.super.super.super.m_CachedPtr;
        if (lVar1 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                    ((Il2CppObject *)__this,_Str_obj);
        }
        if (_DAT_184bf3238 == (code *)0x0) {
          _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
        }
        cVar3 = (*_DAT_184bf3238)(lVar1);
        if (cVar3 != '\0') {
          if (DAT_184bf31d7 == '\0') {
            il2cpp_init_metadata(&
                          Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                         );
            DAT_184bf31d7 = '\x01';
          }
          lVar1 = this->super.super.super.super.m_CachedPtr;
          if (lVar1 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)__this);
          }
          if (_DAT_184bf3248 == (code *)0x0) {
            _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
          }
                                                  (*_DAT_184bf3248)(lVar1,pSVar4);
          return;
        }
        uVar5 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
        __this_03 = (System_ArgumentException_o *)func_0x00018044fd60(uVar5);
        pSVar6 = (System_String_o *)
                 func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
        System_ArgumentException___ctor(__this_03,pSVar6);
        uVar5 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
        FUN_18044fd80(__this_03,uVar5);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                ((Il2CppObject *)0x0,_Str_obj);
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x206be90


void MoreMountains_Tools_MMSceneLoadingManager___ctor
               (MoreMountains_Tools_MMSceneLoadingManager_o *__this,MethodInfo *method)

{
  this->StartFadeDuration = 0.2;
  this->ProgressBarSpeed = 2.0;
  this->ExitFadeDuration = 0.2;
  this->LoadCompleteDelay = 0.5;
  this->_fadeDuration = 0.5;
  return;
}


// RVA 0x206bde0


void MoreMountains_Tools_MMSceneLoadingManager___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_Tools_MMSceneLoadingManager_StaticFields *pMVar3;
  ulonglong uVar4;
  bool bVar5;
  
  MoreMountains_Tools_MMSceneLoadingManager_TypeInfo->static_fields->LoadingScreenSceneName =
       _Str_LoadingScreen;
  pMVar3 = MoreMountains_Tools_MMSceneLoadingManager_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pMVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pMVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


