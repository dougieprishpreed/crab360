// RVA 0x2000870


bool MoreMountains_Tools_MMPlaylist__get_HasInstance(MethodInfo *method)

{
  MoreMountains_Tools_MMPlaylist_o *pMVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  pMVar1 = MoreMountains_Tools_MMPlaylist_TypeInfo->static_fields->_instance;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(UnityEngine_Object_TypeInfo);
  }
  if (pMVar1 != (MoreMountains_Tools_MMPlaylist_o *)0x0) {
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(UnityEngine_Object_TypeInfo);
    }
    if (pMVar1 == (MoreMountains_Tools_MMPlaylist_o *)0x0) {
      /*NullRef*/ THROW();
      return (bool)uVar3;
    }
    return (pMVar1->fields).super.super.super.super.super.m_CachedPtr != 0;
  }
  return false;
}


// RVA 0x2000830


MoreMountains_Tools_MMPlaylist_o * MoreMountains_Tools_MMPlaylist__get_Current(MethodInfo *method)

{
  return MoreMountains_Tools_MMPlaylist_TypeInfo->static_fields->_instance;
}


// RVA 0x20008e0


MoreMountains_Tools_MMPlaylist_o * MoreMountains_Tools_MMPlaylist__get_Instance(MethodInfo *method)

{
  code *pcVar1;
  Il2CppType *handle;
  bool bVar2;
  MoreMountains_Tools_MMPlaylist_o *pMVar3;
  UnityEngine_Object_o *__this;
  System_Type_o *pSVar4;
  System_String_o *pSVar5;
  
  pMVar3 = MoreMountains_Tools_MMPlaylist_TypeInfo->static_fields->_instance;
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    pMVar3 = (MoreMountains_Tools_MMPlaylist_o *)
             UnityEngine_Object__FindObjectOfType<object>
                       (_Method_UnityEngine_Object_FindObjectOfType<MMPlaylist>__);
    MoreMountains_Tools_MMPlaylist_TypeInfo->static_fields->_instance = pMVar3;
    func_0x00018044ee10(MoreMountains_Tools_MMPlaylist_TypeInfo->static_fields);
    bVar2 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)
                       MoreMountains_Tools_MMPlaylist_TypeInfo->static_fields->_instance,
                       (UnityEngine_Object_o *)0x0);
    if (bVar2) {
      __this = (UnityEngine_Object_o *)func_0x00018044fd60(UnityEngine_GameObject_TypeInfo);
      UnityEngine_GameObject___ctor((UnityEngine_GameObject_o *)__this);
      handle = MoreMountains_Tools_MMPlaylist_var;
      if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
        func_0x00018044fe60();
      }
      pSVar4 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
      if (pSVar4 != (System_Type_o *)0x0) {
        pSVar5 = (System_String_o *)
                 (*(pSVar4->klass->vtable)._8_unknown.methodPtr)
                           (pSVar4,(pSVar4->klass->vtable)._8_unknown.method);
        pSVar5 = System_String__Concat(pSVar5,_Str__AutoCreated);
        if (__this != (UnityEngine_Object_o *)0x0) {
          UnityEngine_Object__set_name(__this,pSVar5);
          pMVar3 = (MoreMountains_Tools_MMPlaylist_o *)
                   UnityEngine_GameObject__AddComponent<object>
                             ((UnityEngine_GameObject_o *)__this,
                              _Method_UnityEngine_GameObject_AddComponent<MMPlaylist>__);
          MoreMountains_Tools_MMPlaylist_TypeInfo->static_fields->_instance = pMVar3;
          func_0x00018044ee10(MoreMountains_Tools_MMPlaylist_TypeInfo->static_fields,pMVar3);
          goto code_r0x000182000aac;
        }
      }
      FUN_18044fdc0();
      pcVar1 = (code *)swi(3);
      pMVar3 = (MoreMountains_Tools_MMPlaylist_o *)(*pcVar1)();
      return pMVar3;
    }
  }
code_r0x000182000aac:
  return MoreMountains_Tools_MMPlaylist_TypeInfo->static_fields->_instance;
}


// RVA 0x1fff350


void MoreMountains_Tools_MMPlaylist__InitializeSingleton
               (MoreMountains_Tools_MMPlaylist_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMPlaylist_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_Object_o *pUVar5;
  
  bVar3 = UnityEngine_Application__get_isPlaying();
  if ((bVar3) && (this->Persistent != false)) {
    if (this->AutomaticallyUnparentOnAwake != false) {
      pUVar4 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar4 == (UnityEngine_Transform_o *)0x0) goto DAT_181fff4ef;
      UnityEngine_Transform__set_parentInternal
                (pUVar4,(UnityEngine_Transform_o *)0x0);
    }
    pMVar1 = MoreMountains_Tools_MMPlaylist_TypeInfo->static_fields->_instance;
    bVar3 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar3) {
      MoreMountains_Tools_MMPlaylist_TypeInfo->static_fields->_instance = __this;
      func_0x00018044ee10(MoreMountains_Tools_MMPlaylist_TypeInfo->static_fields);
      pUVar4 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
        pUVar5 = (UnityEngine_Object_o *)
                 UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar4);
        UnityEngine_Object__DontDestroyOnLoad(pUVar5);
        this->_enabled = true;
        return;
      }
DAT_181fff4ef:
      /*NullRef*/ THROW();
      return;
    }
    pMVar1 = MoreMountains_Tools_MMPlaylist_TypeInfo->static_fields->_instance;
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)__this,(UnityEngine_Object_o *)pMVar1);
    if (bVar3) {
      pUVar5 = (UnityEngine_Object_o *)
               UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      UnityEngine_Object__Destroy(pUVar5);
    }
  }
  return;
}


// RVA 0x1fff250


void MoreMountains_Tools_MMPlaylist__Initialization
               (MoreMountains_Tools_MMPlaylist_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_MMPlaylistSong__o *pSVar1;
  code *pcVar2;
  int32_t seed;
  UnityEngine_GameObject_o *target;
  MoreMountains_Tools_MMStateMachine_T__o *__this_00;
  
  if ((this->RandomOrder != false) && (this->RandomizeOrderSeed != false)) {
    seed = System_Environment__get_TickCount();
    UnityEngine_Random__InitState(seed);
  }
  this->_songsPlayedSoFar = 0;
  target = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  __this_00 = (MoreMountains_Tools_MMStateMachine_T__o *)
              func_0x00018044fd60(
                                 MoreMountains_Tools_MMStateMachine<MMPlaylist_PlaylistStates>_TypeInfo
                                 );
  MoreMountains_Tools_MMStateMachine<Int32Enum>___ctor
            (__this_00,target,true,
             _Method_MoreMountains_Tools_MMStateMachine<MMPlaylist_PlaylistStates>__ctor__);
  this->PlaylistState =
       (MoreMountains_Tools_MMStateMachine_MMPlaylist_PlaylistStates__o *)__this_00;
  func_0x00018044ee10(&this->PlaylistState,__this_00);
  (*(__this->klass->vtable)._8_ChangePlaylistState.methodPtr)
            (__this,0,(__this->klass->vtable)._8_ChangePlaylistState.method);
  pSVar1 = this->Songs;
  if (pSVar1 != (System_Collections_Generic_List_MMPlaylistSong__o *)0x0) {
    if (((pSVar1->fields)._size != 0) && (this->PlayOnStart != false)) {
      (*(__this->klass->vtable)._9_PlayFirstSong.methodPtr)
                (__this,(__this->klass->vtable)._9_PlayFirstSong.method);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x1fff160


void MoreMountains_Tools_MMPlaylist__ChangePlaylistState
               (MoreMountains_Tools_MMPlaylist_o *__this,int32_t newState,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_MMPlaylist_PlaylistStates__o *pMVar1;
  code *pcVar2;
  
  pMVar1 = this->PlaylistState;
  if (pMVar1 != (MoreMountains_Tools_MMStateMachine_MMPlaylist_PlaylistStates__o *)0x0) {
    (*(pMVar1->klass->vtable)._12_ChangeState.methodPtr)
              (pMVar1,newState,(pMVar1->klass->vtable)._12_ChangeState.method);
    this->DebugCurrentState = newState;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2000310


void MoreMountains_Tools_MMPlaylist__PlayFirstSong
               (MoreMountains_Tools_MMPlaylist_o *__this,MethodInfo *method)

{
  UnityEngine_Coroutine_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  MoreMountains_Tools_MMPlaylist_c *pMVar4;
  uint uVar5;
  System_Collections_IEnumerator_o *routine;
  UnityEngine_Coroutine_o *pUVar6;
  ulonglong uVar7;
  bool bVar8;
  
  pMVar4 = __this->klass;
  this->_songsPlayedThisCycle = 0;
  this->CurrentlyPlayingIndex = -1;
  uVar5 = (*(pMVar4->vtable)._12_PickNextIndex.methodPtr)
                    (__this,(pMVar4->vtable)._12_PickNextIndex.method);
  routine = (System_Collections_IEnumerator_o *)
            (*(__this->klass->vtable)._10_PlaySong.methodPtr)(__this,(ulonglong)uVar5);
  pUVar6 = UnityEngine_MonoBehaviour__StartCoroutine
                     ((UnityEngine_MonoBehaviour_o *)__this,routine);
  ppUVar1 = &this->_coroutine;
  this->_coroutine = pUVar6;
  if (_DAT_184bfa5b8 != 0) {
    uVar7 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
      LOCK();
      bVar8 = uVar3 == *puVar2;
      if (bVar8) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar8);
  }
  return;
}


// RVA 0x2000430


System_Collections_IEnumerator_o *
MoreMountains_Tools_MMPlaylist__PlaySong
          (MoreMountains_Tools_MMPlaylist_o *__this,int32_t index,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMPlaylist_<PlaySong>d__43_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,method);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  *(int32_t *)&__this_00[2].monitor = index;
  return __this_00;
}


// RVA 0x1fff1a0


System_Collections_IEnumerator_o *
MoreMountains_Tools_MMPlaylist__Fade
          (MoreMountains_Tools_MMPlaylist_o *__this,int32_t index,float duration,float initialVolume
          ,float endVolume,bool stopAtTheEnd,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMPlaylist_<Fade>d__44_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].monitor = __this;
  func_0x00018044ee10(&__this_00[2].monitor,__this);
  *(float *)&__this_00[3].klass = duration;
  *(float *)((longlong)&__this_00[3].klass + 4) = initialVolume;
  *(int32_t *)&__this_00[2].klass = index;
  *(float *)&__this_00[3].monitor = endVolume;
  *(bool *)((longlong)&__this_00[3].monitor + 4) = stopAtTheEnd;
  return __this_00;
}


// RVA 0x20001a0


int32_t MoreMountains_Tools_MMPlaylist__PickNextIndex
                  (MoreMountains_Tools_MMPlaylist_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_MMPlaylistSong__o *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  
  pSVar1 = this->Songs;
  if (pSVar1 != (System_Collections_Generic_List_MMPlaylistSong__o *)0x0) {
    if ((pSVar1->fields)._size == 0) {
      return -1;
    }
    if (this->_queuedSong != -1) {
      iVar3 = this->_queuedSong;
      this->_queuedSong = -1;
      return iVar3;
    }
    if (this->RandomOrder == false) {
      return (this->CurrentlyPlayingIndex + 1) % (pSVar1->fields)._size;
    }
    while (pSVar1 = this->Songs,
          pSVar1 != (System_Collections_Generic_List_MMPlaylistSong__o *)0x0) {
      iVar3 = UnityEngine_Random__Range(0,(pSVar1->fields)._size);
      if (iVar3 != this->CurrentlyPlayingIndex) {
        return iVar3;
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x2000240


int32_t MoreMountains_Tools_MMPlaylist__PickPreviousIndex
                  (MoreMountains_Tools_MMPlaylist_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_MMPlaylistSong__o *pSVar1;
  code *pcVar2;
  int iVar3;
  int32_t iVar4;
  
  pSVar1 = this->Songs;
  if (pSVar1 != (System_Collections_Generic_List_MMPlaylistSong__o *)0x0) {
    if ((pSVar1->fields)._size == 0) {
      return -1;
    }
    if (this->RandomOrder == false) {
      iVar3 = this->CurrentlyPlayingIndex + -1;
      if (iVar3 < 0) {
        iVar3 = ((this->Songs)->fields)._size + -1;
      }
      return iVar3;
    }
    while (pSVar1 = this->Songs,
          pSVar1 != (System_Collections_Generic_List_MMPlaylistSong__o *)0x0) {
      iVar4 = UnityEngine_Random__Range(0,(pSVar1->fields)._size);
      if (iVar4 != this->CurrentlyPlayingIndex) {
        return iVar4;
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar4;
}


// RVA 0x2000520


void MoreMountains_Tools_MMPlaylist__Play
               (MoreMountains_Tools_MMPlaylist_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_MMPlaylist_PlaylistStates__o *pMVar1;
  System_Collections_Generic_List_MMPlaylistSong__o *__this_00;
  code *pcVar2;
  int iVar3;
  Il2CppObject *pIVar4;
  
  pMVar1 = this->PlaylistState;
  if (pMVar1 != (MoreMountains_Tools_MMStateMachine_MMPlaylist_PlaylistStates__o *)0x0) {
    iVar3 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar1,(pMVar1->klass->vtable)._8_get_CurrentState.method);
    if (iVar3 == 0) {
                                              (*(__this->klass->vtable)._9_PlayFirstSong.methodPtr)
                (__this,(__this->klass->vtable)._9_PlayFirstSong.method);
      return;
    }
    if ((iVar3 == 1) || (iVar3 != 2)) {
      return;
    }
    __this_00 = this->Songs;
    if (__this_00 != (System_Collections_Generic_List_MMPlaylistSong__o *)0x0) {
      pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)__this_00,
                          this->CurrentlyPlayingIndex,
                          _Method_System_Collections_Generic_List<MMPlaylistSong>_get_Item__);
      if ((pIVar4 != (Il2CppObject *)0x0) && (pIVar4[1].klass != (Il2CppClass *)0x0)) {
        UnityEngine_AudioSource__UnPause
                  ((UnityEngine_AudioSource_o *)pIVar4[1].klass);
                                                (*(__this->klass->vtable)._8_ChangePlaylistState.methodPtr)
                  (__this,1,(__this->klass->vtable)._8_ChangePlaylistState.method);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20002d0


void MoreMountains_Tools_MMPlaylist__PlayAtIndex
               (MoreMountains_Tools_MMPlaylist_o *__this,int32_t songIndex,MethodInfo *method)

{
  UnityEngine_Coroutine_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  System_Collections_IEnumerator_o *routine;
  UnityEngine_Coroutine_o *pUVar4;
  undefined4 in_register_00000014;
  ulonglong uVar5;
  bool bVar6;
  
  routine = (System_Collections_IEnumerator_o *)
            (*(__this->klass->vtable)._10_PlaySong.methodPtr)
                      (__this,CONCAT44(in_register_00000014,songIndex));
  pUVar4 = UnityEngine_MonoBehaviour__StartCoroutine
                     ((UnityEngine_MonoBehaviour_o *)__this,routine);
  ppUVar1 = &this->_coroutine;
  this->_coroutine = pUVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x2000100


void MoreMountains_Tools_MMPlaylist__Pause
               (MoreMountains_Tools_MMPlaylist_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_MMPlaylist_PlaylistStates__o *pMVar1;
  System_Collections_Generic_List_MMPlaylistSong__o *__this_00;
  code *pcVar2;
  int iVar3;
  Il2CppObject *pIVar4;
  
  pMVar1 = this->PlaylistState;
  if (pMVar1 != (MoreMountains_Tools_MMStateMachine_MMPlaylist_PlaylistStates__o *)0x0) {
    iVar3 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar1,(pMVar1->klass->vtable)._8_get_CurrentState.method);
    if (iVar3 != 1) {
      return;
    }
    __this_00 = this->Songs;
    if (__this_00 != (System_Collections_Generic_List_MMPlaylistSong__o *)0x0) {
      pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)__this_00,
                          this->CurrentlyPlayingIndex,
                          _Method_System_Collections_Generic_List<MMPlaylistSong>_get_Item__);
      if ((pIVar4 != (Il2CppObject *)0x0) && (pIVar4[1].klass != (Il2CppClass *)0x0)) {
        UnityEngine_AudioSource__Pause
                  ((UnityEngine_AudioSource_o *)pIVar4[1].klass);
                                                (*(__this->klass->vtable)._8_ChangePlaylistState.methodPtr)
                  (__this,2,(__this->klass->vtable)._8_ChangePlaylistState.method);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2000700


void MoreMountains_Tools_MMPlaylist__Stop
               (MoreMountains_Tools_MMPlaylist_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_MMPlaylist_PlaylistStates__o *pMVar1;
  System_Collections_Generic_List_MMPlaylistSong__o *pSVar2;
  MoreMountains_Tools_MMPlaylist_c *pMVar3;
  code *pcVar4;
  int iVar5;
  Il2CppObject *pIVar6;
  
  pMVar1 = this->PlaylistState;
  if (pMVar1 != (MoreMountains_Tools_MMStateMachine_MMPlaylist_PlaylistStates__o *)0x0) {
    iVar5 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar1,(pMVar1->klass->vtable)._8_get_CurrentState.method);
    if (iVar5 != 1) {
      return;
    }
    pSVar2 = this->Songs;
    if (pSVar2 != (System_Collections_Generic_List_MMPlaylistSong__o *)0x0) {
      pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)pSVar2,
                          this->CurrentlyPlayingIndex,
                          _Method_System_Collections_Generic_List<MMPlaylistSong>_get_Item__);
      if ((pIVar6 != (Il2CppObject *)0x0) && (pIVar6[1].klass != (Il2CppClass *)0x0)) {
        UnityEngine_AudioSource__Stop
                  ((UnityEngine_AudioSource_o *)pIVar6[1].klass);
        pSVar2 = this->Songs;
        if (pSVar2 != (System_Collections_Generic_List_MMPlaylistSong__o *)0x0) {
          pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar2,
                              this->CurrentlyPlayingIndex,
                              _Method_System_Collections_Generic_List<MMPlaylistSong>_get_Item__);
          if (pIVar6 != (Il2CppObject *)0x0) {
            *(undefined1 *)((longlong)&pIVar6[4].klass + 1) = 0;
            pSVar2 = this->Songs;
            if (pSVar2 != (System_Collections_Generic_List_MMPlaylistSong__o *)0x0) {
              pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                 ((System_Collections_Generic_List_object__o *)pSVar2,
                                  this->CurrentlyPlayingIndex,
                                  _Method_System_Collections_Generic_List<MMPlaylistSong>_get_Item__
                                 );
              if (pIVar6 != (Il2CppObject *)0x0) {
                *(undefined1 *)((longlong)&pIVar6[4].klass + 2) = 0;
                pMVar3 = __this->klass;
                this->CurrentlyPlayingIndex = -1;
                                                        (*(pMVar3->vtable)._8_ChangePlaylistState.methodPtr)
                          (__this,0,(pMVar3->vtable)._8_ChangePlaylistState.method);
                return;
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2000670


void MoreMountains_Tools_MMPlaylist__SetLoop
               (MoreMountains_Tools_MMPlaylist_o *__this,bool loop,MethodInfo *method)

{
  System_Collections_Generic_List_MMPlaylistSong__o *__this_00;
  Il2CppClass *obj;
  char *pcVar1;
  code *pcVar2;
  Il2CppObject *pIVar3;
  
  __this_00 = this->Songs;
  if (__this_00 != (System_Collections_Generic_List_MMPlaylistSong__o *)0x0) {
    pIVar3 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                       ((System_Collections_Generic_List_object__o *)__this_00,
                        this->CurrentlyPlayingIndex,
                        _Method_System_Collections_Generic_List<MMPlaylistSong>_get_Item__);
    if ((pIVar3 != (Il2CppObject *)0x0) && (obj = pIVar3[1].klass, obj != (Il2CppClass *)0x0)) {
      if (cRam0000000184bf0d71 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<AudioSource>__
                      ,loop,0);
        cRam0000000184bf0d71 = '\x01';
      }
      if (obj != (Il2CppClass *)0x0) {
        pcVar1 = (obj->_1).name;
        if (pcVar1 == (char *)0x0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (pcRam0000000184bf0e48 == (code *)0x0) {
          pcRam0000000184bf0e48 = (code *)FUN_18044fe30(&UNK_183abace0);
        }
                                                (*pcRam0000000184bf0e48)(pcVar1,loop);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2000370


void MoreMountains_Tools_MMPlaylist__PlayNextSong
               (MoreMountains_Tools_MMPlaylist_o *__this,MethodInfo *method)

{
  UnityEngine_Coroutine_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  uint uVar4;
  System_Collections_IEnumerator_o *routine;
  UnityEngine_Coroutine_o *pUVar5;
  ulonglong uVar6;
  bool bVar7;
  
  uVar4 = (*(__this->klass->vtable)._12_PickNextIndex.methodPtr)
                    (__this,(__this->klass->vtable)._12_PickNextIndex.method);
  routine = (System_Collections_IEnumerator_o *)
            (*(__this->klass->vtable)._10_PlaySong.methodPtr)(__this,(ulonglong)uVar4);
  pUVar5 = UnityEngine_MonoBehaviour__StartCoroutine
                     ((UnityEngine_MonoBehaviour_o *)__this,routine);
  ppUVar1 = &this->_coroutine;
  this->_coroutine = pUVar5;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar3 == *puVar2;
      if (bVar7) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


// RVA 0x20003d0


void MoreMountains_Tools_MMPlaylist__PlayPreviousSong
               (MoreMountains_Tools_MMPlaylist_o *__this,MethodInfo *method)

{
  UnityEngine_Coroutine_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  uint uVar4;
  System_Collections_IEnumerator_o *routine;
  UnityEngine_Coroutine_o *pUVar5;
  ulonglong uVar6;
  bool bVar7;
  
  uVar4 = (*(__this->klass->vtable)._13_PickPreviousIndex.methodPtr)
                    (__this,(__this->klass->vtable)._13_PickPreviousIndex.method);
  routine = (System_Collections_IEnumerator_o *)
            (*(__this->klass->vtable)._10_PlaySong.methodPtr)(__this,(ulonglong)uVar4);
  pUVar5 = UnityEngine_MonoBehaviour__StartCoroutine
                     ((UnityEngine_MonoBehaviour_o *)__this,routine);
  ppUVar1 = &this->_coroutine;
  this->_coroutine = pUVar5;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar3 == *puVar2;
      if (bVar7) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


// RVA 0x20004b0


void MoreMountains_Tools_MMPlaylist__PlayTargetSong
               (MoreMountains_Tools_MMPlaylist_o *__this,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_MMPlaylistSong__o *pSVar2;
  code *pcVar3;
  uint uVar4;
  
  pSVar2 = this->Songs;
  if (pSVar2 != (System_Collections_Generic_List_MMPlaylistSong__o *)0x0) {
    uVar1 = this->TargetSongIndex;
    if ((((int)uVar1 < 0) || (uVar4 = (pSVar2->fields)._size - 1, (int)uVar1 <= (int)uVar4)) &&
       (uVar4 = uVar1, (int)uVar1 < 0)) {
      uVar4 = 0;
    }
                                            (*(__this->klass->vtable)._15_PlayAtIndex.methodPtr)
              (__this,(ulonglong)uVar4,(__this->klass->vtable)._15_PlayAtIndex.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20005e0


void MoreMountains_Tools_MMPlaylist__QueueTargetSong
               (MoreMountains_Tools_MMPlaylist_o *__this,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_MMPlaylistSong__o *pSVar2;
  code *pcVar3;
  uint uVar4;
  
  pSVar2 = this->Songs;
  if (pSVar2 != (System_Collections_Generic_List_MMPlaylistSong__o *)0x0) {
    uVar1 = this->TargetSongIndex;
    if ((((int)uVar1 < 0) || (uVar4 = (pSVar2->fields)._size - 1, (int)uVar1 <= (int)uVar4)) &&
       (uVar4 = uVar1, (int)uVar1 < 0)) {
      uVar4 = 0;
    }
                                            (*(__this->klass->vtable)._16_QueueSongAtIndex.methodPtr)
              (__this,(ulonglong)uVar4,(__this->klass->vtable)._16_QueueSongAtIndex.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2000650


void MoreMountains_Tools_MMPlaylist__SetLoopTargetSong
               (MoreMountains_Tools_MMPlaylist_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._19_SetLoop.methodPtr)
            (__this,1,(__this->klass->vtable)._19_SetLoop.method);
  return;
}


// RVA 0x20006e0


void System_Security_Cryptography_X509Certificates_X509Certificate__ToString
               (MoreMountains_TopDownEngine_GameManager_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._19_set_StoredCharacter.methodPtr)
            (__this,0,(__this->klass->vtable)._19_set_StoredCharacter.method);
  return;
}


// RVA 0x1fffe80


void MoreMountains_Tools_MMPlaylist__OnPlayEvent
               (MoreMountains_Tools_MMPlaylist_o *__this,int32_t channel,MethodInfo *method)

{
  if (channel == this->Channel) {
                                            (*(__this->klass->vtable)._14_Play.methodPtr)(__this,(__this->klass->vtable)._14_Play.method);
    return;
  }
  return;
}


// RVA 0x1fffe60


void MoreMountains_Tools_MMPlaylist__OnPauseEvent
               (MoreMountains_Tools_MMPlaylist_o *__this,int32_t channel,MethodInfo *method)

{
  if (channel == this->Channel) {
                                            (*(__this->klass->vtable)._17_Pause.methodPtr)(__this,(__this->klass->vtable)._17_Pause.method);
    return;
  }
  return;
}


// RVA 0x1ffff30


void MoreMountains_Tools_MMPlaylist__OnStopEvent
               (MoreMountains_Tools_MMPlaylist_o *__this,int32_t channel,MethodInfo *method)

{
  if (channel == this->Channel) {
                                            (*(__this->klass->vtable)._18_Stop.methodPtr)(__this,(__this->klass->vtable)._18_Stop.method);
    return;
  }
  return;
}


// RVA 0x1fffef0


void MoreMountains_Tools_MMPlaylist__OnPlayNextEvent
               (MoreMountains_Tools_MMPlaylist_o *__this,int32_t channel,MethodInfo *method)

{
  if (channel == this->Channel) {
                                            (*(__this->klass->vtable)._20_PlayNextSong.methodPtr)
              (__this,(__this->klass->vtable)._20_PlayNextSong.method);
    return;
  }
  return;
}


// RVA 0x1ffff10


void MoreMountains_Tools_MMPlaylist__OnPlayPreviousEvent
               (MoreMountains_Tools_MMSMPlaylistManager_o *__this,int32_t channel,MethodInfo *method
               )

{
  if (channel == this->Channel) {
                                            (*(__this->klass->vtable)._21_Pause.methodPtr)(__this,(__this->klass->vtable)._21_Pause.method);
    return;
  }
  return;
}


// RVA 0x1fffea0


void MoreMountains_Tools_MMPlaylist__OnPlayIndexEvent
               (MoreMountains_Tools_MMPlaylist_o *__this,int32_t channel,int32_t index,
               MethodInfo *method)

{
  UnityEngine_Coroutine_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  System_Collections_IEnumerator_o *routine;
  UnityEngine_Coroutine_o *pUVar4;
  ulonglong uVar5;
  bool bVar6;
  
  if (channel != this->Channel) {
    return;
  }
  routine = (System_Collections_IEnumerator_o *)
            (*(__this->klass->vtable)._10_PlaySong.methodPtr)(__this,(ulonglong)(uint)index);
  pUVar4 = UnityEngine_MonoBehaviour__StartCoroutine
                     ((UnityEngine_MonoBehaviour_o *)__this,routine);
  ppUVar1 = &this->_coroutine;
  this->_coroutine = pUVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x1fffda0


void MoreMountains_Tools_MMPlaylist__OnMMPlaylistVolumeMultiplierEvent
               (MoreMountains_Tools_MMPlaylist_o *__this,int32_t channel,float newVolumeMultiplier,
               bool applyVolumeMultiplierInstantly,MethodInfo *method)

{
  System_Collections_Generic_List_MMPlaylistSong__o *pSVar1;
  Il2CppClass *__this_00;
  code *pcVar2;
  Il2CppObject *pIVar3;
  
  if ((channel == this->Channel) &&
     (this->VolumeMultiplier = newVolumeMultiplier, applyVolumeMultiplierInstantly)) {
    pSVar1 = this->Songs;
    if ((pSVar1 != (System_Collections_Generic_List_MMPlaylistSong__o *)0x0) &&
       ((pIVar3 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar1,
                             this->CurrentlyPlayingIndex,
                             _Method_System_Collections_Generic_List<MMPlaylistSong>_get_Item__),
        pIVar3 != (Il2CppObject *)0x0 &&
        (pSVar1 = this->Songs,
        pSVar1 != (System_Collections_Generic_List_MMPlaylistSong__o *)0x0)))) {
      __this_00 = pIVar3[1].klass;
      pIVar3 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)pSVar1,
                          this->CurrentlyPlayingIndex,
                          _Method_System_Collections_Generic_List<MMPlaylistSong>_get_Item__);
      if ((pIVar3 != (Il2CppObject *)0x0) && (__this_00 != (Il2CppClass *)0x0)) {
        UnityEngine_AudioSource__set_volume
                  ((UnityEngine_AudioSource_o *)__this_00,
                   *(float *)((longlong)&pIVar3[1].monitor + 4) * this->VolumeMultiplier);
        return;
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x1fff990


void MoreMountains_Tools_MMPlaylist__OnEnable
               (MoreMountains_Tools_MMPlaylist_o *__this,MethodInfo *method)

{
  uint8_t uVar1;
  MethodInfo *pMVar2;
  code *pcVar3;
  char cVar4;
  System_Delegate_o *pSVar5;
  MoreMountains_Tools_MMPlaylistVolumeMultiplierEvent_Delegate_o *pMVar6;
  MoreMountains_Tools_MMPlaylistPauseEvent_Delegate_o *callback;
  undefined *puVar7;
  MoreMountains_Tools_MMPlaylistPlayEvent_Delegate_o *callback_00;
  MoreMountains_Tools_MMPlaylistPlayNextEvent_Delegate_o *callback_01;
  MoreMountains_Tools_MMPlaylistPlayPreviousEvent_Delegate_o *callback_02;
  MoreMountains_Tools_MMPlaylistStopEvent_Delegate_o *callback_03;
  MoreMountains_Tools_MMPlaylistPlayIndexEvent_Delegate_o *callback_04;
  System_Delegate_o *b;
  System_Delegate_o *pSVar8;
  MoreMountains_Tools_MMPlaylistVolumeMultiplierEvent_Delegate_o *a;
  bool bVar9;
  
  callback = (MoreMountains_Tools_MMPlaylistPauseEvent_Delegate_o *)
             func_0x00018044fd60(MoreMountains_Tools_MMPlaylistPauseEvent_Delegate_TypeInfo);
  if (__this == (MoreMountains_Tools_MMPlaylist_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pMVar2 = (__this->klass->vtable)._27_OnPauseEvent.method;
  (callback->fields).super.super.method_ptr = (intptr_t)pMVar2->virtualMethodPointer;
  (callback->fields).super.super.method = (intptr_t)pMVar2;
  (callback->fields).super.super.m_target = (Il2CppObject *)__this;
  func_0x00018044ee10(&(callback->fields).super.super.m_target);
  uVar1 = pMVar2->parameters_count;
  (callback->fields).super.super.method_code = (intptr_t)callback;
  cVar4 = FUN_18044ee40(pMVar2);
  if ((cVar4 == '\0') || (uVar1 != 1)) {
    (callback->fields).super.super.method_code = (intptr_t)(callback->fields).super.super.m_target;
    puVar7 = (undefined *)(callback->fields).super.super.method_ptr;
  }
  else {
    puVar7 = &UNK_18000dab0;
  }
  (callback->fields).super.super.invoke_impl = (intptr_t)puVar7;
  (callback->fields).super.super.extra_arg = (intptr_t)FUN_18000da60;
  MoreMountains_Tools_MMPlaylistPauseEvent__add_OnEvent(callback);
  callback_00 = (MoreMountains_Tools_MMPlaylistPlayEvent_Delegate_o *)
                func_0x00018044fd60(MoreMountains_Tools_MMPlaylistPlayEvent_Delegate_TypeInfo);
  pMVar2 = (__this->klass->vtable)._26_OnPlayEvent.method;
  (callback_00->fields).super.super.method_ptr = (intptr_t)pMVar2->virtualMethodPointer;
  (callback_00->fields).super.super.method = (intptr_t)pMVar2;
  (callback_00->fields).super.super.m_target = (Il2CppObject *)__this;
  func_0x00018044ee10(&(callback_00->fields).super.super.m_target);
  uVar1 = pMVar2->parameters_count;
  (callback_00->fields).super.super.method_code = (intptr_t)callback_00;
  cVar4 = FUN_18044ee40(pMVar2);
  if ((cVar4 == '\0') || (uVar1 != 1)) {
    (callback_00->fields).super.super.method_code =
         (intptr_t)(callback_00->fields).super.super.m_target;
    puVar7 = (undefined *)(callback_00->fields).super.super.method_ptr;
  }
  else {
    puVar7 = &UNK_18000dab0;
  }
  (callback_00->fields).super.super.invoke_impl = (intptr_t)puVar7;
  (callback_00->fields).super.super.extra_arg = (intptr_t)FUN_18000da60;
  MoreMountains_Tools_MMPlaylistPlayEvent__add_OnEvent(callback_00);
  callback_01 = (MoreMountains_Tools_MMPlaylistPlayNextEvent_Delegate_o *)
                func_0x00018044fd60(MoreMountains_Tools_MMPlaylistPlayNextEvent_Delegate_TypeInfo);
  pMVar2 = (__this->klass->vtable)._29_OnPlayNextEvent.method;
  (callback_01->fields).super.super.method_ptr = (intptr_t)pMVar2->virtualMethodPointer;
  (callback_01->fields).super.super.method = (intptr_t)pMVar2;
  (callback_01->fields).super.super.m_target = (Il2CppObject *)__this;
  func_0x00018044ee10(&(callback_01->fields).super.super.m_target);
  uVar1 = pMVar2->parameters_count;
  (callback_01->fields).super.super.method_code = (intptr_t)callback_01;
  cVar4 = FUN_18044ee40(pMVar2);
  if ((cVar4 == '\0') || (uVar1 != 1)) {
    (callback_01->fields).super.super.method_code =
         (intptr_t)(callback_01->fields).super.super.m_target;
    puVar7 = (undefined *)(callback_01->fields).super.super.method_ptr;
  }
  else {
    puVar7 = &UNK_18000dab0;
  }
  (callback_01->fields).super.super.invoke_impl = (intptr_t)puVar7;
  (callback_01->fields).super.super.extra_arg = (intptr_t)FUN_18000da60;
  MoreMountains_Tools_MMPlaylistPlayNextEvent__add_OnEvent(callback_01);
  callback_02 = (MoreMountains_Tools_MMPlaylistPlayPreviousEvent_Delegate_o *)
                func_0x00018044fd60(
                                   MoreMountains_Tools_MMPlaylistPlayPreviousEvent_Delegate_TypeInfo
                                   );
  pMVar2 = (__this->klass->vtable)._30_OnPlayPreviousEvent.method;
  (callback_02->fields).super.super.method_ptr = (intptr_t)pMVar2->virtualMethodPointer;
  (callback_02->fields).super.super.method = (intptr_t)pMVar2;
  (callback_02->fields).super.super.m_target = (Il2CppObject *)__this;
  func_0x00018044ee10(&(callback_02->fields).super.super.m_target);
  uVar1 = pMVar2->parameters_count;
  (callback_02->fields).super.super.method_code = (intptr_t)callback_02;
  cVar4 = FUN_18044ee40(pMVar2);
  if ((cVar4 == '\0') || (uVar1 != 1)) {
    (callback_02->fields).super.super.method_code =
         (intptr_t)(callback_02->fields).super.super.m_target;
    puVar7 = (undefined *)(callback_02->fields).super.super.method_ptr;
  }
  else {
    puVar7 = &UNK_18000dab0;
  }
  (callback_02->fields).super.super.invoke_impl = (intptr_t)puVar7;
  (callback_02->fields).super.super.extra_arg = (intptr_t)FUN_18000da60;
  MoreMountains_Tools_MMPlaylistPlayPreviousEvent__add_OnEvent(callback_02);
  callback_03 = (MoreMountains_Tools_MMPlaylistStopEvent_Delegate_o *)
                func_0x00018044fd60(MoreMountains_Tools_MMPlaylistStopEvent_Delegate_TypeInfo);
  pMVar2 = (__this->klass->vtable)._28_OnStopEvent.method;
  (callback_03->fields).super.super.method_ptr = (intptr_t)pMVar2->virtualMethodPointer;
  (callback_03->fields).super.super.method = (intptr_t)pMVar2;
  (callback_03->fields).super.super.m_target = (Il2CppObject *)__this;
  func_0x00018044ee10(&(callback_03->fields).super.super.m_target);
  uVar1 = pMVar2->parameters_count;
  (callback_03->fields).super.super.method_code = (intptr_t)callback_03;
  cVar4 = FUN_18044ee40(pMVar2);
  if ((cVar4 == '\0') || (uVar1 != 1)) {
    (callback_03->fields).super.super.method_code =
         (intptr_t)(callback_03->fields).super.super.m_target;
    puVar7 = (undefined *)(callback_03->fields).super.super.method_ptr;
  }
  else {
    puVar7 = &UNK_18000dab0;
  }
  (callback_03->fields).super.super.invoke_impl = (intptr_t)puVar7;
  (callback_03->fields).super.super.extra_arg = (intptr_t)FUN_18000da60;
  MoreMountains_Tools_MMPlaylistStopEvent__add_OnEvent(callback_03);
  callback_04 = (MoreMountains_Tools_MMPlaylistPlayIndexEvent_Delegate_o *)
                func_0x00018044fd60(MoreMountains_Tools_MMPlaylistPlayIndexEvent_Delegate_TypeInfo);
  pMVar2 = (__this->klass->vtable)._31_OnPlayIndexEvent.method;
  (callback_04->fields).super.super.method_ptr = (intptr_t)pMVar2->virtualMethodPointer;
  (callback_04->fields).super.super.method = (intptr_t)pMVar2;
  (callback_04->fields).super.super.m_target = (Il2CppObject *)__this;
  func_0x00018044ee10(&(callback_04->fields).super.super.m_target);
  uVar1 = pMVar2->parameters_count;
  (callback_04->fields).super.super.method_code = (intptr_t)callback_04;
  cVar4 = FUN_18044ee40(pMVar2);
  if ((cVar4 == '\0') || (uVar1 != 2)) {
    (callback_04->fields).super.super.method_code =
         (intptr_t)(callback_04->fields).super.super.m_target;
    puVar7 = (undefined *)(callback_04->fields).super.super.method_ptr;
  }
  else {
    puVar7 = &UNK_180114860;
  }
  (callback_04->fields).super.super.invoke_impl = (intptr_t)puVar7;
  (callback_04->fields).super.super.extra_arg = (intptr_t)FUN_180184d90;
  MoreMountains_Tools_MMPlaylistPlayIndexEvent__add_OnEvent(callback_04);
  b = (System_Delegate_o *)
      func_0x00018044fd60(MoreMountains_Tools_MMPlaylistVolumeMultiplierEvent_Delegate_TypeInfo);
  pMVar2 = (__this->klass->vtable)._32_OnMMPlaylistVolumeMultiplierEvent.method;
  (b->fields).method_ptr = (intptr_t)pMVar2->virtualMethodPointer;
  (b->fields).method = (intptr_t)pMVar2;
  (b->fields).m_target = (Il2CppObject *)__this;
  func_0x00018044ee10(&(b->fields).m_target,__this);
  uVar1 = pMVar2->parameters_count;
  (b->fields).method_code = (intptr_t)b;
  cVar4 = FUN_18044ee40(pMVar2);
  if ((cVar4 == '\0') || (uVar1 != 3)) {
    (b->fields).method_code = (intptr_t)(b->fields).m_target;
    puVar7 = (undefined *)(b->fields).method_ptr;
  }
  else {
    puVar7 = &UNK_18033c420;
  }
  (b->fields).invoke_impl = (intptr_t)puVar7;
  (b->fields).extra_arg = (intptr_t)FUN_18033c3b0;
  a = MoreMountains_Tools_MMPlaylistVolumeMultiplierEvent_TypeInfo->static_fields->OnEvent;
  do {
    pSVar5 = System_Delegate__Combine((System_Delegate_o *)a,b);
    if (pSVar5 != (System_Delegate_o *)0x0) {
      pSVar8 = (System_Delegate_o *)0x0;
      if ((MoreMountains_Tools_MMPlaylistVolumeMultiplierEvent_Delegate_c *)pSVar5->klass ==
          MoreMountains_Tools_MMPlaylistVolumeMultiplierEvent_Delegate_TypeInfo) {
        pSVar8 = pSVar5;
      }
      if (pSVar8 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar5,MoreMountains_Tools_MMPlaylistVolumeMultiplierEvent_Delegate_TypeInfo);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    }
    pMVar6 = (MoreMountains_Tools_MMPlaylistVolumeMultiplierEvent_Delegate_o *)
             FUN_180448e20(MoreMountains_Tools_MMPlaylistVolumeMultiplierEvent_TypeInfo->
                           static_fields);
    bVar9 = pMVar6 == a;
    a = pMVar6;
    if (bVar9) {
      return;
    }
  } while( true );
}


// RVA 0x1fff580


void MoreMountains_Tools_MMPlaylist__OnDisable
               (MoreMountains_Tools_MMPlaylist_o *__this,MethodInfo *method)

{
  uint8_t uVar1;
  MethodInfo *pMVar2;
  code *pcVar3;
  char cVar4;
  System_Delegate_o *pSVar5;
  MoreMountains_Tools_MMPlaylistVolumeMultiplierEvent_Delegate_o *pMVar6;
  MoreMountains_Tools_MMPlaylistPauseEvent_Delegate_o *callback;
  undefined *puVar7;
  MoreMountains_Tools_MMPlaylistPlayEvent_Delegate_o *callback_00;
  MoreMountains_Tools_MMPlaylistPlayNextEvent_Delegate_o *callback_01;
  MoreMountains_Tools_MMPlaylistPlayPreviousEvent_Delegate_o *callback_02;
  MoreMountains_Tools_MMPlaylistStopEvent_Delegate_o *callback_03;
  MoreMountains_Tools_MMPlaylistPlayIndexEvent_Delegate_o *callback_04;
  System_Delegate_o *value;
  System_Delegate_o *pSVar8;
  MoreMountains_Tools_MMPlaylistVolumeMultiplierEvent_Delegate_o *source;
  bool bVar9;
  
  callback = (MoreMountains_Tools_MMPlaylistPauseEvent_Delegate_o *)
             func_0x00018044fd60(MoreMountains_Tools_MMPlaylistPauseEvent_Delegate_TypeInfo);
  if (__this == (MoreMountains_Tools_MMPlaylist_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pMVar2 = (__this->klass->vtable)._27_OnPauseEvent.method;
  (callback->fields).super.super.method_ptr = (intptr_t)pMVar2->virtualMethodPointer;
  (callback->fields).super.super.method = (intptr_t)pMVar2;
  (callback->fields).super.super.m_target = (Il2CppObject *)__this;
  func_0x00018044ee10(&(callback->fields).super.super.m_target);
  uVar1 = pMVar2->parameters_count;
  (callback->fields).super.super.method_code = (intptr_t)callback;
  cVar4 = FUN_18044ee40(pMVar2);
  if ((cVar4 == '\0') || (uVar1 != 1)) {
    (callback->fields).super.super.method_code = (intptr_t)(callback->fields).super.super.m_target;
    puVar7 = (undefined *)(callback->fields).super.super.method_ptr;
  }
  else {
    puVar7 = &UNK_18000dab0;
  }
  (callback->fields).super.super.invoke_impl = (intptr_t)puVar7;
  (callback->fields).super.super.extra_arg = (intptr_t)FUN_18000da60;
  MoreMountains_Tools_MMPlaylistPauseEvent__remove_OnEvent(callback);
  callback_00 = (MoreMountains_Tools_MMPlaylistPlayEvent_Delegate_o *)
                func_0x00018044fd60(MoreMountains_Tools_MMPlaylistPlayEvent_Delegate_TypeInfo);
  pMVar2 = (__this->klass->vtable)._26_OnPlayEvent.method;
  (callback_00->fields).super.super.method_ptr = (intptr_t)pMVar2->virtualMethodPointer;
  (callback_00->fields).super.super.method = (intptr_t)pMVar2;
  (callback_00->fields).super.super.m_target = (Il2CppObject *)__this;
  func_0x00018044ee10(&(callback_00->fields).super.super.m_target);
  uVar1 = pMVar2->parameters_count;
  (callback_00->fields).super.super.method_code = (intptr_t)callback_00;
  cVar4 = FUN_18044ee40(pMVar2);
  if ((cVar4 == '\0') || (uVar1 != 1)) {
    (callback_00->fields).super.super.method_code =
         (intptr_t)(callback_00->fields).super.super.m_target;
    puVar7 = (undefined *)(callback_00->fields).super.super.method_ptr;
  }
  else {
    puVar7 = &UNK_18000dab0;
  }
  (callback_00->fields).super.super.invoke_impl = (intptr_t)puVar7;
  (callback_00->fields).super.super.extra_arg = (intptr_t)FUN_18000da60;
  MoreMountains_Tools_MMPlaylistPlayEvent__remove_OnEvent(callback_00);
  callback_01 = (MoreMountains_Tools_MMPlaylistPlayNextEvent_Delegate_o *)
                func_0x00018044fd60(MoreMountains_Tools_MMPlaylistPlayNextEvent_Delegate_TypeInfo);
  pMVar2 = (__this->klass->vtable)._29_OnPlayNextEvent.method;
  (callback_01->fields).super.super.method_ptr = (intptr_t)pMVar2->virtualMethodPointer;
  (callback_01->fields).super.super.method = (intptr_t)pMVar2;
  (callback_01->fields).super.super.m_target = (Il2CppObject *)__this;
  func_0x00018044ee10(&(callback_01->fields).super.super.m_target);
  uVar1 = pMVar2->parameters_count;
  (callback_01->fields).super.super.method_code = (intptr_t)callback_01;
  cVar4 = FUN_18044ee40(pMVar2);
  if ((cVar4 == '\0') || (uVar1 != 1)) {
    (callback_01->fields).super.super.method_code =
         (intptr_t)(callback_01->fields).super.super.m_target;
    puVar7 = (undefined *)(callback_01->fields).super.super.method_ptr;
  }
  else {
    puVar7 = &UNK_18000dab0;
  }
  (callback_01->fields).super.super.invoke_impl = (intptr_t)puVar7;
  (callback_01->fields).super.super.extra_arg = (intptr_t)FUN_18000da60;
  MoreMountains_Tools_MMPlaylistPlayNextEvent__remove_OnEvent(callback_01);
  callback_02 = (MoreMountains_Tools_MMPlaylistPlayPreviousEvent_Delegate_o *)
                func_0x00018044fd60(
                                   MoreMountains_Tools_MMPlaylistPlayPreviousEvent_Delegate_TypeInfo
                                   );
  pMVar2 = (__this->klass->vtable)._30_OnPlayPreviousEvent.method;
  (callback_02->fields).super.super.method_ptr = (intptr_t)pMVar2->virtualMethodPointer;
  (callback_02->fields).super.super.method = (intptr_t)pMVar2;
  (callback_02->fields).super.super.m_target = (Il2CppObject *)__this;
  func_0x00018044ee10(&(callback_02->fields).super.super.m_target);
  uVar1 = pMVar2->parameters_count;
  (callback_02->fields).super.super.method_code = (intptr_t)callback_02;
  cVar4 = FUN_18044ee40(pMVar2);
  if ((cVar4 == '\0') || (uVar1 != 1)) {
    (callback_02->fields).super.super.method_code =
         (intptr_t)(callback_02->fields).super.super.m_target;
    puVar7 = (undefined *)(callback_02->fields).super.super.method_ptr;
  }
  else {
    puVar7 = &UNK_18000dab0;
  }
  (callback_02->fields).super.super.invoke_impl = (intptr_t)puVar7;
  (callback_02->fields).super.super.extra_arg = (intptr_t)FUN_18000da60;
  MoreMountains_Tools_MMPlaylistPlayPreviousEvent__remove_OnEvent(callback_02);
  callback_03 = (MoreMountains_Tools_MMPlaylistStopEvent_Delegate_o *)
                func_0x00018044fd60(MoreMountains_Tools_MMPlaylistStopEvent_Delegate_TypeInfo);
  pMVar2 = (__this->klass->vtable)._28_OnStopEvent.method;
  (callback_03->fields).super.super.method_ptr = (intptr_t)pMVar2->virtualMethodPointer;
  (callback_03->fields).super.super.method = (intptr_t)pMVar2;
  (callback_03->fields).super.super.m_target = (Il2CppObject *)__this;
  func_0x00018044ee10(&(callback_03->fields).super.super.m_target);
  uVar1 = pMVar2->parameters_count;
  (callback_03->fields).super.super.method_code = (intptr_t)callback_03;
  cVar4 = FUN_18044ee40(pMVar2);
  if ((cVar4 == '\0') || (uVar1 != 1)) {
    (callback_03->fields).super.super.method_code =
         (intptr_t)(callback_03->fields).super.super.m_target;
    puVar7 = (undefined *)(callback_03->fields).super.super.method_ptr;
  }
  else {
    puVar7 = &UNK_18000dab0;
  }
  (callback_03->fields).super.super.invoke_impl = (intptr_t)puVar7;
  (callback_03->fields).super.super.extra_arg = (intptr_t)FUN_18000da60;
  MoreMountains_Tools_MMPlaylistStopEvent__remove_OnEvent(callback_03);
  callback_04 = (MoreMountains_Tools_MMPlaylistPlayIndexEvent_Delegate_o *)
                func_0x00018044fd60(MoreMountains_Tools_MMPlaylistPlayIndexEvent_Delegate_TypeInfo);
  pMVar2 = (__this->klass->vtable)._31_OnPlayIndexEvent.method;
  (callback_04->fields).super.super.method_ptr = (intptr_t)pMVar2->virtualMethodPointer;
  (callback_04->fields).super.super.method = (intptr_t)pMVar2;
  (callback_04->fields).super.super.m_target = (Il2CppObject *)__this;
  func_0x00018044ee10(&(callback_04->fields).super.super.m_target);
  uVar1 = pMVar2->parameters_count;
  (callback_04->fields).super.super.method_code = (intptr_t)callback_04;
  cVar4 = FUN_18044ee40(pMVar2);
  if ((cVar4 == '\0') || (uVar1 != 2)) {
    (callback_04->fields).super.super.method_code =
         (intptr_t)(callback_04->fields).super.super.m_target;
    puVar7 = (undefined *)(callback_04->fields).super.super.method_ptr;
  }
  else {
    puVar7 = &UNK_180114860;
  }
  (callback_04->fields).super.super.invoke_impl = (intptr_t)puVar7;
  (callback_04->fields).super.super.extra_arg = (intptr_t)FUN_180184d90;
  MoreMountains_Tools_MMPlaylistPlayIndexEvent__remove_OnEvent(callback_04);
  value = (System_Delegate_o *)
          func_0x00018044fd60(MoreMountains_Tools_MMPlaylistVolumeMultiplierEvent_Delegate_TypeInfo)
  ;
  pMVar2 = (__this->klass->vtable)._32_OnMMPlaylistVolumeMultiplierEvent.method;
  (value->fields).method_ptr = (intptr_t)pMVar2->virtualMethodPointer;
  (value->fields).method = (intptr_t)pMVar2;
  (value->fields).m_target = (Il2CppObject *)__this;
  func_0x00018044ee10(&(value->fields).m_target,__this);
  uVar1 = pMVar2->parameters_count;
  (value->fields).method_code = (intptr_t)value;
  cVar4 = FUN_18044ee40(pMVar2);
  if ((cVar4 == '\0') || (uVar1 != 3)) {
    (value->fields).method_code = (intptr_t)(value->fields).m_target;
    puVar7 = (undefined *)(value->fields).method_ptr;
  }
  else {
    puVar7 = &UNK_18033c420;
  }
  (value->fields).invoke_impl = (intptr_t)puVar7;
  (value->fields).extra_arg = (intptr_t)FUN_18033c3b0;
  source = MoreMountains_Tools_MMPlaylistVolumeMultiplierEvent_TypeInfo->static_fields->OnEvent;
  do {
    pSVar5 = System_Delegate__Remove((System_Delegate_o *)source,value);
    if (pSVar5 != (System_Delegate_o *)0x0) {
      pSVar8 = (System_Delegate_o *)0x0;
      if ((MoreMountains_Tools_MMPlaylistVolumeMultiplierEvent_Delegate_c *)pSVar5->klass ==
          MoreMountains_Tools_MMPlaylistVolumeMultiplierEvent_Delegate_TypeInfo) {
        pSVar8 = pSVar5;
      }
      if (pSVar8 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar5,MoreMountains_Tools_MMPlaylistVolumeMultiplierEvent_Delegate_TypeInfo);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
    }
    pMVar6 = (MoreMountains_Tools_MMPlaylistVolumeMultiplierEvent_Delegate_o *)
             FUN_180448e20(MoreMountains_Tools_MMPlaylistVolumeMultiplierEvent_TypeInfo->
                           static_fields);
    bVar9 = pMVar6 == source;
    source = pMVar6;
    if (bVar9) {
      return;
    }
  } while( true );
}


// RVA 0x1ffff50


void MoreMountains_Tools_MMPlaylist__OnValidate
               (MoreMountains_Tools_MMPlaylist_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  int32_t iVar3;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  System_Collections_Generic_List_MMPlaylistSong__o *pSVar4;
  code *pcVar5;
  bool bVar6;
  MethodInfo *method_00;
  undefined1 auStack_40 [16];
  Il2CppObject *pIStack_30;
  undefined1 auStack_28 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_20;
  Il2CppObject *pIStack_18;
  
  auStack_28 = (undefined1  [8])0x0;
  pSStack_20 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pIStack_18 = (Il2CppObject *)0x0;
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)this->Songs;
  if (this->_firstDeserialization != false) {
    if (__this_00 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
      this->_firstDeserialization = false;
      this->_listCount = 0;
      return;
    }
    iVar3 = (__this_00->fields)._size;
    this->_firstDeserialization = false;
    this->_listCount = iVar3;
    return;
  }
  if (__this_00 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    iVar1 = this->_listCount;
    iVar2 = (__this_00->fields)._size;
    if (iVar2 == iVar1) {
      return;
    }
    if (iVar1 < iVar2) {
      method_00 = _Method_System_Collections_Generic_List<MMPlaylistSong>_GetEnumerator__;
      System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this_00,
                 (MethodInfo_DD9F30 *)
                 _Method_System_Collections_Generic_List<MMPlaylistSong>_GetEnumerator__);
      auStack_28 = (undefined1  [8])auStack_40._0_8_;
      pSStack_20 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_40._8_8_;
      pIStack_18 = pIStack_30;
      auStack_40._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
      auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
      while (bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                               ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                                _Method_System_Collections_Generic_List_Enumerator<MMPlaylistSong>_MoveNext__
                               ), bVar6) {
        if (pIStack_18 == (Il2CppObject *)0x0) {
          FUN_18044fdc0();
          FUN_18044bb50();
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        (*pIStack_18->klass->vtable[4].methodPtr)(pIStack_18,pIStack_18->klass->vtable[4].method);
      }
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
                 _Method_System_Collections_Generic_List_Enumerator<MMPlaylistSong>_Dispose__,
                 method_00);
    }
    pSVar4 = this->Songs;
    if (pSVar4 != (System_Collections_Generic_List_MMPlaylistSong__o *)0x0) {
      this->_listCount = (pSVar4->fields)._size;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x1fff500


void MoreMountains_Tools_MMPlaylist__OnApplicationPause
               (MoreMountains_Tools_MMPlaylist_o *__this,bool pauseStatus,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_MMPlaylist_PlaylistStates__o *pMVar1;
  MoreMountains_Tools_MMPlaylist_c *pMVar2;
  code *pcVar3;
  int iVar4;
  
  if (this->AutoHandleApplicationPause != false) {
    if (pauseStatus) {
      pMVar1 = this->PlaylistState;
      if (pMVar1 == (MoreMountains_Tools_MMStateMachine_MMPlaylist_PlaylistStates__o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      iVar4 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)
                        (pMVar1,(pMVar1->klass->vtable)._8_get_CurrentState.method);
      if (iVar4 == 1) {
        (*(__this->klass->vtable)._17_Pause.methodPtr)
                  (__this,(__this->klass->vtable)._17_Pause.method);
        this->_shouldResumeOnApplicationPause = true;
        return;
      }
    }
    else if (this->_shouldResumeOnApplicationPause != false) {
      pMVar2 = __this->klass;
      this->_shouldResumeOnApplicationPause = false;
                                              (*(pMVar2->vtable)._14_Play.methodPtr)(__this,(pMVar2->vtable)._14_Play.method);
      return;
    }
  }
  return;
}


// RVA 0x20007f0


void MoreMountains_Tools_MMPlaylist___ctor
               (MoreMountains_Tools_MMPlaylist_o *__this,MethodInfo *method)

{
  this->RandomizeOrderSeed = true;
  this->Endless = true;
  this->PlayOnStart = true;
  this->VolumeMultiplier = 1.0;
  this->AutoHandleApplicationPause = true;
  this->AutomaticallyUnparentOnAwake = true;
  this->CurrentlyPlayingIndex = -1;
  this->_queuedSong = -1;
  this->_firstDeserialization = true;
  return;
}


