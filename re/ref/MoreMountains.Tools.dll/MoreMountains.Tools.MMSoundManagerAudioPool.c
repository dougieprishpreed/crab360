// RVA 0x201a7e0


void MoreMountains_Tools_MMSoundManagerAudioPool__FillAudioSourcePool
               (MoreMountains_Tools_MMSoundManagerAudioPool_o *__this,int32_t poolSize,
               UnityEngine_Transform_o *parent,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  UnityEngine_AudioSource_array *pUVar3;
  code *pcVar4;
  longlong lVar5;
  bool bVar6;
  UnityEngine_SceneManagement_Scene_o scene;
  System_Collections_Generic_List_AudioSource__o *pSVar7;
  UnityEngine_Object_o *obj;
  System_String_o *pSVar8;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_GameObject_o *go;
  UnityEngine_GameObject_o *__this_02;
  UnityEngine_AudioSource_o *item;
  UnityEngine_Behaviour_o *__this_03;
  UnityEngine_Transform_o *__this_04;
  MethodInfo *method_00;
  int aiStackX_8 [2];
  int32_t iStackX_10;
  UnityEngine_Transform_o *pUStackX_18;
  undefined1 auStack_58 [16];
  UnityEngine_Component_o *pUStack_48;
  undefined1 auStack_40 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_38;
  UnityEngine_Component_o *pUStack_30;
  
  iStackX_10 = poolSize;
  pUStackX_18 = parent;
  auStack_40 = (undefined1  [8])0x0;
  pSStack_38 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pUStack_30 = (UnityEngine_Component_o *)0x0;
  aiStackX_8[0] = 0;
  if (this->_pool == (System_Collections_Generic_List_AudioSource__o *)0x0) {
    pSVar7 = (System_Collections_Generic_List_AudioSource__o *)
             func_0x00018044fd60(System_Collections_Generic_List<AudioSource>_TypeInfo);
    System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
              ((System_Collections_Generic_LowLevelList_T__o *)pSVar7,
               _Method_System_Collections_Generic_List<AudioSource>__ctor__);
    this->_pool = pSVar7;
    func_0x00018044ee10(&__this->fields,pSVar7);
  }
  if (0 < poolSize) {
    __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)this->_pool;
    if (__this_00 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
code_r0x00018201abb0:
      FUN_18044fdc0();
code_r0x00018201abb6:
      FUN_18044fdc0();
      FUN_18044bb50();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    if ((__this_00->fields)._size < poolSize) {
      method_00 = _Method_System_Collections_Generic_List<AudioSource>_GetEnumerator__;
      System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_58,__this_00,
                 (MethodInfo_DD9F30 *)
                 _Method_System_Collections_Generic_List<AudioSource>_GetEnumerator__);
      auStack_40 = (undefined1  [8])auStack_58._0_8_;
      pSStack_38 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_58._8_8_;
      pUStack_30 = pUStack_48;
      auStack_58._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
      auStack_58._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_40;
      while( true ) {
        bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
                           _Method_System_Collections_Generic_List_Enumerator<AudioSource>_MoveNext__
                          );
        if (!bVar6) break;
        if (pUStack_30 == (UnityEngine_Component_o *)0x0) goto code_r0x00018201abb6;
        obj = (UnityEngine_Object_o *)
              UnityEngine_Component__get_gameObject(pUStack_30);
        UnityEngine_Object__Destroy(obj);
      }
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_40,
                 _Method_System_Collections_Generic_List_Enumerator<AudioSource>_Dispose__,method_00
                );
      aiStackX_8[0] = 0;
      do {
        pSVar8 = System_Int32__ToString((int32_t)aiStackX_8);
        pSVar8 = System_String__Concat(_Str_MMAudioSourcePool_,pSVar8);
        __this_01 = (UnityEngine_GameObject_o *)func_0x00018044fd60(UnityEngine_GameObject_TypeInfo)
        ;
        UnityEngine_GameObject___ctor(__this_01,pSVar8);
        if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018201abb0;
        go = System_IntPtr__op_Explicit(__this_01);
        if (parent == (UnityEngine_Transform_o *)0x0) goto code_r0x00018201abb0;
        __this_02 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)parent);
        if (__this_02 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018201abb0;
        scene = UnityEngine_GameObject__get_scene(__this_02);
        UnityEngine_SceneManagement_SceneManager__MoveGameObjectToScene(go,scene);
        item = (UnityEngine_AudioSource_o *)
               UnityEngine_GameObject__AddComponent<object>
                         (__this_01,_Method_UnityEngine_GameObject_AddComponent<AudioSource>__);
        __this_03 = (UnityEngine_Behaviour_o *)
                    UnityEngine_GameObject__AddComponent<object>
                              (__this_01,
                               _Method_UnityEngine_GameObject_AddComponent<MMFollowTarget>__);
        if (__this_03 == (UnityEngine_Behaviour_o *)0x0) goto code_r0x00018201abb0;
        UnityEngine_Behaviour__set_enabled(__this_03,false);
        *(undefined1 *)((longlong)&__this_03[4].fields.super.super.m_CachedPtr + 4) = 1;
        __this_04 = UnityEngine_GameObject__get_transform(__this_01);
        if (__this_04 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018201abb0;
        UnityEngine_Transform__set_parentInternal(__this_04,parent);
        UnityEngine_GameObject__SetActive(__this_01,false);
        lVar5 = _Method_System_Collections_Generic_List<AudioSource>_Add__;
        pSVar7 = this->_pool;
        if (pSVar7 == (System_Collections_Generic_List_AudioSource__o *)0x0)
        goto code_r0x00018201abb0;
        piVar1 = &(pSVar7->fields)._version;
        *piVar1 = *piVar1 + 1;
        pUVar3 = (pSVar7->fields)._items;
        if (pUVar3 == (UnityEngine_AudioSource_array *)0x0) goto code_r0x00018201abb0;
        uVar2 = (pSVar7->fields)._size;
        if (uVar2 < (uint)pUVar3->max_length) {
          (pSVar7->fields)._size = uVar2 + 1;
          if ((uint)pUVar3->max_length <= uVar2) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          pUVar3->m_Items[(int)uVar2] = item;
          func_0x00018044ee10(pUVar3->m_Items + (int)uVar2);
        }
        else {
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)item,
                     *(MethodInfo_E9F6C0 **)
                      (*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x70));
        }
        aiStackX_8[0] = aiStackX_8[0] + 1;
      } while (aiStackX_8[0] < poolSize);
    }
  }
  return;
}


// RVA 0x201a720


System_Collections_IEnumerator_o *
MoreMountains_Tools_MMSoundManagerAudioPool__AutoDisableAudioSource
          (MoreMountains_Tools_MMSoundManagerAudioPool_o *__this,float duration,
          UnityEngine_AudioSource_o *source,UnityEngine_AudioClip_o *clip,
          bool doNotAutoRecycleIfNotDonePlaying,float playbackTime,float playbackDuration,
          MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *method_00;
  
  method_00 = (MethodInfo *)source;
  if (cRam0000000184be6d52 == '\0') {
    il2cpp_init_metadata(&MoreMountains_Tools_MMSoundManagerAudioPool_<AutoDisableAudioSource>d__2_TypeInfo
                 );
    cRam0000000184be6d52 = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 MoreMountains_Tools_MMSoundManagerAudioPool_<AutoDisableAudioSource>d__2_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,method_00);
  *(float *)((longlong)&__this_00[2].monitor + 4) = duration;
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)source;
  func_0x00018044ee10(__this_00 + 2,source);
  __this_00[3].klass = (System_Collections_IEnumerator_c *)clip;
  func_0x00018044ee10(__this_00 + 3,clip);
  *(float *)((longlong)&__this_00[3].monitor + 4) = playbackTime;
  *(float *)&__this_00[2].monitor = playbackDuration;
  *(bool *)&__this_00[3].monitor = doNotAutoRecycleIfNotDonePlaying;
  return __this_00;
}


// RVA 0x201ad80


UnityEngine_AudioSource_o *
MoreMountains_Tools_MMSoundManagerAudioPool__GetAvailableAudioSource
          (MoreMountains_Tools_MMSoundManagerAudioPool_o *__this,bool poolCanExpand,
          UnityEngine_Transform_o *parent,MethodInfo *method)

{
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  System_Collections_Generic_List_AudioSource__o *pSVar1;
  code *pcVar2;
  UnityEngine_Component_o *__this_01;
  bool bVar3;
  UnityEngine_SceneManagement_Scene_o scene;
  UnityEngine_GameObject_o *pUVar4;
  System_String_o *pSVar5;
  UnityEngine_GameObject_o *go;
  UnityEngine_GameObject_o *__this_02;
  UnityEngine_Transform_o *__this_03;
  UnityEngine_AudioSource_o *pUVar6;
  MethodInfo *pMVar7;
  int32_t aiStack_68 [4];
  undefined1 auStack_58 [16];
  UnityEngine_Component_o *pUStack_48;
  undefined1 auStack_40 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_38;
  UnityEngine_Component_o *pUStack_30;
  
  auStack_40 = (undefined1  [8])0x0;
  pSStack_38 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pUStack_30 = (UnityEngine_Component_o *)0x0;
  aiStack_68[0] = 0;
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)this->_pool;
  if (__this_00 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
code_r0x00018201b077:
    FUN_18044fdc0();
  }
  else {
    pMVar7 = _Method_System_Collections_Generic_List<AudioSource>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_58,__this_00,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<AudioSource>_GetEnumerator__);
    auStack_40 = (undefined1  [8])auStack_58._0_8_;
    pSStack_38 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_58._8_8_;
    pUStack_30 = pUStack_48;
    auStack_58._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
    auStack_58._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_40;
    do {
      bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
                         _Method_System_Collections_Generic_List_Enumerator<AudioSource>_MoveNext__)
      ;
      __this_01 = pUStack_30;
      if (!bVar3) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_40,
                   _Method_System_Collections_Generic_List_Enumerator<AudioSource>_Dispose__,pMVar7)
        ;
        if (!poolCanExpand) {
          return (UnityEngine_AudioSource_o *)0x0;
        }
        pSVar1 = this->_pool;
        if (pSVar1 != (System_Collections_Generic_List_AudioSource__o *)0x0) {
          aiStack_68[0] = (pSVar1->fields)._size;
          pSVar5 = System_Int32__ToString((int32_t)aiStack_68);
          pSVar5 = System_String__Concat(_Str_MMAudioSourcePool_,pSVar5);
          pUVar4 = (UnityEngine_GameObject_o *)func_0x00018044fd60(UnityEngine_GameObject_TypeInfo);
          UnityEngine_GameObject___ctor(pUVar4,pSVar5);
          if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
            go = System_IntPtr__op_Explicit(pUVar4);
            if (parent != (UnityEngine_Transform_o *)0x0) {
              __this_02 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)parent);
              if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
                scene = UnityEngine_GameObject__get_scene(__this_02);
                if (*(int *)&(UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).field_0x1c == 0
                   ) {
                  func_0x00018044fe60();
                }
                UnityEngine_SceneManagement_SceneManager__MoveGameObjectToScene
                          (go,scene);
                pUVar6 = (UnityEngine_AudioSource_o *)
                         UnityEngine_GameObject__AddComponent<object>
                                   (pUVar4,
                                    _Method_UnityEngine_GameObject_AddComponent<AudioSource>__);
                __this_03 = UnityEngine_GameObject__get_transform(pUVar4);
                if (__this_03 != (UnityEngine_Transform_o *)0x0) {
                  UnityEngine_Transform__set_parentInternal(__this_03,parent);
                  UnityEngine_GameObject__SetActive(pUVar4,true);
                  pSVar1 = this->_pool;
                  if (pSVar1 != (System_Collections_Generic_List_AudioSource__o *)0x0) {
                    FUN_1800036f0(pSVar1,pUVar6,
                                  _Method_System_Collections_Generic_List<AudioSource>_Add__);
                    return pUVar6;
                  }
                }
              }
            }
          }
        }
        goto code_r0x00018201b077;
      }
      if (pUStack_30 == (UnityEngine_Component_o *)0x0) goto code_r0x00018201b088;
      pUVar4 = UnityEngine_Component__get_gameObject(pUStack_30);
      if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018201b083;
      bVar3 = UnityEngine_GameObject__get_activeInHierarchy(pUVar4);
    } while (bVar3);
    pUVar4 = UnityEngine_Component__get_gameObject(__this_01);
    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
      pMVar7 = (MethodInfo *)0x0;
      UnityEngine_GameObject__SetActive(pUVar4,true);
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_40,
                 _Method_System_Collections_Generic_List_Enumerator<AudioSource>_Dispose__,pMVar7);
      return (UnityEngine_AudioSource_o *)__this_01;
    }
  }
  FUN_18044fdc0();
code_r0x00018201b083:
  FUN_18044fdc0();
code_r0x00018201b088:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar2 = (code *)swi(3);
  pUVar6 = (UnityEngine_AudioSource_o *)(*pcVar2)();
  return pUVar6;
}


// RVA 0x201abd0


bool MoreMountains_Tools_MMSoundManagerAudioPool__FreeSound
               (MoreMountains_Tools_MMSoundManagerAudioPool_o *__this,
               UnityEngine_AudioSource_o *sourceToStop,MethodInfo *method)

{
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  code *pcVar1;
  UnityEngine_Object_o *x;
  bool bVar2;
  undefined1 uVar3;
  UnityEngine_GameObject_o *__this_01;
  MethodInfo *pMVar4;
  undefined1 auStack_40 [16];
  UnityEngine_Object_o *pUStack_30;
  undefined1 auStack_28 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_20;
  UnityEngine_Object_o *pUStack_18;
  
  auStack_28 = (undefined1  [8])0x0;
  pSStack_20 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pUStack_18 = (UnityEngine_Object_o *)0x0;
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)this->_pool;
  if (__this_00 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    FUN_18044fdc0();
  }
  else {
    pMVar4 = _Method_System_Collections_Generic_List<AudioSource>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this_00,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<AudioSource>_GetEnumerator__);
    auStack_28 = (undefined1  [8])auStack_40._0_8_;
    pSStack_20 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_40._8_8_;
    pUStack_18 = pUStack_30;
    auStack_40._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
    auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
    do {
      bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                         _Method_System_Collections_Generic_List_Enumerator<AudioSource>_MoveNext__)
      ;
      x = pUStack_18;
      if (!bVar2) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
                   _Method_System_Collections_Generic_List_Enumerator<AudioSource>_Dispose__,pMVar4)
        ;
        return false;
      }
      pMVar4 = (MethodInfo *)0x0;
      bVar2 = UnityEngine_Object__op_Equality
                        (x,(UnityEngine_Object_o *)sourceToStop);
    } while (!bVar2);
    if (x == (UnityEngine_Object_o *)0x0) goto code_r0x00018201ad6c;
    UnityEngine_AudioSource__Stop((UnityEngine_AudioSource_o *)x);
    __this_01 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)x);
    if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
      pMVar4 = (MethodInfo *)0x0;
      UnityEngine_GameObject__SetActive(__this_01,false);
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
                 _Method_System_Collections_Generic_List_Enumerator<AudioSource>_Dispose__,pMVar4);
      return true;
    }
  }
  FUN_18044fdc0();
code_r0x00018201ad6c:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return (bool)uVar3;
}


