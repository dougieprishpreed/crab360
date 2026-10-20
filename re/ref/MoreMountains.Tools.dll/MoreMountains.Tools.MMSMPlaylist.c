// RVA 0x2004ca0


void MoreMountains_Tools_MMSMPlaylist__Initialization
               (MoreMountains_Tools_MMSMPlaylist_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  code *pcVar1;
  bool bVar2;
  System_Collections_Generic_List_int__o *__this_01;
  MethodInfo *method_00;
  undefined1 auStack_40 [16];
  Il2CppObject *pIStack_30;
  undefined1 auStack_28 [8];
  void *pvStack_20;
  Il2CppObject *pIStack_18;
  
  if (cRam0000000184be6cfe == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMSMPlaylistSong>_Dispose__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMSMPlaylistSong>_MoveNext__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMSMPlaylistSong>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMSMPlaylistSong>_GetEnumerator__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<int>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<int>_TypeInfo);
    cRam0000000184be6cfe = '\x01';
  }
  auStack_28 = (undefined1  [8])0x0;
  pvStack_20 = (void *)0x0;
  pIStack_18 = (Il2CppObject *)0x0;
  this->PlayCount = 0;
  __this_01 = (System_Collections_Generic_List_int__o *)
              func_0x00018044fd60(System_Collections_Generic_List<int>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
             _Method_System_Collections_Generic_List<int>__ctor__);
  this->_randomUniqueCandidates = __this_01;
  func_0x00018044ee10(&this->_randomUniqueCandidates,__this_01);
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)this->Songs;
  if (__this_00 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    method_00 = _Method_System_Collections_Generic_List<MMSMPlaylistSong>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this_00,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<MMSMPlaylistSong>_GetEnumerator__);
    auStack_28 = (undefined1  [8])auStack_40._0_8_;
    pvStack_20 = (void *)auStack_40._8_8_;
    pIStack_18 = pIStack_30;
    auStack_40._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
    auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
    while( true ) {
      bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                         _Method_System_Collections_Generic_List_Enumerator<MMSMPlaylistSong>_MoveNext__
                        );
      if (!bVar2) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
                   _Method_System_Collections_Generic_List_Enumerator<MMSMPlaylistSong>_Dispose__,
                   method_00);
        return;
      }
      if (pIStack_18 == (Il2CppObject *)0x0) break;
      (*pIStack_18->klass->vtable[4].methodPtr)(pIStack_18,pIStack_18->klass->vtable[4].method);
    }
    FUN_18044fdc0();
    FUN_18044bb50();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2005030


int32_t MoreMountains_Tools_MMSMPlaylist__PickNextIndex
                  (MoreMountains_Tools_MMSMPlaylist_o *__this,int32_t direction,
                  int32_t currentSongIndex,int32_t *queuedSongIndex,MethodInfo *method)

{
  int32_t *piVar1;
  System_Int32_array *pSVar2;
  System_Collections_Generic_List_int__o *pSVar3;
  code *pcVar4;
  bool bVar5;
  uint uVar6;
  int32_t iVar7;
  System_Collections_Generic_List_MMSMPlaylistSong__o *pSVar8;
  Il2CppObject *pIVar9;
  int iVar10;
  int index;
  
  pSVar8 = this->Songs;
  if (pSVar8 == (System_Collections_Generic_List_MMSMPlaylistSong__o *)0x0)
  goto code_r0x0001820052ee;
  if ((pSVar8->fields)._size == 0) {
    return -1;
  }
  if (*queuedSongIndex != -1) {
    iVar7 = *queuedSongIndex;
    *queuedSongIndex = -1;
    return iVar7;
  }
  if ((((pSVar8->fields)._size <= this->PlayCount) && (this->PlayMode == 1))
     || ((this->PlayMode == 2 &&
         (this->MaxAmountOfPlays <= this->PlayCount)))) {
    return -2;
  }
  iVar10 = this->PlayOrder;
  if (iVar10 == 0) {
code_r0x00018200527c:
    if (0 < direction) {
      pSVar8 = this->Songs;
      if (pSVar8 != (System_Collections_Generic_List_MMSMPlaylistSong__o *)0x0) {
        return (currentSongIndex + 1) % (pSVar8->fields)._size;
      }
      goto code_r0x0001820052ee;
    }
  }
  else if (iVar10 != 1) {
    if (iVar10 == 2) {
      while (pSVar8 = this->Songs,
            pSVar8 != (System_Collections_Generic_List_MMSMPlaylistSong__o *)0x0) {
        iVar7 = UnityEngine_Random__Range(0,(pSVar8->fields)._size);
        if (iVar7 != currentSongIndex) {
          return iVar7;
        }
      }
      goto code_r0x0001820052ee;
    }
    if (iVar10 == 3) {
      pSVar3 = this->_randomUniqueCandidates;
      if (pSVar3 != (System_Collections_Generic_List_int__o *)0x0) {
        piVar1 = &(pSVar3->fields)._version;
        *piVar1 = *piVar1 + 1;
        bVar5 = true;
        iVar10 = 0x7fffffff;
        (pSVar3->fields)._size = 0;
        pSVar8 = this->Songs;
        index = 0;
        if (pSVar8 != (System_Collections_Generic_List_MMSMPlaylistSong__o *)0x0) {
          while (index < (pSVar8->fields)._size) {
            pSVar8 = this->Songs;
            if ((pSVar8 == (System_Collections_Generic_List_MMSMPlaylistSong__o *)0x0) ||
               (pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                   ((System_Collections_Generic_List_object__o *)pSVar8,index,
                                    _Method_System_Collections_Generic_List<MMSMPlaylistSong>_get_Item__
                                   ), pIVar9 == (Il2CppObject *)0x0)) goto code_r0x0001820052ee;
            if ((*(int *)&pIVar9[2].klass <= iVar10) && (index != currentSongIndex)) {
              pSVar8 = this->Songs;
              if (((pSVar8 == (System_Collections_Generic_List_MMSMPlaylistSong__o *)0x0) ||
                  (pIVar9 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                      ((System_Collections_Generic_List_object__o *)pSVar8,index,
                                       _Method_System_Collections_Generic_List<MMSMPlaylistSong>_get_Item__
                                      ), pIVar9 == (Il2CppObject *)0x0)) ||
                 (pSVar3 = this->_randomUniqueCandidates,
                 pSVar3 == (System_Collections_Generic_List_int__o *)0x0))
              goto code_r0x0001820052ee;
              bVar5 = false;
              iVar10 = *(int *)&pIVar9[2].klass;
              FUN_180003690(pSVar3,index);
            }
            pSVar8 = this->Songs;
            index = index + 1;
            if (pSVar8 == (System_Collections_Generic_List_MMSMPlaylistSong__o *)0x0)
            goto code_r0x0001820052ee;
          }
          if (bVar5) {
            while (pSVar8 = this->Songs,
                  pSVar8 != (System_Collections_Generic_List_MMSMPlaylistSong__o *)0x0) {
              iVar7 = UnityEngine_Random__Range(0,(pSVar8->fields)._size);
              if (iVar7 != currentSongIndex) {
                return iVar7;
              }
            }
          }
          else {
            pSVar3 = this->_randomUniqueCandidates;
            if (pSVar3 != (System_Collections_Generic_List_int__o *)0x0) {
              uVar6 = UnityEngine_Random__Range(0,(pSVar3->fields)._size);
              pSVar3 = this->_randomUniqueCandidates;
              if (pSVar3 != (System_Collections_Generic_List_int__o *)0x0) {
                if ((uint)(pSVar3->fields)._size <= uVar6) {
                  System_ThrowHelper__ThrowArgumentOutOfRange_IndexException();
                }
                pSVar2 = (pSVar3->fields)._items;
                if (pSVar2 != (System_Int32_array *)0x0) {
                  if (uVar6 < (uint)pSVar2->max_length) {
                    return pSVar2->m_Items[(int)uVar6];
                  }
                  /*IndexOutOfRange*/ THROW();
                  return iVar7;
                }
                /*NullRef*/ THROW();
                return iVar7;
              }
            }
          }
        }
      }
      goto code_r0x0001820052ee;
    }
    goto code_r0x00018200527c;
  }
  if (-1 < currentSongIndex + -1) {
    return currentSongIndex + -1;
  }
  pSVar8 = this->Songs;
  if (pSVar8 != (System_Collections_Generic_List_MMSMPlaylistSong__o *)0x0) {
    return (pSVar8->fields)._size + -1;
  }
code_r0x0001820052ee:
  /*NullRef*/ THROW();
  return iVar7;
}


// RVA 0x2005300


void MoreMountains_Tools_MMSMPlaylist__ResetPlayCount
               (MoreMountains_Tools_MMSMPlaylist_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  code *pcVar1;
  bool bVar2;
  MethodInfo *method_00;
  undefined1 auStack_40 [16];
  Il2CppObject *pIStack_30;
  undefined1 auStack_28 [8];
  void *pvStack_20;
  Il2CppObject *pIStack_18;
  
  if (cRam0000000184be6d00 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMSMPlaylistSong>_Dispose__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMSMPlaylistSong>_MoveNext__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMSMPlaylistSong>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMSMPlaylistSong>_GetEnumerator__);
    cRam0000000184be6d00 = '\x01';
  }
  auStack_28 = (undefined1  [8])0x0;
  pvStack_20 = (void *)0x0;
  pIStack_18 = (Il2CppObject *)0x0;
  this->PlayCount = 0;
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)this->Songs;
  if (__this_00 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    method_00 = _Method_System_Collections_Generic_List<MMSMPlaylistSong>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this_00,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<MMSMPlaylistSong>_GetEnumerator__);
    auStack_28 = (undefined1  [8])auStack_40._0_8_;
    pvStack_20 = (void *)auStack_40._8_8_;
    pIStack_18 = pIStack_30;
    auStack_40._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
    auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
    while( true ) {
      bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                         _Method_System_Collections_Generic_List_Enumerator<MMSMPlaylistSong>_MoveNext__
                        );
      if (!bVar2) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
                   _Method_System_Collections_Generic_List_Enumerator<MMSMPlaylistSong>_Dispose__,
                   method_00);
        return;
      }
      if (pIStack_18 == (Il2CppObject *)0x0) break;
      *(undefined4 *)&pIStack_18[2].klass = 0;
    }
    FUN_18044fdc0();
    FUN_18044bb50();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2004e10


void MoreMountains_Tools_MMSMPlaylist__OnValidate
               (MoreMountains_Tools_MMSMPlaylist_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  code *pcVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  int32_t iVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int32_t iVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  UnityEngine_AudioSource_o *pUVar17;
  Il2CppClass *pIVar18;
  void *pvVar19;
  Il2CppClass *pIVar20;
  void *pvVar21;
  Il2CppClass *pIVar22;
  void *pvVar23;
  Il2CppClass *pIVar24;
  void *pvVar25;
  Il2CppClass *pIVar26;
  void *pvVar27;
  Il2CppClass *pIVar28;
  void *pvVar29;
  Il2CppClass *pIVar30;
  void *pvVar31;
  Il2CppClass *pIVar32;
  void *pvVar33;
  Il2CppClass *pIVar34;
  Il2CppObject *pIVar35;
  bool bVar36;
  MoreMountains_Tools_MMSoundManagerPlayOptions_o *pMVar37;
  MethodInfo *method_00;
  undefined1 auStack_188 [16];
  Il2CppObject *pIStack_178;
  undefined1 auStack_170 [8];
  void *pvStack_168;
  Il2CppObject *pIStack_160;
  MoreMountains_Tools_MMSoundManagerPlayOptions_o MStack_150;
  
  if (cRam0000000184be6d01 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMSMPlaylistSong>_Dispose__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMSMPlaylistSong>_MoveNext__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMSMPlaylistSong>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMSMPlaylistSong>_GetEnumerator__);
    cRam0000000184be6d01 = '\x01';
  }
  auStack_170 = (undefined1  [8])0x0;
  pvStack_168 = (void *)0x0;
  pIStack_160 = (Il2CppObject *)0x0;
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)this->Songs;
  if (__this_00 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    method_00 = _Method_System_Collections_Generic_List<MMSMPlaylistSong>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_188,__this_00,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<MMSMPlaylistSong>_GetEnumerator__);
    auStack_170 = (undefined1  [8])auStack_188._0_8_;
    pvStack_168 = (void *)auStack_188._8_8_;
    pIStack_160 = pIStack_178;
    auStack_188._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
    auStack_188._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_170;
    while( true ) {
      bVar36 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                         ((System_Collections_Generic_List_Enumerator_T__o *)auStack_170,
                          _Method_System_Collections_Generic_List_Enumerator<MMSMPlaylistSong>_MoveNext__
                         );
      pIVar35 = pIStack_160;
      if (!bVar36) {
        BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                  ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_170,
                   _Method_System_Collections_Generic_List_Enumerator<MMSMPlaylistSong>_Dispose__,
                   method_00);
        return;
      }
      if (pIStack_160 == (Il2CppObject *)0x0) break;
      if (*(char *)&pIStack_160[2].monitor == '\0') {
        pMVar37 = MoreMountains_Tools_MMSoundManagerPlayOptions__get_Default
                            (&MStack_150);
        uVar2 = *(undefined4 *)&(pMVar37->fields).Loop;
        fVar3 = (pMVar37->fields).Volume;
        fVar4 = (pMVar37->fields).Pitch;
        iVar5 = (pMVar37->fields).ID;
        uVar6 = *(undefined4 *)&(pMVar37->fields).Fade;
        fVar7 = (pMVar37->fields).FadeInitialVolume;
        fVar8 = (pMVar37->fields).FadeDuration;
        uVar9 = *(undefined4 *)&(pMVar37->fields).field_0x2c;
        uVar10 = *(undefined4 *)&(pMVar37->fields).FadeTween;
        uVar11 = *(undefined4 *)((longlong)&(pMVar37->fields).FadeTween + 4);
        uVar12 = *(undefined4 *)&(pMVar37->fields).Persistent;
        uVar13 = *(undefined4 *)&(pMVar37->fields).field_0x3c;
        pUVar17 = (pMVar37->fields).RecycleAudioSource;
        pIVar18 = *(Il2CppClass **)&(pMVar37->fields).PlaybackTime;
        pvVar19 = *(void **)&(pMVar37->fields).PanStereo;
        pIVar20 = (Il2CppClass *)(pMVar37->fields).AttachToTransform;
        pvVar21 = *(void **)&(pMVar37->fields).SoloSingleTrack;
        pIVar22 = *(Il2CppClass **)&(pMVar37->fields).Priority;
        pvVar23 = *(void **)&(pMVar37->fields).DopplerLevel;
        pIVar24 = *(Il2CppClass **)&(pMVar37->fields).Location.fields.y;
        pvVar25 = *(void **)&(pMVar37->fields).Spread;
        pIVar26 = *(Il2CppClass **)&(pMVar37->fields).MinDistance;
        pvVar27 = *(void **)&(pMVar37->fields).DoNotAutoRecycleIfNotDonePlaying;
        pIVar28 = (Il2CppClass *)(pMVar37->fields).CustomRolloffCurve;
        pvVar29 = *(void **)&(pMVar37->fields).UseSpatialBlendCurve;
        pIVar30 = (Il2CppClass *)(pMVar37->fields).SpatialBlendCurve;
        pvVar31 = *(void **)&(pMVar37->fields).UseReverbZoneMixCurve;
        pIVar32 = (Il2CppClass *)(pMVar37->fields).ReverbZoneMixCurve;
        pvVar33 = *(void **)&(pMVar37->fields).UseSpreadCurve;
        pIVar34 = (Il2CppClass *)(pMVar37->fields).SpreadCurve;
        iVar14 = (pMVar37->fields).MmSoundManagerTrack;
        uVar15 = *(undefined4 *)&(pMVar37->fields).AudioGroup;
        uVar16 = *(undefined4 *)((longlong)&(pMVar37->fields).AudioGroup + 4);
        *(undefined4 *)&pIVar35[2].monitor = *(undefined4 *)&pMVar37->fields;
        *(int32_t *)((longlong)&pIVar35[2].monitor + 4) = iVar14;
        *(undefined4 *)&pIVar35[3].klass = uVar15;
        *(undefined4 *)((longlong)&pIVar35[3].klass + 4) = uVar16;
        *(undefined4 *)&pIVar35[3].monitor = uVar2;
        *(float *)((longlong)&pIVar35[3].monitor + 4) = fVar3;
        *(float *)&pIVar35[4].klass = fVar4;
        *(int32_t *)((longlong)&pIVar35[4].klass + 4) = iVar5;
        *(undefined4 *)&pIVar35[4].monitor = uVar6;
        *(float *)((longlong)&pIVar35[4].monitor + 4) = fVar7;
        *(float *)&pIVar35[5].klass = fVar8;
        *(undefined4 *)((longlong)&pIVar35[5].klass + 4) = uVar9;
        *(undefined4 *)&pIVar35[5].monitor = uVar10;
        *(undefined4 *)((longlong)&pIVar35[5].monitor + 4) = uVar11;
        *(undefined4 *)&pIVar35[6].klass = uVar12;
        *(undefined4 *)((longlong)&pIVar35[6].klass + 4) = uVar13;
        pIVar35[6].monitor = pUVar17;
        pIVar35[7].klass = pIVar18;
        pIVar35[7].monitor = pvVar19;
        pIVar35[8].klass = pIVar20;
        pIVar35[8].monitor = pvVar21;
        pIVar35[9].klass = pIVar22;
        pIVar35[9].monitor = pvVar23;
        pIVar35[10].klass = pIVar24;
        pIVar35[10].monitor = pvVar25;
        pIVar35[0xb].klass = pIVar26;
        pIVar35[0xb].monitor = pvVar27;
        pIVar35[0xc].klass = pIVar28;
        pIVar35[0xc].monitor = pvVar29;
        pIVar35[0xd].klass = pIVar30;
        pIVar35[0xd].monitor = pvVar31;
        pIVar35[0xe].klass = pIVar32;
        pIVar35[0xe].monitor = pvVar33;
        pIVar35[0xf].klass = pIVar34;
        func_0x00018044ee10(pIVar35 + 3,0);
      }
    }
    FUN_18044fdc0();
    FUN_18044bb50();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2005420


void MoreMountains_Tools_MMSMPlaylist___ctor
               (MoreMountains_Tools_MMSMPlaylist_o *__this,MethodInfo *method)

{
  MethodInfo *in_R8;
  
  this->Track = 1;
  this->RandomizeOrderSeed = true;
  this->MaxAmountOfPlays = 10;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


