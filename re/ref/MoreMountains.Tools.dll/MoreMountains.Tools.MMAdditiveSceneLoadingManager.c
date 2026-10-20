// RVA 0x205d690


void MoreMountains_Tools_MMAdditiveSceneLoadingManager__LoadScene
               (System_String_o *sceneToLoadName,
               MoreMountains_Tools_MMAdditiveSceneLoadingManagerSettings_o *settings,
               MethodInfo *method)

{
  float beforeEntryFadeDelay;
  float entryFadeDuration;
  float afterEntryFadeDelay;
  float beforeExitFadeDelay;
  float exitFadeDuration;
  float progressBarSpeed;
  bool secureLoad;
  bool interpolateProgress;
  int32_t unloadMethod;
  int32_t fadeMode;
  int32_t threadPriority;
  System_String_o *loadingSceneName;
  MoreMountains_Tools_MMTweenType_o *entryFadeTween;
  MoreMountains_Tools_MMTweenType_o *exitFadeTween;
  System_String_o *antiSpillSceneName;
  System_Collections_Generic_List_MMSceneLoadingSpeedInterval__o *speedIntervals;
  code *pcVar1;
  
  if (settings != (MoreMountains_Tools_MMAdditiveSceneLoadingManagerSettings_o *)0x0) {
    unloadMethod = (settings->fields).UnloadMethod;
    fadeMode = (settings->fields).FadeMode;
    threadPriority = (settings->fields).ThreadPriority;
    loadingSceneName = (settings->fields).LoadingSceneName;
    entryFadeTween = (settings->fields).EntryFadeTween;
    exitFadeTween = (settings->fields).ExitFadeTween;
    secureLoad = (settings->fields).SecureLoad;
    interpolateProgress = (settings->fields).InterpolateProgress;
    beforeEntryFadeDelay = (settings->fields).BeforeEntryFadeDelay;
    entryFadeDuration = (settings->fields).EntryFadeDuration;
    afterEntryFadeDelay = (settings->fields).AfterEntryFadeDelay;
    beforeExitFadeDelay = (settings->fields).BeforeExitFadeDelay;
    antiSpillSceneName = (settings->fields).AntiSpillSceneName;
    exitFadeDuration = (settings->fields).ExitFadeDuration;
    progressBarSpeed = (settings->fields).ProgressBarSpeed;
    speedIntervals = (settings->fields).SpeedIntervals;
    MoreMountains_Tools_MMAdditiveSceneLoadingManager__LoadScene
              (sceneToLoadName,loadingSceneName,threadPriority,secureLoad,interpolateProgress,
               beforeEntryFadeDelay,entryFadeDuration,afterEntryFadeDelay,beforeExitFadeDelay,
               exitFadeDuration,entryFadeTween,exitFadeTween,progressBarSpeed,fadeMode,unloadMethod,
               antiSpillSceneName,speedIntervals);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x205d090


void MoreMountains_Tools_MMAdditiveSceneLoadingManager__LoadScene
               (System_String_o *sceneToLoadName,System_String_o *loadingSceneName,
               int32_t threadPriority,bool secureLoad,bool interpolateProgress,
               float beforeEntryFadeDelay,float entryFadeDuration,float afterEntryFadeDelay,
               float beforeExitFadeDelay,float exitFadeDuration,
               MoreMountains_Tools_MMTweenType_o *entryFadeTween,
               MoreMountains_Tools_MMTweenType_o *exitFadeTween,float progressBarSpeed,
               int32_t fadeMode,int32_t unloadMethod,System_String_o *antiSpillSceneName,
               System_Collections_Generic_List_MMSceneLoadingSpeedInterval__o *speedIntervals,
               MethodInfo *method)

{
  UnityEngine_ILogger_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  bool bVar4;
  UnityEngine_SceneManagement_Scene_o UVar5;
  System_Collections_Generic_List_string__o *pSVar6;
  System_String_o *pSVar7;
  UnityEngine_SceneManagement_Scene_array *pUVar8;
  
  if (MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->_loadingInProgress
      != false) {
    uVar3 = _Str_MMLoadingSceneManagerAdditive___a_request_to_load_a_new_scen;
    pUVar1 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
    if (pUVar1 == (UnityEngine_ILogger_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar1,0,uVar3);
    return;
  }
  if (entryFadeTween == (MoreMountains_Tools_MMTweenType_o *)0x0) {
    entryFadeTween =
         (MoreMountains_Tools_MMTweenType_o *)
         func_0x00018044fd60(MoreMountains_Tools_MMTweenType_TypeInfo);
    MoreMountains_Tools_MMTweenType___ctor(entryFadeTween,6);
  }
  if (exitFadeTween == (MoreMountains_Tools_MMTweenType_o *)0x0) {
    exitFadeTween =
         (MoreMountains_Tools_MMTweenType_o *)
         func_0x00018044fd60(MoreMountains_Tools_MMTweenType_TypeInfo);
    MoreMountains_Tools_MMTweenType___ctor(exitFadeTween,6);
  }
  if (secureLoad) {
    pSVar6 = MoreMountains_Tools_MMScene__GetScenesInBuild();
    MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->_scenesInBuild =
         pSVar6;
    func_0x00018044ee10(&MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->
                         _scenesInBuild,pSVar6);
    pSVar6 = MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->
             _scenesInBuild;
    if (pSVar6 == (System_Collections_Generic_List_string__o *)0x0) goto code_r0x00018205d687;
    bVar4 = System_Collections_Generic_List<object>__Contains
                      ((System_Collections_Generic_List_object__o *)pSVar6,
                       (Il2CppObject *)sceneToLoadName,
                       _Method_System_Collections_Generic_List<string>_Contains__);
    pSVar7 = sceneToLoadName;
    if (bVar4) {
      if (*(int *)&(MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->_2).field_0x1c == 0)
      {
        func_0x00018044fe60(MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo);
      }
      pSVar6 = MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->
               _scenesInBuild;
      if (pSVar6 == (System_Collections_Generic_List_string__o *)0x0) goto code_r0x00018205d687;
      bVar4 = System_Collections_Generic_List<object>__Contains
                        ((System_Collections_Generic_List_object__o *)pSVar6,
                         (Il2CppObject *)loadingSceneName,
                         _Method_System_Collections_Generic_List<string>_Contains__);
      pSVar7 = loadingSceneName;
      if (bVar4) goto DAT_18205d2d6;
    }
    pSVar7 = System_String__Concat
                       (_Str_MMLoadingSceneManagerAdditive___impossible_to_load_the__,pSVar7,
                        _Str___scene__there_is_no_such_scene_in_the_project_s_build_setti);
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar7);
  }
  else {
DAT_18205d2d6:
    bVar4 = cRam0000000184be703d == '\0';
    MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->_loadingInProgress =
         true;
    if (bVar4) {
      il2cpp_init_metadata(&MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo);
      il2cpp_init_metadata(&UnityEngine_SceneManagement_SceneManager_TypeInfo);
      il2cpp_init_metadata(&UnityEngine_SceneManagement_Scene___TypeInfo);
      cRam0000000184be703d = '\x01';
    }
    if (unloadMethod == 0) {
      pUVar8 = (UnityEngine_SceneManagement_Scene_array *)
               func_0x00018044ee90(UnityEngine_SceneManagement_Scene___TypeInfo,0);
    }
    else if (unloadMethod == 1) {
      pUVar8 = (UnityEngine_SceneManagement_Scene_array *)
               func_0x00018044ee90(UnityEngine_SceneManagement_Scene___TypeInfo,1);
      UVar5 = UnityEngine_SceneManagement_SceneManager__GetActiveScene();
      if (pUVar8 == (UnityEngine_SceneManagement_Scene_array *)0x0) {
code_r0x00018205d687:
        /*NullRef*/ THROW();
        return;
      }
      if ((int)pUVar8->max_length == 0) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      pUVar8->m_Items[0].fields.m_Handle = (int32_t)UVar5.fields.m_Handle;
    }
    else {
      pUVar8 = MoreMountains_Tools_MMScene__GetLoadedScenes();
    }
    if (*(int *)&(MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo);
    }
    MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->_initialScenes =
         pUVar8;
    func_0x00018044ee10(&MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->
                         _initialScenes,pUVar8);
    func_0x00018044ee10(&MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->
                         _initialScenes);
    UnityEngine_Application__set_backgroundLoadingPriority(threadPriority);
    MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->_sceneToLoadName =
         sceneToLoadName;
    func_0x00018044ee10(&MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->
                         _sceneToLoadName,sceneToLoadName);
    MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->
    _loadingScreenSceneName = loadingSceneName;
    func_0x00018044ee10(&MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->
                         _loadingScreenSceneName,loadingSceneName);
    MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->_beforeEntryFadeDelay
         = beforeEntryFadeDelay;
    MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->_entryFadeDuration =
         entryFadeDuration;
    MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->_entryFadeTween =
         entryFadeTween;
    func_0x00018044ee10(&MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->
                         _entryFadeTween,entryFadeTween);
    MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->_afterEntryFadeDelay
         = afterEntryFadeDelay;
    MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->
    _progressInterpolationSpeed = progressBarSpeed;
    MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->_beforeExitFadeDelay
         = beforeExitFadeDelay;
    MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->_exitFadeDuration =
         exitFadeDuration;
    MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->_exitFadeTween =
         exitFadeTween;
    func_0x00018044ee10(&MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->
                         _exitFadeTween,exitFadeTween);
    MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->_fadeMode = fadeMode;
    MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->_interpolateProgress
         = interpolateProgress;
    MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->_antiSpillSceneName =
         antiSpillSceneName;
    func_0x00018044ee10(&MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->
                         _antiSpillSceneName);
    MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->_speedIntervals =
         speedIntervals;
    func_0x00018044ee10(&MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->
                         _speedIntervals);
    pSVar7 = MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->
             _loadingScreenSceneName;
    UnityEngine_SceneManagement_SceneManager__LoadScene(pSVar7,1);
  }
  return;
}


// RVA 0x205cc30


UnityEngine_SceneManagement_Scene_array *
MoreMountains_Tools_MMAdditiveSceneLoadingManager__GetScenesToUnload
          (int32_t unloaded,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_SceneManagement_Scene_o UVar2;
  UnityEngine_SceneManagement_Scene_array *pUVar3;
  
  if (unloaded == 0) {
    pUVar3 = (UnityEngine_SceneManagement_Scene_array *)
             func_0x00018044ee90(UnityEngine_SceneManagement_Scene___TypeInfo,0);
  }
  else if (unloaded == 1) {
    pUVar3 = (UnityEngine_SceneManagement_Scene_array *)
             func_0x00018044ee90(UnityEngine_SceneManagement_Scene___TypeInfo,1);
    UVar2 = UnityEngine_SceneManagement_SceneManager__GetActiveScene();
    if (pUVar3 == (UnityEngine_SceneManagement_Scene_array *)0x0) {
      FUN_18044fdc0();
      pcVar1 = (code *)swi(3);
      pUVar3 = (UnityEngine_SceneManagement_Scene_array *)(*pcVar1)();
      return pUVar3;
    }
    if ((int)pUVar3->max_length == 0) {
      FUN_18044fdb0();
      pcVar1 = (code *)swi(3);
      pUVar3 = (UnityEngine_SceneManagement_Scene_array *)(*pcVar1)();
      return pUVar3;
    }
    pUVar3->m_Items[0].fields.m_Handle = (int32_t)UVar2.fields.m_Handle;
  }
  else {
    pUVar3 = MoreMountains_Tools_MMScene__GetLoadedScenes();
  }
  if (*(int *)&(MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo);
  }
  MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->_initialScenes = pUVar3
  ;
  func_0x00018044ee10(&MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->
                       _initialScenes,pUVar3);
  if (*(int *)&(MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo);
  }
  return MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->_initialScenes;
}


// RVA 0x205cd60


void MoreMountains_Tools_MMAdditiveSceneLoadingManager__Initialization
               (MoreMountains_Tools_MMAdditiveSceneLoadingManager_o *__this,MethodInfo *method)

{
  UnityEngine_SceneManagement_Scene_array *pUVar1;
  code *pcVar2;
  char cVar3;
  System_String_o *str1;
  System_Collections_IEnumerator_o *routine;
  uint uVar4;
  UnityEngine_SceneManagement_Scene_Fields aUStackX_8 [2];
  
  aUStackX_8[0].m_Handle = 0;
  (*(__this->klass->vtable)._22_MMLoadingSceneDebug.methodPtr)(__this);
  if (this->DebugMode != false) {
    if (*(int *)&(MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo);
    }
    pUVar1 = MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->
             _initialScenes;
    if (pUVar1 == (UnityEngine_SceneManagement_Scene_array *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    for (uVar4 = 0; (int)uVar4 < (int)pUVar1->max_length; uVar4 = uVar4 + 1) {
      if ((uint)pUVar1->max_length <= uVar4) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      aUStackX_8[0].m_Handle = pUVar1->m_Items[(int)uVar4].fields.m_Handle;
      str1 = UnityEngine_SceneManagement_Scene__get_name
                       ((UnityEngine_SceneManagement_Scene_Fields)(int32_t)aUStackX_8);
      System_String__Concat
                (_Str_MMLoadingSceneManagerAdditive___Initial_scene___,str1);
      (*(__this->klass->vtable)._22_MMLoadingSceneDebug.methodPtr)(__this);
    }
  }
  this->_setRealtimeProgressValueIsNull =
       this->SetRealtimeProgressValue == (MoreMountains_Tools_ProgressEvent_o *)0x0;
  this->_setInterpolatedProgressValueIsNull =
       this->SetInterpolatedProgressValue == (MoreMountains_Tools_ProgressEvent_o *)0x0;
  UnityEngine_Time__set_timeScale(1.0);
  cVar3 = func_0x000182133030(MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->
                              static_fields->_sceneToLoadName,_Str_);
  if (cVar3 == '\0') {
    cVar3 = func_0x000182133030(MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->
                                static_fields->_loadingScreenSceneName,_Str_);
    if (cVar3 == '\0') {
      routine = (System_Collections_IEnumerator_o *)
                (*(__this->klass->vtable)._8_LoadSequence.methodPtr)
                          (__this,(__this->klass->vtable)._8_LoadSequence.method);
      UnityEngine_MonoBehaviour__StartCoroutine
                ((UnityEngine_MonoBehaviour_o *)__this,routine);
    }
  }
  return;
}


// RVA 0x205ddf0


void MoreMountains_Tools_MMAdditiveSceneLoadingManager__UpdateProgress
               (MoreMountains_Tools_MMAdditiveSceneLoadingManager_o *__this,MethodInfo *method)

{
  float to;
  byte bVar1;
  Il2CppClass *pIVar2;
  UnityEngine_Events_UnityEvent_float__o *__this_00;
  code *pcVar3;
  MethodInfo_1464430 *pMVar4;
  System_Collections_Generic_List_object__o *__this_01;
  Il2CppObject *pIVar5;
  Il2CppClass *pIVar6;
  UnityEngine_Events_InvokableCall_o *__this_02;
  System_Object_array *pSVar7;
  Il2CppObject *pIVar8;
  longlong lVar9;
  undefined8 uVar10;
  MoreMountains_Tools_ProgressEvent_o *__this_03;
  int index;
  float fVar11;
  float fVar12;
  float fVar13;
  float afStackX_8 [4];
  
  if (this->_setRealtimeProgressValueIsNull == false) {
    __this_00 = (UnityEngine_Events_UnityEvent_float__o *)this->SetRealtimeProgressValue;
    if (__this_00 == (UnityEngine_Events_UnityEvent_float__o *)0x0) goto code_r0x00018205df5a;
    UnityEngine_Events_UnityEvent<float>__Invoke
              (__this_00,this->_loadProgress,
               _Method_UnityEngine_Events_UnityEvent<float>_Invoke__);
  }
  if (MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->
      _interpolateProgress == false) {
    __this_03 = this->SetInterpolatedProgressValue;
    if (__this_03 == (MoreMountains_Tools_ProgressEvent_o *)0x0) {
code_r0x00018205df5a:
      /*NullRef*/ THROW();
      return;
    }
    fVar13 = this->_loadProgress;
  }
  else {
    fVar13 = this->_interpolatedLoadProgress;
    to = this->_loadProgress;
    fVar11 = UnityEngine_Time__get_unscaledDeltaTime();
    fVar12 = this->_interpolatedLoadProgress;
    fVar12 = MoreMountains_Tools_MMAdditiveSceneLoadingManager__ComputeInterpolationSpeed
                       (fVar12);
    fVar13 = MoreMountains_Tools_MMMaths__Approach(fVar13,to,fVar12 * fVar11);
    this->_interpolatedLoadProgress = fVar13;
    if (this->_setInterpolatedProgressValueIsNull != false) {
      return;
    }
    __this_03 = this->SetInterpolatedProgressValue;
    if (__this_03 == (MoreMountains_Tools_ProgressEvent_o *)0x0) goto code_r0x00018205df5a;
  }
  pMVar4 = _Method_UnityEngine_Events_UnityEvent<float>_Invoke__;
  if ((__this_03 == (MoreMountains_Tools_ProgressEvent_o *)0x0) ||
     (__this_01 = (System_Collections_Generic_List_object__o *)
                  UnityEngine_Events_UnityEventBase__PrepareInvoke
                            ((UnityEngine_Events_UnityEventBase_o *)__this_03),
     __this_01 == (System_Collections_Generic_List_object__o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  index = 0;
code_r0x0001814644d0:
  while( true ) {
    if ((__this_01->fields)._size <= index) {
      return;
    }
    pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                       (__this_01,index,
                        _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
    pIVar6 = pMVar4->klass->rgctx_data->_5_UnityEngine_Events_InvokableCall_T0_;
    if (((pIVar6->_2).field_0x6d & 1) == 0) {
      pIVar6 = (Il2CppClass *)FUN_18044d630(pIVar6);
    }
    if (pIVar5 == (Il2CppObject *)0x0) break;
    pIVar2 = pIVar5->klass;
    bVar1 = (pIVar6->_2).naturalAligment;
    if (((pIVar2->_2).naturalAligment < bVar1) ||
       ((pIVar2->_2).typeHierarchy[(ulonglong)bVar1 - 1] != pIVar6)) break;
    (*pIVar2->vtable[6].methodPtr)(pIVar5,fVar13,pIVar2->vtable[6].method);
    index = index + 1;
  }
  __this_02 = (UnityEngine_Events_InvokableCall_o *)
              System_Collections_Generic_List<DataPoint<int>>__get_Item
                        (__this_01,index,
                         _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
  if (__this_02 != (UnityEngine_Events_InvokableCall_o *)0x0) {
    bVar1 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
    if ((bVar1 <= (__this_02->klass->_2).naturalAligment) &&
       ((__this_02->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
      UnityEngine_Events_InvokableCall__Invoke(__this_02);
      index = index + 1;
      goto code_r0x0001814644d0;
    }
  }
  pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                     (__this_01,index,
                      _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
  if ((__this_03->fields).super.m_InvokeArray == (System_Object_array *)0x0) {
    pSVar7 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,1);
    (__this_03->fields).super.m_InvokeArray = pSVar7;
    func_0x00018044ee10(&(__this_03->fields).super.m_InvokeArray,pSVar7);
  }
  pSVar7 = (__this_03->fields).super.m_InvokeArray;
  afStackX_8[0] = fVar13;
  pIVar8 = (Il2CppObject *)func_0x00018044ede0(pMVar4->klass->rgctx_data->_8_T0,afStackX_8);
  if (pSVar7 != (System_Object_array *)0x0) {
    if ((pIVar8 != (Il2CppObject *)0x0) &&
       (lVar9 = func_0x00018044ee30(pIVar8,(((pSVar7->obj).klass)->_1).element_class), lVar9 == 0))
    {
      uVar10 = func_0x00018044f6f0();
      FUN_18044fd80(uVar10,0);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    if ((int)pSVar7->max_length == 0) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pSVar7->m_Items[0] = pIVar8;
    func_0x00018044ee10(pSVar7->m_Items,pIVar8);
    if (pIVar5 != (Il2CppObject *)0x0) {
      (*pIVar5->klass->vtable[4].methodPtr)
                (pIVar5,(__this_03->fields).super.m_InvokeArray,pIVar5->klass->vtable[4].method);
      index = index + 1;
      goto code_r0x0001814644d0;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x205c8a0


float MoreMountains_Tools_MMAdditiveSceneLoadingManager__ComputeInterpolationSpeed
                (float t,MethodInfo *method)

{
  System_Collections_Generic_List_MMSceneLoadingSpeedInterval__o *pSVar1;
  System_Collections_Generic_List_TextSection_Relocation__o *__this;
  code *pcVar2;
  Il2CppObject *pIVar3;
  bool bVar4;
  MethodInfo *method_00;
  float fVar5;
  undefined1 auStack_50 [16];
  Il2CppObject *pIStack_40;
  undefined1 auStack_38 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_30;
  Il2CppObject *pIStack_28;
  
  if (cRam0000000184be7040 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMSceneLoadingSpeedInterval>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMSceneLoadingSpeedInterval>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMSceneLoadingSpeedInterval>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<MMSceneLoadingSpeedInterval>_GetEnumerator__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMSceneLoadingSpeedInterval>_get_Count__);
    il2cpp_init_metadata(&MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo);
    il2cpp_init_metadata(&Method_MoreMountains_Tools_MMInterval<float>_Contains__);
    cRam0000000184be7040 = '\x01';
  }
  auStack_38 = (undefined1  [8])0x0;
  pSStack_30 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pIStack_28 = (Il2CppObject *)0x0;
  if (MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->_speedIntervals !=
      (System_Collections_Generic_List_MMSceneLoadingSpeedInterval__o *)0x0) {
    pSVar1 = MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->
             _speedIntervals;
    if (pSVar1 == (System_Collections_Generic_List_MMSceneLoadingSpeedInterval__o *)0x0) {
code_r0x00018205cac2:
      FUN_18044fdc0();
code_r0x00018205cac8:
      FUN_18044fdc0();
      FUN_18044bb50();
      pcVar2 = (code *)swi(3);
      fVar5 = (float)(*pcVar2)();
      return fVar5;
    }
    if (0 < (pSVar1->fields)._size) {
      if (*(int *)&(MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->_2).field_0x1c == 0)
      {
        func_0x00018044fe60();
      }
      __this = (System_Collections_Generic_List_TextSection_Relocation__o *)
               MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->
               _speedIntervals;
      if (__this == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0)
      goto code_r0x00018205cac2;
      method_00 = 
      _Method_System_Collections_Generic_List<MMSceneLoadingSpeedInterval>_GetEnumerator__;
      System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_50,__this,
                 (MethodInfo_DD9F30 *)
                 _Method_System_Collections_Generic_List<MMSceneLoadingSpeedInterval>_GetEnumerator__
                );
      auStack_38 = (undefined1  [8])auStack_50._0_8_;
      pSStack_30 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_50._8_8_;
      pIStack_28 = pIStack_40;
      auStack_50._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
      auStack_50._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_38;
      while( true ) {
        bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)auStack_38,
                           _Method_System_Collections_Generic_List_Enumerator<MMSceneLoadingSpeedInterval>_MoveNext__
                          );
        pIVar3 = pIStack_28;
        if (!bVar4) break;
        if (pIStack_28 == (Il2CppObject *)0x0) goto code_r0x00018205cac8;
        method_00 = _Method_MoreMountains_Tools_MMInterval<float>_Contains__;
        bVar4 = MoreMountains_Tools_MMInterval<float>__Contains
                          ((MoreMountains_Tools_MMInterval_float__o *)(pIStack_28 + 1),t,
                           (MethodInfo_FF9C00 *)
                           _Method_MoreMountains_Tools_MMInterval<float>_Contains__);
        if (bVar4) {
          fVar5 = *(float *)&pIVar3[2].klass;
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_38,
                     _Method_System_Collections_Generic_List_Enumerator<MMSceneLoadingSpeedInterval>_Dispose__
                     ,method_00);
          return fVar5;
        }
      }
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_38,
                 _Method_System_Collections_Generic_List_Enumerator<MMSceneLoadingSpeedInterval>_Dispose__
                 ,method_00);
    }
  }
  return MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->
         _progressInterpolationSpeed;
}


// RVA 0x205d8a0


System_Collections_IEnumerator_o *
MoreMountains_Tools_MMAdditiveSceneLoadingManager__LoadSequence
          (MoreMountains_Tools_MMAdditiveSceneLoadingManager_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 MoreMountains_Tools_MMAdditiveSceneLoadingManager_<LoadSequence>d__52_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x205cf50


void MoreMountains_Tools_MMAdditiveSceneLoadingManager__InitiateLoad
               (MoreMountains_Tools_MMAdditiveSceneLoadingManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  int32_t length;
  UnityEngine_Events_UnityEvent_o *unityEventBase;
  UnityEngine_Events_PersistentCallGroup_o *__this_00;
  UnityEngine_Events_InvokableCallList_o *pUVar3;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar4;
  System_Collections_Generic_List_object__o *pSVar5;
  code *pcVar6;
  UnityEngine_Events_InvokableCall_o *pUVar7;
  Il2CppObject *pIVar8;
  System_Object_array *pSVar9;
  int index;
  
  this->_loadProgress = 0.0;
  this->_interpolatedLoadProgress = 0.0;
  UnityEngine_Time__set_timeScale(1.0);
  (*(__this->klass->vtable)._20_SetAudioListener.methodPtr)
            (__this,0,(__this->klass->vtable)._20_SetAudioListener.method);
  (*(__this->klass->vtable)._22_MMLoadingSceneDebug.methodPtr)(__this);
  MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent__Trigger
            (MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->
             _sceneToLoadName,0);
  unityEventBase = this->OnLoadStarted;
  if (unityEventBase == (UnityEngine_Events_UnityEvent_o *)0x0) {
    return;
  }
  if ((unityEventBase->fields).super.m_CallsDirty != false) {
    __this_00 = (unityEventBase->fields).super.m_PersistentCalls;
    if (__this_00 == (UnityEngine_Events_PersistentCallGroup_o *)0x0) goto LAB_1834bb928;
    UnityEngine_Events_PersistentCallGroup__Initialize
              (__this_00,(unityEventBase->fields).super.m_Calls,
               (UnityEngine_Events_UnityEventBase_o *)unityEventBase);
    (unityEventBase->fields).super.m_CallsDirty = false;
  }
  pUVar3 = (unityEventBase->fields).super.m_Calls;
  if (pUVar3 == (UnityEngine_Events_InvokableCallList_o *)0x0) goto LAB_1834bb928;
  if ((pUVar3->fields).m_NeedsUpdate != false) {
    pSVar4 = (pUVar3->fields).m_ExecutingCalls;
    if (pSVar4 == (System_Collections_Generic_List_BaseInvokableCall__o *)0x0) goto LAB_1834bb928;
    length = (pSVar4->fields)._size;
    piVar1 = &(pSVar4->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar4->fields)._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,length);
    }
    pSVar5 = (System_Collections_Generic_List_object__o *)(pUVar3->fields).m_ExecutingCalls;
    if (pSVar5 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1834bb928;
    System_Collections_Generic_List<object>__AddRange
              (pSVar5,(System_Collections_Generic_IEnumerable_T__o *)
                      (pUVar3->fields).m_PersistentCalls,
               _Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__);
    pSVar5 = (System_Collections_Generic_List_object__o *)(pUVar3->fields).m_ExecutingCalls;
    if (pSVar5 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1834bb928;
    System_Collections_Generic_List<object>__AddRange
              (pSVar5,(System_Collections_Generic_IEnumerable_T__o *)(pUVar3->fields).m_RuntimeCalls
               ,_Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__);
    (pUVar3->fields).m_NeedsUpdate = false;
  }
  pSVar5 = (System_Collections_Generic_List_object__o *)(pUVar3->fields).m_ExecutingCalls;
  if (pSVar5 != (System_Collections_Generic_List_object__o *)0x0) {
    index = 0;
LAB_1834bb800:
    do {
      if ((pSVar5->fields)._size <= index) {
        return;
      }
      pUVar7 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar7 != (UnityEngine_Events_InvokableCall_o *)0x0) {
        bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
        if ((bVar2 <= (pUVar7->klass->_2).naturalAligment) &&
           ((pUVar7->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
            (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
          UnityEngine_Events_InvokableCall__Invoke(pUVar7);
          index = index + 1;
          goto LAB_1834bb800;
        }
      }
      pUVar7 = (UnityEngine_Events_InvokableCall_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar7 != (UnityEngine_Events_InvokableCall_o *)0x0) {
        bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
        if ((bVar2 <= (pUVar7->klass->_2).naturalAligment) &&
           ((pUVar7->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
            (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
          UnityEngine_Events_InvokableCall__Invoke(pUVar7);
          index = index + 1;
          goto LAB_1834bb800;
        }
      }
      pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (pSVar5,index,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if ((unityEventBase->fields).m_InvokeArray == (System_Object_array *)0x0) {
        pSVar9 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,0);
        (unityEventBase->fields).m_InvokeArray = pSVar9;
        func_0x00018044ee10(&(unityEventBase->fields).m_InvokeArray,pSVar9);
      }
      if (pIVar8 == (Il2CppObject *)0x0) break;
      (*pIVar8->klass->vtable[4].methodPtr)
                (pIVar8,(unityEventBase->fields).m_InvokeArray,pIVar8->klass->vtable[4].method);
      index = index + 1;
    } while( true );
  }
LAB_1834bb928:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x205dbe0


System_Collections_IEnumerator_o *
MoreMountains_Tools_MMAdditiveSceneLoadingManager__ProcessDelayBeforeEntryFade
          (MoreMountains_Tools_MMAdditiveSceneLoadingManager_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184be7043 == '\0') {
    il2cpp_init_metadata(&
                  MoreMountains_Tools_MMAdditiveSceneLoadingManager_<ProcessDelayBeforeEntryFade>d__54_TypeInfo
                 );
    cRam0000000184be7043 = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 MoreMountains_Tools_MMAdditiveSceneLoadingManager_<ProcessDelayBeforeEntryFade>d__54_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x205cb50


System_Collections_IEnumerator_o *
MoreMountains_Tools_MMAdditiveSceneLoadingManager__EntryFade
          (MoreMountains_Tools_MMAdditiveSceneLoadingManager_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 MoreMountains_Tools_MMAdditiveSceneLoadingManager_<EntryFade>d__55_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x205db70


System_Collections_IEnumerator_o *
MoreMountains_Tools_MMAdditiveSceneLoadingManager__ProcessDelayAfterEntryFade
          (MoreMountains_Tools_MMAdditiveSceneLoadingManager_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184be7045 == '\0') {
    il2cpp_init_metadata(&
                  MoreMountains_Tools_MMAdditiveSceneLoadingManager_<ProcessDelayAfterEntryFade>d__56_TypeInfo
                 );
    cRam0000000184be7045 = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 MoreMountains_Tools_MMAdditiveSceneLoadingManager_<ProcessDelayAfterEntryFade>d__56_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x205dd10


System_Collections_IEnumerator_o *
MoreMountains_Tools_MMAdditiveSceneLoadingManager__UnloadOriginScenes
          (MoreMountains_Tools_MMAdditiveSceneLoadingManager_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184be7046 == '\0') {
    il2cpp_init_metadata(&
                  MoreMountains_Tools_MMAdditiveSceneLoadingManager_<UnloadOriginScenes>d__57_TypeInfo
                 );
    cRam0000000184be7046 = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 MoreMountains_Tools_MMAdditiveSceneLoadingManager_<UnloadOriginScenes>d__57_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x205d020


System_Collections_IEnumerator_o *
MoreMountains_Tools_MMAdditiveSceneLoadingManager__LoadDestinationScene
          (MoreMountains_Tools_MMAdditiveSceneLoadingManager_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184be7047 == '\0') {
    il2cpp_init_metadata(&
                  MoreMountains_Tools_MMAdditiveSceneLoadingManager_<LoadDestinationScene>d__58_TypeInfo
                 );
    cRam0000000184be7047 = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 MoreMountains_Tools_MMAdditiveSceneLoadingManager_<LoadDestinationScene>d__58_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x205dc50


System_Collections_IEnumerator_o *
MoreMountains_Tools_MMAdditiveSceneLoadingManager__ProcessDelayBeforeExitFade
          (MoreMountains_Tools_MMAdditiveSceneLoadingManager_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184be7048 == '\0') {
    il2cpp_init_metadata(&
                  MoreMountains_Tools_MMAdditiveSceneLoadingManager_<ProcessDelayBeforeExitFade>d__59_TypeInfo
                 );
    cRam0000000184be7048 = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 MoreMountains_Tools_MMAdditiveSceneLoadingManager_<ProcessDelayBeforeExitFade>d__59_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x205cbc0


System_Collections_IEnumerator_o *
MoreMountains_Tools_MMAdditiveSceneLoadingManager__ExitFade
          (MoreMountains_Tools_MMAdditiveSceneLoadingManager_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 MoreMountains_Tools_MMAdditiveSceneLoadingManager_<ExitFade>d__60_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x205cae0


System_Collections_IEnumerator_o *
MoreMountains_Tools_MMAdditiveSceneLoadingManager__DestinationSceneActivation
          (MoreMountains_Tools_MMAdditiveSceneLoadingManager_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184be704a == '\0') {
    il2cpp_init_metadata(&
                  MoreMountains_Tools_MMAdditiveSceneLoadingManager_<DestinationSceneActivation>d__61_TypeInfo
                 );
    cRam0000000184be704a = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 MoreMountains_Tools_MMAdditiveSceneLoadingManager_<DestinationSceneActivation>d__61_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x205da90


void MoreMountains_Tools_MMAdditiveSceneLoadingManager__OnLoadOperationComplete
               (MoreMountains_Tools_MMAdditiveSceneLoadingManager_o *__this,
               UnityEngine_AsyncOperation_o *obj,MethodInfo *method)

{
  UnityEngine_SceneManagement_Scene_o scene;
  System_String_o *pSVar1;
  
  if (*(int *)&(MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo);
  }
  pSVar1 = MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->
           _sceneToLoadName;
  scene = UnityEngine_SceneManagement_SceneManager__GetSceneByName(pSVar1);
  UnityEngine_SceneManagement_SceneManager__SetActiveScene(scene);
  pSVar1 = System_String__Concat
                     (_Str_MMLoadingSceneManagerAdditive___set_active_scene_to_,
                      MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->
                      _sceneToLoadName);
                                          (*(__this->klass->vtable)._22_MMLoadingSceneDebug.methodPtr)
            (__this,pSVar1,(__this->klass->vtable)._22_MMLoadingSceneDebug.method);
  return;
}


// RVA 0x205dd80


System_Collections_IEnumerator_o *
MoreMountains_Tools_MMAdditiveSceneLoadingManager__UnloadSceneLoader
          (MoreMountains_Tools_MMAdditiveSceneLoadingManager_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184be704c == '\0') {
    il2cpp_init_metadata(&
                  MoreMountains_Tools_MMAdditiveSceneLoadingManager_<UnloadSceneLoader>d__63_TypeInfo
                 );
    cRam0000000184be704c = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 MoreMountains_Tools_MMAdditiveSceneLoadingManager_<UnloadSceneLoader>d__63_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x205dcc0


void MoreMountains_Tools_MMAdditiveSceneLoadingManager__SetAudioListener
               (MoreMountains_Tools_MMAdditiveSceneLoadingManager_o *__this,bool state,
               MethodInfo *method)

{
  UnityEngine_AudioListener_o *pUVar1;
  code *pcVar2;
  
  pUVar1 = this->LoadingAudioListener;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(UnityEngine_Object_TypeInfo);
  }
  if (pUVar1 != (UnityEngine_AudioListener_o *)0x0) {
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(UnityEngine_Object_TypeInfo);
    }
    if (pUVar1 == (UnityEngine_AudioListener_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    return;
  }
  return;
}


// RVA 0x205da40


void MoreMountains_Tools_MMAdditiveSceneLoadingManager__OnDestroy
               (MoreMountains_Tools_MMAdditiveSceneLoadingManager_o *__this,MethodInfo *method)

{
  if (*(int *)&(MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo);
  }
  MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->_loadingInProgress =
       false;
  return;
}


// RVA 0x205d910


void MoreMountains_Tools_MMAdditiveSceneLoadingManager__MMLoadingSceneDebug
               (MoreMountains_Tools_MMAdditiveSceneLoadingManager_o *__this,System_String_o *message
               ,MethodInfo *method)

{
  System_String_o *pSVar1;
  System_String_o *str2;
  float t;
  int32_t aiStackX_8 [2];
  
  aiStackX_8[0] = 0;
  if (this->DebugMode != false) {
    aiStackX_8[0] = UnityEngine_Time__get_frameCount();
    pSVar1 = System_Int32__ToString((int32_t)aiStackX_8);
    pSVar1 = System_String__Concat
                       (_Str_,_Str_<color__82d3f9>_,pSVar1,_Str__<_color>_);
    t = UnityEngine_Time__get_time();
    str2 = MoreMountains_Tools_MMTime__FloatToTimeString(t,false,true,true,true);
    pSVar1 = System_String__Concat
                       (pSVar1,_Str_<color__f9a682>_,str2,_Str__<_color>_);
    pSVar1 = System_String__Concat(pSVar1,message);
    UnityEngine_Debug__Log((Il2CppObject *)pSVar1);
  }
  return;
}


// RVA 0x205e010


void MoreMountains_Tools_MMAdditiveSceneLoadingManager___ctor
               (MoreMountains_Tools_MMAdditiveSceneLoadingManager_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMSceneLoadingAntiSpill_o *__this_00;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_01;
  MethodInfo *method_00;
  
  this->FaderID = 500;
  __this_00 = (MoreMountains_Tools_MMSceneLoadingAntiSpill_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMSceneLoadingAntiSpill_TypeInfo);
  __this_01 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
              func_0x00018044fd60(System_Collections_Generic_List<GameObject>_TypeInfo);
  method_00 = _Method_System_Collections_Generic_List<GameObject>__ctor__;
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            (__this_01,0x32,
             (MethodInfo_DE35D0 *)_Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this_00->fields)._spillSceneRoots = (System_Collections_Generic_List_GameObject__o *)__this_01;
  func_0x00018044ee10(&(__this_00->fields)._spillSceneRoots);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,method_00);
  this->_antiSpill = __this_00;
  func_0x00018044ee10(&this->_antiSpill,__this_00);
  return;
}


// RVA 0x205df60


void MoreMountains_Tools_MMAdditiveSceneLoadingManager___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_String_o **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->_sceneToLoadName =
       _Str_;
  ppSVar3 = &MoreMountains_Tools_MMAdditiveSceneLoadingManager_TypeInfo->static_fields->
             _sceneToLoadName;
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


