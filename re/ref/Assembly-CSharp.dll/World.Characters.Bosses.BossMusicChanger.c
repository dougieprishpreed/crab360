// RVA 0x6fea50


void World_Characters_Bosses_BossMusicChanger__set_CurrentBossGroup
               (UnityEngine_InputForUI_KeyEvent_o *__this,uint32_t value,MethodInfo *method)

{
  *(uint32_t *)((longlong)&__this[1].fields._timestamp_k__BackingField.fields.Value + 4) = value;
  return;
}


// RVA 0x6fe6f0


void World_Characters_Bosses_BossMusicChanger__PlayBossStartMusic
               (World_Characters_Bosses_BossMusicChanger_o *__this,int32_t bossGroup,
               MethodInfo *method)

{
  int iVar1;
  int iVar2;
  World_Characters_Bosses_BossGroupToBossMusicMappings_o *__this_00;
  AK_Wwise_State_o *minibossAppearedState;
  World_Characters_Bosses_BossMusicChanger_FinalBossMusicData_o *pWVar3;
  code *pcVar4;
  bool bVar5;
  AudioManager_o *__this_01;
  World_WorldStats_o *pWVar6;
  System_Type_o *arg0;
  Il2CppObject *arg1;
  System_String_o *message;
  int iVar7;
  World_Characters_Bosses_BossMusicChanger_FinalBossMusicData_array *pWVar8;
  uint uVar9;
  World_Characters_Bosses_BossMusicData_o *pWStackX_8;
  int32_t aiStackX_10 [2];
  
  if (cRam0000000184bde887 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EBossGroup__BossMusicData>_TryGetValue__
                 );
    il2cpp_init_metadata(&World_Characters_Bosses_EBossGroup_TypeInfo);
    il2cpp_init_metadata(&Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__);
    il2cpp_init_metadata(&Str___0___Unable_to_play_BossStartMusic_for_invalid_BossGroup___);
    cRam0000000184bde887 = '\x01';
  }
  uVar9 = 0;
  pWStackX_8 = (World_Characters_Bosses_BossMusicData_o *)0x0;
  this->_hasPlayedWinMusic = false;
  this->_currentBossMusicDataToUse = (World_Characters_Bosses_BossMusicData_o *)0x0;
  this->_CurrentBossGroup_k__BackingField = bossGroup;
  func_0x00018044ee10(&this->_currentBossMusicDataToUse,0);
  if (bossGroup == 100) {
    pWVar6 = World_WorldStats__get_Instance();
    if ((pWVar6 != (World_WorldStats_o *)0x0) &&
       (pWVar8 = this->_finalBossMusicChoices,
       pWVar8 != (World_Characters_Bosses_BossMusicChanger_FinalBossMusicData_array *)0x0)) {
      iVar1 = (pWVar6->fields).__carcinisationLevel;
      iVar7 = -0x80000000;
      do {
        if ((int)pWVar8->max_length <= (int)uVar9) goto code_r0x0001806fe7af;
        pWVar8 = this->_finalBossMusicChoices;
        if (pWVar8 == (World_Characters_Bosses_BossMusicChanger_FinalBossMusicData_array *)0x0)
        break;
        if ((uint)pWVar8->max_length <= uVar9) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        pWVar3 = pWVar8->m_Items[(int)uVar9];
        if (pWVar3 == (World_Characters_Bosses_BossMusicChanger_FinalBossMusicData_o *)0x0) break;
        iVar2 = (pWVar3->fields)._minCarcinisationLevelNeededToTrigger;
        if ((iVar2 <= iVar1) && (iVar7 < iVar2)) {
          this->_currentBossMusicDataToUse = (pWVar3->fields)._bossMusic;
          func_0x00018044ee10(&this->_currentBossMusicDataToUse);
          iVar7 = iVar2;
        }
        pWVar8 = this->_finalBossMusicChoices;
        uVar9 = uVar9 + 1;
      } while (pWVar8 != (World_Characters_Bosses_BossMusicChanger_FinalBossMusicData_array *)0x0);
    }
  }
  else {
    __this_00 = this->_bossGroupMusic;
    if (__this_00 != (World_Characters_Bosses_BossGroupToBossMusicMappings_o *)0x0) {
      bVar5 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                         bossGroup,(Il2CppObject **)&pWStackX_8,
                         _Method_System_Collections_Generic_Dictionary<EBossGroup__BossMusicData>_TryGetValue__
                        );
      if (bVar5) {
        this->_currentBossMusicDataToUse = pWStackX_8;
        func_0x00018044ee10(&this->_currentBossMusicDataToUse);
      }
code_r0x0001806fe7af:
      if (this->_currentBossMusicDataToUse ==
          (World_Characters_Bosses_BossMusicData_o *)0x0) {
        arg0 = System_Object__GetType((Il2CppObject *)__this);
        aiStackX_10[0] = this->_CurrentBossGroup_k__BackingField;
        arg1 = (Il2CppObject *)
               func_0x00018044ede0(World_Characters_Bosses_EBossGroup_TypeInfo,aiStackX_10);
        message = System_String__Format
                            (_Str___0___Unable_to_play_BossStartMusic_for_invalid_BossGroup___,
                             (Il2CppObject *)arg0,arg1);
        UnityEngine_Debug__LogError((Il2CppObject *)message);
      }
      else {
        minibossAppearedState =
             ((this->_currentBossMusicDataToUse)->fields)._appearedState;
        __this_01 = (AudioManager_o *)
                    MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                              (
                              _Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__
                              );
        if (__this_01 == (AudioManager_o *)0x0) goto code_r0x0001806fe8e1;
        AudioManager__StartMiniBossMusic
                  (__this_01,minibossAppearedState,this->_onPlayerDiedWhileEnabledState);
      }
      return;
    }
  }
code_r0x0001806fe8e1:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6fe6e0


void World_Characters_Bosses_BossMusicChanger__PlayBossDiedMusic
               (World_Characters_Bosses_BossMusicChanger_o *__this,MethodInfo *method)

{
  AK_Wwise_State_o *__this_00;
  code *pcVar1;
  char cVar2;
  bool bVar3;
  uint32_t in_stateGroup;
  longlong lVar4;
  System_String_o *pSVar5;
  Il2CppObject *pIVar6;
  System_Type_o *arg0;
  uint32_t in_state;
  int32_t aiStackX_8 [2];
  
  if (DAT_184bde889 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&World_Characters_Bosses_EBossGroup_TypeInfo);
    il2cpp_init_metadata(&Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_HasInstance__)
    ;
    il2cpp_init_metadata(&Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&Str___0___Unable_to_play_BossDeathMusic_for_invalid_BossGroup___);
    DAT_184bde889 = '\x01';
  }
  if (this->_hasPlayedWinMusic == false) {
    bVar3 = MoreMountains_Tools_MMPersistentSingleton<object>__get_HasInstance
                      (
                      _Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_HasInstance__
                      );
    if (bVar3) {
      bVar3 = World_Characters_PlayerCharacter__get_IsPlayerAlive();
      if (bVar3) {
        if (this->_CurrentBossGroup_k__BackingField == 0) {
          arg0 = System_Object__GetType((Il2CppObject *)__this);
          aiStackX_8[0] = this->_CurrentBossGroup_k__BackingField;
          pIVar6 = (Il2CppObject *)
                   func_0x00018044ede0(World_Characters_Bosses_EBossGroup_TypeInfo,aiStackX_8);
          pSVar5 = System_String__Format
                             (_Str___0___Unable_to_play_BossDeathMusic_for_invalid_BossGroup___,
                              (Il2CppObject *)arg0,pIVar6);
          UnityEngine_Debug__LogError((Il2CppObject *)pSVar5);
        }
        else {
          this->_hasPlayedWinMusic = true;
          if (this->_currentBossMusicDataToUse !=
              (World_Characters_Bosses_BossMusicData_o *)0x0) {
            __this_00 = ((this->_currentBossMusicDataToUse)->fields)._killedState;
            pIVar6 = MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                               (
                               _Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__
                               );
            if (pIVar6 == (Il2CppObject *)0x0) {
              /*NullRef*/ THROW();
              return;
            }
            if (__this_00 != (AK_Wwise_State_o *)0x0) {
              if (__this_00 != (AK_Wwise_State_o *)0x0) {
                cVar2 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)
                                  (__this_00,(__this_00->klass->vtable)._8_IsValid.method);
                if (cVar2 == '\0') {
                  return;
                }
                if (Config_TypeInfo->static_fields->_PrintAudioStateDebugValues_k__BackingField !=
                    false) {
                  pSVar5 = (System_String_o *)
                           (*(__this_00->klass->vtable)._7_get_Name.methodPtr)
                                     (__this_00,(__this_00->klass->vtable)._7_get_Name.method);
                  pSVar5 = System_String__Concat
                                     (_Str__Audio__Setting_State_to__,pSVar5);
                  UnityEngine_Debug__Log((Il2CppObject *)pSVar5);
                }
                cVar2 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)(__this_00);
                if (cVar2 != '\0') {
                  in_stateGroup =
                       AK_Wwise_BaseGroupType__get_GroupId
                                 ((AK_Wwise_BaseGroupType_o *)__this_00);
                  cVar2 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)
                                    (__this_00,(__this_00->klass->vtable)._8_IsValid.method);
                  if (cVar2 == '\0') {
                    in_state = 0;
                  }
                  else {
                    lVar4 = (*(__this_00->klass->vtable)._4_get_ObjectReference.methodPtr)
                                      (__this_00,
                                       (__this_00->klass->vtable)._4_get_ObjectReference.method);
                    if (lVar4 == 0) {
                      /*NullRef*/ THROW();
                      return;
                    }
                    in_state = *(uint32_t *)(lVar4 + 0x20);
                  }
                  AkSoundEngine__SetState(in_stateGroup,in_state);
                }
                return;
              }
              /*NullRef*/ THROW();
              return;
            }
            return;
          }
        }
      }
    }
  }
  return;
}


// RVA 0x6fe640


void World_Characters_Bosses_BossMusicChanger__ClearMusicState
               (World_Characters_Bosses_BossMusicChanger_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  code *pcVar3;
  bool bVar4;
  longlong lVar5;
  Il2CppObject *pIVar6;
  ulonglong uVar7;
  
  if (DAT_184bde888 == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_HasInstance__)
    ;
    il2cpp_init_metadata(&Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    DAT_184bde888 = '\x01';
  }
  bVar4 = MoreMountains_Tools_MMPersistentSingleton<object>__get_HasInstance
                    (
                    _Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_HasInstance__
                    );
  if (bVar4) {
    bVar4 = World_Characters_PlayerCharacter__get_IsPlayerAlive();
    if (bVar4) {
      pIVar6 = MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                         (
                         _Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__
                         );
      if (pIVar6 == (Il2CppObject *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      bVar4 = AMonoBehaviourSingleton<object>__get_IsSpawned
                        (_Method_AMonoBehaviourSingleton<TimeManager>_get_IsSpawned__);
      if (bVar4) {
        lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
          lVar5 = FUN_18044d630(lVar5);
        }
        lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
        if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
          lVar5 = FUN_18044d630(lVar5);
        }
        if (**(longlong **)(lVar5 + 0xb8) == 0) {
          /*NullRef*/ THROW();
          return;
        }
        if (*(char *)(**(longlong **)(lVar5 + 0xb8) + 0x78) != '\0') {
          *(undefined1 *)&pIVar6[0x13].monitor = 0;
          pIVar6[0x14].monitor = (void *)0x0;
          if (_DAT_184bfa5b8 != 0) {
            uVar7 = (ulonglong)((uint)((ulonglong)&pIVar6[0x14].monitor >> 0x12) & 0x7fff);
            do {
              uVar2 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
              puVar1 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
              LOCK();
              bVar4 = uVar2 == *puVar1;
              if (bVar4) {
                *puVar1 = uVar2 | 1L << ((uint)((ulonglong)&pIVar6[0x14].monitor >> 0xc) & 0x3f);
              }
              UNLOCK();
            } while (!bVar4);
          }
          return;
        }
      }
      return;
    }
  }
  return;
}


// RVA 0x6fe8f0


void World_Characters_Bosses_BossMusicChanger__PlayDeathMusicState
               (World_Characters_Bosses_BossMusicChanger_o *__this,MethodInfo *method)

{
  AK_Wwise_State_o *__this_00;
  code *pcVar1;
  char cVar2;
  bool bVar3;
  uint32_t in_stateGroup;
  longlong lVar4;
  System_String_o *pSVar5;
  Il2CppObject *pIVar6;
  System_Type_o *arg0;
  uint32_t in_state;
  int32_t aiStackX_8 [2];
  
  if (DAT_184bde889 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&World_Characters_Bosses_EBossGroup_TypeInfo);
    il2cpp_init_metadata(&Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_HasInstance__)
    ;
    il2cpp_init_metadata(&Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&Str___0___Unable_to_play_BossDeathMusic_for_invalid_BossGroup___);
    DAT_184bde889 = '\x01';
  }
  if (this->_hasPlayedWinMusic == false) {
    bVar3 = MoreMountains_Tools_MMPersistentSingleton<object>__get_HasInstance
                      (
                      _Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_HasInstance__
                      );
    if (bVar3) {
      bVar3 = World_Characters_PlayerCharacter__get_IsPlayerAlive();
      if (bVar3) {
        if (this->_CurrentBossGroup_k__BackingField == 0) {
          arg0 = System_Object__GetType((Il2CppObject *)__this);
          aiStackX_8[0] = this->_CurrentBossGroup_k__BackingField;
          pIVar6 = (Il2CppObject *)
                   func_0x00018044ede0(World_Characters_Bosses_EBossGroup_TypeInfo,aiStackX_8);
          pSVar5 = System_String__Format
                             (_Str___0___Unable_to_play_BossDeathMusic_for_invalid_BossGroup___,
                              (Il2CppObject *)arg0,pIVar6);
          UnityEngine_Debug__LogError((Il2CppObject *)pSVar5);
        }
        else {
          this->_hasPlayedWinMusic = true;
          if (this->_currentBossMusicDataToUse !=
              (World_Characters_Bosses_BossMusicData_o *)0x0) {
            __this_00 = ((this->_currentBossMusicDataToUse)->fields)._killedState;
            pIVar6 = MoreMountains_Tools_MMPersistentSingleton<object>__get_Instance
                               (
                               _Method_MoreMountains_Tools_MMPersistentSingleton<AudioManager>_get_Instance__
                               );
            if (pIVar6 == (Il2CppObject *)0x0) {
              /*NullRef*/ THROW();
              return;
            }
            if (__this_00 != (AK_Wwise_State_o *)0x0) {
              if (__this_00 != (AK_Wwise_State_o *)0x0) {
                cVar2 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)
                                  (__this_00,(__this_00->klass->vtable)._8_IsValid.method);
                if (cVar2 == '\0') {
                  return;
                }
                if (Config_TypeInfo->static_fields->_PrintAudioStateDebugValues_k__BackingField !=
                    false) {
                  pSVar5 = (System_String_o *)
                           (*(__this_00->klass->vtable)._7_get_Name.methodPtr)
                                     (__this_00,(__this_00->klass->vtable)._7_get_Name.method);
                  pSVar5 = System_String__Concat
                                     (_Str__Audio__Setting_State_to__,pSVar5);
                  UnityEngine_Debug__Log((Il2CppObject *)pSVar5);
                }
                cVar2 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)(__this_00);
                if (cVar2 != '\0') {
                  in_stateGroup =
                       AK_Wwise_BaseGroupType__get_GroupId
                                 ((AK_Wwise_BaseGroupType_o *)__this_00);
                  cVar2 = (*(__this_00->klass->vtable)._8_IsValid.methodPtr)
                                    (__this_00,(__this_00->klass->vtable)._8_IsValid.method);
                  if (cVar2 == '\0') {
                    in_state = 0;
                  }
                  else {
                    lVar4 = (*(__this_00->klass->vtable)._4_get_ObjectReference.methodPtr)
                                      (__this_00,
                                       (__this_00->klass->vtable)._4_get_ObjectReference.method);
                    if (lVar4 == 0) {
                      /*NullRef*/ THROW();
                      return;
                    }
                    in_state = *(uint32_t *)(lVar4 + 0x20);
                  }
                  AkSoundEngine__SetState(in_stateGroup,in_state);
                }
                return;
              }
              /*NullRef*/ THROW();
              return;
            }
            return;
          }
        }
      }
    }
  }
  return;
}


