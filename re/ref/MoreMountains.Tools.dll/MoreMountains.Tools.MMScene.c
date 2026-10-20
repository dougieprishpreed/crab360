// RVA 0x2044bd0


UnityEngine_SceneManagement_Scene_array *
MoreMountains_Tools_MMScene__GetLoadedScenes(MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int32_t capacity;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this;
  System_String_o *pSVar3;
  Unity_Cinemachine_TargetPositionCache_CacheEntry_RecordingItem_array *pUVar4;
  UnityEngine_SceneManagement_Scene_array *pUVar5;
  int index;
  UnityEngine_SceneManagement_Scene_Fields aUStackX_10 [2];
  
  aUStackX_10[0].m_Handle = 0;
  capacity = UnityEngine_SceneManagement_SceneManager__get_sceneCount();
  __this = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
           func_0x00018044fd60(System_Collections_Generic_List<Scene>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            (__this,capacity,_Method_System_Collections_Generic_List<Scene>__ctor__);
  index = 0;
  if (0 < capacity) {
    do {
      aUStackX_10[0].m_Handle =
           (int32_t)UnityEngine_SceneManagement_SceneManager__GetSceneAt(index);
      bVar2 = UnityEngine_SceneManagement_Scene__get_isLoaded
                        ((UnityEngine_SceneManagement_Scene_Fields)(int32_t)aUStackX_10);
      if (bVar2) {
        if (__this == (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                       *)0x0) goto code_r0x000182044d5f;
        FUN_180071d00(__this);
      }
      else {
        pSVar3 = UnityEngine_SceneManagement_Scene__get_name
                           ((UnityEngine_SceneManagement_Scene_Fields)(int32_t)aUStackX_10);
        pSVar3 = System_String__Concat(pSVar3,_Str__NOT_LOADED);
        UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar3);
      }
      index = index + 1;
    } while (index < capacity);
  }
  if (__this != (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
                0x0) {
    pUVar4 = System_Collections_Generic_List<AsyncOperationHandle<object>>__ToArray
                       (__this,_Method_System_Collections_Generic_List<Scene>_ToArray__);
    return (UnityEngine_SceneManagement_Scene_array *)pUVar4;
  }
code_r0x000182044d5f:
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar5 = (UnityEngine_SceneManagement_Scene_array *)(*pcVar1)();
  return pUVar5;
}


// RVA 0x2044d70


System_Collections_Generic_List_string__o *
MoreMountains_Tools_MMScene__GetScenesInBuild(MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_String_array *pSVar3;
  code *pcVar4;
  longlong lVar5;
  int32_t iVar6;
  int32_t iVar7;
  System_Collections_Generic_List_string__o *pSVar8;
  System_String_o *pSVar9;
  int buildIndex;
  
  pSVar8 = (System_Collections_Generic_List_string__o *)
           func_0x00018044fd60(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar8,
             _Method_System_Collections_Generic_List<string>__ctor__);
  buildIndex = 0;
  while( true ) {
    iVar6 = UnityEngine_SceneManagement_SceneManager__get_sceneCountInBuildSettings
                      ();
    if (iVar6 <= buildIndex) {
      return pSVar8;
    }
    pSVar9 = UnityEngine_SceneManagement_SceneUtility__GetScenePathByBuildIndex
                       (buildIndex);
    if (pSVar9 == (System_String_o *)0x0) break;
    iVar6 = System_String__LastIndexOf(pSVar9,_Str__,4);
    iVar7 = System_String__LastIndexOf(pSVar9,_Str__,4);
    pSVar9 = System_String__Substring(pSVar9,iVar6 + 1,(iVar7 - iVar6) + -1);
    lVar5 = _Method_System_Collections_Generic_List<string>_Add__;
    if (pSVar8 == (System_Collections_Generic_List_string__o *)0x0) break;
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    pSVar3 = (pSVar8->fields)._items;
    if (pSVar3 == (System_String_array *)0x0) break;
    uVar2 = (pSVar8->fields)._size;
    if (uVar2 < (uint)pSVar3->max_length) {
      (pSVar8->fields)._size = uVar2 + 1;
      if ((uint)pSVar3->max_length <= uVar2) {
        FUN_18044fdb0();
        pcVar4 = (code *)swi(3);
        pSVar8 = (System_Collections_Generic_List_string__o *)(*pcVar4)();
        return pSVar8;
      }
      pSVar3->m_Items[(int)uVar2] = pSVar9;
      func_0x00018044ee10(pSVar3->m_Items + (int)uVar2);
      buildIndex = buildIndex + 1;
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pSVar9,
                 *(MethodInfo_E9F6C0 **)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x70));
      buildIndex = buildIndex + 1;
    }
  }
  FUN_18044fdc0();
  pcVar4 = (code *)swi(3);
  pSVar8 = (System_Collections_Generic_List_string__o *)(*pcVar4)();
  return pSVar8;
}


// RVA 0x2044f20


bool MoreMountains_Tools_MMScene__SceneInBuild(System_String_o *sceneName,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Object_array *pSVar3;
  code *pcVar4;
  longlong lVar5;
  undefined1 uVar6;
  int32_t iVar7;
  int32_t iVar8;
  System_Collections_Generic_List_object__o *__this;
  System_String_o *pSVar9;
  int buildIndex;
  
  __this = (System_Collections_Generic_List_object__o *)
           func_0x00018044fd60(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this,
             _Method_System_Collections_Generic_List<string>__ctor__);
  buildIndex = 0;
  while( true ) {
    iVar7 = UnityEngine_SceneManagement_SceneManager__get_sceneCountInBuildSettings
                      ();
    if (iVar7 <= buildIndex) break;
    pSVar9 = UnityEngine_SceneManagement_SceneUtility__GetScenePathByBuildIndex
                       (buildIndex);
    if (pSVar9 == (System_String_o *)0x0) goto code_r0x000182045104;
    iVar7 = System_String__LastIndexOf(pSVar9,_Str__,4);
    iVar8 = System_String__LastIndexOf(pSVar9,_Str__,4);
    pSVar9 = System_String__Substring(pSVar9,iVar7 + 1,(iVar8 - iVar7) + -1);
    lVar5 = _Method_System_Collections_Generic_List<string>_Add__;
    if (__this == (System_Collections_Generic_List_object__o *)0x0) goto code_r0x000182045104;
    piVar1 = &this->_version;
    *piVar1 = *piVar1 + 1;
    pSVar3 = this->_items;
    if (pSVar3 == (System_Object_array *)0x0) goto code_r0x000182045104;
    uVar2 = this->_size;
    if (uVar2 < (uint)pSVar3->max_length) {
      this->_size = uVar2 + 1;
      if ((uint)pSVar3->max_length <= uVar2) {
        /*IndexOutOfRange*/ THROW();
        return (bool)uVar6;
      }
      pSVar3->m_Items[(int)uVar2] = (Il2CppObject *)pSVar9;
      func_0x00018044ee10(pSVar3->m_Items + (int)uVar2);
      buildIndex = buildIndex + 1;
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                (__this,(Il2CppObject *)pSVar9,
                 *(MethodInfo_E9F6C0 **)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x70));
      buildIndex = buildIndex + 1;
    }
  }
  if (__this != (System_Collections_Generic_List_object__o *)0x0) {
    if (this->_size == 0) {
      return false;
    }
    iVar7 = System_Array__IndexOf<object>
                      (this->_items,(Il2CppObject *)sceneName,0,this->_size,
                       *(MethodInfo_C754A0 **)
                        (*(longlong *)
                          (*(longlong *)
                            (*(longlong *)
                              (*(longlong *)
                                (*(longlong *)
                                  (_Method_System_Collections_Generic_List<string>_Contains__ + 0x20
                                  ) + 0xc0) + 0xd0) + 0x20) + 0xc0) + 0x150));
    return iVar7 != -1;
  }
code_r0x000182045104:
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


