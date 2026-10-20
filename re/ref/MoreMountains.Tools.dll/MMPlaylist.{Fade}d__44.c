// RVA 0x200c130


bool MoreMountains_Tools_MMPlaylist_<Fade>d__44__MoveNext
               (MoreMountains_Tools_MMPlaylist__Fade_d__44_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  MoreMountains_Tools_MMPlaylist_o *pMVar3;
  System_Collections_Generic_List_MMPlaylistSong__o *pSVar4;
  code *pcVar5;
  undefined1 uVar6;
  Il2CppObject *pIVar7;
  float fVar8;
  
  iVar2 = this->__1__state;
  pMVar3 = this->__4__this;
  if (iVar2 == 0) {
    this->__1__state = -1;
    if (this->index < 0) {
      return false;
    }
    if ((pMVar3 == (MoreMountains_Tools_MMPlaylist_o *)0x0) ||
       (pSVar4 = (pMVar3->fields).Songs,
       pSVar4 == (System_Collections_Generic_List_MMPlaylistSong__o *)0x0))
    goto code_r0x00018200c3e0;
    if ((pSVar4->fields)._size <= this->index) {
      return false;
    }
    fVar8 = UnityEngine_Time__get_time();
    this->_startTimestamp_5__2 = fVar8;
    pSVar4 = (pMVar3->fields).Songs;
    if ((pSVar4 == (System_Collections_Generic_List_MMPlaylistSong__o *)0x0) ||
       (pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar4,
                            this->index,
                            _Method_System_Collections_Generic_List<MMPlaylistSong>_get_Item__),
       pIVar7 == (Il2CppObject *)0x0)) goto code_r0x00018200c3e0;
    *(undefined1 *)((longlong)&pIVar7[4].klass + 2) = 1;
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    this->__1__state = -1;
  }
  fVar8 = UnityEngine_Time__get_time();
  if (pMVar3 == (MoreMountains_Tools_MMPlaylist_o *)0x0) goto code_r0x00018200c3e0;
  if (fVar8 - this->_startTimestamp_5__2 < this->duration) {
    pSVar4 = (pMVar3->fields).Songs;
    if ((pSVar4 == (System_Collections_Generic_List_MMPlaylistSong__o *)0x0) ||
       (pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar4,
                            this->index,
                            _Method_System_Collections_Generic_List<MMPlaylistSong>_get_Item__),
       pIVar7 == (Il2CppObject *)0x0)) goto code_r0x00018200c3e0;
    if (*(char *)((longlong)&pIVar7[4].klass + 2) != '\0') {
      fVar8 = UnityEngine_Time__get_time();
      fVar8 = MoreMountains_Tools_MMMaths__Remap
                        (fVar8 - this->_startTimestamp_5__2,0.0,this->duration
                         ,0.0,1.0);
      pSVar4 = (pMVar3->fields).Songs;
      if ((pSVar4 != (System_Collections_Generic_List_MMPlaylistSong__o *)0x0) &&
         (pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar4,
                              this->index,
                              _Method_System_Collections_Generic_List<MMPlaylistSong>_get_Item__),
         pIVar7 != (Il2CppObject *)0x0)) {
        if (fVar8 < 0.0) {
          fVar8 = 0.0;
        }
        else if (1.0 < fVar8) {
          fVar8 = 1.0;
        }
        if (pIVar7[1].klass != (Il2CppClass *)0x0) {
          fVar1 = this->initialVolume;
          UnityEngine_AudioSource__set_volume
                    ((UnityEngine_AudioSource_o *)pIVar7[1].klass,
                     (this->endVolume - fVar1) * fVar8 + fVar1);
          this->__2__current = (Il2CppObject *)0x0;
          func_0x00018044ee10(&this->__2__current,0);
          this->__1__state = 1;
          return true;
        }
      }
      goto code_r0x00018200c3e0;
    }
  }
  pSVar4 = (pMVar3->fields).Songs;
  if (((pSVar4 != (System_Collections_Generic_List_MMPlaylistSong__o *)0x0) &&
      (pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                          ((System_Collections_Generic_List_object__o *)pSVar4,
                           this->index,
                           _Method_System_Collections_Generic_List<MMPlaylistSong>_get_Item__),
      pIVar7 != (Il2CppObject *)0x0)) && (pIVar7[1].klass != (Il2CppClass *)0x0)) {
    UnityEngine_AudioSource__set_volume
              ((UnityEngine_AudioSource_o *)pIVar7[1].klass,this->endVolume);
    if (this->stopAtTheEnd == false) {
      return false;
    }
    pSVar4 = (pMVar3->fields).Songs;
    if (((pSVar4 != (System_Collections_Generic_List_MMPlaylistSong__o *)0x0) &&
        (pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar4,
                             this->index,
                             _Method_System_Collections_Generic_List<MMPlaylistSong>_get_Item__),
        pIVar7 != (Il2CppObject *)0x0)) && (pIVar7[1].klass != (Il2CppClass *)0x0)) {
      UnityEngine_AudioSource__Stop((UnityEngine_AudioSource_o *)pIVar7[1].klass);
      pSVar4 = (pMVar3->fields).Songs;
      if ((pSVar4 != (System_Collections_Generic_List_MMPlaylistSong__o *)0x0) &&
         (pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar4,
                              this->index,
                              _Method_System_Collections_Generic_List<MMPlaylistSong>_get_Item__),
         pIVar7 != (Il2CppObject *)0x0)) {
        *(undefined1 *)((longlong)&pIVar7[4].klass + 1) = 0;
        pSVar4 = (pMVar3->fields).Songs;
        if ((pSVar4 != (System_Collections_Generic_List_MMPlaylistSong__o *)0x0) &&
           (pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pSVar4,
                                this->index,
                                _Method_System_Collections_Generic_List<MMPlaylistSong>_get_Item__),
           pIVar7 != (Il2CppObject *)0x0)) {
          *(undefined1 *)((longlong)&pIVar7[4].klass + 2) = 0;
          return false;
        }
      }
    }
  }
code_r0x00018200c3e0:
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


// RVA 0x200c3f0


void MoreMountains_Tools_MMPlaylist_<Fade>d__44__System_Collections_IEnumerator_Reset
               (MoreMountains_Tools_MMPlaylist__Fade_d__44_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_Tools_MMPlaylist_<Fade>d__44_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


