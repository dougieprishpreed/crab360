// RVA 0x2020e40


bool MoreMountains_Tools_MMSoundManager_<MuteSoundsOnTrackCoroutine>d__57__MoveNext
               (MoreMountains_Tools_MMSoundManager__MuteSoundsOnTrackCoroutine_d__57_o *__this,
               MethodInfo *method)

{
  float seconds;
  int iVar1;
  MoreMountains_Tools_MMSoundManager_o *pMVar2;
  System_Collections_Generic_List_MMSoundManagerSound__o *__this_00;
  code *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  Il2CppObject *pIVar6;
  MethodInfo *method_00;
  undefined1 auStack_70 [8];
  void *pvStack_68;
  undefined8 uStack_60;
  UnityEngine_AudioSource_o *pUStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 auStack_40 [16];
  Il2CppObject *pIStack_30;
  UnityEngine_AudioSource_o *pUStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  if (cRam0000000184be6d50 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_Dispose__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMSoundManagerSound>_GetEnumerator__);
    cRam0000000184be6d50 = '\x01';
  }
  auStack_70 = (undefined1  [8])0x0;
  pvStack_68 = (void *)0x0;
  uStack_60 = (Il2CppObject *)0x0;
  pUStack_58 = (UnityEngine_AudioSource_o *)0x0;
  uStack_50 = 0;
  uStack_48 = 0;
  iVar1 = this->__1__state;
  if (iVar1 == 0) {
    this->__1__state = -1;
    seconds = this->delay;
    if (0.0 < seconds) {
      pIVar6 = (Il2CppObject *)
               MoreMountains_Tools_MMCoroutine__WaitForUnscaled(seconds);
      this->__2__current = pIVar6;
      func_0x00018044ee10(&this->__2__current,pIVar6);
      this->__1__state = 1;
      return true;
    }
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    this->__1__state = -1;
  }
  pMVar2 = this->__4__this;
  if ((pMVar2 != (MoreMountains_Tools_MMSoundManager_o *)0x0) &&
     (__this_00 = (pMVar2->fields)._sounds,
     __this_00 != (System_Collections_Generic_List_MMSoundManagerSound__o *)0x0)) {
    method_00 = _Method_System_Collections_Generic_List<MMSoundManagerSound>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
               (System_Collections_Generic_List_MultiColumnCollectionHeader_ViewState_ColumnState__o
                *)__this_00,
               (MethodInfo_DD9EB0 *)
               _Method_System_Collections_Generic_List<MMSoundManagerSound>_GetEnumerator__);
    auStack_70 = (undefined1  [8])auStack_40._0_8_;
    pvStack_68 = (void *)auStack_40._8_8_;
    uStack_60 = pIStack_30;
    pUStack_58 = pUStack_28;
    uStack_50 = uStack_20;
    uStack_48 = uStack_18;
    while( true ) {
      do {
        bVar4 = System_Collections_Generic_List_Enumerator<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)auStack_70,
                           _Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_MoveNext__
                          );
        if (!bVar4) {
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_70,
                     _Method_System_Collections_Generic_List_Enumerator<MMSoundManagerSound>_Dispose__
                     ,method_00);
          return false;
        }
      } while (uStack_60._4_4_ != this->track);
      if (pUStack_58 == (UnityEngine_AudioSource_o *)0x0) break;
      method_00 = (MethodInfo *)0x0;
      UnityEngine_AudioSource__set_mute(pUStack_58,this->mute);
    }
    FUN_18044fdc0();
    FUN_18044bb50();
    pcVar3 = (code *)swi(3);
    uVar5 = (*pcVar3)();
    return (bool)uVar5;
  }
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x2020ff0


void MoreMountains_Tools_MMSoundManager_<MuteSoundsOnTrackCoroutine>d__57__System_Collections_IEnumerator_Reset
               (MoreMountains_Tools_MMSoundManager__MuteSoundsOnTrackCoroutine_d__57_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_MoreMountains_Tools_MMSoundManager_<MuteSoundsOnTrackCoroutine>d__57_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


