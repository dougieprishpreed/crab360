// RVA 0x206b4b0


void MoreMountains_Tools_MMSceneLoadingAntiSpill__PrepareAntiFill
               (MoreMountains_Tools_MMSceneLoadingAntiSpill_o *__this,
               System_String_o *sceneToLoadName,System_String_o *antiSpillSceneName,
               MethodInfo *method)

{
  UnityEngine_ILogger_o *pUVar1;
  code *pcVar2;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__c *pUVar3;
  char cVar4;
  bool bVar5;
  UnityEngine_SceneManagement_Scene_o UVar6;
  System_Collections_Generic_List_string__o *pSVar7;
  System_String_o *pSVar8;
  System_Delegate_o *b;
  System_Delegate_o *pSVar9;
  longlong lVar10;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *pUVar11;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *a;
  
  this->_destinationScene.fields.m_Handle = 0;
  this->_sceneToLoadName = sceneToLoadName;
  func_0x00018044ee10(&this->_sceneToLoadName,sceneToLoadName);
  cVar4 = func_0x000182133030(antiSpillSceneName,_Str_);
  if (cVar4 != '\0') {
    pSVar8 = System_String__Concat(_Str_AntiSpill_,sceneToLoadName);
    UVar6 = UnityEngine_SceneManagement_SceneManager__CreateScene(pSVar8);
    this->_antiSpillScene.fields.m_Handle = (int32_t)UVar6.fields.m_Handle;
                                            (*(__this->klass->vtable)._6_PrepareAntiFillSetSceneActive.methodPtr)
              (__this,(__this->klass->vtable)._6_PrepareAntiFillSetSceneActive.method);
    return;
  }
  pSVar7 = MoreMountains_Tools_MMScene__GetScenesInBuild();
  MoreMountains_Tools_MMSceneLoadingAntiSpill_TypeInfo->static_fields->_scenesInBuild = pSVar7;
  func_0x00018044ee10(MoreMountains_Tools_MMSceneLoadingAntiSpill_TypeInfo->static_fields,pSVar7);
  pSVar7 = MoreMountains_Tools_MMSceneLoadingAntiSpill_TypeInfo->static_fields->_scenesInBuild;
  if (pSVar7 == (System_Collections_Generic_List_string__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  bVar5 = System_Collections_Generic_List<object>__Contains
                    ((System_Collections_Generic_List_object__o *)pSVar7,
                     (Il2CppObject *)antiSpillSceneName,
                     _Method_System_Collections_Generic_List<string>_Contains__);
  if (bVar5) {
    UnityEngine_SceneManagement_SceneManager__LoadScene(antiSpillSceneName,1);
    UVar6 = UnityEngine_SceneManagement_SceneManager__GetSceneByName
                      (antiSpillSceneName);
    this->_antiSpillScene.fields.m_Handle = (int32_t)UVar6.fields.m_Handle;
    pSVar8 = UnityEngine_SceneManagement_Scene__get_name
                       ((UnityEngine_SceneManagement_Scene_o)((int)__this + 0x10))
    ;
    this->_antiSpillSceneName = pSVar8;
    func_0x00018044ee10(&this->_antiSpillSceneName,pSVar8);
    b = (System_Delegate_o *)
        func_0x00018044fd60(UnityEngine_Events_UnityAction<Scene__LoadSceneMode>_TypeInfo);
    UnityEngine_Events_UnityAction<Scene__Int32Enum>___ctor();
    if (*(int *)&(UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(UnityEngine_SceneManagement_SceneManager_TypeInfo);
    }
    a = UnityEngine_SceneManagement_SceneManager_TypeInfo->static_fields->sceneLoaded;
    do {
      pSVar9 = System_Delegate__Combine((System_Delegate_o *)a,b);
      pUVar3 = UnityEngine_Events_UnityAction<Scene__LoadSceneMode>_TypeInfo;
      if (pSVar9 == (System_Delegate_o *)0x0) {
        lVar10 = 0;
      }
      else {
        lVar10 = func_0x00018044ee30(pSVar9,
                                     UnityEngine_Events_UnityAction<Scene__LoadSceneMode>_TypeInfo);
        if (lVar10 == 0) {
          FUN_18044ee50(pSVar9,pUVar3);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      pUVar11 = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)
                FUN_180448e20(&UnityEngine_SceneManagement_SceneManager_TypeInfo->static_fields->
                               sceneLoaded,lVar10);
      bVar5 = pUVar11 != a;
      a = pUVar11;
    } while (bVar5);
    return;
  }
  pSVar8 = System_String__Concat
                     (_Str_MMSceneLoadingAntiSpill___impossible_to_load_the__,antiSpillSceneName,
                      _Str___scene__there_is_no_such_scene_in_the_project_s_build_setti);
  pUVar1 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
  if (pUVar1 != (UnityEngine_ILogger_o *)0x0) {
    FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar1,0,pSVar8);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x206b320


void MoreMountains_Tools_MMSceneLoadingAntiSpill__PrepareAntiFillOnSceneLoaded
               (MoreMountains_Tools_MMSceneLoadingAntiSpill_o *__this,
               UnityEngine_SceneManagement_Scene_o newScene,int32_t mode,MethodInfo *method)

{
  bool bVar1;
  System_String_o *a;
  UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *value;
  UnityEngine_SceneManagement_Scene_Fields aUStackX_10 [6];
  
  aUStackX_10[0] = newScene.fields.m_Handle;
  a = UnityEngine_SceneManagement_Scene__get_name
                ((UnityEngine_SceneManagement_Scene_Fields)(int32_t)aUStackX_10);
  bVar1 = System_String__op_Inequality(a,this->_antiSpillSceneName);
  if (!bVar1) {
    value = (UnityEngine_Events_UnityAction_Scene__LoadSceneMode__o *)
            func_0x00018044fd60(UnityEngine_Events_UnityAction<Scene__LoadSceneMode>_TypeInfo);
    UnityEngine_Events_UnityAction<Scene__Int32Enum>___ctor();
    UnityEngine_SceneManagement_SceneManager__remove_sceneLoaded(value);
    (*(__this->klass->vtable)._6_PrepareAntiFillSetSceneActive.methodPtr)
              (__this,(__this->klass->vtable)._6_PrepareAntiFillSetSceneActive.method);
  }
  return;
}


// RVA 0x206b3e0


void MoreMountains_Tools_MMSceneLoadingAntiSpill__PrepareAntiFillSetSceneActive
               (MoreMountains_Tools_MMSceneLoadingAntiSpill_o *__this,MethodInfo *method)

{
  UnityEngine_Events_UnityAction_Scene__Scene__o *pUVar1;
  
  if (this->_onActiveSceneChangedCallback !=
      (UnityEngine_Events_UnityAction_Scene__Scene__o *)0x0) {
    pUVar1 = this->_onActiveSceneChangedCallback;
    UnityEngine_SceneManagement_SceneManager__remove_activeSceneChanged(pUVar1);
  }
  pUVar1 = (UnityEngine_Events_UnityAction_Scene__Scene__o *)
           func_0x00018044fd60(UnityEngine_Events_UnityAction<Scene__Scene>_TypeInfo);
  UnityEngine_Events_UnityAction<Scene__Scene>___ctor();
  this->_onActiveSceneChangedCallback = pUVar1;
  func_0x00018044ee10(&this->_onActiveSceneChangedCallback);
  pUVar1 = this->_onActiveSceneChangedCallback;
  UnityEngine_SceneManagement_SceneManager__add_activeSceneChanged(pUVar1);
  if (pcRam0000000184bf3b90 == (code *)0x0) {
    pcRam0000000184bf3b90 = (code *)FUN_18044fe30(&UNK_183ad5730);
  }
  (*pcRam0000000184bf3b90)(&stack0x00000008);
  return;
}


// RVA 0x206b290


void MoreMountains_Tools_MMSceneLoadingAntiSpill__OnActiveSceneChanged
               (MoreMountains_Tools_MMSceneLoadingAntiSpill_o *__this,
               UnityEngine_SceneManagement_Scene_o from,UnityEngine_SceneManagement_Scene_o to,
               MethodInfo *method)

{
  UnityEngine_Events_UnityAction_Scene__Scene__o *value;
  bool bVar1;
  
  bVar1 = UnityEngine_UIElements_TextureId__op_Equality
                    ((UnityEngine_Rendering_ShaderTagId_o)from.fields.m_Handle,
                     (UnityEngine_Rendering_ShaderTagId_o)
                     this->_antiSpillScene.fields.m_Handle);
  if (bVar1) {
    value = this->_onActiveSceneChangedCallback;
    UnityEngine_SceneManagement_SceneManager__remove_activeSceneChanged(value);
    this->_onActiveSceneChangedCallback =
         (UnityEngine_Events_UnityAction_Scene__Scene__o *)0x0;
    func_0x00018044ee10(&this->_onActiveSceneChangedCallback,0);
    (*(__this->klass->vtable)._8_EmptyAntiSpillScene.methodPtr)
              (__this,(__this->klass->vtable)._8_EmptyAntiSpillScene.method);
  }
  return;
}


// RVA 0x206b050


void MoreMountains_Tools_MMSceneLoadingAntiSpill__EmptyAntiSpillScene
               (MoreMountains_Tools_MMSceneLoadingAntiSpill_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int length;
  System_Collections_Generic_List_GameObject__o *pSVar2;
  System_String_o *name;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  code *pcVar3;
  int iVar4;
  UnityEngine_GameObject_o *go;
  bool bVar5;
  UnityEngine_SceneManagement_Scene_o UVar6;
  MethodInfo *method_00;
  undefined1 auStack_60 [16];
  UnityEngine_GameObject_o *pUStack_50;
  undefined1 auStack_48 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_40;
  UnityEngine_GameObject_o *pUStack_38;
  
  auStack_48 = (undefined1  [8])0x0;
  pSStack_40 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pUStack_38 = (UnityEngine_GameObject_o *)0x0;
  iVar4 = (int)__this;
  bVar5 = UnityEngine_SceneManagement_Scene__IsValid
                    ((UnityEngine_SceneManagement_Scene_o)(iVar4 + 0x10));
  if ((!bVar5) ||
     (bVar5 = UnityEngine_SceneManagement_Scene__get_isLoaded
                        ((UnityEngine_SceneManagement_Scene_o)(iVar4 + 0x10)),
     !bVar5)) {
    return;
  }
  pSVar2 = this->_spillSceneRoots;
  if (pSVar2 != (System_Collections_Generic_List_GameObject__o *)0x0) {
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    length = (pSVar2->fields)._size;
    (pSVar2->fields)._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length);
    }
    UnityEngine_SceneManagement_Scene__GetRootGameObjects
              ((UnityEngine_SceneManagement_Scene_o)(iVar4 + 0x10),this->_spillSceneRoots
               );
    name = this->_sceneToLoadName;
    UVar6 = UnityEngine_SceneManagement_SceneManager__GetSceneByName(name);
    this->_destinationScene.fields.m_Handle = (int32_t)UVar6.fields.m_Handle;
    pSVar2 = this->_spillSceneRoots;
    if (pSVar2 != (System_Collections_Generic_List_GameObject__o *)0x0) {
      if (((0 < (pSVar2->fields)._size) &&
          (bVar5 = UnityEngine_SceneManagement_Scene__IsValid
                             ((UnityEngine_SceneManagement_Scene_o)(iVar4 + 0x14))
          , bVar5)) &&
         (bVar5 = UnityEngine_SceneManagement_Scene__get_isLoaded
                            ((UnityEngine_SceneManagement_Scene_o)(iVar4 + 0x14)),
         bVar5)) {
        __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
                    this->_spillSceneRoots;
        if (__this_00 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0)
        goto code_r0x00018206b280;
        method_00 = _Method_System_Collections_Generic_List<GameObject>_GetEnumerator__;
        System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                  ((System_Collections_Generic_List_Enumerator_T__o *)auStack_60,__this_00,
                   (MethodInfo_DD9F30 *)
                   _Method_System_Collections_Generic_List<GameObject>_GetEnumerator__);
        auStack_48 = (undefined1  [8])auStack_60._0_8_;
        pSStack_40 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_60._8_8_;
        pUStack_38 = pUStack_50;
        auStack_60._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
        auStack_60._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48;
        while (bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                 ((System_Collections_Generic_List_Enumerator_T__o *)auStack_48,
                                  _Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__
                                 ), go = pUStack_38, bVar5) {
          UVar6.fields.m_Handle =
               (UnityEngine_SceneManagement_Scene_Fields)
               this->_destinationScene.fields.m_Handle;
          method_00 = (MethodInfo *)0x0;
          UnityEngine_SceneManagement_SceneManager__MoveGameObjectToScene
                    (go,UVar6);
        }
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48,
                   _Method_System_Collections_Generic_List_Enumerator<GameObject>_Dispose__,
                   method_00);
      }
      UVar6.fields.m_Handle =
           (UnityEngine_SceneManagement_Scene_Fields)
           this->_antiSpillScene.fields.m_Handle;
      UnityEngine_SceneManagement_SceneManager__UnloadSceneAsync(UVar6);
      return;
    }
  }
code_r0x00018206b280:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x206b710


void MoreMountains_Tools_MMSceneLoadingAntiSpill___ctor
               (MoreMountains_Tools_MMSceneLoadingAntiSpill_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_00;
  
  __this_00 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
              func_0x00018044fd60(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            (__this_00,0x32,_Method_System_Collections_Generic_List<GameObject>__ctor__);
  this->_spillSceneRoots = (System_Collections_Generic_List_GameObject__o *)__this_00;
  func_0x00018044ee10(&this->_spillSceneRoots,__this_00);
  return;
}


