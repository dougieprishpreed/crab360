// RVA 0x200c430


bool MoreMountains_Tools_MMPlaylist_<PlaySong>d__43__MoveNext
               (MoreMountains_Tools_MMPlaylist__PlaySong_d__43_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  MoreMountains_Tools_MMPlaylist_o *__this_00;
  Il2CppClass *pIVar5;
  System_Collections_Generic_List_MMPlaylistSong__o *pSVar6;
  MoreMountains_Tools_MMStateMachine_MMPlaylist_PlaylistStates__o *pMVar7;
  MoreMountains_Tools_MMPlaylist_c *pMVar8;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_01;
  code *pcVar9;
  bool bVar10;
  undefined1 uVar11;
  int iVar12;
  uint uVar13;
  UnityEngine_AudioClip_o *pUVar14;
  System_String_o *pSVar15;
  Il2CppObject *pIVar16;
  System_Collections_IEnumerator_o *pSVar17;
  UnityEngine_Coroutine_o *pUVar18;
  Il2CppObject *pIVar19;
  MethodInfo *method_00;
  float fVar20;
  undefined1 auStack_80 [16];
  Il2CppObject *pIStack_70;
  undefined1 auStack_68 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_60;
  Il2CppObject *pIStack_58;
  
  auStack_68 = (undefined1  [8])0x0;
  pSStack_60 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pIStack_58 = (Il2CppObject *)0x0;
  __this_00 = this->__4__this;
  iVar12 = this->__1__state;
  if (iVar12 == 0) {
    this->__1__state = -1;
    if ((__this_00 != (MoreMountains_Tools_MMPlaylist_o *)0x0) &&
       (pSVar6 = (__this_00->fields).Songs,
       pSVar6 != (System_Collections_Generic_List_MMPlaylistSong__o *)0x0)) {
      if ((pSVar6->fields)._size == 0) {
        return false;
      }
      if (((__this_00->fields).Endless == false) &&
         ((pSVar6->fields)._size < (__this_00->fields)._songsPlayedThisCycle)) {
        return false;
      }
      if ((__this_00->fields)._coroutine != (UnityEngine_Coroutine_o *)0x0) {
        UnityEngine_MonoBehaviour__StopCoroutine
                  ((UnityEngine_MonoBehaviour_o *)__this_00,(__this_00->fields)._coroutine);
      }
      pMVar7 = (__this_00->fields).PlaylistState;
      if (pMVar7 != (MoreMountains_Tools_MMStateMachine_MMPlaylist_PlaylistStates__o *)0x0) {
        iVar12 = (*(pMVar7->klass->vtable)._8_get_CurrentState.methodPtr)
                           (pMVar7,(pMVar7->klass->vtable)._8_get_CurrentState.method);
        if ((iVar12 == 1) && (-1 < this->index)) {
          pSVar6 = (__this_00->fields).Songs;
          if (pSVar6 == (System_Collections_Generic_List_MMPlaylistSong__o *)0x0)
          goto code_r0x00018200ce17;
          if (this->index < (pSVar6->fields)._size) {
            pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)
                                 (__this_00->fields).Songs,this->index,
                                 (MethodInfo_DE4380 *)
                                 _Method_System_Collections_Generic_List<MMPlaylistSong>_get_Item__)
            ;
            if ((pIVar16 == (Il2CppObject *)0x0) || (pIVar16[1].klass == (Il2CppClass *)0x0))
            goto code_r0x00018200ce17;
            bVar10 = UnityEngine_AudioSource__get_isPlaying
                               ((UnityEngine_AudioSource_o *)pIVar16[1].klass);
            if (!bVar10) {
              pSVar6 = (__this_00->fields).Songs;
              if (pSVar6 == (System_Collections_Generic_List_MMPlaylistSong__o *)0x0)
              goto code_r0x00018200ce17;
              uVar13 = (__this_00->fields).CurrentlyPlayingIndex;
              pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar6,
                                   this->index,
                                   (MethodInfo_DE4380 *)
                                   _Method_System_Collections_Generic_List<MMPlaylistSong>_get_Item__
                                  );
              if ((pIVar16 == (Il2CppObject *)0x0) ||
                 (pSVar6 = (__this_00->fields).Songs,
                 pSVar6 == (System_Collections_Generic_List_MMPlaylistSong__o *)0x0))
              goto code_r0x00018200ce17;
              fVar20 = *(float *)&pIVar16[2].monitor;
              pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar6,
                                   this->index,
                                   (MethodInfo_DE4380 *)
                                   _Method_System_Collections_Generic_List<MMPlaylistSong>_get_Item__
                                  );
              if (pIVar16 == (Il2CppObject *)0x0) goto code_r0x00018200ce17;
              fVar20 = UnityEngine_Random__Range
                                 (fVar20,*(float *)((longlong)&pIVar16[2].monitor + 4));
              pSVar6 = (__this_00->fields).Songs;
              if (((pSVar6 == (System_Collections_Generic_List_MMPlaylistSong__o *)0x0) ||
                  (pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                       ((System_Collections_Generic_List_object__o *)pSVar6,
                                        (__this_00->fields).CurrentlyPlayingIndex,
                                        (MethodInfo_DE4380 *)
                                        _Method_System_Collections_Generic_List<MMPlaylistSong>_get_Item__
                                       ), pIVar16 == (Il2CppObject *)0x0)) ||
                 (pSVar6 = (__this_00->fields).Songs,
                 pSVar6 == (System_Collections_Generic_List_MMPlaylistSong__o *)0x0))
              goto code_r0x00018200ce17;
              fVar1 = *(float *)((longlong)&pIVar16[1].monitor + 4);
              fVar2 = (__this_00->fields).VolumeMultiplier;
              pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar6,
                                   (__this_00->fields).CurrentlyPlayingIndex,
                                   (MethodInfo_DE4380 *)
                                   _Method_System_Collections_Generic_List<MMPlaylistSong>_get_Item__
                                  );
              if (pIVar16 == (Il2CppObject *)0x0) goto code_r0x00018200ce17;
              pSVar17 = (System_Collections_IEnumerator_o *)
                        (*(__this_00->klass->vtable)._11_Fade.methodPtr)
                                  (__this_00,(ulonglong)uVar13,fVar20,fVar2 * fVar1,
                                   (__this_00->fields).VolumeMultiplier *
                                   *(float *)&pIVar16[1].monitor,1,
                                   (__this_00->klass->vtable)._11_Fade.method);
              UnityEngine_MonoBehaviour__StartCoroutine
                        ((UnityEngine_MonoBehaviour_o *)__this_00,pSVar17);
            }
          }
        }
        if (-1 < (__this_00->fields).CurrentlyPlayingIndex) {
          __this_01 = (System_Collections_Generic_List_TextSection_Relocation__o *)
                      (__this_00->fields).Songs;
          if (__this_01 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0)
          goto code_r0x00018200ce17;
          if ((__this_00->fields).CurrentlyPlayingIndex < (__this_01->fields)._size) {
            method_00 = _Method_System_Collections_Generic_List<MMPlaylistSong>_GetEnumerator__;
            System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                      ((System_Collections_Generic_List_Enumerator_T__o *)auStack_80,__this_01,
                       (MethodInfo_DD9F30 *)
                       _Method_System_Collections_Generic_List<MMPlaylistSong>_GetEnumerator__);
            auStack_68 = (undefined1  [8])auStack_80._0_8_;
            pSStack_60 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_80._8_8_
            ;
            pIStack_58 = pIStack_70;
            auStack_80._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
            auStack_80._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_68
            ;
            while (bVar10 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                      ((System_Collections_Generic_List_Enumerator_T__o *)auStack_68
                                       ,
                                       _Method_System_Collections_Generic_List_Enumerator<MMPlaylistSong>_MoveNext__
                                      ), pIVar16 = pIStack_58, bVar10) {
              pSVar6 = (__this_00->fields).Songs;
              if (pSVar6 == (System_Collections_Generic_List_MMPlaylistSong__o *)0x0)
              goto code_r0x00018200ce22;
              method_00 = _Method_System_Collections_Generic_List<MMPlaylistSong>_get_Item__;
              pIVar19 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  ((System_Collections_Generic_List_object__o *)pSVar6,
                                   (__this_00->fields).CurrentlyPlayingIndex,
                                   (MethodInfo_DE4380 *)
                                   _Method_System_Collections_Generic_List<MMPlaylistSong>_get_Item__
                                  );
              if (pIVar16 != pIVar19) {
                if (pIVar16 == (Il2CppObject *)0x0) goto code_r0x00018200ce1d;
                *(undefined1 *)((longlong)&pIVar16[4].klass + 2) = 0;
              }
            }
            BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                      ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_68,
                       _Method_System_Collections_Generic_List_Enumerator<MMPlaylistSong>_Dispose__,
                       method_00);
          }
        }
        if (this->index < 0) {
          return false;
        }
        pSVar6 = (__this_00->fields).Songs;
        if (pSVar6 != (System_Collections_Generic_List_MMPlaylistSong__o *)0x0) {
          if ((pSVar6->fields)._size <= this->index) {
            return false;
          }
          pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)
                               (__this_00->fields).Songs,this->index,
                               (MethodInfo_DE4380 *)
                               _Method_System_Collections_Generic_List<MMPlaylistSong>_get_Item__);
          if ((pIVar16 != (Il2CppObject *)0x0) &&
             (pSVar6 = (__this_00->fields).Songs,
             pSVar6 != (System_Collections_Generic_List_MMPlaylistSong__o *)0x0)) {
            fVar20 = *(float *)&pIVar16[2].klass;
            pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar6,
                                 this->index,
                                 (MethodInfo_DE4380 *)
                                 _Method_System_Collections_Generic_List<MMPlaylistSong>_get_Item__)
            ;
            if (pIVar16 != (Il2CppObject *)0x0) {
              fVar20 = UnityEngine_Random__Range
                                 (fVar20,*(float *)((longlong)&pIVar16[2].klass + 4));
              pIVar16 = (Il2CppObject *)
                        MoreMountains_Tools_MMCoroutine__WaitFor(fVar20);
              this->__2__current = pIVar16;
              func_0x00018044ee10(&this->__2__current,pIVar16);
              this->__1__state = 1;
              return true;
            }
          }
        }
      }
    }
    goto code_r0x00018200ce17;
  }
  if (iVar12 == 1) {
    this->__1__state = -1;
    if (((__this_00 == (MoreMountains_Tools_MMPlaylist_o *)0x0) ||
        (pSVar6 = (__this_00->fields).Songs,
        pSVar6 == (System_Collections_Generic_List_MMPlaylistSong__o *)0x0)) ||
       (pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar6,
                             this->index,
                             (MethodInfo_DE4380 *)
                             _Method_System_Collections_Generic_List<MMPlaylistSong>_get_Item__),
       pIVar16 == (Il2CppObject *)0x0)) goto code_r0x00018200ce17;
    pIVar5 = pIVar16[1].klass;
    bVar10 = UnityEngine_Object__op_Equality
                       ((UnityEngine_Object_o *)pIVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                       );
    if (bVar10) {
      pSVar15 = (System_String_o *)func_0x00018347d990(__this_00,0);
      pSVar15 = System_String__Concat
                          (pSVar15,_Str____the_playlist_song_you_re_trying_to_play_is_null);
      UnityEngine_Debug__LogError((Il2CppObject *)pSVar15);
      return false;
    }
    pSVar6 = (__this_00->fields).Songs;
    if (((pSVar6 == (System_Collections_Generic_List_MMPlaylistSong__o *)0x0) ||
        (pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar6,
                              this->index,
                              (MethodInfo_DE4380 *)
                              _Method_System_Collections_Generic_List<MMPlaylistSong>_get_Item__),
        pIVar16 == (Il2CppObject *)0x0)) ||
       (pSVar6 = (__this_00->fields).Songs,
       pSVar6 == (System_Collections_Generic_List_MMPlaylistSong__o *)0x0))
    goto code_r0x00018200ce17;
    pIVar5 = pIVar16[1].klass;
    pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                        ((System_Collections_Generic_List_object__o *)pSVar6,this->index,
                         (MethodInfo_DE4380 *)
                         _Method_System_Collections_Generic_List<MMPlaylistSong>_get_Item__);
    if ((pIVar16 == (Il2CppObject *)0x0) ||
       (pSVar6 = (__this_00->fields).Songs,
       pSVar6 == (System_Collections_Generic_List_MMPlaylistSong__o *)0x0))
    goto code_r0x00018200ce17;
    fVar20 = *(float *)&pIVar16[3].klass;
    pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                        ((System_Collections_Generic_List_object__o *)pSVar6,this->index,
                         (MethodInfo_DE4380 *)
                         _Method_System_Collections_Generic_List<MMPlaylistSong>_get_Item__);
    if ((pIVar16 == (Il2CppObject *)0x0) ||
       (fVar20 = UnityEngine_Random__Range
                           (fVar20,*(float *)((longlong)&pIVar16[3].klass + 4)),
       pIVar5 == (Il2CppClass *)0x0)) goto code_r0x00018200ce17;
    UnityEngine_AudioSource__SetPitch((UnityEngine_AudioSource_o *)pIVar5,fVar20);
    pSVar6 = (__this_00->fields).Songs;
    if (((pSVar6 == (System_Collections_Generic_List_MMPlaylistSong__o *)0x0) ||
        (pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar6,
                              this->index,
                              (MethodInfo_DE4380 *)
                              _Method_System_Collections_Generic_List<MMPlaylistSong>_get_Item__),
        pIVar16 == (Il2CppObject *)0x0)) ||
       (pSVar6 = (__this_00->fields).Songs,
       pSVar6 == (System_Collections_Generic_List_MMPlaylistSong__o *)0x0))
    goto code_r0x00018200ce17;
    pIVar5 = pIVar16[1].klass;
    pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                        ((System_Collections_Generic_List_object__o *)pSVar6,this->index,
                         (MethodInfo_DE4380 *)
                         _Method_System_Collections_Generic_List<MMPlaylistSong>_get_Item__);
    if ((pIVar16 == (Il2CppObject *)0x0) || (pIVar5 == (Il2CppClass *)0x0))
    goto code_r0x00018200ce17;
    UnityEngine_AudioSource__set_panStereo
              ((UnityEngine_AudioSource_o *)pIVar5,*(float *)&pIVar16[3].monitor);
    pSVar6 = (__this_00->fields).Songs;
    if ((pSVar6 == (System_Collections_Generic_List_MMPlaylistSong__o *)0x0) ||
       ((pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar6,
                              this->index,
                              (MethodInfo_DE4380 *)
                              _Method_System_Collections_Generic_List<MMPlaylistSong>_get_Item__),
        pIVar16 == (Il2CppObject *)0x0 ||
        (pSVar6 = (__this_00->fields).Songs,
        pSVar6 == (System_Collections_Generic_List_MMPlaylistSong__o *)0x0))))
    goto code_r0x00018200ce17;
    pIVar5 = pIVar16[1].klass;
    pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                        ((System_Collections_Generic_List_object__o *)pSVar6,this->index,
                         (MethodInfo_DE4380 *)
                         _Method_System_Collections_Generic_List<MMPlaylistSong>_get_Item__);
    if ((pIVar16 == (Il2CppObject *)0x0) || (pIVar5 == (Il2CppClass *)0x0))
    goto code_r0x00018200ce17;
    UnityEngine_AudioSource__set_spatialBlend
              ((UnityEngine_AudioSource_o *)pIVar5,*(float *)((longlong)&pIVar16[3].monitor + 4));
    pSVar6 = (__this_00->fields).Songs;
    if (((pSVar6 == (System_Collections_Generic_List_MMPlaylistSong__o *)0x0) ||
        (pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar6,
                              this->index,
                              (MethodInfo_DE4380 *)
                              _Method_System_Collections_Generic_List<MMPlaylistSong>_get_Item__),
        pIVar16 == (Il2CppObject *)0x0)) ||
       (pSVar6 = (__this_00->fields).Songs,
       pSVar6 == (System_Collections_Generic_List_MMPlaylistSong__o *)0x0))
    goto code_r0x00018200ce17;
    pIVar5 = pIVar16[1].klass;
    pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                        ((System_Collections_Generic_List_object__o *)pSVar6,this->index,
                         (MethodInfo_DE4380 *)
                         _Method_System_Collections_Generic_List<MMPlaylistSong>_get_Item__);
    if ((pIVar16 == (Il2CppObject *)0x0) || (pIVar5 == (Il2CppClass *)0x0))
    goto code_r0x00018200ce17;
    UnityEngine_AudioSource__set_loop
              ((UnityEngine_AudioSource_o *)pIVar5,*(bool *)&pIVar16[4].klass);
    pSVar6 = (__this_00->fields).Songs;
    if (pSVar6 == (System_Collections_Generic_List_MMPlaylistSong__o *)0x0)
    goto code_r0x00018200ce17;
    uVar13 = this->index;
    pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                        ((System_Collections_Generic_List_object__o *)pSVar6,uVar13,
                         (MethodInfo_DE4380 *)
                         _Method_System_Collections_Generic_List<MMPlaylistSong>_get_Item__);
    if ((pIVar16 == (Il2CppObject *)0x0) ||
       (pSVar6 = (__this_00->fields).Songs,
       pSVar6 == (System_Collections_Generic_List_MMPlaylistSong__o *)0x0))
    goto code_r0x00018200ce17;
    fVar20 = *(float *)&pIVar16[2].monitor;
    pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                        ((System_Collections_Generic_List_object__o *)pSVar6,this->index,
                         (MethodInfo_DE4380 *)
                         _Method_System_Collections_Generic_List<MMPlaylistSong>_get_Item__);
    if (pIVar16 == (Il2CppObject *)0x0) goto code_r0x00018200ce17;
    fVar20 = UnityEngine_Random__Range
                       (fVar20,*(float *)((longlong)&pIVar16[2].monitor + 4));
    pSVar6 = (__this_00->fields).Songs;
    if (((pSVar6 == (System_Collections_Generic_List_MMPlaylistSong__o *)0x0) ||
        (pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar6,
                              this->index,
                              (MethodInfo_DE4380 *)
                              _Method_System_Collections_Generic_List<MMPlaylistSong>_get_Item__),
        pIVar16 == (Il2CppObject *)0x0)) ||
       (pSVar6 = (__this_00->fields).Songs,
       pSVar6 == (System_Collections_Generic_List_MMPlaylistSong__o *)0x0))
    goto code_r0x00018200ce17;
    fVar1 = *(float *)&pIVar16[1].monitor;
    fVar2 = (__this_00->fields).VolumeMultiplier;
    pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                        ((System_Collections_Generic_List_object__o *)pSVar6,this->index,
                         (MethodInfo_DE4380 *)
                         _Method_System_Collections_Generic_List<MMPlaylistSong>_get_Item__);
    if (pIVar16 == (Il2CppObject *)0x0) goto code_r0x00018200ce17;
    pSVar17 = (System_Collections_IEnumerator_o *)
              (*(__this_00->klass->vtable)._11_Fade.methodPtr)
                        (__this_00,(ulonglong)uVar13,fVar20,fVar2 * fVar1,
                         *(float *)((longlong)&pIVar16[1].monitor + 4) *
                         (__this_00->fields).VolumeMultiplier,0,
                         (__this_00->klass->vtable)._11_Fade.method);
    UnityEngine_MonoBehaviour__StartCoroutine
              ((UnityEngine_MonoBehaviour_o *)__this_00,pSVar17);
    pSVar6 = (__this_00->fields).Songs;
    if (((pSVar6 == (System_Collections_Generic_List_MMPlaylistSong__o *)0x0) ||
        (pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar6,
                              this->index,
                              (MethodInfo_DE4380 *)
                              _Method_System_Collections_Generic_List<MMPlaylistSong>_get_Item__),
        pIVar16 == (Il2CppObject *)0x0)) || (pIVar16[1].klass == (Il2CppClass *)0x0))
    goto code_r0x00018200ce17;
    UnityEngine_AudioSource__Play((UnityEngine_AudioSource_o *)pIVar16[1].klass);
    pSVar6 = (__this_00->fields).Songs;
    if (((pSVar6 == (System_Collections_Generic_List_MMPlaylistSong__o *)0x0) ||
        (pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar6,
                              this->index,
                              (MethodInfo_DE4380 *)
                              _Method_System_Collections_Generic_List<MMPlaylistSong>_get_Item__),
        pIVar16 == (Il2CppObject *)0x0)) ||
       ((pIVar16[1].klass == (Il2CppClass *)0x0 ||
        (pUVar14 = UnityEngine_AudioSource__get_clip
                             ((UnityEngine_AudioSource_o *)pIVar16[1].klass),
        pUVar14 == (UnityEngine_AudioClip_o *)0x0)))) goto code_r0x00018200ce17;
    pSVar15 = (System_String_o *)func_0x00018347d990(pUVar14,0);
    (__this_00->fields).CurrentSongName = pSVar15;
    func_0x00018044ee10(&(__this_00->fields).CurrentSongName,pSVar15);
    (*(__this_00->klass->vtable)._8_ChangePlaylistState.methodPtr)
              (__this_00,1,(__this_00->klass->vtable)._8_ChangePlaylistState.method);
    pSVar6 = (__this_00->fields).Songs;
    if ((pSVar6 == (System_Collections_Generic_List_MMPlaylistSong__o *)0x0) ||
       (pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar6,
                             this->index,
                             (MethodInfo_DE4380 *)
                             _Method_System_Collections_Generic_List<MMPlaylistSong>_get_Item__),
       pIVar16 == (Il2CppObject *)0x0)) goto code_r0x00018200ce17;
    *(undefined1 *)((longlong)&pIVar16[4].klass + 1) = 1;
    (__this_00->fields).CurrentlyPlayingIndex = this->index;
    uVar3 = (__this_00->fields)._songsPlayedSoFar;
    uVar4 = (__this_00->fields)._songsPlayedThisCycle;
    (__this_00->fields)._songsPlayedSoFar = uVar3 + 1;
    (__this_00->fields)._songsPlayedThisCycle = uVar4 + 1;
  }
  else {
    if (iVar12 != 2) {
      return false;
    }
    this->__1__state = -1;
    if (__this_00 == (MoreMountains_Tools_MMPlaylist_o *)0x0) goto code_r0x00018200ce17;
  }
  pSVar6 = (__this_00->fields).Songs;
  if (((pSVar6 != (System_Collections_Generic_List_MMPlaylistSong__o *)0x0) &&
      (pIVar16 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar6,
                            this->index,
                            (MethodInfo_DE4380 *)
                            _Method_System_Collections_Generic_List<MMPlaylistSong>_get_Item__),
      pIVar16 != (Il2CppObject *)0x0)) && (pIVar16[1].klass != (Il2CppClass *)0x0)) {
    bVar10 = UnityEngine_AudioSource__get_isPlaying
                       ((UnityEngine_AudioSource_o *)pIVar16[1].klass);
    if (bVar10) {
code_r0x00018200ca53:
      this->__2__current = (Il2CppObject *)0x0;
      func_0x00018044ee10(&this->__2__current,0);
      this->__1__state = 2;
      return true;
    }
    pMVar7 = (__this_00->fields).PlaylistState;
    if (pMVar7 != (MoreMountains_Tools_MMStateMachine_MMPlaylist_PlaylistStates__o *)0x0) {
      iVar12 = (*(pMVar7->klass->vtable)._8_get_CurrentState.methodPtr)
                         (pMVar7,(pMVar7->klass->vtable)._8_get_CurrentState.method);
      if ((iVar12 == 2) || ((__this_00->fields)._shouldResumeOnApplicationPause != false))
      goto code_r0x00018200ca53;
      pMVar7 = (__this_00->fields).PlaylistState;
      if (pMVar7 != (MoreMountains_Tools_MMStateMachine_MMPlaylist_PlaylistStates__o *)0x0) {
        iVar12 = (*(pMVar7->klass->vtable)._8_get_CurrentState.methodPtr)
                           (pMVar7,(pMVar7->klass->vtable)._8_get_CurrentState.method);
        if (iVar12 != 1) {
          return false;
        }
        pSVar6 = (__this_00->fields).Songs;
        if (pSVar6 != (System_Collections_Generic_List_MMPlaylistSong__o *)0x0) {
          pMVar8 = __this_00->klass;
          if (((pSVar6->fields)._size <= (__this_00->fields)._songsPlayedSoFar) &&
             ((__this_00->fields).Endless == false)) {
            (*(pMVar8->vtable)._8_ChangePlaylistState.methodPtr)
                      (__this_00,0,(pMVar8->vtable)._8_ChangePlaylistState.method);
            return false;
          }
          uVar13 = (*(pMVar8->vtable)._12_PickNextIndex.methodPtr)
                             (__this_00,(pMVar8->vtable)._12_PickNextIndex.method);
          pSVar17 = (System_Collections_IEnumerator_o *)
                    (*(__this_00->klass->vtable)._10_PlaySong.methodPtr)
                              (__this_00,(ulonglong)uVar13);
          pUVar18 = UnityEngine_MonoBehaviour__StartCoroutine
                              ((UnityEngine_MonoBehaviour_o *)__this_00,pSVar17);
          (__this_00->fields)._coroutine = pUVar18;
          func_0x00018044ee10(&(__this_00->fields)._coroutine,pUVar18);
          return false;
        }
      }
    }
  }
code_r0x00018200ce17:
  FUN_18044fdc0();
code_r0x00018200ce1d:
  FUN_18044fdc0();
code_r0x00018200ce22:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar9 = (code *)swi(3);
  uVar11 = (*pcVar9)();
  return (bool)uVar11;
}


// RVA 0x200ce30


void MoreMountains_Tools_MMPlaylist_<PlaySong>d__43__System_Collections_IEnumerator_Reset
               (MoreMountains_Tools_MMPlaylist__PlaySong_d__43_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_Tools_MMPlaylist_<PlaySong>d__43_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


