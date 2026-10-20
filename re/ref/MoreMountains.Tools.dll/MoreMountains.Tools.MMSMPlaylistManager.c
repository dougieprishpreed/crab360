// RVA 0x2004c10


bool MoreMountains_Tools_MMSMPlaylistManager__get_IsPlaying
               (MoreMountains_Tools_MMSMPlaylistManager_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_AudioSource_o *obj;
  longlong lVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  
  x = (UnityEngine_Object_o *)this->_currentlyPlayingAudioSource;
  bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    return bVar3;
  }
  obj = this->_currentlyPlayingAudioSource;
  if (obj == (UnityEngine_AudioSource_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar4;
  }
  if (obj != (UnityEngine_AudioSource_o *)0x0) {
    lVar1 = (obj->fields).super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (pcRam0000000184bf0e38 == (code *)0x0) {
      pcRam0000000184bf0e38 = (code *)FUN_18044fe30(&UNK_183abac60);
    }
                                            uVar4 = (*pcRam0000000184bf0e38)(lVar1);
    return (bool)uVar4;
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x20049b0


bool MoreMountains_Tools_MMSMPlaylistManager__get_HasInstance(MethodInfo *method)

{
  MoreMountains_Tools_MMSMPlaylistManager_o *pMVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  pMVar1 = MoreMountains_Tools_MMSMPlaylistManager_TypeInfo->static_fields->_instance;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(UnityEngine_Object_TypeInfo);
  }
  if (pMVar1 != (MoreMountains_Tools_MMSMPlaylistManager_o *)0x0) {
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(UnityEngine_Object_TypeInfo);
    }
    if (pMVar1 == (MoreMountains_Tools_MMSMPlaylistManager_o *)0x0) {
      /*NullRef*/ THROW();
      return (bool)uVar3;
    }
    return (pMVar1->fields).super.super.super.super.super.m_CachedPtr != 0;
  }
  return false;
}


// RVA 0x2004970


MoreMountains_Tools_MMSMPlaylistManager_o *
MoreMountains_Tools_MMSMPlaylistManager__get_Current(MethodInfo *method)

{
  return MoreMountains_Tools_MMSMPlaylistManager_TypeInfo->static_fields->_instance;
}


// RVA 0x2004a20


MoreMountains_Tools_MMSMPlaylistManager_o *
MoreMountains_Tools_MMSMPlaylistManager__get_Instance(MethodInfo *method)

{
  code *pcVar1;
  Il2CppType *handle;
  bool bVar2;
  MoreMountains_Tools_MMSMPlaylistManager_o *pMVar3;
  UnityEngine_Object_o *__this;
  System_Type_o *pSVar4;
  System_String_o *pSVar5;
  
  pMVar3 = MoreMountains_Tools_MMSMPlaylistManager_TypeInfo->static_fields->_instance;
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    pMVar3 = (MoreMountains_Tools_MMSMPlaylistManager_o *)
             UnityEngine_Object__FindObjectOfType<object>
                       (_Method_UnityEngine_Object_FindObjectOfType<MMSMPlaylistManager>__);
    MoreMountains_Tools_MMSMPlaylistManager_TypeInfo->static_fields->_instance = pMVar3;
    func_0x00018044ee10(MoreMountains_Tools_MMSMPlaylistManager_TypeInfo->static_fields);
    bVar2 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)
                       MoreMountains_Tools_MMSMPlaylistManager_TypeInfo->static_fields->_instance,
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
          pMVar3 = (MoreMountains_Tools_MMSMPlaylistManager_o *)
                   UnityEngine_GameObject__AddComponent<object>
                             ((UnityEngine_GameObject_o *)__this,
                              _Method_UnityEngine_GameObject_AddComponent<MMSMPlaylistManager>__);
          MoreMountains_Tools_MMSMPlaylistManager_TypeInfo->static_fields->_instance = pMVar3;
          func_0x00018044ee10(MoreMountains_Tools_MMSMPlaylistManager_TypeInfo->static_fields,pMVar3
                             );
          goto code_r0x000182004bec;
        }
      }
      FUN_18044fdc0();
      pcVar1 = (code *)swi(3);
      pMVar3 = (MoreMountains_Tools_MMSMPlaylistManager_o *)(*pcVar1)();
      return pMVar3;
    }
  }
code_r0x000182004bec:
  return MoreMountains_Tools_MMSMPlaylistManager_TypeInfo->static_fields->_instance;
}


// RVA 0x2002930


void MoreMountains_Tools_MMSMPlaylistManager__InitializeSingleton
               (MoreMountains_Tools_MMSMPlaylistManager_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMSMPlaylistManager_o *pMVar1;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_Object_o *obj;
  UnityEngine_GameObject_o *obj_00;
  
  bVar4 = UnityEngine_Application__get_isPlaying();
  if ((bVar4) && (this->Persistent != false)) {
    if (this->AutomaticallyUnparentOnAwake != false) {
      pUVar5 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto DAT_182002aca;
      UnityEngine_Transform__set_parentInternal
                (pUVar5,(UnityEngine_Transform_o *)0x0);
    }
    pMVar1 = MoreMountains_Tools_MMSMPlaylistManager_TypeInfo->static_fields->_instance;
    bVar4 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar4) {
      MoreMountains_Tools_MMSMPlaylistManager_TypeInfo->static_fields->_instance = __this;
      func_0x00018044ee10(MoreMountains_Tools_MMSMPlaylistManager_TypeInfo->static_fields);
      pUVar5 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
        obj_00 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar5);
        if (DAT_184bf3308 == '\0') {
          il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Object>__,0)
          ;
          il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
          il2cpp_init_metadata();
          DAT_184bf3308 = '\x01';
        }
        if (obj_00 == (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                    ((Il2CppObject *)0x0,_Str_target);
          /*NullRef*/ THROW();
          return;
        }
        lVar2 = (obj_00->fields).super.m_CachedPtr;
        if (lVar2 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                    ((Il2CppObject *)obj_00,_Str_target);
        }
        if (_DAT_184bf3378 == (code *)0x0) {
          _DAT_184bf3378 = (code *)FUN_18044fe30(&UNK_183ad0b90);
        }
                                                (*_DAT_184bf3378)(lVar2);
        return;
      }
DAT_182002aca:
      /*NullRef*/ THROW();
      return;
    }
    pMVar1 = MoreMountains_Tools_MMSMPlaylistManager_TypeInfo->static_fields->_instance;
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)__this,(UnityEngine_Object_o *)pMVar1);
    if (bVar4) {
      obj = (UnityEngine_Object_o *)
            UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)__this);
      UnityEngine_Object__Destroy(obj);
    }
  }
  return;
}


// RVA 0x2003e60


void MoreMountains_Tools_MMSMPlaylistManager__Start
               (MoreMountains_Tools_MMSMPlaylistManager_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._8_Initialization.methodPtr)
            (__this,(__this->klass->vtable)._8_Initialization.method);
  if (this->PlayOnStart != false) {
    (*(__this->klass->vtable)._15_PlayFirstSong.methodPtr)
              (__this,(__this->klass->vtable)._15_PlayFirstSong.method);
  }
  if (this->_listeningToEvents == false) {
                                            (*(__this->klass->vtable)._48_StartListening.methodPtr)
              (__this,(__this->klass->vtable)._48_StartListening.method);
    return;
  }
  return;
}


// RVA 0x20027f0


void MoreMountains_Tools_MMSMPlaylistManager__Initialization
               (MoreMountains_Tools_MMSMPlaylistManager_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMSMPlaylist_o *pMVar1;
  code *pcVar2;
  
  (*(__this->klass->vtable)._9_InitializeRandomSeed.methodPtr)
            (__this,(__this->klass->vtable)._9_InitializeRandomSeed.method);
  pMVar1 = this->Playlist;
  if (pMVar1 != (MoreMountains_Tools_MMSMPlaylist_o *)0x0) {
    (*(pMVar1->klass->vtable)._4_Initialization.methodPtr)
              (pMVar1,(pMVar1->klass->vtable)._4_Initialization.method);
                                            (*(__this->klass->vtable)._10_InitializePlaylistManagerState.methodPtr)
              (__this,(__this->klass->vtable)._10_InitializePlaylistManagerState.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20028f0


void MoreMountains_Tools_MMSMPlaylistManager__InitializeRandomSeed
               (MoreMountains_Tools_MMSMPlaylistManager_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMSMPlaylist_o *pMVar1;
  code *pcVar2;
  int32_t iVar3;
  
  pMVar1 = this->Playlist;
  if (pMVar1 == (MoreMountains_Tools_MMSMPlaylist_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if ((((pMVar1->fields).PlayOrder == 2) || ((pMVar1->fields).PlayOrder == 3)) &&
     ((pMVar1->fields).RandomizeOrderSeed != false)) {
    iVar3 = System_Environment__get_TickCount();
    if (pcRam0000000184bf2ed8 == (code *)0x0) {
      pcRam0000000184bf2ed8 = (code *)FUN_18044fe30(&UNK_183ace758,0);
    }
                                            (*pcRam0000000184bf2ed8)(iVar3);
    return;
  }
  return;
}


// RVA 0x2002850


void MoreMountains_Tools_MMSMPlaylistManager__InitializePlaylistManagerState
               (MoreMountains_Tools_MMSMPlaylistManager_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *target;
  MoreMountains_Tools_MMStateMachine_T__o *__this_00;
  
  if (cRam0000000184be6d07 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_MMStateMachine<MMSMPlaylistManager_PlaylistManagerStates>__ctor__
                 );
    il2cpp_init_metadata(&
                  MoreMountains_Tools_MMStateMachine<MMSMPlaylistManager_PlaylistManagerStates>_TypeInfo
                 );
    cRam0000000184be6d07 = '\x01';
  }
  target = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  __this_00 = (MoreMountains_Tools_MMStateMachine_T__o *)
              func_0x00018044fd60(
                                 MoreMountains_Tools_MMStateMachine<MMSMPlaylistManager_PlaylistManagerStates>_TypeInfo
                                 );
  MoreMountains_Tools_MMStateMachine<Int32Enum>___ctor
            (__this_00,target,true,
             _Method_MoreMountains_Tools_MMStateMachine<MMSMPlaylistManager_PlaylistManagerStates>__ctor__
            );
  this->PlaylistManagerState =
       (MoreMountains_Tools_MMStateMachine_MMSMPlaylistManager_PlaylistManagerStates__o *)__this_00;
  func_0x00018044ee10(&this->PlaylistManagerState,__this_00);
                                          (*(__this->klass->vtable)._11_ChangePlaylistManagerState.methodPtr)
            (__this,0,(__this->klass->vtable)._11_ChangePlaylistManagerState.method);
  return;
}


// RVA 0x2002490


void MoreMountains_Tools_MMSMPlaylistManager__ChangePlaylistManagerState
               (MoreMountains_Tools_MMSMPlaylistManager_o *__this,int32_t newManagerState,
               MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_MMSMPlaylistManager_PlaylistManagerStates__o *pMVar1;
  code *pcVar2;
  
  pMVar1 = this->PlaylistManagerState;
  if (pMVar1 != (MoreMountains_Tools_MMStateMachine_MMSMPlaylistManager_PlaylistManagerStates__o *)
                0x0) {
                                            (*(pMVar1->klass->vtable)._12_ChangeState.methodPtr)
              (pMVar1,newManagerState,(pMVar1->klass->vtable)._12_ChangeState.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2004810


void MoreMountains_Tools_MMSMPlaylistManager__Update
               (MoreMountains_Tools_MMSMPlaylistManager_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_MMSMPlaylistManager_PlaylistManagerStates__o *pMVar1;
  longlong lVar2;
  code *pcVar3;
  int iVar4;
  
  pMVar1 = this->PlaylistManagerState;
  if (pMVar1 == (MoreMountains_Tools_MMStateMachine_MMSMPlaylistManager_PlaylistManagerStates__o *)
                0x0) {
    /*NullRef*/ THROW();
    return;
  }
  iVar4 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)();
  if (iVar4 != 0) {
    (*(__this->klass->vtable)._14_UpdateTimeAndProgress.methodPtr)
              (__this,(__this->klass->vtable)._14_UpdateTimeAndProgress.method);
    (*(__this->klass->vtable)._13_HandleTimescale.methodPtr)
              (__this,(__this->klass->vtable)._13_HandleTimescale.method);
                                            (*(__this->klass->vtable)._16_HandleEndOfSong.methodPtr)
              (__this,(__this->klass->vtable)._16_HandleEndOfSong.method);
    return;
  }
  if (__this != (MoreMountains_Tools_MMSMPlaylistManager_o *)0x0) {
    lVar2 = this->super.super.super.super.super.m_CachedPtr;
    if (lVar2 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)__this);
    }
    if (_DAT_184bf3048 == (code *)0x0) {
      _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
    }
                                            (*_DAT_184bf3048)(lVar2,0);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2002790


void MoreMountains_Tools_MMSMPlaylistManager__HandleTimescale
               (MoreMountains_Tools_MMSMPlaylistManager_o *__this,MethodInfo *method)

{
  float fVar1;
  
  if (this->BindPitchToTimeScale != false) {
    fVar1 = UnityEngine_Time__get_timeScale();
    fVar1 = MoreMountains_Tools_MMMaths__Remap
                      (fVar1,this->TimescaleRemapFrom.fields.x,
                       this->TimescaleRemapFrom.fields.y,
                       this->TimescaleRemapTo.fields.x,
                       this->TimescaleRemapTo.fields.y);
                                            (*(__this->klass->vtable)._32_SetPitchMultiplier.methodPtr)
              (__this,fVar1,(__this->klass->vtable)._32_SetPitchMultiplier.method);
    return;
  }
  return;
}


// RVA 0x2004770


void MoreMountains_Tools_MMSMPlaylistManager__UpdateTimeAndProgress
               (MoreMountains_Tools_MMSMPlaylistManager_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  code *pcVar2;
  UnityEngine_AudioClip_o *__this_00;
  float fVar3;
  float fVar4;
  
  pUVar1 = this->_currentlyPlayingAudioSource;
  if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
    fVar3 = UnityEngine_AudioSource__get_time(pUVar1);
    pUVar1 = this->_currentlyPlayingAudioSource;
    this->CurrentTime = fVar3;
    if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
      __this_00 = UnityEngine_AudioSource__get_clip(pUVar1);
      if (__this_00 != (UnityEngine_AudioClip_o *)0x0) {
        fVar3 = UnityEngine_AudioClip__get_length(__this_00);
        pUVar1 = this->_currentlyPlayingAudioSource;
        if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
          fVar4 = UnityEngine_AudioSource__get_time(pUVar1);
          this->CurrentTimeLeft = fVar3 - fVar4;
          this->CurrentProgress =
               this->CurrentTime / this->CurrentClipDuration;
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2002e40


void MoreMountains_Tools_MMSMPlaylistManager__PlayFirstSong
               (MoreMountains_Tools_MMSMPlaylistManager_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMSMPlaylist_o *pMVar1;
  MoreMountains_Tools_MMSMPlaylistManager_c *pMVar2;
  code *pcVar3;
  
  pMVar1 = this->Playlist;
  if (pMVar1 != (MoreMountains_Tools_MMSMPlaylist_o *)0x0) {
    (*(pMVar1->klass->vtable)._4_Initialization.methodPtr)
              (pMVar1,(pMVar1->klass->vtable)._4_Initialization.method);
    pMVar2 = __this->klass;
    this->CurrentSongIndex = -1;
                                            (*(pMVar2->vtable)._17_HandleNextSong.methodPtr)
              (__this,1,(pMVar2->vtable)._17_HandleNextSong.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20025e0


void MoreMountains_Tools_MMSMPlaylistManager__HandleEndOfSong
               (MoreMountains_Tools_MMSMPlaylistManager_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  MoreMountains_Tools_MMStateMachine_MMSMPlaylistManager_PlaylistManagerStates__o *pMVar3;
  UnityEngine_AudioSource_o *__this_00;
  code *pcVar4;
  bool bVar5;
  int iVar6;
  
  pMVar3 = this->PlaylistManagerState;
  if (pMVar3 != (MoreMountains_Tools_MMStateMachine_MMSMPlaylistManager_PlaylistManagerStates__o *)
                0x0) {
    iVar6 = (*(pMVar3->klass->vtable)._8_get_CurrentState.methodPtr)();
    if (iVar6 == 1) {
      __this_00 = this->_currentlyPlayingAudioSource;
      if (__this_00 == (UnityEngine_AudioSource_o *)0x0) goto code_r0x00018200265c;
      bVar5 = UnityEngine_AudioSource__get_isPlaying(__this_00);
      if ((!bVar5) ||
         (((this->FadeIn != false && (this->FadeOut != false)) &&
          (fVar2 = this->FadeDuration, pfVar1 = &this->CurrentTimeLeft,
          *pfVar1 <= fVar2 && fVar2 != *pfVar1)))) {
                                                (*(__this->klass->vtable)._17_HandleNextSong.methodPtr)
                  (__this,1,(__this->klass->vtable)._17_HandleNextSong.method);
        return;
      }
    }
    return;
  }
code_r0x00018200265c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2002670


void MoreMountains_Tools_MMSMPlaylistManager__HandleNextSong
               (MoreMountains_Tools_MMSMPlaylistManager_o *__this,int32_t direction,
               MethodInfo *method)

{
  MoreMountains_Tools_MMSMPlaylistManager_PlaylistEvent_o *pMVar1;
  MoreMountains_Tools_MMSMPlaylist_o *pMVar2;
  System_Collections_Generic_List_MMSMPlaylistSong__o *pSVar3;
  code *pcVar4;
  char cVar5;
  uint uVar6;
  
  cVar5 = (*(__this->klass->vtable)._4_get_IsPlaying.methodPtr)
                    (__this,(__this->klass->vtable)._4_get_IsPlaying.method);
  if ((cVar5 != '\0') &&
     (pMVar1 = this->OnSongEnd,
     pMVar1 != (MoreMountains_Tools_MMSMPlaylistManager_PlaylistEvent_o *)0x0)) {
    (*(code *)(pMVar1->fields).super.super.invoke_impl)
              ((pMVar1->fields).super.super.method_code,(pMVar1->fields).super.super.method);
  }
  pMVar2 = this->Playlist;
  if (pMVar2 != (MoreMountains_Tools_MMSMPlaylist_o *)0x0) {
    uVar6 = (*(pMVar2->klass->vtable)._5_PickNextIndex.methodPtr)
                      (pMVar2,(ulonglong)(uint)direction,
                       (ulonglong)(uint)this->CurrentSongIndex,
                       &this->_queuedSongIndex,
                       (pMVar2->klass->vtable)._5_PickNextIndex.method);
    if (uVar6 == 0xffffffff) {
      (*(__this->klass->vtable)._11_ChangePlaylistManagerState.methodPtr)
                (__this,0,(__this->klass->vtable)._11_ChangePlaylistManagerState.method);
    }
    else {
      if (uVar6 == 0xfffffffe) {
                                                (*(__this->klass->vtable)._18_HandleEndOfPlaylist.methodPtr)
                  (__this,(__this->klass->vtable)._18_HandleEndOfPlaylist.method);
        return;
      }
      if (-1 < (int)uVar6) {
        pMVar2 = this->Playlist;
        if ((pMVar2 == (MoreMountains_Tools_MMSMPlaylist_o *)0x0) ||
           (pSVar3 = (pMVar2->fields).Songs,
           pSVar3 == (System_Collections_Generic_List_MMSMPlaylistSong__o *)0x0))
        goto code_r0x00018200277c;
        if ((int)uVar6 < (pSVar3->fields)._size) {
                                                  (*(__this->klass->vtable)._20_PlaySongAt.methodPtr)
                    (__this,(ulonglong)uVar6,(__this->klass->vtable)._20_PlaySongAt.method);
          return;
        }
      }
    }
    return;
  }
code_r0x00018200277c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2002520


void MoreMountains_Tools_MMSMPlaylistManager__HandleEndOfPlaylist
               (MoreMountains_Tools_MMSMPlaylistManager_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMSMPlaylistManager_PlaylistEvent_o *pMVar1;
  MoreMountains_Tools_MMSMPlaylist_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  
  pMVar1 = this->OnPlaylistEnd;
  if (pMVar1 != (MoreMountains_Tools_MMSMPlaylistManager_PlaylistEvent_o *)0x0) {
    (*(code *)(pMVar1->fields).super.super.invoke_impl)((pMVar1->fields).super.super.method_code);
  }
  pMVar2 = this->Playlist;
  if (pMVar2 != (MoreMountains_Tools_MMSMPlaylist_o *)0x0) {
    pMVar2 = (pMVar2->fields).NextPlaylist;
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar4) {
                                              (*(__this->klass->vtable)._11_ChangePlaylistManagerState.methodPtr)
                (__this,0,(__this->klass->vtable)._11_ChangePlaylistManagerState.method);
      return;
    }
    pMVar2 = this->Playlist;
    if (pMVar2 != (MoreMountains_Tools_MMSMPlaylist_o *)0x0) {
                                              (*(__this->klass->vtable)._29_ChangePlaylistAndPlay.methodPtr)
                (__this,(pMVar2->fields).NextPlaylist,
                 (__this->klass->vtable)._29_ChangePlaylistAndPlay.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2003580


void MoreMountains_Tools_MMSMPlaylistManager__Play
               (MoreMountains_Tools_MMSMPlaylistManager_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_MMSMPlaylistManager_PlaylistManagerStates__o *pMVar1;
  code *pcVar2;
  int iVar3;
  Il2CppObject *pIVar4;
  
  pMVar1 = this->PlaylistManagerState;
  if (pMVar1 != (MoreMountains_Tools_MMStateMachine_MMSMPlaylistManager_PlaylistManagerStates__o *)
                0x0) {
    iVar3 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar1,(pMVar1->klass->vtable)._8_get_CurrentState.method);
    if (iVar3 == 0) {
                                              (*(__this->klass->vtable)._15_PlayFirstSong.methodPtr)
                (__this,(__this->klass->vtable)._15_PlayFirstSong.method);
      return;
    }
    if ((iVar3 == 1) || (iVar3 != 2)) {
      return;
    }
    pIVar4 = MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                       (
                       _Method_MoreMountains_Tools_MMPersistentSingleton<MMSoundManager>_get_Instance__
                       );
    if (pIVar4 != (Il2CppObject *)0x0) {
      (*pIVar4->klass->vtable[0x12].methodPtr)
                (pIVar4,this->_currentlyPlayingAudioSource,
                 pIVar4->klass->vtable[0x12].method);
                                              (*(__this->klass->vtable)._11_ChangePlaylistManagerState.methodPtr)
                (__this,1,(__this->klass->vtable)._11_ChangePlaylistManagerState.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2002f10


void MoreMountains_Tools_MMSMPlaylistManager__PlaySongAt
               (MoreMountains_Tools_MMSMPlaylistManager_o *__this,int32_t songIndex,
               MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  float fVar3;
  int32_t iVar4;
  MoreMountains_Tools_MMSMPlaylist_o *pMVar5;
  System_Collections_Generic_List_MMSMPlaylistSong__o *pSVar6;
  MoreMountains_Tools_MMSoundManagerSoundPlayEvent_Delegate_o *__this_00;
  MoreMountains_Tools_MMSMPlaylistManager_PlaylistEvent_o *pMVar7;
  MoreMountains_Tools_MMPlaylistNewSongStartedEvent_Delegate_o *pMVar8;
  code *pcVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int32_t iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  Il2CppClass *pIVar23;
  void *pvVar24;
  Il2CppClass *pIVar25;
  void *pvVar26;
  Il2CppClass *pIVar27;
  void *pvVar28;
  Il2CppClass *pIVar29;
  void *pvVar30;
  Il2CppClass *pIVar31;
  void *pvVar32;
  Il2CppClass *pIVar33;
  void *pvVar34;
  Il2CppClass *pIVar35;
  void *pvVar36;
  Il2CppClass *pIVar37;
  void *pvVar38;
  Il2CppClass *pIVar39;
  undefined8 uVar40;
  UnityEngine_Audio_AudioMixerGroup_o *pUVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  MoreMountains_Tools_MMTweenType_o *pMVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  UnityEngine_Transform_o *pUVar50;
  undefined8 uVar51;
  undefined8 uVar52;
  undefined8 uVar53;
  undefined8 uVar54;
  undefined8 uVar55;
  undefined8 uVar56;
  undefined8 uVar57;
  UnityEngine_AnimationCurve_o *pUVar58;
  MoreMountains_Tools_MMSoundManagerPlayOptions_o *pMVar59;
  Il2CppObject *pIVar60;
  UnityEngine_AudioSource_o *pUVar61;
  UnityEngine_AudioClip_o *pUVar62;
  float fVar63;
  float fVar64;
  MoreMountains_Tools_MMSoundManagerPlayOptions_Fields MStack_178;
  
  UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this,true);
  pMVar5 = this->Playlist;
  if ((pMVar5 != (MoreMountains_Tools_MMSMPlaylist_o *)0x0) &&
     (pSVar6 = (pMVar5->fields).Songs,
     pSVar6 != (System_Collections_Generic_List_MMSMPlaylistSong__o *)0x0)) {
    if ((pSVar6->fields)._size == 0) {
      return;
    }
    (*(__this->klass->vtable)._22_Stop.methodPtr)(__this,(__this->klass->vtable)._22_Stop.method);
    pMVar5 = this->Playlist;
    if (((pMVar5 != (MoreMountains_Tools_MMSMPlaylist_o *)0x0) &&
        (pSVar6 = (pMVar5->fields).Songs,
        pSVar6 != (System_Collections_Generic_List_MMSMPlaylistSong__o *)0x0)) &&
       (pIVar60 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar6,songIndex,
                             _Method_System_Collections_Generic_List<MMSMPlaylistSong>_get_Item__),
       pIVar60 != (Il2CppObject *)0x0)) {
      iVar4 = *(int32_t *)((longlong)&pIVar60[2].monitor + 4);
      uVar10 = *(undefined4 *)&pIVar60[3].klass;
      uVar11 = *(undefined4 *)((longlong)&pIVar60[3].klass + 4);
      uVar12 = *(undefined4 *)&pIVar60[3].monitor;
      fVar64 = *(float *)((longlong)&pIVar60[3].monitor + 4);
      fVar63 = *(float *)&pIVar60[4].klass;
      iVar13 = *(int32_t *)((longlong)&pIVar60[4].klass + 4);
      uVar14 = *(undefined4 *)&pIVar60[4].monitor;
      fVar2 = *(float *)((longlong)&pIVar60[4].monitor + 4);
      fVar3 = *(float *)&pIVar60[5].klass;
      uVar15 = *(undefined4 *)((longlong)&pIVar60[5].klass + 4);
      uVar16 = *(undefined4 *)&pIVar60[5].monitor;
      uVar17 = *(undefined4 *)((longlong)&pIVar60[5].monitor + 4);
      uVar18 = *(undefined4 *)&pIVar60[6].klass;
      uVar19 = *(undefined4 *)((longlong)&pIVar60[6].klass + 4);
      pUVar61 = (UnityEngine_AudioSource_o *)pIVar60[6].monitor;
      pIVar23 = pIVar60[7].klass;
      pvVar24 = pIVar60[7].monitor;
      pIVar25 = pIVar60[8].klass;
      pvVar26 = pIVar60[8].monitor;
      pIVar27 = pIVar60[9].klass;
      pvVar28 = pIVar60[9].monitor;
      pIVar29 = pIVar60[10].klass;
      pvVar30 = pIVar60[10].monitor;
      pIVar31 = pIVar60[0xb].klass;
      pvVar32 = pIVar60[0xb].monitor;
      pIVar33 = pIVar60[0xc].klass;
      pvVar34 = pIVar60[0xc].monitor;
      pIVar35 = pIVar60[0xd].klass;
      pvVar36 = pIVar60[0xd].monitor;
      pIVar37 = pIVar60[0xe].klass;
      pvVar38 = pIVar60[0xe].monitor;
      pIVar39 = pIVar60[0xf].klass;
      *(undefined4 *)&this->_options.fields = *(undefined4 *)&pIVar60[2].monitor;
      this->_options.fields.MmSoundManagerTrack = iVar4;
      *(undefined4 *)&this->_options.fields.AudioGroup = uVar10;
      *(undefined4 *)((longlong)&this->_options.fields.AudioGroup + 4) = uVar11;
      *(undefined4 *)&this->_options.fields.Loop = uVar12;
      this->_options.fields.Volume = fVar64;
      this->_options.fields.Pitch = fVar63;
      this->_options.fields.ID = iVar13;
      *(undefined4 *)&this->_options.fields.Fade = uVar14;
      this->_options.fields.FadeInitialVolume = fVar2;
      this->_options.fields.FadeDuration = fVar3;
      *(undefined4 *)&this->_options.fields.field_0x2c = uVar15;
      *(undefined4 *)&this->_options.fields.FadeTween = uVar16;
      *(undefined4 *)((longlong)&this->_options.fields.FadeTween + 4) = uVar17;
      *(undefined4 *)&this->_options.fields.Persistent = uVar18;
      *(undefined4 *)&this->_options.fields.field_0x3c = uVar19;
      this->_options.fields.RecycleAudioSource = pUVar61;
      *(Il2CppClass **)&this->_options.fields.PlaybackTime = pIVar23;
      *(void **)&this->_options.fields.PanStereo = pvVar24;
      this->_options.fields.AttachToTransform = (UnityEngine_Transform_o *)pIVar25;
      *(void **)&this->_options.fields.SoloSingleTrack = pvVar26;
      *(Il2CppClass **)&this->_options.fields.Priority = pIVar27;
      *(void **)&this->_options.fields.DopplerLevel = pvVar28;
      *(Il2CppClass **)&this->_options.fields.Location.fields.y = pIVar29;
      *(void **)&this->_options.fields.Spread = pvVar30;
      *(Il2CppClass **)&this->_options.fields.MinDistance = pIVar31;
      *(void **)&this->_options.fields.DoNotAutoRecycleIfNotDonePlaying = pvVar32;
      this->_options.fields.CustomRolloffCurve = (UnityEngine_AnimationCurve_o *)pIVar33;
      *(void **)&this->_options.fields.UseSpatialBlendCurve = pvVar34;
      this->_options.fields.SpatialBlendCurve = (UnityEngine_AnimationCurve_o *)pIVar35;
      *(void **)&this->_options.fields.UseReverbZoneMixCurve = pvVar36;
      this->_options.fields.ReverbZoneMixCurve = (UnityEngine_AnimationCurve_o *)pIVar37;
      *(void **)&this->_options.fields.UseSpreadCurve = pvVar38;
      this->_options.fields.SpreadCurve = (UnityEngine_AnimationCurve_o *)pIVar39;
      func_0x00018044ee10(&this->_options.fields.AudioGroup,0);
      pMVar5 = this->Playlist;
      if (pMVar5 != (MoreMountains_Tools_MMSMPlaylist_o *)0x0) {
        this->_options.fields.MmSoundManagerTrack = (pMVar5->fields).Track;
        fVar64 = this->VolumeMultiplier;
        fVar63 = this->PitchMultiplier;
        fVar2 = this->_options.fields.Volume;
        fVar3 = this->_options.fields.Pitch;
        this->_options.fields.Persistent = this->Persistent;
        this->_options.fields.Volume = fVar64 * fVar2;
        this->_options.fields.Pitch = fVar63 * fVar3;
        pMVar5 = this->Playlist;
        if (((pMVar5 != (MoreMountains_Tools_MMSMPlaylist_o *)0x0) &&
            (pSVar6 = (pMVar5->fields).Songs,
            pSVar6 != (System_Collections_Generic_List_MMSMPlaylistSong__o *)0x0)) &&
           (pIVar60 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar6,songIndex,
                                 _Method_System_Collections_Generic_List<MMSMPlaylistSong>_get_Item__
                                ), pIVar60 != (Il2CppObject *)0x0)) {
          uVar10._0_1_ = this->_options.fields.UseSpatialBlendCurve;
          uVar10._1_3_ = *(undefined3 *)&this->_options.fields.field_0xa1;
          uVar11 = *(undefined4 *)&this->_options.fields.field_0xa4;
          uVar12 = *(undefined4 *)&this->_options.fields.SpatialBlendCurve;
          uVar14 = *(undefined4 *)
                    ((longlong)&this->_options.fields.SpatialBlendCurve + 4);
          pUVar62 = (UnityEngine_AudioClip_o *)pIVar60[1].monitor;
          uVar15._0_1_ = this->_options.fields.UseReverbZoneMixCurve;
          uVar15._1_3_ = *(undefined3 *)&this->_options.fields.field_0xb1;
          uVar16 = *(undefined4 *)&this->_options.fields.field_0xb4;
          uVar17 = *(undefined4 *)&this->_options.fields.ReverbZoneMixCurve;
          uVar18 = *(undefined4 *)
                    ((longlong)&this->_options.fields.ReverbZoneMixCurve + 4);
          uVar19._0_1_ = this->_options.fields.UseSpreadCurve;
          uVar19._1_3_ = *(undefined3 *)&this->_options.fields.field_0xc1;
          uVar20 = *(undefined4 *)&this->_options.fields.field_0xc4;
          uVar21 = *(undefined4 *)&this->_options.fields.SpreadCurve;
          uVar22 = *(undefined4 *)((longlong)&this->_options.fields.SpreadCurve + 4);
          uVar40._0_1_ = this->_options.fields.Initialized;
          uVar40._1_3_ = *(undefined3 *)&this->_options.fields.field_0x1;
          uVar40._4_4_ = this->_options.fields.MmSoundManagerTrack;
          pUVar41 = this->_options.fields.AudioGroup;
          uVar42._0_1_ = this->_options.fields.Loop;
          uVar42._1_3_ = *(undefined3 *)&this->_options.fields.field_0x11;
          uVar42._4_4_ = this->_options.fields.Volume;
          uVar43._0_4_ = this->_options.fields.Pitch;
          uVar43._4_4_ = this->_options.fields.ID;
          uVar44._0_1_ = this->_options.fields.Fade;
          uVar44._1_3_ = *(undefined3 *)&this->_options.fields.field_0x21;
          uVar44._4_4_ = this->_options.fields.FadeInitialVolume;
          uVar45._0_4_ = this->_options.fields.FadeDuration;
          uVar45._4_4_ = *(undefined4 *)&this->_options.fields.field_0x2c;
          pMVar46 = this->_options.fields.FadeTween;
          uVar47._0_1_ = this->_options.fields.Persistent;
          uVar47._1_7_ = *(undefined7 *)&this->_options.fields.field_0x39;
          pUVar61 = this->_options.fields.RecycleAudioSource;
          uVar48._0_4_ = this->_options.fields.PlaybackTime;
          uVar48._4_4_ = this->_options.fields.PlaybackDuration;
          uVar49._0_4_ = this->_options.fields.PanStereo;
          uVar49._4_4_ = this->_options.fields.SpatialBlend;
          pUVar50 = this->_options.fields.AttachToTransform;
          uVar51._0_1_ = this->_options.fields.SoloSingleTrack;
          uVar51._1_1_ = this->_options.fields.SoloAllTracks;
          uVar51._2_1_ = this->_options.fields.AutoUnSoloOnEnd;
          uVar51._3_1_ = this->_options.fields.BypassEffects;
          uVar51._4_1_ = this->_options.fields.BypassListenerEffects;
          uVar51._5_1_ = this->_options.fields.BypassReverbZones;
          uVar51._6_2_ = *(undefined2 *)&this->_options.fields.field_0x66;
          uVar52._0_4_ = this->_options.fields.Priority;
          uVar52._4_4_ = this->_options.fields.ReverbZoneMix;
          uVar53._0_4_ = this->_options.fields.DopplerLevel;
          uVar53._4_4_ = this->_options.fields.Location.fields.x;
          pMVar59 = &this->_options;
          uVar54._0_4_ = (pMVar59->fields).Location.fields.y;
          uVar54._4_4_ = (pMVar59->fields).Location.fields.z;
          uVar55._0_4_ = this->_options.fields.Spread;
          uVar55._4_4_ = this->_options.fields.RolloffMode;
          uVar56._0_4_ = this->_options.fields.MinDistance;
          uVar56._4_4_ = this->_options.fields.MaxDistance;
          uVar57._0_1_ = this->_options.fields.DoNotAutoRecycleIfNotDonePlaying;
          uVar57._1_1_ = this->_options.fields.UseCustomRolloffCurve;
          uVar57._2_6_ = *(undefined6 *)&this->_options.fields.field_0x92;
          pUVar58 = this->_options.fields.CustomRolloffCurve;
          __this_00 = MoreMountains_Tools_MMSoundManagerSoundPlayEvent_TypeInfo->static_fields->
                      OnEvent;
          if (__this_00 == (MoreMountains_Tools_MMSoundManagerSoundPlayEvent_Delegate_o *)0x0) {
            pUVar61 = (UnityEngine_AudioSource_o *)0x0;
          }
          else {
            MStack_178._0_8_ = uVar40;
            MStack_178.AudioGroup = pUVar41;
            MStack_178._16_8_ = uVar42;
            MStack_178._24_8_ = uVar43;
            MStack_178._32_8_ = uVar44;
            MStack_178._40_8_ = uVar45;
            MStack_178.FadeTween = pMVar46;
            MStack_178._56_8_ = uVar47;
            MStack_178.RecycleAudioSource = pUVar61;
            MStack_178._72_8_ = uVar48;
            MStack_178._80_8_ = uVar49;
            MStack_178.AttachToTransform = pUVar50;
            MStack_178._96_8_ = uVar51;
            MStack_178._104_8_ = uVar52;
            MStack_178._112_8_ = uVar53;
            MStack_178.Location.fields._4_8_ = uVar54;
            MStack_178._128_8_ = uVar55;
            MStack_178._136_8_ = uVar56;
            MStack_178._144_8_ = uVar57;
            MStack_178.CustomRolloffCurve = pUVar58;
            MStack_178._160_4_ = uVar10;
            MStack_178._164_4_ = uVar11;
            MStack_178.SpatialBlendCurve._0_4_ = uVar12;
            MStack_178.SpatialBlendCurve._4_4_ = uVar14;
            MStack_178._176_4_ = uVar15;
            MStack_178._180_4_ = uVar16;
            MStack_178.ReverbZoneMixCurve._0_4_ = uVar17;
            MStack_178.ReverbZoneMixCurve._4_4_ = uVar18;
            MStack_178._192_4_ = uVar19;
            MStack_178._196_4_ = uVar20;
            MStack_178.SpreadCurve._0_4_ = uVar21;
            MStack_178.SpreadCurve._4_4_ = uVar22;
            pUVar61 = MoreMountains_Tools_MMSoundManagerSoundPlayEvent_Delegate__Invoke
                                (__this_00,pUVar62,
                                 (MoreMountains_Tools_MMSoundManagerPlayOptions_o *)&MStack_178);
          }
          this->_currentlyPlayingAudioSource = pUVar61;
          func_0x00018044ee10(&this->_currentlyPlayingAudioSource);
          pMVar7 = this->OnSongStart;
          if (pMVar7 != (MoreMountains_Tools_MMSMPlaylistManager_PlaylistEvent_o *)0x0) {
            (*(code *)(pMVar7->fields).super.super.invoke_impl)
                      ((pMVar7->fields).super.super.method_code);
          }
          if (this->FadeIn != false) {
            pIVar60 = MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                                (
                                _Method_MoreMountains_Tools_MMPersistentSingleton<MMSoundManager>_get_Instance__
                                );
            pUVar61 = this->_currentlyPlayingAudioSource;
            if (pUVar61 == (UnityEngine_AudioSource_o *)0x0) goto code_r0x0001820034d0;
            fVar64 = this->FadeDuration;
            fVar63 = UnityEngine_AudioSource__get_volume(pUVar61);
            if (pIVar60 == (Il2CppObject *)0x0) goto code_r0x0001820034d0;
            (*pIVar60->klass->vtable[0x2e].methodPtr)
                      (pIVar60,pUVar61,fVar64,0,fVar63,this->FadeTween,0,
                       pIVar60->klass->vtable[0x2e].method);
          }
          (*(__this->klass->vtable)._11_ChangePlaylistManagerState.methodPtr)
                    (__this,1,(__this->klass->vtable)._11_ChangePlaylistManagerState.method);
          pUVar61 = this->_currentlyPlayingAudioSource;
          this->CurrentSongIndex = songIndex;
          if ((pUVar61 != (UnityEngine_AudioSource_o *)0x0) &&
             (pUVar62 = UnityEngine_AudioSource__get_clip(pUVar61),
             pUVar62 != (UnityEngine_AudioClip_o *)0x0)) {
            fVar64 = UnityEngine_AudioClip__get_length(pUVar62);
            pMVar5 = this->Playlist;
            this->CurrentClipDuration = fVar64;
            if ((pMVar5 != (MoreMountains_Tools_MMSMPlaylist_o *)0x0) &&
               ((pSVar6 = (pMVar5->fields).Songs,
                pSVar6 != (System_Collections_Generic_List_MMSMPlaylistSong__o *)0x0 &&
                (pIVar60 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                     ((System_Collections_Generic_List_object__o *)pSVar6,songIndex,
                                      _Method_System_Collections_Generic_List<MMSMPlaylistSong>_get_Item__
                                     ), pIVar60 != (Il2CppObject *)0x0)))) {
              this->CurrentSongName = (System_String_o *)pIVar60[1].klass;
              func_0x00018044ee10(&this->CurrentSongName);
              pMVar5 = this->Playlist;
              if ((pMVar5 != (MoreMountains_Tools_MMSMPlaylist_o *)0x0) &&
                 ((pSVar6 = (pMVar5->fields).Songs,
                  pSVar6 != (System_Collections_Generic_List_MMSMPlaylistSong__o *)0x0 &&
                  (pIVar60 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                       ((System_Collections_Generic_List_object__o *)pSVar6,
                                        songIndex,
                                        _Method_System_Collections_Generic_List<MMSMPlaylistSong>_get_Item__
                                       ), pIVar60 != (Il2CppObject *)0x0)))) {
                *(int *)&pIVar60[2].klass = *(int *)&pIVar60[2].klass + 1;
                pMVar5 = this->Playlist;
                if (pMVar5 != (MoreMountains_Tools_MMSMPlaylist_o *)0x0) {
                  piVar1 = &(pMVar5->fields).PlayCount;
                  *piVar1 = *piVar1 + 1;
                  iVar4 = this->Channel;
                  pMVar8 = MoreMountains_Tools_MMPlaylistNewSongStartedEvent_TypeInfo->static_fields
                           ->OnEvent;
                  if (pMVar8 == (MoreMountains_Tools_MMPlaylistNewSongStartedEvent_Delegate_o *)0x0)
                  {
                    return;
                  }
                  (*(code *)(pMVar8->fields).super.super.invoke_impl)
                            ((pMVar8->fields).super.super.method_code,iVar4,
                             (pMVar8->fields).super.super.method);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x0001820034d0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2002d90


void MoreMountains_Tools_MMSMPlaylistManager__Pause
               (MoreMountains_Tools_MMSMPlaylistManager_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_MMSMPlaylistManager_PlaylistManagerStates__o *pMVar1;
  MoreMountains_Tools_MMSMPlaylistManager_PlaylistEvent_o *pMVar2;
  code *pcVar3;
  int iVar4;
  Il2CppObject *pIVar5;
  
  pMVar1 = this->PlaylistManagerState;
  if (pMVar1 != (MoreMountains_Tools_MMStateMachine_MMSMPlaylistManager_PlaylistManagerStates__o *)
                0x0) {
    iVar4 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar1,(pMVar1->klass->vtable)._8_get_CurrentState.method);
    if (iVar4 == 1) {
      pIVar5 = MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                         (
                         _Method_MoreMountains_Tools_MMPersistentSingleton<MMSoundManager>_get_Instance__
                         );
      if (pIVar5 == (Il2CppObject *)0x0) goto code_r0x000182002e3a;
      (*pIVar5->klass->vtable[0x11].methodPtr)
                (pIVar5,this->_currentlyPlayingAudioSource,
                 pIVar5->klass->vtable[0x11].method);
      (*(__this->klass->vtable)._11_ChangePlaylistManagerState.methodPtr)
                (__this,2,(__this->klass->vtable)._11_ChangePlaylistManagerState.method);
      pMVar2 = this->OnPause;
      if (pMVar2 != (MoreMountains_Tools_MMSMPlaylistManager_PlaylistEvent_o *)0x0) {
                                                (*(code *)(pMVar2->fields).super.super.invoke_impl)
                  ((pMVar2->fields).super.super.method_code,(pMVar2->fields).super.super.method);
        return;
      }
    }
    return;
  }
code_r0x000182002e3a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20045c0


void MoreMountains_Tools_MMSMPlaylistManager__Stop
               (MoreMountains_Tools_MMSMPlaylistManager_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Object_o *x;
  UnityEngine_AudioSource_o *pUVar2;
  MoreMountains_Tools_MMSMPlaylistManager_PlaylistEvent_o *pMVar3;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  Il2CppObject *pIVar7;
  float fVar8;
  
  x = (UnityEngine_Object_o *)this->_currentlyPlayingAudioSource;
  bVar5 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar5) {
    pUVar2 = this->_currentlyPlayingAudioSource;
    if (pUVar2 == (UnityEngine_AudioSource_o *)0x0) goto DAT_182004768;
    bVar5 = UnityEngine_AudioSource__get_isPlaying(pUVar2);
    if (!bVar5) {
      return;
    }
    if (this->FadeOut == false) {
      pIVar7 = MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                         (
                         _Method_MoreMountains_Tools_MMPersistentSingleton<MMSoundManager>_get_Instance__
                         );
      if (pIVar7 == (Il2CppObject *)0x0) goto DAT_182004768;
      (*pIVar7->klass->vtable[0x14].methodPtr)
                (pIVar7,this->_currentlyPlayingAudioSource,
                 pIVar7->klass->vtable[0x14].method);
    }
    else {
      pIVar7 = MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                         (
                         _Method_MoreMountains_Tools_MMPersistentSingleton<MMSoundManager>_get_Instance__
                         );
      if (pIVar7 == (Il2CppObject *)0x0) {
DAT_182004768:
        /*NullRef*/ THROW();
        return;
      }
      cVar6 = (*pIVar7->klass->vtable[0x30].methodPtr)
                        (pIVar7,this->_currentlyPlayingAudioSource,
                         pIVar7->klass->vtable[0x30].method);
      if (cVar6 != '\0') {
        return;
      }
      pIVar7 = MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                         (
                         _Method_MoreMountains_Tools_MMPersistentSingleton<MMSoundManager>_get_Instance__
                         );
      pUVar2 = this->_currentlyPlayingAudioSource;
      if (pUVar2 == (UnityEngine_AudioSource_o *)0x0) goto DAT_182004768;
      fVar1 = this->FadeDuration;
      fVar8 = UnityEngine_AudioSource__get_volume(pUVar2);
      if (pIVar7 == (Il2CppObject *)0x0) goto DAT_182004768;
      (*pIVar7->klass->vtable[0x2e].methodPtr)
                (pIVar7,pUVar2,fVar1,fVar8,0,this->FadeTween,1,
                 pIVar7->klass->vtable[0x2e].method);
    }
    (*(__this->klass->vtable)._11_ChangePlaylistManagerState.methodPtr)
              (__this,0,(__this->klass->vtable)._11_ChangePlaylistManagerState.method);
    pMVar3 = this->OnStop;
    if (pMVar3 != (MoreMountains_Tools_MMSMPlaylistManager_PlaylistEvent_o *)0x0) {
      (*(code *)(pMVar3->fields).super.super.invoke_impl)
                ((pMVar3->fields).super.super.method_code,(pMVar3->fields).super.super.method);
    }
  }
  return;
}


// RVA 0x20044e0


void MoreMountains_Tools_MMSMPlaylistManager__StopWithFade
               (MoreMountains_Tools_MMSMPlaylistManager_o *__this,bool withFade,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_MMSMPlaylistManager_PlaylistManagerStates__o *pMVar1;
  MoreMountains_Tools_MMSMPlaylistManager_PlaylistEvent_o *pMVar2;
  MoreMountains_Tools_MMSMPlaylistManager_c *pMVar3;
  code *pcVar4;
  int iVar5;
  Il2CppObject *pIVar6;
  
  pMVar1 = this->PlaylistManagerState;
  if (pMVar1 != (MoreMountains_Tools_MMStateMachine_MMSMPlaylistManager_PlaylistManagerStates__o *)
                0x0) {
    iVar5 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar1,(pMVar1->klass->vtable)._8_get_CurrentState.method);
    if (iVar5 != 0) {
      if (withFade) {
        (*(__this->klass->vtable)._22_Stop.methodPtr)
                  (__this,(__this->klass->vtable)._22_Stop.method);
      }
      else {
        pIVar6 = MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                           (
                           _Method_MoreMountains_Tools_MMPersistentSingleton<MMSoundManager>_get_Instance__
                           );
        if (pIVar6 == (Il2CppObject *)0x0) goto code_r0x0001820045b1;
        (*pIVar6->klass->vtable[0x14].methodPtr)
                  (pIVar6,this->_currentlyPlayingAudioSource,
                   pIVar6->klass->vtable[0x14].method);
        pMVar2 = this->OnStop;
        if (pMVar2 != (MoreMountains_Tools_MMSMPlaylistManager_PlaylistEvent_o *)0x0) {
          (*(code *)(pMVar2->fields).super.super.invoke_impl)
                    ((pMVar2->fields).super.super.method_code,(pMVar2->fields).super.super.method);
        }
      }
      pMVar3 = __this->klass;
      this->CurrentSongIndex = -1;
      (*(pMVar3->vtable)._11_ChangePlaylistManagerState.methodPtr)
                (__this,0,(pMVar3->vtable)._11_ChangePlaylistManagerState.method);
    }
    return;
  }
code_r0x0001820045b1:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20036d0


void MoreMountains_Tools_MMSMPlaylistManager__SetCurrentSongLoop
               (MoreMountains_Tools_MMSMPlaylistManager_o *__this,bool loop,MethodInfo *method)

{
  UnityEngine_AudioSource_o *obj;
  longlong lVar1;
  code *pcVar2;
  undefined7 in_register_00000011;
  
  obj = this->_currentlyPlayingAudioSource;
  if (obj == (UnityEngine_AudioSource_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (cRam0000000184bf0d71 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<AudioSource>__,
                  CONCAT71(in_register_00000011,loop),0);
    cRam0000000184bf0d71 = '\x01';
  }
  if (obj != (UnityEngine_AudioSource_o *)0x0) {
    lVar1 = (obj->fields).super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (pcRam0000000184bf0e48 == (code *)0x0) {
      pcRam0000000184bf0e48 = (code *)FUN_18044fe30(&UNK_183abace0);
    }
                                            (*pcRam0000000184bf0e48)(lVar1,loop);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2002e90


void MoreMountains_Tools_MMSMPlaylistManager__PlayNextSong
               (MoreMountains_Tools_MMSMPlaylistManager_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._22_Stop.methodPtr)(__this,(__this->klass->vtable)._22_Stop.method);
                                          (*(__this->klass->vtable)._17_HandleNextSong.methodPtr)
            (__this,1,(__this->klass->vtable)._17_HandleNextSong.method);
  return;
}


// RVA 0x2002ed0


void MoreMountains_Tools_MMSMPlaylistManager__PlayPreviousSong
               (MoreMountains_Tools_MMSMPlaylistManager_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._22_Stop.methodPtr)(__this,(__this->klass->vtable)._22_Stop.method);
                                          (*(__this->klass->vtable)._17_HandleNextSong.methodPtr)
            (__this,0xffffffff,(__this->klass->vtable)._17_HandleNextSong.method);
  return;
}


// RVA 0x2003640


void MoreMountains_Tools_MMSMPlaylistManager__QueueSongAtIndex
               (MoreMountains_Tools_MMSMPlaylistManager_o *__this,int32_t songIndex,
               MethodInfo *method)

{
  this->_queuedSongIndex = songIndex;
  return;
}


// RVA 0x20024c0


void MoreMountains_Tools_MMSMPlaylistManager__ChangePlaylist
               (MoreMountains_Tools_MMSMPlaylistManager_o *__this,
               MoreMountains_Tools_MMSMPlaylist_o *newPlaylist,MethodInfo *method)

{
  MoreMountains_Tools_MMSMPlaylist_o *pMVar1;
  MoreMountains_Tools_MMSMPlaylistManager_PlaylistEvent_o *pMVar2;
  code *pcVar3;
  
  this->Playlist = newPlaylist;
  func_0x00018044ee10(&this->Playlist);
  pMVar1 = this->Playlist;
  if (pMVar1 == (MoreMountains_Tools_MMSMPlaylist_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  (*(pMVar1->klass->vtable)._4_Initialization.methodPtr)
            (pMVar1,(pMVar1->klass->vtable)._4_Initialization.method);
  pMVar2 = this->OnPlaylistChange;
  this->CurrentSongIndex = -1;
  if (pMVar2 != (MoreMountains_Tools_MMSMPlaylistManager_PlaylistEvent_o *)0x0) {
                                            (*(code *)(pMVar2->fields).super.super.invoke_impl)
              ((pMVar2->fields).super.super.method_code,(pMVar2->fields).super.super.method);
    return;
  }
  return;
}


// RVA 0x2002450


void MoreMountains_Tools_MMSMPlaylistManager__ChangePlaylistAndPlay
               (MoreMountains_Tools_MMSMPlaylistManager_o *__this,
               MoreMountains_Tools_MMSMPlaylist_o *newPlaylist,MethodInfo *method)

{
  (*(__this->klass->vtable)._28_ChangePlaylist.methodPtr)
            (__this,newPlaylist,(__this->klass->vtable)._28_ChangePlaylist.method);
                                          (*(__this->klass->vtable)._20_PlaySongAt.methodPtr)
            (__this,0,(__this->klass->vtable)._20_PlaySongAt.method);
  return;
}


// RVA 0x1d2ce10


void Mono_CSharp_Assign__get_StartLocation
               (MoreMountains_Tools_MMSoundManager_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMSoundManagerSettingsSO_o *pMVar1;
  code *pcVar2;
  
  pMVar1 = this->settingsSo;
  if (pMVar1 != (MoreMountains_Tools_MMSoundManagerSettingsSO_o *)0x0) {
                                            (*(pMVar1->klass->vtable)._6_ResetSoundSettings.methodPtr)
              (pMVar1,(pMVar1->klass->vtable)._6_ResetSoundSettings.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20037c0


void MoreMountains_Tools_MMSMPlaylistManager__SetVolumeMultiplier
               (MoreMountains_Tools_MMSMPlaylistManager_o *__this,float newVolumeMultiplier,
               MethodInfo *method)

{
  int32_t iVar1;
  MoreMountains_Tools_MMPlaylistVolumeMultiplierEvent_Delegate_o *pMVar2;
  float fVar3;
  
  fVar3 = 0.0;
  if ((0.0 <= newVolumeMultiplier) && (fVar3 = 2.0, newVolumeMultiplier <= 2.0)) {
    fVar3 = newVolumeMultiplier;
  }
  iVar1 = this->Channel;
  pMVar2 = MoreMountains_Tools_MMPlaylistVolumeMultiplierEvent_TypeInfo->static_fields->OnEvent;
  if (pMVar2 != (MoreMountains_Tools_MMPlaylistVolumeMultiplierEvent_Delegate_o *)0x0) {
    (*(code *)(pMVar2->fields).super.super.invoke_impl)
              ((pMVar2->fields).super.super.method_code,iVar1,fVar3,1,
               (pMVar2->fields).super.super.method);
  }
  return;
}


// RVA 0x2003720


void MoreMountains_Tools_MMSMPlaylistManager__SetPitchMultiplier
               (MoreMountains_Tools_MMSMPlaylistManager_o *__this,float newPitchMultiplier,
               MethodInfo *method)

{
  int32_t iVar1;
  MoreMountains_Tools_MMPlaylistPitchMultiplierEvent_Delegate_o *pMVar2;
  float fVar3;
  
  fVar3 = 0.0;
  if ((0.0 <= newPitchMultiplier) && (fVar3 = 20.0, newPitchMultiplier <= 20.0)) {
    fVar3 = newPitchMultiplier;
  }
  iVar1 = this->Channel;
  pMVar2 = MoreMountains_Tools_MMPlaylistPitchMultiplierEvent_TypeInfo->static_fields->OnEvent;
  if (pMVar2 != (MoreMountains_Tools_MMPlaylistPitchMultiplierEvent_Delegate_o *)0x0) {
    (*(code *)(pMVar2->fields).super.super.invoke_impl)
              ((pMVar2->fields).super.super.method_code,iVar1,fVar3,1,
               (pMVar2->fields).super.super.method);
  }
  return;
}


// RVA 0x20037a0


void MoreMountains_Tools_MMSMPlaylistManager__SetTargetPlaylist
               (MoreMountains_Tools_MMSMPlaylistManager_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._28_ChangePlaylist.methodPtr)
            (__this,this->TestPlaylist,(__this->klass->vtable)._28_ChangePlaylist.method)
  ;
  return;
}


// RVA 0x20034e0


void MoreMountains_Tools_MMSMPlaylistManager__PlayTargetPlaylist
               (MoreMountains_Tools_MMSMPlaylistManager_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._29_ChangePlaylistAndPlay.methodPtr)
            (__this,this->TestPlaylist,
             (__this->klass->vtable)._29_ChangePlaylistAndPlay.method);
  return;
}


// RVA 0x2003650


void MoreMountains_Tools_MMSMPlaylistManager__QueueTargetSong
               (MoreMountains_Tools_MMSMPlaylistManager_o *__this,MethodInfo *method)

{
  uint uVar1;
  MoreMountains_Tools_MMSMPlaylist_o *pMVar2;
  System_Collections_Generic_List_MMSMPlaylistSong__o *pSVar3;
  code *pcVar4;
  uint uVar5;
  ulonglong uVar6;
  
  pMVar2 = this->Playlist;
  if ((pMVar2 != (MoreMountains_Tools_MMSMPlaylist_o *)0x0) &&
     (pSVar3 = (pMVar2->fields).Songs,
     pSVar3 != (System_Collections_Generic_List_MMSMPlaylistSong__o *)0x0)) {
    uVar1 = this->TargetSongIndex;
    if ((((int)uVar1 < 0) ||
        (uVar5 = (pSVar3->fields)._size - 1, uVar6 = (ulonglong)uVar5, (int)uVar1 <= (int)uVar5)) &&
       (uVar6 = (ulonglong)uVar1, (int)uVar1 < 0)) {
      uVar6 = 0;
    }
                                            (*(__this->klass->vtable)._27_QueueSongAtIndex.methodPtr)
              (__this,uVar6,(__this->klass->vtable)._27_QueueSongAtIndex.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2003500


void MoreMountains_Tools_MMSMPlaylistManager__PlayTargetSong
               (MoreMountains_Tools_MMSMPlaylistManager_o *__this,MethodInfo *method)

{
  uint uVar1;
  MoreMountains_Tools_MMSMPlaylist_o *pMVar2;
  System_Collections_Generic_List_MMSMPlaylistSong__o *pSVar3;
  code *pcVar4;
  uint uVar5;
  ulonglong uVar6;
  
  pMVar2 = this->Playlist;
  if ((pMVar2 != (MoreMountains_Tools_MMSMPlaylist_o *)0x0) &&
     (pSVar3 = (pMVar2->fields).Songs,
     pSVar3 != (System_Collections_Generic_List_MMSMPlaylistSong__o *)0x0)) {
    uVar1 = this->TargetSongIndex;
    if ((((int)uVar1 < 0) ||
        (uVar5 = (pSVar3->fields)._size - 1, uVar6 = (ulonglong)uVar5, (int)uVar1 <= (int)uVar5)) &&
       (uVar6 = (ulonglong)uVar1, (int)uVar1 < 0)) {
      uVar6 = 0;
    }
                                            (*(__this->klass->vtable)._20_PlaySongAt.methodPtr)
              (__this,uVar6,(__this->klass->vtable)._20_PlaySongAt.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2003700


void MoreMountains_Tools_MMSMPlaylistManager__SetCurrentSongToLoop
               (MoreMountains_Tools_MMSMPlaylistManager_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._24_SetCurrentSongLoop.methodPtr)
            (__this,1,(__this->klass->vtable)._24_SetCurrentSongLoop.method);
  return;
}


// RVA 0x1c80750


void IKVM_Reflection_PropertyInfo__GetAccessors
               (MoreMountains_Tools_MMSMPlaylistManager_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._24_SetCurrentSongLoop.methodPtr)
            (__this,0,(__this->klass->vtable)._24_SetCurrentSongLoop.method);
  return;
}


// RVA 0x2002cf0


void MoreMountains_Tools_MMSMPlaylistManager__OnPlayEvent
               (MoreMountains_Tools_MMSMPlaylistManager_o *__this,int32_t channel,MethodInfo *method
               )

{
  if (channel == this->Channel) {
                                            (*(__this->klass->vtable)._19_Play.methodPtr)(__this,(__this->klass->vtable)._19_Play.method);
    return;
  }
  return;
}


// RVA 0x2002d70


void MoreMountains_Tools_MMSMPlaylistManager__OnStopEvent
               (MoreMountains_Tools_MMSMPlaylistManager_o *__this,int32_t channel,MethodInfo *method
               )

{
  if (channel == this->Channel) {
                                            (*(__this->klass->vtable)._22_Stop.methodPtr)(__this,(__this->klass->vtable)._22_Stop.method);
    return;
  }
  return;
}


// RVA 0x2002d30


void MoreMountains_Tools_MMSMPlaylistManager__OnPlayNextEvent
               (MoreMountains_Tools_MMSMPlaylistManager_o *__this,int32_t channel,MethodInfo *method
               )

{
  if (channel == this->Channel) {
                                            (*(__this->klass->vtable)._25_PlayNextSong.methodPtr)
              (__this,(__this->klass->vtable)._25_PlayNextSong.method);
    return;
  }
  return;
}


// RVA 0x2002d50


void MoreMountains_Tools_MMSMPlaylistManager__OnPlayPreviousEvent
               (MoreMountains_Tools_MMSMPlaylistManager_o *__this,int32_t channel,MethodInfo *method
               )

{
  if (channel == this->Channel) {
                                            (*(__this->klass->vtable)._26_PlayPreviousSong.methodPtr)
              (__this,(__this->klass->vtable)._26_PlayPreviousSong.method);
    return;
  }
  return;
}


// RVA 0x2002d10


void MoreMountains_Tools_MMSMPlaylistManager__OnPlayIndexEvent
               (MoreMountains_Tools_MMSMPlaylistManager_o *__this,int32_t channel,int32_t index,
               MethodInfo *method)

{
  if (channel == this->Channel) {
                                            (*(__this->klass->vtable)._20_PlaySongAt.methodPtr)
              (__this,(ulonglong)(uint)index,(__this->klass->vtable)._20_PlaySongAt.method);
    return;
  }
  return;
}


// RVA 0x2002c40


void MoreMountains_Tools_MMSMPlaylistManager__OnMMPlaylistVolumeMultiplierEvent
               (MoreMountains_Tools_MMSMPlaylistManager_o *__this,int32_t channel,
               float newVolumeMultiplier,bool applyVolumeMultiplierInstantly,MethodInfo *method)

{
  MoreMountains_Tools_MMSMPlaylist_o *pMVar1;
  System_Collections_Generic_List_MMSMPlaylistSong__o *__this_00;
  UnityEngine_AudioSource_o *__this_01;
  code *pcVar2;
  Il2CppObject *pIVar3;
  
  if ((channel == this->Channel) &&
     (this->VolumeMultiplier = newVolumeMultiplier, applyVolumeMultiplierInstantly)) {
    pMVar1 = this->Playlist;
    if ((pMVar1 != (MoreMountains_Tools_MMSMPlaylist_o *)0x0) &&
       (__this_00 = (pMVar1->fields).Songs,
       __this_00 != (System_Collections_Generic_List_MMSMPlaylistSong__o *)0x0)) {
      __this_01 = this->_currentlyPlayingAudioSource;
      pIVar3 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)__this_00,
                          this->CurrentSongIndex,
                          _Method_System_Collections_Generic_List<MMSMPlaylistSong>_get_Item__);
      if ((pIVar3 != (Il2CppObject *)0x0) && (__this_01 != (UnityEngine_AudioSource_o *)0x0)) {
        UnityEngine_AudioSource__set_volume
                  (__this_01,
                   *(float *)((longlong)&pIVar3[3].monitor + 4) * this->VolumeMultiplier);
        return;
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x2002b90


void MoreMountains_Tools_MMSMPlaylistManager__OnMMPlaylistPitchMultiplierEvent
               (MoreMountains_Tools_MMSMPlaylistManager_o *__this,int32_t channel,
               float newPitchMultiplier,bool applyPitchMultiplierInstantly,MethodInfo *method)

{
  MoreMountains_Tools_MMSMPlaylist_o *pMVar1;
  System_Collections_Generic_List_MMSMPlaylistSong__o *__this_00;
  UnityEngine_AudioSource_o *__this_01;
  code *pcVar2;
  Il2CppObject *pIVar3;
  
  if ((channel == this->Channel) &&
     (this->PitchMultiplier = newPitchMultiplier, applyPitchMultiplierInstantly)) {
    pMVar1 = this->Playlist;
    if ((pMVar1 != (MoreMountains_Tools_MMSMPlaylist_o *)0x0) &&
       (__this_00 = (pMVar1->fields).Songs,
       __this_00 != (System_Collections_Generic_List_MMSMPlaylistSong__o *)0x0)) {
      __this_01 = this->_currentlyPlayingAudioSource;
      pIVar3 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)__this_00,
                          this->CurrentSongIndex,
                          _Method_System_Collections_Generic_List<MMSMPlaylistSong>_get_Item__);
      if ((pIVar3 != (Il2CppObject *)0x0) && (__this_01 != (UnityEngine_AudioSource_o *)0x0)) {
        UnityEngine_AudioSource__SetPitch
                  (__this_01,*(float *)&pIVar3[4].klass * this->PitchMultiplier);
        return;
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x2002b60


void MoreMountains_Tools_MMSMPlaylistManager__OnMMPlaylistChangeEvent
               (MoreMountains_Tools_MMSMPlaylistManager_o *__this,int32_t channel,
               MoreMountains_Tools_MMSMPlaylist_o *newPlaylist,bool andPlay,MethodInfo *method)

{
  MoreMountains_Tools_MMSMPlaylistManager_c *pMVar1;
  
  if (channel != this->Channel) {
    return;
  }
  pMVar1 = __this->klass;
  if (!andPlay) {
                                            (*(pMVar1->vtable)._28_ChangePlaylist.methodPtr)
              (__this,newPlaylist,(pMVar1->vtable)._28_ChangePlaylist.method);
    return;
  }
                                          (*(pMVar1->vtable)._29_ChangePlaylistAndPlay.methodPtr)
            (__this,newPlaylist,(pMVar1->vtable)._29_ChangePlaylistAndPlay.method);
  return;
}


// RVA 0x2003840


void MoreMountains_Tools_MMSMPlaylistManager__StartListening
               (MoreMountains_Tools_MMSMPlaylistManager_o *__this,MethodInfo *method)

{
  uint8_t uVar1;
  MethodInfo *pMVar2;
  char cVar3;
  MoreMountains_Tools_MMPlaylistPauseEvent_Delegate_o *callback;
  undefined *puVar4;
  MoreMountains_Tools_MMPlaylistPlayEvent_Delegate_o *callback_00;
  MoreMountains_Tools_MMPlaylistPlayNextEvent_Delegate_o *callback_01;
  MoreMountains_Tools_MMPlaylistPlayPreviousEvent_Delegate_o *callback_02;
  MoreMountains_Tools_MMPlaylistStopEvent_Delegate_o *callback_03;
  MoreMountains_Tools_MMPlaylistPlayIndexEvent_Delegate_o *callback_04;
  MoreMountains_Tools_MMPlaylistVolumeMultiplierEvent_Delegate_o *callback_05;
  System_Delegate_o *pSVar5;
  System_Delegate_o *pSVar6;
  MoreMountains_Tools_MMPlaylistPitchMultiplierEvent_Delegate_o *pMVar7;
  code *pcVar8;
  MoreMountains_Tools_MMPlaylistChangeEvent_Delegate_o *pMVar9;
  System_Delegate_o *pSVar10;
  MoreMountains_Tools_MMPlaylistPitchMultiplierEvent_Delegate_o *a;
  MoreMountains_Tools_MMPlaylistChangeEvent_Delegate_o *a_00;
  bool bVar11;
  
  this->_listeningToEvents = true;
  callback = (MoreMountains_Tools_MMPlaylistPauseEvent_Delegate_o *)
             func_0x00018044fd60(MoreMountains_Tools_MMPlaylistPauseEvent_Delegate_TypeInfo);
  pMVar2 = (__this->klass->vtable)._40_OnPauseEvent.method;
  (callback->fields).super.super.method_ptr = (intptr_t)pMVar2->virtualMethodPointer;
  (callback->fields).super.super.method = (intptr_t)pMVar2;
  (callback->fields).super.super.m_target = (Il2CppObject *)__this;
  func_0x00018044ee10(&(callback->fields).super.super.m_target);
  uVar1 = pMVar2->parameters_count;
  (callback->fields).super.super.method_code = (intptr_t)callback;
  cVar3 = FUN_18044ee40(pMVar2);
  if ((cVar3 == '\0') || (uVar1 != 1)) {
    (callback->fields).super.super.method_code = (intptr_t)(callback->fields).super.super.m_target;
    puVar4 = (undefined *)(callback->fields).super.super.method_ptr;
  }
  else {
    puVar4 = &UNK_18000dab0;
  }
  (callback->fields).super.super.invoke_impl = (intptr_t)puVar4;
  (callback->fields).super.super.extra_arg = (intptr_t)FUN_18000da60;
  MoreMountains_Tools_MMPlaylistPauseEvent__add_OnEvent(callback);
  callback_00 = (MoreMountains_Tools_MMPlaylistPlayEvent_Delegate_o *)
                func_0x00018044fd60(MoreMountains_Tools_MMPlaylistPlayEvent_Delegate_TypeInfo);
  pMVar2 = (__this->klass->vtable)._39_OnPlayEvent.method;
  (callback_00->fields).super.super.method_ptr = (intptr_t)pMVar2->virtualMethodPointer;
  (callback_00->fields).super.super.method = (intptr_t)pMVar2;
  (callback_00->fields).super.super.m_target = (Il2CppObject *)__this;
  func_0x00018044ee10(&(callback_00->fields).super.super.m_target);
  uVar1 = pMVar2->parameters_count;
  (callback_00->fields).super.super.method_code = (intptr_t)callback_00;
  cVar3 = FUN_18044ee40(pMVar2);
  if ((cVar3 == '\0') || (uVar1 != 1)) {
    (callback_00->fields).super.super.method_code =
         (intptr_t)(callback_00->fields).super.super.m_target;
    puVar4 = (undefined *)(callback_00->fields).super.super.method_ptr;
  }
  else {
    puVar4 = &UNK_18000dab0;
  }
  (callback_00->fields).super.super.invoke_impl = (intptr_t)puVar4;
  (callback_00->fields).super.super.extra_arg = (intptr_t)FUN_18000da60;
  MoreMountains_Tools_MMPlaylistPlayEvent__add_OnEvent(callback_00);
  callback_01 = (MoreMountains_Tools_MMPlaylistPlayNextEvent_Delegate_o *)
                func_0x00018044fd60(MoreMountains_Tools_MMPlaylistPlayNextEvent_Delegate_TypeInfo);
  pMVar2 = (__this->klass->vtable)._42_OnPlayNextEvent.method;
  (callback_01->fields).super.super.method_ptr = (intptr_t)pMVar2->virtualMethodPointer;
  (callback_01->fields).super.super.method = (intptr_t)pMVar2;
  (callback_01->fields).super.super.m_target = (Il2CppObject *)__this;
  func_0x00018044ee10(&(callback_01->fields).super.super.m_target);
  uVar1 = pMVar2->parameters_count;
  (callback_01->fields).super.super.method_code = (intptr_t)callback_01;
  cVar3 = FUN_18044ee40(pMVar2);
  if ((cVar3 == '\0') || (uVar1 != 1)) {
    (callback_01->fields).super.super.method_code =
         (intptr_t)(callback_01->fields).super.super.m_target;
    puVar4 = (undefined *)(callback_01->fields).super.super.method_ptr;
  }
  else {
    puVar4 = &UNK_18000dab0;
  }
  (callback_01->fields).super.super.invoke_impl = (intptr_t)puVar4;
  (callback_01->fields).super.super.extra_arg = (intptr_t)FUN_18000da60;
  MoreMountains_Tools_MMPlaylistPlayNextEvent__add_OnEvent(callback_01);
  callback_02 = (MoreMountains_Tools_MMPlaylistPlayPreviousEvent_Delegate_o *)
                func_0x00018044fd60(
                                   MoreMountains_Tools_MMPlaylistPlayPreviousEvent_Delegate_TypeInfo
                                   );
  pMVar2 = (__this->klass->vtable)._43_OnPlayPreviousEvent.method;
  (callback_02->fields).super.super.method_ptr = (intptr_t)pMVar2->virtualMethodPointer;
  (callback_02->fields).super.super.method = (intptr_t)pMVar2;
  (callback_02->fields).super.super.m_target = (Il2CppObject *)__this;
  func_0x00018044ee10(&(callback_02->fields).super.super.m_target);
  uVar1 = pMVar2->parameters_count;
  (callback_02->fields).super.super.method_code = (intptr_t)callback_02;
  cVar3 = FUN_18044ee40(pMVar2);
  if ((cVar3 == '\0') || (uVar1 != 1)) {
    (callback_02->fields).super.super.method_code =
         (intptr_t)(callback_02->fields).super.super.m_target;
    puVar4 = (undefined *)(callback_02->fields).super.super.method_ptr;
  }
  else {
    puVar4 = &UNK_18000dab0;
  }
  (callback_02->fields).super.super.invoke_impl = (intptr_t)puVar4;
  (callback_02->fields).super.super.extra_arg = (intptr_t)FUN_18000da60;
  MoreMountains_Tools_MMPlaylistPlayPreviousEvent__add_OnEvent(callback_02);
  callback_03 = (MoreMountains_Tools_MMPlaylistStopEvent_Delegate_o *)
                func_0x00018044fd60(MoreMountains_Tools_MMPlaylistStopEvent_Delegate_TypeInfo);
  pMVar2 = (__this->klass->vtable)._41_OnStopEvent.method;
  (callback_03->fields).super.super.method_ptr = (intptr_t)pMVar2->virtualMethodPointer;
  (callback_03->fields).super.super.method = (intptr_t)pMVar2;
  (callback_03->fields).super.super.m_target = (Il2CppObject *)__this;
  func_0x00018044ee10(&(callback_03->fields).super.super.m_target);
  uVar1 = pMVar2->parameters_count;
  (callback_03->fields).super.super.method_code = (intptr_t)callback_03;
  cVar3 = FUN_18044ee40(pMVar2);
  if ((cVar3 == '\0') || (uVar1 != 1)) {
    (callback_03->fields).super.super.method_code =
         (intptr_t)(callback_03->fields).super.super.m_target;
    puVar4 = (undefined *)(callback_03->fields).super.super.method_ptr;
  }
  else {
    puVar4 = &UNK_18000dab0;
  }
  (callback_03->fields).super.super.invoke_impl = (intptr_t)puVar4;
  (callback_03->fields).super.super.extra_arg = (intptr_t)FUN_18000da60;
  MoreMountains_Tools_MMPlaylistStopEvent__add_OnEvent(callback_03);
  callback_04 = (MoreMountains_Tools_MMPlaylistPlayIndexEvent_Delegate_o *)
                func_0x00018044fd60(MoreMountains_Tools_MMPlaylistPlayIndexEvent_Delegate_TypeInfo);
  pMVar2 = (__this->klass->vtable)._44_OnPlayIndexEvent.method;
  (callback_04->fields).super.super.method_ptr = (intptr_t)pMVar2->virtualMethodPointer;
  (callback_04->fields).super.super.method = (intptr_t)pMVar2;
  (callback_04->fields).super.super.m_target = (Il2CppObject *)__this;
  func_0x00018044ee10(&(callback_04->fields).super.super.m_target);
  uVar1 = pMVar2->parameters_count;
  (callback_04->fields).super.super.method_code = (intptr_t)callback_04;
  cVar3 = FUN_18044ee40(pMVar2);
  if ((cVar3 == '\0') || (uVar1 != 2)) {
    (callback_04->fields).super.super.method_code =
         (intptr_t)(callback_04->fields).super.super.m_target;
    puVar4 = (undefined *)(callback_04->fields).super.super.method_ptr;
  }
  else {
    puVar4 = &UNK_180114860;
  }
  (callback_04->fields).super.super.invoke_impl = (intptr_t)puVar4;
  (callback_04->fields).super.super.extra_arg = (intptr_t)FUN_180184d90;
  MoreMountains_Tools_MMPlaylistPlayIndexEvent__add_OnEvent(callback_04);
  callback_05 = (MoreMountains_Tools_MMPlaylistVolumeMultiplierEvent_Delegate_o *)
                func_0x00018044fd60(
                                   MoreMountains_Tools_MMPlaylistVolumeMultiplierEvent_Delegate_TypeInfo
                                   );
  pMVar2 = (__this->klass->vtable)._45_OnMMPlaylistVolumeMultiplierEvent.method;
  (callback_05->fields).super.super.method_ptr = (intptr_t)pMVar2->virtualMethodPointer;
  (callback_05->fields).super.super.method = (intptr_t)pMVar2;
  (callback_05->fields).super.super.m_target = (Il2CppObject *)__this;
  func_0x00018044ee10(&(callback_05->fields).super.super.m_target);
  uVar1 = pMVar2->parameters_count;
  (callback_05->fields).super.super.method_code = (intptr_t)callback_05;
  cVar3 = FUN_18044ee40(pMVar2);
  if ((cVar3 == '\0') || (uVar1 != 3)) {
    (callback_05->fields).super.super.method_code =
         (intptr_t)(callback_05->fields).super.super.m_target;
    puVar4 = (undefined *)(callback_05->fields).super.super.method_ptr;
  }
  else {
    puVar4 = &UNK_18033c420;
  }
  (callback_05->fields).super.super.invoke_impl = (intptr_t)puVar4;
  (callback_05->fields).super.super.extra_arg = (intptr_t)FUN_18033c3b0;
  MoreMountains_Tools_MMPlaylistVolumeMultiplierEvent__add_OnEvent(callback_05);
  pSVar5 = (System_Delegate_o *)
           func_0x00018044fd60(MoreMountains_Tools_MMPlaylistPitchMultiplierEvent_Delegate_TypeInfo)
  ;
  pMVar2 = (__this->klass->vtable)._46_OnMMPlaylistPitchMultiplierEvent.method;
  (pSVar5->fields).method_ptr = (intptr_t)pMVar2->virtualMethodPointer;
  (pSVar5->fields).method = (intptr_t)pMVar2;
  (pSVar5->fields).m_target = (Il2CppObject *)__this;
  func_0x00018044ee10(&(pSVar5->fields).m_target,__this);
  uVar1 = pMVar2->parameters_count;
  (pSVar5->fields).method_code = (intptr_t)pSVar5;
  cVar3 = FUN_18044ee40(pMVar2);
  if ((cVar3 == '\0') || (uVar1 != 3)) {
    (pSVar5->fields).method_code = (intptr_t)(pSVar5->fields).m_target;
    puVar4 = (undefined *)(pSVar5->fields).method_ptr;
  }
  else {
    puVar4 = &UNK_18033c420;
  }
  (pSVar5->fields).invoke_impl = (intptr_t)puVar4;
  bVar11 = cRam0000000184be6cdc == '\0';
  (pSVar5->fields).extra_arg = (intptr_t)FUN_18033c3b0;
  if (bVar11) {
    il2cpp_init_metadata(&MoreMountains_Tools_MMPlaylistPitchMultiplierEvent_Delegate_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_Tools_MMPlaylistPitchMultiplierEvent_TypeInfo);
    cRam0000000184be6cdc = '\x01';
  }
  a = MoreMountains_Tools_MMPlaylistPitchMultiplierEvent_TypeInfo->static_fields->OnEvent;
  do {
    pSVar6 = System_Delegate__Combine((System_Delegate_o *)a,pSVar5);
    if (pSVar6 != (System_Delegate_o *)0x0) {
      pSVar10 = (System_Delegate_o *)0x0;
      if ((MoreMountains_Tools_MMPlaylistPitchMultiplierEvent_Delegate_c *)pSVar6->klass ==
          MoreMountains_Tools_MMPlaylistPitchMultiplierEvent_Delegate_TypeInfo) {
        pSVar10 = pSVar6;
      }
      if (pSVar10 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar6,MoreMountains_Tools_MMPlaylistPitchMultiplierEvent_Delegate_TypeInfo);
        pcVar8 = (code *)swi(3);
        (*pcVar8)();
        return;
      }
    }
    pMVar7 = (MoreMountains_Tools_MMPlaylistPitchMultiplierEvent_Delegate_o *)
             FUN_180448e20(MoreMountains_Tools_MMPlaylistPitchMultiplierEvent_TypeInfo->
                           static_fields);
    bVar11 = pMVar7 == a;
    a = pMVar7;
    if (bVar11) {
      pSVar5 = (System_Delegate_o *)
               func_0x00018044fd60(MoreMountains_Tools_MMPlaylistChangeEvent_Delegate_TypeInfo);
      pMVar2 = (__this->klass->vtable)._47_OnMMPlaylistChangeEvent.method;
      (pSVar5->fields).method_ptr = (intptr_t)pMVar2->virtualMethodPointer;
      (pSVar5->fields).method = (intptr_t)pMVar2;
      (pSVar5->fields).m_target = (Il2CppObject *)__this;
      func_0x00018044ee10(&(pSVar5->fields).m_target,__this);
      uVar1 = pMVar2->parameters_count;
      (pSVar5->fields).method_code = (intptr_t)pSVar5;
      cVar3 = FUN_18044ee40(pMVar2);
      if ((cVar3 == '\0') || (uVar1 != 3)) {
        (pSVar5->fields).method_code = (intptr_t)(pSVar5->fields).m_target;
        pcVar8 = (code *)(pSVar5->fields).method_ptr;
      }
      else {
        pcVar8 = FUN_18033c870;
      }
      (pSVar5->fields).invoke_impl = (intptr_t)pcVar8;
      bVar11 = cRam0000000184be6ce0 == '\0';
      (pSVar5->fields).extra_arg = (intptr_t)FUN_18033c800;
      if (bVar11) {
        il2cpp_init_metadata(&MoreMountains_Tools_MMPlaylistChangeEvent_Delegate_TypeInfo);
        il2cpp_init_metadata(&MoreMountains_Tools_MMPlaylistChangeEvent_TypeInfo);
        cRam0000000184be6ce0 = '\x01';
      }
      a_00 = MoreMountains_Tools_MMPlaylistChangeEvent_TypeInfo->static_fields->OnEvent;
      do {
        pSVar6 = System_Delegate__Combine((System_Delegate_o *)a_00,pSVar5);
        if (pSVar6 != (System_Delegate_o *)0x0) {
          pSVar10 = (System_Delegate_o *)0x0;
          if ((MoreMountains_Tools_MMPlaylistChangeEvent_Delegate_c *)pSVar6->klass ==
              MoreMountains_Tools_MMPlaylistChangeEvent_Delegate_TypeInfo) {
            pSVar10 = pSVar6;
          }
          if (pSVar10 == (System_Delegate_o *)0x0) {
            FUN_18044ee50(pSVar6,MoreMountains_Tools_MMPlaylistChangeEvent_Delegate_TypeInfo);
            pcVar8 = (code *)swi(3);
            (*pcVar8)();
            return;
          }
        }
        pMVar9 = (MoreMountains_Tools_MMPlaylistChangeEvent_Delegate_o *)
                 FUN_180448e20(MoreMountains_Tools_MMPlaylistChangeEvent_TypeInfo->static_fields);
        bVar11 = pMVar9 == a_00;
        a_00 = pMVar9;
        if (bVar11) {
          return;
        }
      } while( true );
    }
  } while( true );
}


// RVA 0x2003ec0


void MoreMountains_Tools_MMSMPlaylistManager__StopListening
               (MoreMountains_Tools_MMSMPlaylistManager_o *__this,MethodInfo *method)

{
  uint8_t uVar1;
  MethodInfo *pMVar2;
  char cVar3;
  MoreMountains_Tools_MMPlaylistPauseEvent_Delegate_o *callback;
  undefined *puVar4;
  MoreMountains_Tools_MMPlaylistPlayEvent_Delegate_o *callback_00;
  MoreMountains_Tools_MMPlaylistPlayNextEvent_Delegate_o *callback_01;
  MoreMountains_Tools_MMPlaylistPlayPreviousEvent_Delegate_o *callback_02;
  MoreMountains_Tools_MMPlaylistStopEvent_Delegate_o *callback_03;
  MoreMountains_Tools_MMPlaylistPlayIndexEvent_Delegate_o *callback_04;
  MoreMountains_Tools_MMPlaylistVolumeMultiplierEvent_Delegate_o *callback_05;
  System_Delegate_o *pSVar5;
  System_Delegate_o *pSVar6;
  MoreMountains_Tools_MMPlaylistPitchMultiplierEvent_Delegate_o *pMVar7;
  code *pcVar8;
  MoreMountains_Tools_MMPlaylistChangeEvent_Delegate_o *pMVar9;
  System_Delegate_o *pSVar10;
  MoreMountains_Tools_MMPlaylistPitchMultiplierEvent_Delegate_o *source;
  MoreMountains_Tools_MMPlaylistChangeEvent_Delegate_o *source_00;
  bool bVar11;
  
  this->_listeningToEvents = false;
  callback = (MoreMountains_Tools_MMPlaylistPauseEvent_Delegate_o *)
             func_0x00018044fd60(MoreMountains_Tools_MMPlaylistPauseEvent_Delegate_TypeInfo);
  pMVar2 = (__this->klass->vtable)._40_OnPauseEvent.method;
  (callback->fields).super.super.method_ptr = (intptr_t)pMVar2->virtualMethodPointer;
  (callback->fields).super.super.method = (intptr_t)pMVar2;
  (callback->fields).super.super.m_target = (Il2CppObject *)__this;
  func_0x00018044ee10(&(callback->fields).super.super.m_target);
  uVar1 = pMVar2->parameters_count;
  (callback->fields).super.super.method_code = (intptr_t)callback;
  cVar3 = FUN_18044ee40(pMVar2);
  if ((cVar3 == '\0') || (uVar1 != 1)) {
    (callback->fields).super.super.method_code = (intptr_t)(callback->fields).super.super.m_target;
    puVar4 = (undefined *)(callback->fields).super.super.method_ptr;
  }
  else {
    puVar4 = &UNK_18000dab0;
  }
  (callback->fields).super.super.invoke_impl = (intptr_t)puVar4;
  (callback->fields).super.super.extra_arg = (intptr_t)FUN_18000da60;
  MoreMountains_Tools_MMPlaylistPauseEvent__remove_OnEvent(callback);
  callback_00 = (MoreMountains_Tools_MMPlaylistPlayEvent_Delegate_o *)
                func_0x00018044fd60(MoreMountains_Tools_MMPlaylistPlayEvent_Delegate_TypeInfo);
  pMVar2 = (__this->klass->vtable)._39_OnPlayEvent.method;
  (callback_00->fields).super.super.method_ptr = (intptr_t)pMVar2->virtualMethodPointer;
  (callback_00->fields).super.super.method = (intptr_t)pMVar2;
  (callback_00->fields).super.super.m_target = (Il2CppObject *)__this;
  func_0x00018044ee10(&(callback_00->fields).super.super.m_target);
  uVar1 = pMVar2->parameters_count;
  (callback_00->fields).super.super.method_code = (intptr_t)callback_00;
  cVar3 = FUN_18044ee40(pMVar2);
  if ((cVar3 == '\0') || (uVar1 != 1)) {
    (callback_00->fields).super.super.method_code =
         (intptr_t)(callback_00->fields).super.super.m_target;
    puVar4 = (undefined *)(callback_00->fields).super.super.method_ptr;
  }
  else {
    puVar4 = &UNK_18000dab0;
  }
  (callback_00->fields).super.super.invoke_impl = (intptr_t)puVar4;
  (callback_00->fields).super.super.extra_arg = (intptr_t)FUN_18000da60;
  MoreMountains_Tools_MMPlaylistPlayEvent__remove_OnEvent(callback_00);
  callback_01 = (MoreMountains_Tools_MMPlaylistPlayNextEvent_Delegate_o *)
                func_0x00018044fd60(MoreMountains_Tools_MMPlaylistPlayNextEvent_Delegate_TypeInfo);
  pMVar2 = (__this->klass->vtable)._42_OnPlayNextEvent.method;
  (callback_01->fields).super.super.method_ptr = (intptr_t)pMVar2->virtualMethodPointer;
  (callback_01->fields).super.super.method = (intptr_t)pMVar2;
  (callback_01->fields).super.super.m_target = (Il2CppObject *)__this;
  func_0x00018044ee10(&(callback_01->fields).super.super.m_target);
  uVar1 = pMVar2->parameters_count;
  (callback_01->fields).super.super.method_code = (intptr_t)callback_01;
  cVar3 = FUN_18044ee40(pMVar2);
  if ((cVar3 == '\0') || (uVar1 != 1)) {
    (callback_01->fields).super.super.method_code =
         (intptr_t)(callback_01->fields).super.super.m_target;
    puVar4 = (undefined *)(callback_01->fields).super.super.method_ptr;
  }
  else {
    puVar4 = &UNK_18000dab0;
  }
  (callback_01->fields).super.super.invoke_impl = (intptr_t)puVar4;
  (callback_01->fields).super.super.extra_arg = (intptr_t)FUN_18000da60;
  MoreMountains_Tools_MMPlaylistPlayNextEvent__remove_OnEvent(callback_01);
  callback_02 = (MoreMountains_Tools_MMPlaylistPlayPreviousEvent_Delegate_o *)
                func_0x00018044fd60(
                                   MoreMountains_Tools_MMPlaylistPlayPreviousEvent_Delegate_TypeInfo
                                   );
  pMVar2 = (__this->klass->vtable)._43_OnPlayPreviousEvent.method;
  (callback_02->fields).super.super.method_ptr = (intptr_t)pMVar2->virtualMethodPointer;
  (callback_02->fields).super.super.method = (intptr_t)pMVar2;
  (callback_02->fields).super.super.m_target = (Il2CppObject *)__this;
  func_0x00018044ee10(&(callback_02->fields).super.super.m_target);
  uVar1 = pMVar2->parameters_count;
  (callback_02->fields).super.super.method_code = (intptr_t)callback_02;
  cVar3 = FUN_18044ee40(pMVar2);
  if ((cVar3 == '\0') || (uVar1 != 1)) {
    (callback_02->fields).super.super.method_code =
         (intptr_t)(callback_02->fields).super.super.m_target;
    puVar4 = (undefined *)(callback_02->fields).super.super.method_ptr;
  }
  else {
    puVar4 = &UNK_18000dab0;
  }
  (callback_02->fields).super.super.invoke_impl = (intptr_t)puVar4;
  (callback_02->fields).super.super.extra_arg = (intptr_t)FUN_18000da60;
  MoreMountains_Tools_MMPlaylistPlayPreviousEvent__remove_OnEvent(callback_02);
  callback_03 = (MoreMountains_Tools_MMPlaylistStopEvent_Delegate_o *)
                func_0x00018044fd60(MoreMountains_Tools_MMPlaylistStopEvent_Delegate_TypeInfo);
  pMVar2 = (__this->klass->vtable)._41_OnStopEvent.method;
  (callback_03->fields).super.super.method_ptr = (intptr_t)pMVar2->virtualMethodPointer;
  (callback_03->fields).super.super.method = (intptr_t)pMVar2;
  (callback_03->fields).super.super.m_target = (Il2CppObject *)__this;
  func_0x00018044ee10(&(callback_03->fields).super.super.m_target);
  uVar1 = pMVar2->parameters_count;
  (callback_03->fields).super.super.method_code = (intptr_t)callback_03;
  cVar3 = FUN_18044ee40(pMVar2);
  if ((cVar3 == '\0') || (uVar1 != 1)) {
    (callback_03->fields).super.super.method_code =
         (intptr_t)(callback_03->fields).super.super.m_target;
    puVar4 = (undefined *)(callback_03->fields).super.super.method_ptr;
  }
  else {
    puVar4 = &UNK_18000dab0;
  }
  (callback_03->fields).super.super.invoke_impl = (intptr_t)puVar4;
  (callback_03->fields).super.super.extra_arg = (intptr_t)FUN_18000da60;
  MoreMountains_Tools_MMPlaylistStopEvent__remove_OnEvent(callback_03);
  callback_04 = (MoreMountains_Tools_MMPlaylistPlayIndexEvent_Delegate_o *)
                func_0x00018044fd60(MoreMountains_Tools_MMPlaylistPlayIndexEvent_Delegate_TypeInfo);
  pMVar2 = (__this->klass->vtable)._44_OnPlayIndexEvent.method;
  (callback_04->fields).super.super.method_ptr = (intptr_t)pMVar2->virtualMethodPointer;
  (callback_04->fields).super.super.method = (intptr_t)pMVar2;
  (callback_04->fields).super.super.m_target = (Il2CppObject *)__this;
  func_0x00018044ee10(&(callback_04->fields).super.super.m_target);
  uVar1 = pMVar2->parameters_count;
  (callback_04->fields).super.super.method_code = (intptr_t)callback_04;
  cVar3 = FUN_18044ee40(pMVar2);
  if ((cVar3 == '\0') || (uVar1 != 2)) {
    (callback_04->fields).super.super.method_code =
         (intptr_t)(callback_04->fields).super.super.m_target;
    puVar4 = (undefined *)(callback_04->fields).super.super.method_ptr;
  }
  else {
    puVar4 = &UNK_180114860;
  }
  (callback_04->fields).super.super.invoke_impl = (intptr_t)puVar4;
  (callback_04->fields).super.super.extra_arg = (intptr_t)FUN_180184d90;
  MoreMountains_Tools_MMPlaylistPlayIndexEvent__remove_OnEvent(callback_04);
  callback_05 = (MoreMountains_Tools_MMPlaylistVolumeMultiplierEvent_Delegate_o *)
                func_0x00018044fd60(
                                   MoreMountains_Tools_MMPlaylistVolumeMultiplierEvent_Delegate_TypeInfo
                                   );
  pMVar2 = (__this->klass->vtable)._45_OnMMPlaylistVolumeMultiplierEvent.method;
  (callback_05->fields).super.super.method_ptr = (intptr_t)pMVar2->virtualMethodPointer;
  (callback_05->fields).super.super.method = (intptr_t)pMVar2;
  (callback_05->fields).super.super.m_target = (Il2CppObject *)__this;
  func_0x00018044ee10(&(callback_05->fields).super.super.m_target);
  uVar1 = pMVar2->parameters_count;
  (callback_05->fields).super.super.method_code = (intptr_t)callback_05;
  cVar3 = FUN_18044ee40(pMVar2);
  if ((cVar3 == '\0') || (uVar1 != 3)) {
    (callback_05->fields).super.super.method_code =
         (intptr_t)(callback_05->fields).super.super.m_target;
    puVar4 = (undefined *)(callback_05->fields).super.super.method_ptr;
  }
  else {
    puVar4 = &UNK_18033c420;
  }
  (callback_05->fields).super.super.invoke_impl = (intptr_t)puVar4;
  (callback_05->fields).super.super.extra_arg = (intptr_t)FUN_18033c3b0;
  MoreMountains_Tools_MMPlaylistVolumeMultiplierEvent__remove_OnEvent(callback_05)
  ;
  pSVar5 = (System_Delegate_o *)
           func_0x00018044fd60(MoreMountains_Tools_MMPlaylistPitchMultiplierEvent_Delegate_TypeInfo)
  ;
  pMVar2 = (__this->klass->vtable)._46_OnMMPlaylistPitchMultiplierEvent.method;
  (pSVar5->fields).method_ptr = (intptr_t)pMVar2->virtualMethodPointer;
  (pSVar5->fields).method = (intptr_t)pMVar2;
  (pSVar5->fields).m_target = (Il2CppObject *)__this;
  func_0x00018044ee10(&(pSVar5->fields).m_target,__this);
  uVar1 = pMVar2->parameters_count;
  (pSVar5->fields).method_code = (intptr_t)pSVar5;
  cVar3 = FUN_18044ee40(pMVar2);
  if ((cVar3 == '\0') || (uVar1 != 3)) {
    (pSVar5->fields).method_code = (intptr_t)(pSVar5->fields).m_target;
    puVar4 = (undefined *)(pSVar5->fields).method_ptr;
  }
  else {
    puVar4 = &UNK_18033c420;
  }
  (pSVar5->fields).invoke_impl = (intptr_t)puVar4;
  bVar11 = cRam0000000184be6cdd == '\0';
  (pSVar5->fields).extra_arg = (intptr_t)FUN_18033c3b0;
  if (bVar11) {
    il2cpp_init_metadata(&MoreMountains_Tools_MMPlaylistPitchMultiplierEvent_Delegate_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_Tools_MMPlaylistPitchMultiplierEvent_TypeInfo);
    cRam0000000184be6cdd = '\x01';
  }
  source = MoreMountains_Tools_MMPlaylistPitchMultiplierEvent_TypeInfo->static_fields->OnEvent;
  do {
    pSVar6 = System_Delegate__Remove((System_Delegate_o *)source,pSVar5);
    if (pSVar6 != (System_Delegate_o *)0x0) {
      pSVar10 = (System_Delegate_o *)0x0;
      if ((MoreMountains_Tools_MMPlaylistPitchMultiplierEvent_Delegate_c *)pSVar6->klass ==
          MoreMountains_Tools_MMPlaylistPitchMultiplierEvent_Delegate_TypeInfo) {
        pSVar10 = pSVar6;
      }
      if (pSVar10 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar6,MoreMountains_Tools_MMPlaylistPitchMultiplierEvent_Delegate_TypeInfo);
        pcVar8 = (code *)swi(3);
        (*pcVar8)();
        return;
      }
    }
    pMVar7 = (MoreMountains_Tools_MMPlaylistPitchMultiplierEvent_Delegate_o *)
             FUN_180448e20(MoreMountains_Tools_MMPlaylistPitchMultiplierEvent_TypeInfo->
                           static_fields);
    bVar11 = pMVar7 == source;
    source = pMVar7;
    if (bVar11) {
      pSVar5 = (System_Delegate_o *)
               func_0x00018044fd60(MoreMountains_Tools_MMPlaylistChangeEvent_Delegate_TypeInfo);
      pMVar2 = (__this->klass->vtable)._47_OnMMPlaylistChangeEvent.method;
      (pSVar5->fields).method_ptr = (intptr_t)pMVar2->virtualMethodPointer;
      (pSVar5->fields).method = (intptr_t)pMVar2;
      (pSVar5->fields).m_target = (Il2CppObject *)__this;
      func_0x00018044ee10(&(pSVar5->fields).m_target,__this);
      uVar1 = pMVar2->parameters_count;
      (pSVar5->fields).method_code = (intptr_t)pSVar5;
      cVar3 = FUN_18044ee40(pMVar2);
      if ((cVar3 == '\0') || (uVar1 != 3)) {
        (pSVar5->fields).method_code = (intptr_t)(pSVar5->fields).m_target;
        pcVar8 = (code *)(pSVar5->fields).method_ptr;
      }
      else {
        pcVar8 = FUN_18033c870;
      }
      (pSVar5->fields).invoke_impl = (intptr_t)pcVar8;
      bVar11 = cRam0000000184be6ce1 == '\0';
      (pSVar5->fields).extra_arg = (intptr_t)FUN_18033c800;
      if (bVar11) {
        il2cpp_init_metadata(&MoreMountains_Tools_MMPlaylistChangeEvent_Delegate_TypeInfo);
        il2cpp_init_metadata(&MoreMountains_Tools_MMPlaylistChangeEvent_TypeInfo);
        cRam0000000184be6ce1 = '\x01';
      }
      source_00 = MoreMountains_Tools_MMPlaylistChangeEvent_TypeInfo->static_fields->OnEvent;
      do {
        pSVar6 = System_Delegate__Remove((System_Delegate_o *)source_00,pSVar5);
        if (pSVar6 != (System_Delegate_o *)0x0) {
          pSVar10 = (System_Delegate_o *)0x0;
          if ((MoreMountains_Tools_MMPlaylistChangeEvent_Delegate_c *)pSVar6->klass ==
              MoreMountains_Tools_MMPlaylistChangeEvent_Delegate_TypeInfo) {
            pSVar10 = pSVar6;
          }
          if (pSVar10 == (System_Delegate_o *)0x0) {
            FUN_18044ee50(pSVar6,MoreMountains_Tools_MMPlaylistChangeEvent_Delegate_TypeInfo);
            pcVar8 = (code *)swi(3);
            (*pcVar8)();
            return;
          }
        }
        pMVar9 = (MoreMountains_Tools_MMPlaylistChangeEvent_Delegate_o *)
                 FUN_180448e20(MoreMountains_Tools_MMPlaylistChangeEvent_TypeInfo->static_fields);
        bVar11 = pMVar9 == source_00;
        source_00 = pMVar9;
        if (bVar11) {
          return;
        }
      } while( true );
    }
  } while( true );
}


// RVA 0x1d6a620


void Mono_CSharp_VariableReference__GetSignatureForError
               (MoreMountains_TopDownEngine_InputManager_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._49_ControlsModeDetection.methodPtr)
            (__this,(__this->klass->vtable)._49_ControlsModeDetection.method);
  return;
}


// RVA 0x2002ad0


void MoreMountains_Tools_MMSMPlaylistManager__OnApplicationPause
               (MoreMountains_Tools_MMSMPlaylistManager_o *__this,bool pauseStatus,
               MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_MMSMPlaylistManager_PlaylistManagerStates__o *pMVar1;
  MoreMountains_Tools_MMSMPlaylistManager_c *pMVar2;
  code *pcVar3;
  int iVar4;
  
  if (this->AutoHandleApplicationPause != false) {
    if (pauseStatus) {
      pMVar1 = this->PlaylistManagerState;
      if (pMVar1 == (MoreMountains_Tools_MMStateMachine_MMSMPlaylistManager_PlaylistManagerStates__o
                     *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      iVar4 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)
                        (pMVar1,(pMVar1->klass->vtable)._8_get_CurrentState.method);
      if (iVar4 == 1) {
        (*(__this->klass->vtable)._21_Pause.methodPtr)
                  (__this,(__this->klass->vtable)._21_Pause.method);
        this->_shouldResumeOnApplicationPause = true;
        return;
      }
    }
    else if (this->_shouldResumeOnApplicationPause != false) {
      pMVar2 = __this->klass;
      this->_shouldResumeOnApplicationPause = false;
                                              (*(pMVar2->vtable)._19_Play.methodPtr)(__this,(pMVar2->vtable)._19_Play.method);
      return;
    }
  }
  return;
}


// RVA 0x2004890


void MoreMountains_Tools_MMSMPlaylistManager___ctor
               (MoreMountains_Tools_MMSMPlaylistManager_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMTweenType_o *__this_00;
  
  this->VolumeMultiplier = 1.0;
  this->PitchMultiplier = 1.0;
  this->AutomaticallyUnparentOnAwake = true;
  this->AutoHandleApplicationPause = true;
  this->FadeDuration = 1.0;
  __this_00 = (MoreMountains_Tools_MMTweenType_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMTweenType_TypeInfo);
  MoreMountains_Tools_MMTweenType___ctor(__this_00,4);
  this->FadeTween = __this_00;
  func_0x00018044ee10(&this->FadeTween,__this_00);
  this->TimescaleRemapFrom.fields.x = 0.0;
  this->TimescaleRemapFrom.fields.y = 2.0;
  this->TimescaleRemapTo.fields.x = 0.8;
  this->TimescaleRemapTo.fields.y = 1.2;
  this->CurrentSongIndex = -1;
  this->TestVolumeControl = 1.0;
  this->TestPlaybackSpeedControl = 1.0;
  this->_queuedSongIndex = -1;
  this->_lastTestVolumeControl = 1.0;
  this->_lastTestPlaybackSpeedControl = 1.0;
  return;
}


