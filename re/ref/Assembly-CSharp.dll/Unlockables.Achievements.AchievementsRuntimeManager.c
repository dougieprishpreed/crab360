// RVA 0x7b5440


int32_t Unlockables_Achievements_AchievementsRuntimeManager__get_PlatformAchievementInitializationStatus
                  (MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  undefined8 *puVar5;
  longlong lVar6;
  ushort uVar7;
  
  bVar3 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_IsSpawned__);
  if (!bVar3) {
    return 0;
  }
  lVar6 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
  if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
    lVar6 = FUN_18044d630(lVar6);
  }
  if (**(longlong **)(lVar6 + 0xb8) != 0) {
    if (*(longlong *)(**(longlong **)(lVar6 + 0xb8) + 0x50) == 0) {
      return 0;
    }
    lVar6 = Singleton_get_Instance();
    if ((lVar6 != 0) && (plVar1 = *(longlong **)(lVar6 + 0x50), plVar1 != (longlong *)0x0)) {
      lVar6 = *plVar1;
      if (*(ushort *)(lVar6 + 0x12e) != 0) {
        uVar7 = 0;
        do {
          if (*(Unlockables_Achievements_IAchievementSink_c **)
               (*(longlong *)(lVar6 + 0xb0) + (ulonglong)uVar7 * 0x10) ==
              Unlockables_Achievements_IAchievementSink_TypeInfo) {
            puVar5 = (undefined8 *)
                     ((longlong)*(int *)(*(longlong *)(lVar6 + 0xb0) + 8 + (ulonglong)uVar7 * 0x10)
                      * 0x10 + 0x138 + lVar6);
            goto LAB_180003653;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < *(ushort *)(lVar6 + 0x12e));
      }
      puVar5 = (undefined8 *)
               FUN_18044cf50(plVar1,Unlockables_Achievements_IAchievementSink_TypeInfo,0);
LAB_180003653:
                                              iVar4 = (*(code *)*puVar5)(plVar1,puVar5[1]);
      return iVar4;
    }
  }
  /*NullRef*/ THROW();
  return iVar4;
}


// RVA 0x7b5320


bool Unlockables_Achievements_AchievementsRuntimeManager__get_IsPlatformSinkInitialized
               (MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  int iVar4;
  longlong lVar5;
  
  bVar2 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_IsSpawned__);
  if (!bVar2) {
    return false;
  }
  lVar5 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  if (**(longlong **)(lVar5 + 0xb8) != 0) {
    if (*(longlong *)(**(longlong **)(lVar5 + 0xb8) + 0x50) == 0) {
      return false;
    }
    lVar5 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__
                         );
    if ((lVar5 != 0) && (*(longlong *)(lVar5 + 0x50) != 0)) {
      iVar4 = FUN_180003600(0,Unlockables_Achievements_IAchievementSink_TypeInfo);
      return iVar4 == 2;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x7b3100


void Unlockables_Achievements_AchievementsRuntimeManager__ContinueAwake
               (Unlockables_Achievements_AchievementsRuntimeManager_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *__this_00;
  longlong lVar3;
  Helpers_Events_EventBinder_o *__this_01;
  ulonglong uVar4;
  bool bVar5;
  
  if (cRam0000000184bdefbf == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_AUnlockableRuntimeManager<AchievementsRuntimeManager__EAchievement__AchievementsUnlockableInfoHolder__AchievementUnlockableInfoEntry__AchievementSavableData>_ContinueAwake__
                 );
    il2cpp_init_metadata(&
                  Method_Unlockables_Achievements_AchievementsRuntimeManager_MarkPlatformStatusChanged__
                 );
    il2cpp_init_metadata(&Method_Unlockables_Achievements_AchievementsRuntimeManager_OnSaveDataReady__);
    il2cpp_init_metadata(&Method_Unlockables_Achievements_AchievementsRuntimeManager_TryShowNextToast__);
    il2cpp_init_metadata(&System_Action<EAchievementServiceInitializationStatus>_TypeInfo);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Unlockables_Achievements_Steam_AchievementSink_TypeInfo);
    il2cpp_init_metadata(&Method_TriggerWhenReadyEvent<CoreSaveDataSnapshot>_TriggerWhenReady__);
    cRam0000000184bdefbf = '\x01';
  }
  Unlockables_AUnlockableRuntimeManager<object__Int32Enum__object__object__object>__ContinueAwake
            ((Unlockables_AUnlockableRuntimeManager_TSingleton__TType__TInfoHolder__TNonSavedData__TSavableData__o
              *)__this,
             _Method_Unlockables_AUnlockableRuntimeManager<AchievementsRuntimeManager__EAchievement__AchievementsUnlockableInfoHolder__AchievementUnlockableInfoEntry__AchievementSavableData>_ContinueAwake__
            );
  __this_00 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *)
              func_0x00018044fd60(System_Action<EAchievementServiceInitializationStatus>_TypeInfo);
  System_Action<int>___ctor
            (__this_00,(Il2CppObject *)__this,
             _Method_Unlockables_Achievements_AchievementsRuntimeManager_MarkPlatformStatusChanged__
             );
  lVar3 = func_0x00018044fd60(Unlockables_Achievements_Steam_AchievementSink_TypeInfo);
  if (cRam0000000184bdefda == '\0') {
    il2cpp_init_metadata(&System_Action<EInitializationStatus>_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<EInitializationStatus>__);
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    il2cpp_init_metadata(&PlatformSupport_PlatformSupportController_TypeInfo);
    il2cpp_init_metadata(&
                  Method_Unlockables_Achievements_Steam_AchievementSink_PlatformInitializationStatusChanged__
                 );
    cRam0000000184bdefda = '\x01';
  }
  __this_01 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_01);
  *(Helpers_Events_EventBinder_o **)(lVar3 + 0x20) = __this_01;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)(lVar3 + 0x20U >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)(lVar3 + 0x20U >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x7b3400


void Unlockables_Achievements_AchievementsRuntimeManager__ContinueOnDestroy
               (Unlockables_Achievements_AchievementsRuntimeManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  Helpers_Events_EventBinder_o *pHVar2;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  
  if (cRam0000000184bdefc0 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_AUnlockableRuntimeManager<AchievementsRuntimeManager__EAchievement__AchievementsUnlockableInfoHolder__AchievementUnlockableInfoEntry__AchievementSavableData>_ContinueOnDestroy__
                 );
    cRam0000000184bdefc0 = '\x01';
  }
  Unlockables_AUnlockableRuntimeManager<object__Int32Enum__object__object__object>__ContinueOnDestroy
            ((Unlockables_AUnlockableRuntimeManager_TSingleton__TType__TInfoHolder__TNonSavedData__TSavableData__o
              *)__this,
             _Method_Unlockables_AUnlockableRuntimeManager<AchievementsRuntimeManager__EAchievement__AchievementsUnlockableInfoHolder__AchievementUnlockableInfoEntry__AchievementSavableData>_ContinueOnDestroy__
            );
  pHVar2 = this->_eventBinder;
  if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bdf181 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_Clear__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                 );
    DAT_184bdf181 = '\x01';
  }
  pSVar3 = (pHVar2->fields).m_Listeners;
  if (pSVar3 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
    index = (pSVar3->fields)._size;
    while (index = index + -1, -1 < index) {
      pSVar3 = (pHVar2->fields).m_Listeners;
      if ((pSVar3 == (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) ||
         (pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar3,index,
                              _Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                             ), pIVar5 == (Il2CppObject *)0x0)) goto LAB_1807d9f9c;
      (*pIVar5->klass->vtable[5].methodPtr)(pIVar5);
    }
    pSVar3 = (pHVar2->fields).m_Listeners;
    if (pSVar3 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
      length = (pSVar3->fields)._size;
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar3->fields)._size = 0;
      if (0 < length) {
        System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length);
      }
      return;
    }
  }
LAB_1807d9f9c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7b4800


void Unlockables_Achievements_AchievementsRuntimeManager__OnSaveDataReady
               (Unlockables_Achievements_AchievementsRuntimeManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar2;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar3;
  SaveSystem_SaveManager_o *pSVar4;
  System_Action_o *listener;
  
  pSVar4 = SaveSystem_SaveManager__get_Instance();
  if ((pSVar4 != (SaveSystem_SaveManager_o *)0x0) &&
     (pSVar2 = (pSVar4->fields)._CurrentCoreSaveData_k__BackingField,
     pSVar2 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) {
    if ((pSVar2->fields)._HasUnlockedEndless_k__BackingField == false) {
      __this_00 = this->_eventBinder;
      if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_WorldEvents_TypeInfo);
      }
      source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
               World_WorldEvents_TypeInfo->static_fields->PlayerWon;
      listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (__this_00 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001807b4920;
      Helpers_Events_EventBinder__Bind<int>
                (__this_00,source,listener,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<ERunEndReason>__);
    }
    if (this->_currentBlockingStateToRefreshAchievements != 0) {
      piVar1 = &this->_currentBlockingStateToRefreshAchievements;
      *piVar1 = *piVar1 & 0xfffffffe;
      Unlockables_Achievements_AchievementsRuntimeManager__EnsurePlatformUnlockedAchievementsAreUnlocked
                (__this);
    }
    return;
  }
code_r0x0001807b4920:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7b44d0


bool Unlockables_AUnlockableRuntimeManager<object__Int32Enum__object__object__object>__IsWorthSaving
               (Unlockables_Achievements_AchievementsRuntimeManager_o *__this,int32_t type,
               Unlockables_Achievements_AchievementUnlockableInfoEntry_o *associatedInfo,
               Unlockables_Achievements_AchievementSavableData_o *savableData,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  
  if (savableData != (Unlockables_Achievements_AchievementSavableData_o *)0x0) {
    return 0 < (savableData->fields).super.Progress;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  bVar2 = (bool)(*pcVar1)();
  return bVar2;
}


// RVA 0x7b45b0


void Unlockables_Achievements_AchievementsRuntimeManager__MarkPlatformStatusChanged
               (Unlockables_Achievements_AchievementsRuntimeManager_o *__this,int32_t status,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  Unlockables_Achievements_EAchievement_array *pUVar3;
  Unlockables_Achievements_IAchievementSink_o *pUVar4;
  UnityEngine_ILogger_o *pUVar5;
  code *pcVar6;
  char cVar7;
  char cVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  System_Object_array *args;
  Il2CppObject *pIVar12;
  System_String_o *pSVar13;
  undefined8 uVar14;
  longlong lVar15;
  undefined4 in_register_00000014;
  uint uVar16;
  uint auStackX_8 [4];
  int aiStackX_18 [2];
  int aiStackX_20 [2];
  undefined4 auStack_48 [2];
  undefined1 *puStack_40;
  
  if (cRam0000000184bdefc2 == '\0') {
    il2cpp_init_metadata(&Unlockables_Achievements_AchievementsRuntimeManager_TypeInfo,
                  CONCAT44(in_register_00000014,status));
    cRam0000000184bdefc2 = '\x01';
  }
  bVar9 = AMonoBehaviourSingleton<object>__get_IsSpawned
                    (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_IsSpawned__);
  if (bVar9) {
    lVar15 = *(longlong *)
              (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar15 + 0x135) & 1) == 0) {
      lVar15 = FUN_18044d630(lVar15);
    }
    lVar15 = *(longlong *)(*(longlong *)(lVar15 + 0xc0) + 0x10);
    if ((*(byte *)(lVar15 + 0x135) & 1) == 0) {
      lVar15 = FUN_18044d630(lVar15);
    }
    if (**(longlong **)(lVar15 + 0xb8) == 0) {
code_r0x0001807b46fd:
      /*NullRef*/ THROW();
      return;
    }
    if (*(longlong *)(**(longlong **)(lVar15 + 0xb8) + 0x50) != 0) {
      lVar15 = Singleton_get_Instance(
                            _Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__
                            );
      if ((lVar15 == 0) || (*(longlong *)(lVar15 + 0x50) == 0)) goto code_r0x0001807b46fd;
      iVar11 = FUN_180003600(0,Unlockables_Achievements_IAchievementSink_TypeInfo);
      if ((iVar11 == 2) && (this->_currentBlockingStateToRefreshAchievements != 0)) {
        piVar1 = &this->_currentBlockingStateToRefreshAchievements;
        *piVar1 = *piVar1 & 0xfffffffd;
        if (this->_currentBlockingStateToRefreshAchievements == 0) {
          bVar9 = DebugGameOptions__get_ForceUnlockEverything();
          if (bVar9) {
            if (DAT_184bf1aeb == '\0') {
              puStack_40 = (undefined1 *)0x18342426e;
              il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo,0);
              puStack_40 = (undefined1 *)0x18342427a;
              il2cpp_init_metadata(&UnityEngine_ILogger_TypeInfo);
              DAT_184bf1aeb = '\x01';
            }
            if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
              puStack_40 = &LAB_183424296;
              func_0x00018044fe60();
            }
            if (DAT_184bef1b1 == '\0') {
              puStack_40 = (undefined1 *)0x1834242ab;
              il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
              DAT_184bef1b1 = '\x01';
            }
            if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
              puStack_40 = &LAB_1834242c7;
              func_0x00018044fe60();
            }
            pUVar5 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
            if (pUVar5 == (UnityEngine_ILogger_o *)0x0) {
              puStack_40 = (undefined1 *)0x183424305;
              /*NullRef*/ THROW();
              return;
            }
            puStack_40 = (undefined1 *)0x1834242fa;
            FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar5,2);
            return;
          }
          if (*(int *)&(Unlockables_Achievements_EAchievementExt_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(Unlockables_Achievements_EAchievementExt_TypeInfo);
          }
          pUVar3 = Unlockables_Achievements_EAchievementExt_TypeInfo->static_fields->AllAchievements
          ;
          if (pUVar3 == (Unlockables_Achievements_EAchievement_array *)0x0) {
code_r0x0001807b3b7a:
            /*NullRef*/ THROW();
            return;
          }
          uVar16 = 0;
code_r0x0001807b3774:
          if ((int)uVar16 < (int)pUVar3->max_length) {
            if ((uint)pUVar3->max_length <= uVar16) {
              /*IndexOutOfRange*/ THROW();
              return;
            }
            uVar2 = pUVar3->m_Items[(int)uVar16];
            if (uVar2 == 0) {
code_r0x0001807b3ad1:
              uVar16 = uVar16 + 1;
            }
            else {
              lVar15 = (*(__this->klass->vtable)._10_GetData.methodPtr)
                                 (__this,(ulonglong)uVar2,(__this->klass->vtable)._10_GetData.method
                                 );
              if (lVar15 == 0) goto code_r0x0001807b3b7a;
              if (*(char *)(lVar15 + 0x50) == '\0') goto code_r0x0001807b3ad1;
              cVar7 = (*(__this->klass->vtable)._11_IsUnlocked.methodPtr)
                                (__this,(ulonglong)uVar2,
                                 (__this->klass->vtable)._11_IsUnlocked.method);
              pUVar4 = this->_achievementSink;
              if (pUVar4 == (Unlockables_Achievements_IAchievementSink_o *)0x0)
              goto code_r0x0001807b3b7a;
              cVar8 = FUN_180004d50(1,Unlockables_Achievements_IAchievementSink_TypeInfo,pUVar4,
                                    uVar2,lVar15);
              if ((cVar8 != '\0') || (cVar7 == '\0')) goto code_r0x0001807b3ad1;
              if (*(int *)(lVar15 + 0x54) == 1) {
                pUVar4 = this->_achievementSink;
                if (pUVar4 != (Unlockables_Achievements_IAchievementSink_o *)0x0) {
                  FUN_180004d50(4,Unlockables_Achievements_IAchievementSink_TypeInfo,pUVar4,uVar2,
                                lVar15);
                  goto code_r0x0001807b3ad1;
                }
                goto code_r0x0001807b3b7a;
              }
              if (*(int *)(lVar15 + 0x54) == 2) {
                iVar11 = (*(__this->klass->vtable)._14_GetProgress.methodPtr)
                                   (__this,(ulonglong)uVar2,
                                    (__this->klass->vtable)._14_GetProgress.method);
                pUVar4 = this->_achievementSink;
                if (pUVar4 == (Unlockables_Achievements_IAchievementSink_o *)0x0)
                goto code_r0x0001807b3b7a;
                iVar10 = FUN_180004d50(3,Unlockables_Achievements_IAchievementSink_TypeInfo,pUVar4,
                                       uVar2,lVar15);
                if (iVar10 < iVar11) {
                  pUVar4 = this->_achievementSink;
                  if (pUVar4 == (Unlockables_Achievements_IAchievementSink_o *)0x0)
                  goto code_r0x0001807b3b7a;
                  FUN_18000b0d0(2,Unlockables_Achievements_IAchievementSink_TypeInfo,pUVar4,uVar2,
                                lVar15,iVar11);
                  uVar16 = uVar16 + 1;
                  goto code_r0x0001807b3774;
                }
                if (iVar10 <= iVar11) goto code_r0x0001807b3ad1;
                args = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,4);
                if (args == (System_Object_array *)0x0) {
                  /*NullRef*/ THROW();
                  return;
                }
                if ((_Str_AchievementsRuntimeManager != (Il2CppObject *)0x0) &&
                   (lVar15 = func_0x00018044ee30(_Str_AchievementsRuntimeManager,
                                                 (((args->obj).klass)->_1).element_class),
                   lVar15 == 0)) {
                  uVar14 = func_0x00018044f6f0();
                  FUN_18044fd80(uVar14,0);
                  pcVar6 = (code *)swi(3);
                  (*pcVar6)();
                  return;
                }
                pIVar12 = _Str_AchievementsRuntimeManager;
                if ((int)args->max_length != 0) {
                  args->m_Items[0] = _Str_AchievementsRuntimeManager;
                  func_0x00018044ee10(args->m_Items,pIVar12);
                  auStackX_8[0] = uVar2;
                  pIVar12 = (Il2CppObject *)
                            func_0x00018044ede0(Unlockables_Achievements_EAchievement_TypeInfo,
                                                auStackX_8);
                  if ((pIVar12 != (Il2CppObject *)0x0) &&
                     (lVar15 = func_0x00018044ee30(pIVar12,(((args->obj).klass)->_1).element_class),
                     lVar15 == 0)) {
                    uVar14 = func_0x00018044f6f0();
                    FUN_18044fd80(uVar14,0);
                    pcVar6 = (code *)swi(3);
                    (*pcVar6)();
                    return;
                  }
                  if (1 < (uint)args->max_length) {
                    args->m_Items[1] = pIVar12;
                    func_0x00018044ee10(args->m_Items + 1,pIVar12);
                    aiStackX_18[0] = iVar10;
                    pIVar12 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_18);
                    if ((pIVar12 != (Il2CppObject *)0x0) &&
                       (lVar15 = func_0x00018044ee30(pIVar12,(((args->obj).klass)->_1).element_class
                                                    ), lVar15 == 0)) {
                      uVar14 = func_0x00018044f6f0();
                      FUN_18044fd80(uVar14,0);
                      pcVar6 = (code *)swi(3);
                      (*pcVar6)();
                      return;
                    }
                    if (2 < (uint)args->max_length) {
                      args->m_Items[2] = pIVar12;
                      func_0x00018044ee10(args->m_Items + 2,pIVar12);
                      aiStackX_20[0] = iVar11;
                      pIVar12 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_20);
                      if ((pIVar12 != (Il2CppObject *)0x0) &&
                         (lVar15 = func_0x00018044ee30(pIVar12,(((args->obj).klass)->_1).
                                                               element_class), lVar15 == 0)) {
                        uVar14 = func_0x00018044f6f0();
                        FUN_18044fd80(uVar14,0);
                        pcVar6 = (code *)swi(3);
                        (*pcVar6)();
                        return;
                      }
                      if (3 < (uint)args->max_length) {
                        args->m_Items[3] = pIVar12;
                        func_0x00018044ee10(args->m_Items + 3,pIVar12);
                        pSVar13 = System_String__Format
                                            (_Str___0___Achievement__1__has_higher_progress_in_platform___2___
                                             ,args);
                        UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar13);
                        uVar16 = uVar16 + 1;
                        goto code_r0x0001807b3774;
                      }
                    }
                  }
                }
                /*IndexOutOfRange*/ THROW();
                return;
              }
              auStack_48[0] = *(undefined4 *)(lVar15 + 0x54);
              pIVar12 = (Il2CppObject *)
                        func_0x00018044ede0(Unlockables_Achievements_EPlatformAchievementType_TypeInfo
                                            ,auStack_48);
              pSVar13 = System_String__Format
                                  (_Str___0___Unknown_PlatformAchievementType___1_,
                                   _Str_AchievementsRuntimeManager,pIVar12);
              UnityEngine_Debug__LogError((Il2CppObject *)pSVar13);
              uVar16 = uVar16 + 1;
            }
            goto code_r0x0001807b3774;
          }
        }
        return;
      }
    }
  }
  return;
}


// RVA 0x7b3650


void Unlockables_Achievements_AchievementsRuntimeManager__EnsurePlatformUnlockedAchievementsAreUnlocked
               (Unlockables_Achievements_AchievementsRuntimeManager_o *__this,MethodInfo *method)

{
  uint uVar1;
  Unlockables_Achievements_EAchievement_array *pUVar2;
  Unlockables_Achievements_IAchievementSink_o *pUVar3;
  UnityEngine_ILogger_o *pUVar4;
  code *pcVar5;
  bool bVar6;
  char cVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  System_Object_array *args;
  Il2CppObject *pIVar12;
  System_String_o *pSVar13;
  undefined8 uVar14;
  uint uVar15;
  uint auStackX_8 [4];
  int aiStackX_18 [2];
  int aiStackX_20 [2];
  undefined4 auStack_48 [2];
  undefined1 *puStack_40;
  
  if (this->_currentBlockingStateToRefreshAchievements == 0) {
    bVar6 = DebugGameOptions__get_ForceUnlockEverything();
    if (bVar6) {
      if (DAT_184bf1aeb == '\0') {
        puStack_40 = (undefined1 *)0x18342426e;
        il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo,0);
        puStack_40 = (undefined1 *)0x18342427a;
        il2cpp_init_metadata(&UnityEngine_ILogger_TypeInfo);
        DAT_184bf1aeb = '\x01';
      }
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        puStack_40 = &LAB_183424296;
        func_0x00018044fe60();
      }
      if (DAT_184bef1b1 == '\0') {
        puStack_40 = (undefined1 *)0x1834242ab;
        il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
        DAT_184bef1b1 = '\x01';
      }
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        puStack_40 = &LAB_1834242c7;
        func_0x00018044fe60();
      }
      pUVar4 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
      if (pUVar4 == (UnityEngine_ILogger_o *)0x0) {
        puStack_40 = (undefined1 *)0x183424305;
        /*NullRef*/ THROW();
        return;
      }
      puStack_40 = (undefined1 *)0x1834242fa;
      FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar4,2);
      return;
    }
    if (*(int *)&(Unlockables_Achievements_EAchievementExt_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(Unlockables_Achievements_EAchievementExt_TypeInfo);
    }
    pUVar2 = Unlockables_Achievements_EAchievementExt_TypeInfo->static_fields->AllAchievements;
    if (pUVar2 == (Unlockables_Achievements_EAchievement_array *)0x0) {
code_r0x0001807b3b7a:
      /*NullRef*/ THROW();
      return;
    }
    uVar15 = 0;
code_r0x0001807b3774:
    if ((int)uVar15 < (int)pUVar2->max_length) {
      if ((uint)pUVar2->max_length <= uVar15) {
        /*IndexOutOfRange*/ THROW();
        return;
      }
      uVar1 = pUVar2->m_Items[(int)uVar15];
      if (uVar1 == 0) {
code_r0x0001807b3ad1:
        uVar15 = uVar15 + 1;
      }
      else {
        lVar11 = (*(__this->klass->vtable)._10_GetData.methodPtr)
                           (__this,(ulonglong)uVar1,(__this->klass->vtable)._10_GetData.method);
        if (lVar11 == 0) goto code_r0x0001807b3b7a;
        if (*(char *)(lVar11 + 0x50) == '\0') goto code_r0x0001807b3ad1;
        cVar7 = (*(__this->klass->vtable)._11_IsUnlocked.methodPtr)
                          (__this,(ulonglong)uVar1,(__this->klass->vtable)._11_IsUnlocked.method);
        pUVar3 = this->_achievementSink;
        if (pUVar3 == (Unlockables_Achievements_IAchievementSink_o *)0x0) goto code_r0x0001807b3b7a;
        cVar8 = FUN_180004d50(1,Unlockables_Achievements_IAchievementSink_TypeInfo,pUVar3,uVar1,
                              lVar11);
        if ((cVar8 != '\0') || (cVar7 == '\0')) goto code_r0x0001807b3ad1;
        if (*(int *)(lVar11 + 0x54) == 1) {
          pUVar3 = this->_achievementSink;
          if (pUVar3 != (Unlockables_Achievements_IAchievementSink_o *)0x0) {
            FUN_180004d50(4,Unlockables_Achievements_IAchievementSink_TypeInfo,pUVar3,uVar1,lVar11);
            goto code_r0x0001807b3ad1;
          }
          goto code_r0x0001807b3b7a;
        }
        if (*(int *)(lVar11 + 0x54) == 2) {
          iVar9 = (*(__this->klass->vtable)._14_GetProgress.methodPtr)
                            (__this,(ulonglong)uVar1,(__this->klass->vtable)._14_GetProgress.method)
          ;
          pUVar3 = this->_achievementSink;
          if (pUVar3 == (Unlockables_Achievements_IAchievementSink_o *)0x0)
          goto code_r0x0001807b3b7a;
          iVar10 = FUN_180004d50(3,Unlockables_Achievements_IAchievementSink_TypeInfo,pUVar3,uVar1,
                                 lVar11);
          if (iVar10 < iVar9) {
            pUVar3 = this->_achievementSink;
            if (pUVar3 == (Unlockables_Achievements_IAchievementSink_o *)0x0)
            goto code_r0x0001807b3b7a;
            FUN_18000b0d0(2,Unlockables_Achievements_IAchievementSink_TypeInfo,pUVar3,uVar1,lVar11,
                          iVar9);
            uVar15 = uVar15 + 1;
            goto code_r0x0001807b3774;
          }
          if (iVar10 <= iVar9) goto code_r0x0001807b3ad1;
          args = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,4);
          if (args == (System_Object_array *)0x0) {
            /*NullRef*/ THROW();
            return;
          }
          if ((_Str_AchievementsRuntimeManager != (Il2CppObject *)0x0) &&
             (lVar11 = func_0x00018044ee30(_Str_AchievementsRuntimeManager,
                                           (((args->obj).klass)->_1).element_class), lVar11 == 0)) {
            uVar14 = func_0x00018044f6f0();
            FUN_18044fd80(uVar14,0);
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
          }
          pIVar12 = _Str_AchievementsRuntimeManager;
          if ((int)args->max_length != 0) {
            args->m_Items[0] = _Str_AchievementsRuntimeManager;
            func_0x00018044ee10(args->m_Items,pIVar12);
            auStackX_8[0] = uVar1;
            pIVar12 = (Il2CppObject *)
                      func_0x00018044ede0(Unlockables_Achievements_EAchievement_TypeInfo,auStackX_8)
            ;
            if ((pIVar12 != (Il2CppObject *)0x0) &&
               (lVar11 = func_0x00018044ee30(pIVar12,(((args->obj).klass)->_1).element_class),
               lVar11 == 0)) {
              uVar14 = func_0x00018044f6f0();
              FUN_18044fd80(uVar14,0);
              pcVar5 = (code *)swi(3);
              (*pcVar5)();
              return;
            }
            if (1 < (uint)args->max_length) {
              args->m_Items[1] = pIVar12;
              func_0x00018044ee10(args->m_Items + 1,pIVar12);
              aiStackX_18[0] = iVar10;
              pIVar12 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_18);
              if ((pIVar12 != (Il2CppObject *)0x0) &&
                 (lVar11 = func_0x00018044ee30(pIVar12,(((args->obj).klass)->_1).element_class),
                 lVar11 == 0)) {
                uVar14 = func_0x00018044f6f0();
                FUN_18044fd80(uVar14,0);
                pcVar5 = (code *)swi(3);
                (*pcVar5)();
                return;
              }
              if (2 < (uint)args->max_length) {
                args->m_Items[2] = pIVar12;
                func_0x00018044ee10(args->m_Items + 2,pIVar12);
                aiStackX_20[0] = iVar9;
                pIVar12 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_20);
                if ((pIVar12 != (Il2CppObject *)0x0) &&
                   (lVar11 = func_0x00018044ee30(pIVar12,(((args->obj).klass)->_1).element_class),
                   lVar11 == 0)) {
                  uVar14 = func_0x00018044f6f0();
                  FUN_18044fd80(uVar14,0);
                  pcVar5 = (code *)swi(3);
                  (*pcVar5)();
                  return;
                }
                if (3 < (uint)args->max_length) {
                  args->m_Items[3] = pIVar12;
                  func_0x00018044ee10(args->m_Items + 3,pIVar12);
                  pSVar13 = System_String__Format
                                      (_Str___0___Achievement__1__has_higher_progress_in_platform___2___
                                       ,args);
                  UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar13);
                  uVar15 = uVar15 + 1;
                  goto code_r0x0001807b3774;
                }
              }
            }
          }
          /*IndexOutOfRange*/ THROW();
          return;
        }
        auStack_48[0] = *(undefined4 *)(lVar11 + 0x54);
        pIVar12 = (Il2CppObject *)
                  func_0x00018044ede0(Unlockables_Achievements_EPlatformAchievementType_TypeInfo,
                                      auStack_48);
        pSVar13 = System_String__Format
                            (_Str___0___Unknown_PlatformAchievementType___1_,
                             _Str_AchievementsRuntimeManager,pIVar12);
        UnityEngine_Debug__LogError((Il2CppObject *)pSVar13);
        uVar15 = uVar15 + 1;
      }
      goto code_r0x0001807b3774;
    }
  }
  return;
}


// RVA 0x7b3f20


void Unlockables_Achievements_AchievementsRuntimeManager__GetSaveDataListRef
               (Unlockables_Achievements_AchievementsRuntimeManager_o *__this,
               SaveSystem_CoreSaveDataSnapshot_o *saveData,
               System_Collections_Generic_List_AchievementSavableData__o **saveDataList,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  code *pcVar3;
  ulonglong uVar4;
  bool bVar5;
  
  if (saveData == (SaveSystem_CoreSaveDataSnapshot_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  *saveDataList = (saveData->fields).UnlockableAchievementsProgress;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)saveDataList >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)saveDataList >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x7b3450


Unlockables_Achievements_AchievementSavableData_o *
Unlockables_Achievements_AchievementsRuntimeManager__CreateNewSavableDataElement
          (Unlockables_Achievements_AchievementsRuntimeManager_o *__this,int32_t unlockable,
          MethodInfo *method)

{
  Unlockables_Achievements_AchievementSavableData_o *__this_00;
  
  __this_00 = (Unlockables_Achievements_AchievementSavableData_o *)
              func_0x00018044fd60(Unlockables_Achievements_AchievementSavableData_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24___ctor
            ((UnityEngine_Gyroscope_o *)__this_00,unlockable,
             _Method_Unlockables_AUnlockableSavableData<EAchievement>__ctor__);
  return __this_00;
}


// RVA 0x7b4aa0


bool Unlockables_Achievements_AchievementsRuntimeManager__SetProgressIfHigher
               (Unlockables_Achievements_AchievementsRuntimeManager_o *__this,int32_t achievement,
               int32_t newAmount,MethodInfo *method)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 in_register_00000014;
  
  iVar2 = (*(__this->klass->vtable)._14_GetProgress.methodPtr)
                    (__this,CONCAT44(in_register_00000014,achievement),
                     (__this->klass->vtable)._14_GetProgress.method);
  if (iVar2 < newAmount) {
    uVar1 = (*(__this->klass->vtable)._12_AddProgress.methodPtr)
                      (__this,(ulonglong)(uint)achievement,(ulonglong)(uint)(newAmount - iVar2),0,
                       (__this->klass->vtable)._12_AddProgress.method);
    return (bool)uVar1;
  }
  return false;
}


// RVA 0x7b2dd0


bool Unlockables_Achievements_AchievementsRuntimeManager__AddProgress
               (Unlockables_Achievements_AchievementsRuntimeManager_o *__this,int32_t achievement,
               int32_t amount,bool forceAllowUnlockingInExplorationMode,MethodInfo *method)

{
  code *pcVar1;
  char cVar2;
  bool bVar3;
  undefined1 uVar4;
  Unlockables_Achievements_AchievementUnlockableInfoEntry_o *data;
  Unlockables_Challenges_ChallengeRuntimeManager_o *__this_00;
  longlong lVar5;
  undefined4 in_register_00000014;
  undefined4 in_register_00000084;
  undefined7 in_register_00000089;
  
  if (cRam0000000184bdefc5 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__,
                  CONCAT44(in_register_00000014,achievement),CONCAT44(in_register_00000084,amount),
                  CONCAT71(in_register_00000089,forceAllowUnlockingInExplorationMode));
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__);
    cRam0000000184bdefc5 = '\x01';
  }
  if ((achievement != 0) &&
     (cVar2 = (*(__this->klass->vtable)._11_IsUnlocked.methodPtr)
                        (__this,(ulonglong)(uint)achievement,
                         (__this->klass->vtable)._11_IsUnlocked.method), cVar2 == '\0')) {
    data = (Unlockables_Achievements_AchievementUnlockableInfoEntry_o *)
           (*(__this->klass->vtable)._10_GetData.methodPtr)
                     (__this,(ulonglong)(uint)achievement,(__this->klass->vtable)._10_GetData.method
                     );
    if (data == (Unlockables_Achievements_AchievementUnlockableInfoEntry_o *)0x0) {
code_r0x0001807b2f22:
      /*NullRef*/ THROW();
      return (bool)uVar4;
    }
    if (((data->fields)._unlockMode & 4) == 0) {
      __this_00 = (Unlockables_Challenges_ChallengeRuntimeManager_o *)
                  Singleton_get_Instance(
                               _Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__
                               );
      if (__this_00 == (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0)
      goto code_r0x0001807b2f22;
      bVar3 = Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
                        (__this_00);
      if (bVar3) {
        return false;
      }
    }
    if (((data->fields)._unlockMode & 2) == 0) {
      lVar5 = *(longlong *)
               (_Method_AMonoBehaviourSingleton<DifficultiesRuntimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
        lVar5 = FUN_18044d630(lVar5);
      }
      lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
      if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
        lVar5 = FUN_18044d630(lVar5);
      }
      if ((Unlockables_Difficulties_DifficultiesRuntimeManager_o *)**(undefined8 **)(lVar5 + 0xb8)
          == (Unlockables_Difficulties_DifficultiesRuntimeManager_o *)0x0)
      goto code_r0x0001807b2f22;
      bVar3 = Unlockables_Difficulties_DifficultiesRuntimeManager__get_IsInExplorationMode
                        ((Unlockables_Difficulties_DifficultiesRuntimeManager_o *)
                         **(undefined8 **)(lVar5 + 0xb8));
      if (bVar3) {
        return false;
      }
    }
    if ((((data->fields)._unlockMode & 8) != 0) ||
       (bVar3 = RuntimeDataManager__get_IsInEndlessMode(), !bVar3)) {
      bVar3 = Unlockables_Achievements_AchievementsRuntimeManager__DoAddProgress
                        (__this,achievement,amount,data);
      return bVar3;
    }
  }
  return false;
}


// RVA 0x7b34d0


bool Unlockables_Achievements_AchievementsRuntimeManager__DoAddProgress
               (Unlockables_Achievements_AchievementsRuntimeManager_o *__this,int32_t achievement,
               int32_t amount,Unlockables_Achievements_AchievementUnlockableInfoEntry_o *data,
               MethodInfo *method)

{
  Unlockables_Achievements_IAchievementSink_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  Il2CppObject *arg1;
  System_String_o *message;
  int32_t aiStackX_10 [6];
  
  if (cRam0000000184bdefc6 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_AUnlockableRuntimeManager<AchievementsRuntimeManager__EAchievement__AchievementsUnlockableInfoHolder__AchievementUnlockableInfoEntry__AchievementSavableData>_AddProgress__
                 );
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&Unlockables_Achievements_EAchievement_TypeInfo);
    il2cpp_init_metadata(&Unlockables_Achievements_IAchievementSink_TypeInfo);
    il2cpp_init_metadata(&PlatformSupport_PlatformSupportController_TypeInfo);
    il2cpp_init_metadata(&Str_AchievementsRuntimeManager);
    il2cpp_init_metadata(&Str___0___Unable_to_set_stat_for_achievement__1__because_we_re_n);
    cRam0000000184bdefc6 = '\x01';
  }
  bVar3 = Unlockables_AUnlockableRuntimeManager<object__Int32Enum__object__object__object>__AddProgress
                    ((Unlockables_AUnlockableRuntimeManager_TSingleton__TType__TInfoHolder__TNonSavedData__TSavableData__o
                      *)__this,achievement,amount,true,
                     _Method_Unlockables_AUnlockableRuntimeManager<AchievementsRuntimeManager__EAchievement__AchievementsUnlockableInfoHolder__AchievementUnlockableInfoEntry__AchievementSavableData>_AddProgress__
                    );
  if (data != (Unlockables_Achievements_AchievementUnlockableInfoEntry_o *)0x0) {
    if ((data->fields)._platformAchievementType == 2) {
      bVar4 = PlatformSupport_PlatformSupportController__get_IsInitialized();
      if (bVar4) {
        uVar6 = (*(__this->klass->vtable)._14_GetProgress.methodPtr)
                          (__this,(ulonglong)(uint)achievement,
                           (__this->klass->vtable)._14_GetProgress.method);
        pUVar1 = this->_achievementSink;
        if (pUVar1 == (Unlockables_Achievements_IAchievementSink_o *)0x0) goto code_r0x0001807b3646;
        FUN_18000b0d0(2,Unlockables_Achievements_IAchievementSink_TypeInfo,pUVar1,achievement,data,
                      uVar6);
      }
      else {
        aiStackX_10[0] = achievement;
        arg1 = (Il2CppObject *)
               func_0x00018044ede0(Unlockables_Achievements_EAchievement_TypeInfo,aiStackX_10);
        message = System_String__Format
                            (_Str___0___Unable_to_set_stat_for_achievement__1__because_we_re_n,
                             _Str_AchievementsRuntimeManager,arg1);
        UnityEngine_Debug__LogError((Il2CppObject *)message);
      }
    }
    if (bVar3) {
      Unlockables_Achievements_AchievementsRuntimeManager__TriggerEventsIfNewlyUnlocked
                (__this,achievement);
    }
    return bVar3;
  }
code_r0x0001807b3646:
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x7b3b80


void Unlockables_Achievements_AchievementsRuntimeManager__ForceUnlock
               (Unlockables_Achievements_AchievementsRuntimeManager_o *__this,int32_t achievement,
               MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  int32_t amount;
  char cVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  Unlockables_Achievements_AchievementUnlockableInfoEntry_o *data;
  undefined4 in_register_00000014;
  
  cVar3 = (*(__this->klass->vtable)._11_IsUnlocked.methodPtr)
                    (__this,CONCAT44(in_register_00000014,achievement),
                     (__this->klass->vtable)._11_IsUnlocked.method);
  if (cVar3 == '\0') {
    lVar6 = (*(__this->klass->vtable)._10_GetData.methodPtr)
                      (__this,(ulonglong)(uint)achievement,
                       (__this->klass->vtable)._10_GetData.method);
    if ((lVar6 == 0) || (plVar1 = *(longlong **)(lVar6 + 0x28), plVar1 == (longlong *)0x0)) {
      /*NullRef*/ THROW();
      return;
    }
    iVar4 = (**(code **)(*plVar1 + 0x1a8))(plVar1,*(undefined8 *)(*plVar1 + 0x1b0));
    iVar5 = (*(__this->klass->vtable)._14_GetProgress.methodPtr)
                      (__this,(ulonglong)(uint)achievement,
                       (__this->klass->vtable)._14_GetProgress.method);
    amount = iVar4 - iVar5;
    if (iVar4 - iVar5 < 1) {
      amount = 1;
    }
    data = (Unlockables_Achievements_AchievementUnlockableInfoEntry_o *)
           (*(__this->klass->vtable)._10_GetData.methodPtr)
                     (__this,(ulonglong)(uint)achievement,(__this->klass->vtable)._10_GetData.method
                     );
    Unlockables_Achievements_AchievementsRuntimeManager__DoAddProgress
              (__this,achievement,amount,data);
  }
  return;
}


// RVA 0x7b3db0


int32_t Unlockables_Achievements_AchievementsRuntimeManager__GetProgress
                  (Unlockables_Achievements_AchievementsRuntimeManager_o *__this,int32_t achievement
                  ,MethodInfo *method)

{
  Unlockables_Achievements_IAchievementSink_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  int iVar5;
  longlong lVar6;
  Il2CppObject *arg1;
  System_String_o *message;
  int32_t aiStackX_10 [6];
  
  if (cRam0000000184bdefc7 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_AUnlockableRuntimeManager<AchievementsRuntimeManager__EAchievement__AchievementsUnlockableInfoHolder__AchievementUnlockableInfoEntry__AchievementSavableData>_GetProgress__
                 );
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&Unlockables_Achievements_EAchievement_TypeInfo);
    il2cpp_init_metadata(&Unlockables_Achievements_IAchievementSink_TypeInfo);
    il2cpp_init_metadata(&PlatformSupport_PlatformSupportController_TypeInfo);
    il2cpp_init_metadata(&Str_AchievementsRuntimeManager);
    il2cpp_init_metadata(&Str___0___Unable_to_GetProgress_for_achievement__1__because_we_r);
    cRam0000000184bdefc7 = '\x01';
  }
  lVar6 = (*(__this->klass->vtable)._10_GetData.methodPtr)
                    (__this,(ulonglong)(uint)achievement,(__this->klass->vtable)._10_GetData.method)
  ;
  iVar4 = Unlockables_AUnlockableRuntimeManager<object__Int32Enum__object__object__object>__GetProgress
                    ((Unlockables_AUnlockableRuntimeManager_TSingleton__TType__TInfoHolder__TNonSavedData__TSavableData__o
                      *)__this,achievement,
                     _Method_Unlockables_AUnlockableRuntimeManager<AchievementsRuntimeManager__EAchievement__AchievementsUnlockableInfoHolder__AchievementUnlockableInfoEntry__AchievementSavableData>_GetProgress__
                    );
  if (lVar6 != 0) {
    if ((*(char *)(lVar6 + 0x50) != '\0') && (*(int *)(lVar6 + 0x54) == 2)) {
      bVar3 = PlatformSupport_PlatformSupportController__get_IsInitialized();
      if (!bVar3) {
        aiStackX_10[0] = achievement;
        arg1 = (Il2CppObject *)
               func_0x00018044ede0(Unlockables_Achievements_EAchievement_TypeInfo,aiStackX_10);
        message = System_String__Format
                            (_Str___0___Unable_to_GetProgress_for_achievement__1__because_we_r,
                             _Str_AchievementsRuntimeManager,arg1);
        UnityEngine_Debug__LogWarning((Il2CppObject *)message);
        return iVar4;
      }
      pUVar1 = this->_achievementSink;
      if (pUVar1 == (Unlockables_Achievements_IAchievementSink_o *)0x0) goto code_r0x0001807b3f17;
      iVar5 = FUN_180004d50(3,Unlockables_Achievements_IAchievementSink_TypeInfo,pUVar1,achievement,
                            lVar6);
      if (iVar4 < iVar5) {
        iVar4 = iVar5;
      }
    }
    return iVar4;
  }
code_r0x0001807b3f17:
  /*NullRef*/ THROW();
  return iVar4;
}


// RVA 0x7b3d70


int32_t Unlockables_Achievements_AchievementsRuntimeManager__GetProgressNeeded
                  (Unlockables_Achievements_AchievementsRuntimeManager_o *__this,int32_t unlockable,
                  MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  int32_t iVar3;
  longlong lVar4;
  undefined4 in_register_00000014;
  
  lVar4 = (*(__this->klass->vtable)._10_GetData.methodPtr)
                    (__this,CONCAT44(in_register_00000014,unlockable),
                     (__this->klass->vtable)._10_GetData.method);
  if ((lVar4 != 0) && (plVar1 = *(longlong **)(lVar4 + 0x28), plVar1 != (longlong *)0x0)) {
                                            iVar3 = (**(code **)(*plVar1 + 0x1a8))(plVar1,*(undefined8 *)(*plVar1 + 0x1b0));
    return iVar3;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x7b2f30


void Unlockables_Achievements_AchievementsRuntimeManager__ClearProgress
               (Unlockables_Achievements_AchievementsRuntimeManager_o *__this,int32_t achievement,
               bool allowIfUnlocked,MethodInfo *method)

{
  code *pcVar1;
  char cVar2;
  Il2CppObject *pIVar3;
  System_String_o *pSVar4;
  longlong lVar5;
  undefined8 uVar6;
  Il2CppObject *arg0;
  System_Exception_o *__this_00;
  int32_t aiStackX_10 [2];
  
  if (cRam0000000184bdefc8 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_AUnlockableRuntimeManager<AchievementsRuntimeManager__EAchievement__AchievementsUnlockableInfoHolder__AchievementUnlockableInfoEntry__AchievementSavableData>_GetOrCreateSavedData__
                 );
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&Unlockables_Achievements_EAchievement_TypeInfo);
    il2cpp_init_metadata(&Str_AchievementsRuntimeManager);
    il2cpp_init_metadata(&Str___0___Unable_to_clear_progress_for_already_unlocked_Achievem);
    cRam0000000184bdefc8 = '\x01';
  }
  if (achievement == 0) {
    return;
  }
  aiStackX_10[0] = achievement;
  if ((!allowIfUnlocked) &&
     (cVar2 = (*(__this->klass->vtable)._11_IsUnlocked.methodPtr)
                        (__this,(ulonglong)(uint)achievement,
                         (__this->klass->vtable)._11_IsUnlocked.method), cVar2 != '\0')) {
    pIVar3 = (Il2CppObject *)
             func_0x00018044ede0(Unlockables_Achievements_EAchievement_TypeInfo,aiStackX_10);
    pSVar4 = System_String__Format
                       (_Str___0___Unable_to_clear_progress_for_already_unlocked_Achievem,
                        _Str_AchievementsRuntimeManager,pIVar3);
    UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar4);
    return;
  }
  lVar5 = (*(__this->klass->vtable)._10_GetData.methodPtr)
                    (__this,(ulonglong)(uint)achievement,(__this->klass->vtable)._10_GetData.method)
  ;
  if (lVar5 != 0) {
    if (*(char *)(lVar5 + 0x50) != '\0') {
      uVar6 = func_0x00018044faf0(&Unlockables_Achievements_EAchievement_TypeInfo);
      pIVar3 = (Il2CppObject *)func_0x00018044ede0(uVar6,aiStackX_10);
      arg0 = (Il2CppObject *)func_0x00018044faf0(&Str_AchievementsRuntimeManager);
      pSVar4 = (System_String_o *)
               func_0x00018044faf0(&Str___0___Unable_to_clear_progress_on_Platform_Achievement___1__
                                  );
      pSVar4 = System_String__Format(pSVar4,arg0,pIVar3);
      uVar6 = func_0x00018044faf0(&System_Exception_TypeInfo);
      __this_00 = (System_Exception_o *)func_0x00018044fd60(uVar6);
      System_Exception___ctor(__this_00,pSVar4);
      uVar6 = func_0x00018044faf0(&
                                  Method_Unlockables_Achievements_AchievementsRuntimeManager_ClearProgress__
                                 );
      FUN_18044fd80(__this_00,uVar6);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    pIVar3 = Unlockables_AUnlockableRuntimeManager<object__Int32Enum__object__object__object>__GetOrCreateSavedData
                       ((Unlockables_AUnlockableRuntimeManager_TSingleton__TType__TInfoHolder__TNonSavedData__TSavableData__o
                         *)__this,achievement,
                        _Method_Unlockables_AUnlockableRuntimeManager<AchievementsRuntimeManager__EAchievement__AchievementsUnlockableInfoHolder__AchievementUnlockableInfoEntry__AchievementSavableData>_GetOrCreateSavedData__
                       );
    if (pIVar3 != (Il2CppObject *)0x0) {
      *(undefined4 *)((longlong)&pIVar3[1].klass + 4) = 0;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7b41f0


bool Unlockables_Achievements_AchievementsRuntimeManager__IsUnlocked
               (Unlockables_Achievements_AchievementsRuntimeManager_o *__this,int32_t achievement,
               MethodInfo *method)

{
  Unlockables_Achievements_IAchievementSink_o *pUVar1;
  Unlockables_Achievements_AchievementsUnlockableInfoHolder_o *pUVar2;
  Unlockables_AUnlockableInfoHolder_UnlockableMappings_TType__TNonSavedData__o *__this_00;
  System_Collections_Generic_Dictionary_TType__TSavableData__o *__this_01;
  code *pcVar3;
  longlong lVar4;
  Il2CppType *handle;
  bool bVar5;
  char cVar6;
  undefined1 uVar7;
  int iVar8;
  System_Type_o *enumType;
  Il2CppObject *pIVar9;
  System_Xml_XmlRegisteredNonCachedStream_o *__this_02;
  System_String_o *pSVar10;
  undefined7 extraout_var;
  int32_t progress;
  Unlockables_AUnlockableInfoEntry_o *pUStackX_8;
  int32_t aiStackX_10 [4];
  Il2CppObject *pIStackX_20;
  
  if (cRam0000000184bdefc9 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_AUnlockableRuntimeManager<AchievementsRuntimeManager__EAchievement__AchievementsUnlockableInfoHolder__AchievementUnlockableInfoEntry__AchievementSavableData>_IsUnlocked__
                 );
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&Unlockables_Achievements_EAchievement_var);
    il2cpp_init_metadata(&Unlockables_Achievements_EAchievement_TypeInfo);
    il2cpp_init_metadata(&Unlockables_Achievements_IAchievementSink_TypeInfo);
    il2cpp_init_metadata(&PlatformSupport_PlatformSupportController_TypeInfo);
    il2cpp_init_metadata(&Str___0___Unable_to_check_IsUnlocked_InstantAchievement__for_ach);
    il2cpp_init_metadata(&Str___0___Unable_to_find_valid_achievement_for___1_);
    il2cpp_init_metadata(&Str_AchievementsRuntimeManager);
    il2cpp_init_metadata(&Str___0___Unable_to_check_IsUnlocked_StatBasedAchievement__for_a);
    cRam0000000184bdefc9 = '\x01';
  }
  handle = Unlockables_Achievements_EAchievement_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  enumType = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
  aiStackX_10[0] = achievement;
  pIVar9 = (Il2CppObject *)
           func_0x00018044ede0(Unlockables_Achievements_EAchievement_TypeInfo,aiStackX_10);
  if (*(int *)(_DAT_184bf8b88 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  bVar5 = System_Enum__IsDefined(enumType,pIVar9);
  if (!bVar5) {
    pIVar9 = (Il2CppObject *)
             func_0x00018044ede0(Unlockables_Achievements_EAchievement_TypeInfo,aiStackX_10);
    pSVar10 = System_String__Format
                        (_Str___0___Unable_to_find_valid_achievement_for___1_,
                         _Str_AchievementsRuntimeManager,pIVar9);
    UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar10);
    return false;
  }
  __this_02 = (System_Xml_XmlRegisteredNonCachedStream_o *)
              (*(__this->klass->vtable)._10_GetData.methodPtr)
                        (__this,(ulonglong)(uint)achievement,
                         (__this->klass->vtable)._10_GetData.method);
  if (__this_02 == (System_Xml_XmlRegisteredNonCachedStream_o *)0x0) {
code_r0x0001807b44bb:
    /*NullRef*/ THROW();
    return (bool)uVar7;
  }
  iVar8 = *(int *)((longlong)&__this_02[1].fields.super.super._identity + 4);
  if (iVar8 == 1) {
    bVar5 = PlatformSupport_PlatformSupportController__get_IsInitialized();
    if (bVar5) {
      pUVar1 = this->_achievementSink;
      if (pUVar1 == (Unlockables_Achievements_IAchievementSink_o *)0x0) goto code_r0x0001807b44bb;
      cVar6 = FUN_180004d50(1,Unlockables_Achievements_IAchievementSink_TypeInfo,pUVar1,achievement,
                            __this_02);
code_r0x0001807b444d:
      if (cVar6 != '\0') {
        return true;
      }
      goto code_r0x0001807b438f;
    }
    pIVar9 = (Il2CppObject *)
             func_0x00018044ede0(Unlockables_Achievements_EAchievement_TypeInfo,aiStackX_10);
    pSVar10 = _Str___0___Unable_to_check_IsUnlocked_InstantAchievement__for_ach;
  }
  else {
    if (iVar8 != 2) goto code_r0x0001807b438f;
    bVar5 = PlatformSupport_PlatformSupportController__get_IsInitialized();
    if (bVar5) {
      pUVar1 = this->_achievementSink;
      if (pUVar1 == (Unlockables_Achievements_IAchievementSink_o *)0x0) goto code_r0x0001807b44bb;
      iVar8 = FUN_180004d50(3,Unlockables_Achievements_IAchievementSink_TypeInfo,pUVar1,achievement,
                            __this_02);
      bVar5 = Unlockables_AUnlockableInfoEntry__GetProgressNeeded(__this_02);
      cVar6 = (int)CONCAT71(extraout_var,bVar5) <= iVar8;
      goto code_r0x0001807b444d;
    }
    pIVar9 = (Il2CppObject *)
             func_0x00018044ede0(Unlockables_Achievements_EAchievement_TypeInfo,aiStackX_10);
    pSVar10 = _Str___0___Unable_to_check_IsUnlocked_StatBasedAchievement__for_a;
  }
  pSVar10 = System_String__Format(pSVar10,_Str_AchievementsRuntimeManager,pIVar9);
  UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar10);
code_r0x0001807b438f:
  lVar4 = 
  _Method_Unlockables_AUnlockableRuntimeManager<AchievementsRuntimeManager__EAchievement__AchievementsUnlockableInfoHolder__AchievementUnlockableInfoEntry__AchievementSavableData>_IsUnlocked__
  ;
  pUVar2 = this->super._data;
  pUStackX_8 = (Unlockables_AUnlockableInfoEntry_o *)0x0;
  pIStackX_20 = (Il2CppObject *)0x0;
  if ((pUVar2 != (Unlockables_Achievements_AchievementsUnlockableInfoHolder_o *)0x0) &&
     (__this_00 = (pUVar2->fields).super._mappings,
     __this_00 !=
     (Unlockables_AUnlockableInfoHolder_UnlockableMappings_TType__TNonSavedData__o *)0x0)) {
    bVar5 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       achievement,(Il2CppObject **)&pUStackX_8,
                       *(MethodInfo_180C910 **)
                        (*(longlong *)
                          (*(longlong *)
                            (*(longlong *)
                              (*(longlong *)
                                (*(longlong *)
                                  (
                                  _Method_Unlockables_AUnlockableRuntimeManager<AchievementsRuntimeManager__EAchievement__AchievementsUnlockableInfoHolder__AchievementUnlockableInfoEntry__AchievementSavableData>_IsUnlocked__
                                  + 0x20) + 0xc0) + 0x38) + 0x20) + 0xc0) + 0x28));
    if ((!bVar5) || (pUStackX_8 == (Unlockables_AUnlockableInfoEntry_o *)0x0)) {
      return false;
    }
    __this_01 = this->super._savedData;
    if (__this_01 != (System_Collections_Generic_Dictionary_TType__TSavableData__o *)0x0) {
      bVar5 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
                         achievement,&pIStackX_20,
                         *(MethodInfo_180C910 **)
                          (*(longlong *)(*(longlong *)(lVar4 + 0x20) + 0xc0) + 0x50));
      progress = 0;
      if ((bVar5) && (progress = 0, pIStackX_20 != (Il2CppObject *)0x0)) {
        progress = *(int32_t *)((longlong)&pIStackX_20[1].klass + 4);
      }
      if (pUStackX_8 != (Unlockables_AUnlockableInfoEntry_o *)0x0) {
        bVar5 = Unlockables_AUnlockableInfoEntry__IsRequirementMet
                          (pUStackX_8,progress);
        return bVar5;
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar7;
}


// RVA 0x7b3c50


int32_t Unlockables_Achievements_AchievementsRuntimeManager__GetAchievements
                  (Unlockables_Achievements_AchievementsRuntimeManager_o *__this,int32_t category,
                  System_Collections_Generic_List_EAchievement__o *unlockedAchievements,
                  MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  Unlockables_Achievements_EAchievement_array *pUVar3;
  code *pcVar4;
  int32_t iVar5;
  longlong lVar6;
  uint uVar7;
  
  if (unlockedAchievements != (System_Collections_Generic_List_EAchievement__o *)0x0) {
    piVar1 = &(unlockedAchievements->fields)._version;
    *piVar1 = *piVar1 + 1;
    (unlockedAchievements->fields)._size = 0;
    if (*(int *)&(Unlockables_Achievements_EAchievementExt_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(Unlockables_Achievements_EAchievementExt_TypeInfo);
    }
    pUVar3 = Unlockables_Achievements_EAchievementExt_TypeInfo->static_fields->AllAchievements;
    if (pUVar3 != (Unlockables_Achievements_EAchievement_array *)0x0) {
      uVar7 = 0;
      do {
        if ((int)pUVar3->max_length <= (int)uVar7) {
          return (unlockedAchievements->fields)._size;
        }
        if ((uint)pUVar3->max_length <= uVar7) {
          /*IndexOutOfRange*/ THROW();
          return iVar5;
        }
        uVar2 = pUVar3->m_Items[(int)uVar7];
        if (uVar2 != 0) {
          lVar6 = (*(__this->klass->vtable)._10_GetData.methodPtr)
                            (__this,(ulonglong)uVar2,(__this->klass->vtable)._10_GetData.method);
          if (lVar6 == 0) break;
          if (category == *(int *)(lVar6 + 0x40)) {
            FUN_1800044a0(unlockedAchievements,uVar2,
                          _Method_System_Collections_Generic_List<EAchievement>_Add__);
          }
        }
        uVar7 = uVar7 + 1;
      } while( true );
    }
  }
  /*NullRef*/ THROW();
  return iVar5;
}


// RVA 0x7b3f50


bool Unlockables_Achievements_AchievementsRuntimeManager__HasFinalisedAllAchievements
               (Unlockables_Achievements_AchievementsRuntimeManager_o *__this,int32_t *numFinalised,
               int32_t *numAvailable,MethodInfo *method)

{
  Unlockables_Achievements_EAchievement_array *pUVar1;
  code *pcVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  
  if (*(int *)&(Unlockables_Achievements_EAchievementExt_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Unlockables_Achievements_EAchievementExt_TypeInfo);
  }
  pUVar1 = Unlockables_Achievements_EAchievementExt_TypeInfo->static_fields->AllAchievements;
  *numFinalised = 0;
  if (pUVar1 != (Unlockables_Achievements_EAchievement_array *)0x0) {
    uVar6 = 0;
    while( true ) {
      if ((int)pUVar1->max_length <= (int)uVar6) {
        iVar5 = (int)pUVar1->max_length + -1;
        *numAvailable = iVar5;
        return iVar5 <= *numFinalised;
      }
      if ((uint)pUVar1->max_length <= uVar6) break;
      if (pUVar1->m_Items[(int)uVar6] != 0) {
        cVar3 = (*(__this->klass->vtable)._11_IsUnlocked.methodPtr)
                          (__this,(ulonglong)(uint)pUVar1->m_Items[(int)uVar6],
                           (__this->klass->vtable)._11_IsUnlocked.method);
        if (cVar3 != '\0') {
          *numFinalised = *numFinalised + 1;
        }
      }
      uVar6 = uVar6 + 1;
    }
    /*IndexOutOfRange*/ THROW();
    return (bool)uVar4;
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x7b4020


bool Unlockables_Achievements_AchievementsRuntimeManager__IsStatBasedUnlockableRequirement
               (Unlockables_Achievements_AchievementsRuntimeManager_o *__this,int32_t achievement,
               Unlockables_UnlockRequirements_StatValueReached_UnlockableRequirement_o
               **statUnlockableRequirement,MethodInfo *method)

{
  byte bVar1;
  Unlockables_Achievements_AchievementsUnlockableInfoHolder_o *__this_00;
  Unlockables_UnlockRequirements_StatValueReached_UnlockableRequirement_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  undefined1 uVar6;
  Unlockables_UnlockRequirements_StatValueReached_UnlockableRequirement_o *pUVar7;
  System_Type_o *arg0;
  undefined8 uVar8;
  Il2CppObject *arg1;
  System_String_o *pSVar9;
  System_Exception_o *__this_01;
  Il2CppObject *pIStackX_8;
  int32_t aiStackX_10 [2];
  
  if (cRam0000000184bdefcc == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_AUnlockableInfoHolder<EAchievement__AchievementUnlockableInfoEntry>_TryGetData__
                 );
    il2cpp_init_metadata(&
                  Method_Unlockables_AUnlockableRuntimeManager<AchievementsRuntimeManager__EAchievement__AchievementsUnlockableInfoHolder__AchievementUnlockableInfoEntry__AchievementSavableData>_get_UnlockRequirementsD
                 );
    il2cpp_init_metadata(&Unlockables_UnlockRequirements_StatValueReached_UnlockableRequirement_TypeInfo);
    cRam0000000184bdefcc = '\x01';
  }
  __this_00 = this->super._data;
  pIStackX_8 = (Il2CppObject *)0x0;
  if (__this_00 != (Unlockables_Achievements_AchievementsUnlockableInfoHolder_o *)0x0) {
    bVar5 = Unlockables_AUnlockableInfoHolder<Int32Enum__object>__TryGetData
                      ((Unlockables_AUnlockableInfoHolder_TType__TNonSavedData__o *)__this_00,
                       achievement,&pIStackX_8,
                       _Method_Unlockables_AUnlockableInfoHolder<EAchievement__AchievementUnlockableInfoEntry>_TryGetData__
                      );
    if ((bVar5) && (pIStackX_8 != (Il2CppObject *)0x0)) {
      pUVar2 = (Unlockables_UnlockRequirements_StatValueReached_UnlockableRequirement_o *)
               pIStackX_8[2].monitor;
      if (pUVar2 == (Unlockables_UnlockRequirements_StatValueReached_UnlockableRequirement_o *)0x0)
      {
        *statUnlockableRequirement =
             (Unlockables_UnlockRequirements_StatValueReached_UnlockableRequirement_o *)0x0;
        pUVar7 = (Unlockables_UnlockRequirements_StatValueReached_UnlockableRequirement_o *)0x0;
      }
      else {
        bVar5 = true;
        bVar1 = (Unlockables_UnlockRequirements_StatValueReached_UnlockableRequirement_TypeInfo->_2)
                .naturalAligment;
        if (((pUVar2->klass->_2).naturalAligment < bVar1) ||
           ((pUVar2->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)
            Unlockables_UnlockRequirements_StatValueReached_UnlockableRequirement_TypeInfo)) {
          bVar4 = false;
        }
        else {
          bVar4 = true;
        }
        pUVar7 = (Unlockables_UnlockRequirements_StatValueReached_UnlockableRequirement_o *)0x0;
        if (bVar4) {
          pUVar7 = pUVar2;
        }
        *statUnlockableRequirement = pUVar7;
        bVar1 = (Unlockables_UnlockRequirements_StatValueReached_UnlockableRequirement_TypeInfo->_2)
                .naturalAligment;
        if (((pUVar2->klass->_2).naturalAligment < bVar1) ||
           ((pUVar2->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)
            Unlockables_UnlockRequirements_StatValueReached_UnlockableRequirement_TypeInfo)) {
          bVar5 = false;
        }
        pUVar7 = (Unlockables_UnlockRequirements_StatValueReached_UnlockableRequirement_o *)0x0;
        if (bVar5) {
          pUVar7 = pUVar2;
        }
      }
      func_0x00018044ee10(statUnlockableRequirement,pUVar7);
      return *statUnlockableRequirement !=
             (Unlockables_UnlockRequirements_StatValueReached_UnlockableRequirement_o *)0x0;
    }
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    aiStackX_10[0] = achievement;
    uVar8 = func_0x00018044faf0(&Unlockables_Achievements_EAchievement_TypeInfo);
    arg1 = (Il2CppObject *)func_0x00018044ede0(uVar8,aiStackX_10);
    pSVar9 = (System_String_o *)func_0x00018044faf0(&Str___0___No_data_registered_for__1_);
    pSVar9 = System_String__Format(pSVar9,(Il2CppObject *)arg0,arg1);
    uVar8 = func_0x00018044faf0(&System_Exception_TypeInfo);
    __this_01 = (System_Exception_o *)func_0x00018044fd60(uVar8);
    System_Exception___ctor(__this_01,pSVar9);
    uVar8 = func_0x00018044faf0(&
                                Method_Unlockables_Achievements_AchievementsRuntimeManager_IsStatBasedUnlockableRequirement__
                               );
    FUN_18044fd80(__this_01,uVar8);
    pcVar3 = (code *)swi(3);
    uVar6 = (*pcVar3)();
    return (bool)uVar6;
  }
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


// RVA 0x7b4f70


void Unlockables_Achievements_AchievementsRuntimeManager__TryUnlockEndless
               (Unlockables_Achievements_AchievementsRuntimeManager_o *__this,MethodInfo *method)

{
  SaveSystem_CoreSaveDataSnapshot_o *pSVar1;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_ERunEndReason__o *source;
  code *pcVar2;
  char cVar3;
  SaveSystem_SaveManager_o *pSVar4;
  System_Action_o *listener;
  
  pSVar4 = SaveSystem_SaveManager__get_Instance();
  if ((pSVar4 != (SaveSystem_SaveManager_o *)0x0) &&
     (pSVar1 = (pSVar4->fields)._CurrentCoreSaveData_k__BackingField,
     pSVar1 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) {
    if ((pSVar1->fields)._HasUnlockedEndless_k__BackingField == false) {
      cVar3 = (*(__this->klass->vtable)._11_IsUnlocked.methodPtr)
                        (__this,0x39c,(__this->klass->vtable)._11_IsUnlocked.method);
      if (cVar3 != '\0') {
        (pSVar1->fields)._HasUnlockedEndless_k__BackingField = true;
        __this_00 = this->_eventBinder;
        if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_WorldEvents_TypeInfo);
        }
        source = World_WorldEvents_TypeInfo->static_fields->PlayerWon;
        listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        if (__this_00 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001807b5090;
        Helpers_Events_EventBinder__UnBind<Int32Enum>
                  (__this_00,(Helpers_Events_Event_T0__o *)source,listener,
                   _Method_Helpers_Events_EventBinder_UnBind<ERunEndReason>__);
      }
    }
    return;
  }
code_r0x0001807b5090:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7b44f0


void Unlockables_Achievements_AchievementsRuntimeManager__LogProgress
               (Unlockables_Achievements_AchievementsRuntimeManager_o *__this,int32_t achievement,
               int32_t amount,int32_t previousProgress,int32_t currentProgress,MethodInfo *method)

{
  System_Collections_Generic_HashSet_EAchievement__o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  if (cRam0000000184bdefce == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_AUnlockableRuntimeManager<AchievementsRuntimeManager__EAchievement__AchievementsUnlockableInfoHolder__AchievementUnlockableInfoEntry__AchievementSavableData>_LogProgress__
                 );
    il2cpp_init_metadata(&Unlockables_Achievements_AchievementsRuntimeManager_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EAchievement>_Contains__);
    cRam0000000184bdefce = '\x01';
  }
  if (*(int *)&(Unlockables_Achievements_AchievementsRuntimeManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Unlockables_Achievements_AchievementsRuntimeManager_TypeInfo);
  }
  __this_00 = Unlockables_Achievements_AchievementsRuntimeManager_TypeInfo->static_fields->
              _noisyAchievements;
  if (__this_00 != (System_Collections_Generic_HashSet_EAchievement__o *)0x0) {
    bVar2 = System_Collections_Generic_HashSet<int>__Contains
                      ((System_Collections_Generic_HashSet_T__o *)__this_00,achievement,
                       _Method_System_Collections_Generic_HashSet<EAchievement>_Contains__);
    if (!bVar2) {
      Unlockables_AUnlockableRuntimeManager<object__Int32Enum__object__object__object>__LogProgress
                ((Unlockables_AUnlockableRuntimeManager_TSingleton__TType__TInfoHolder__TNonSavedData__TSavableData__o
                  *)__this,achievement,amount,previousProgress,currentProgress,
                 _Method_Unlockables_AUnlockableRuntimeManager<AchievementsRuntimeManager__EAchievement__AchievementsUnlockableInfoHolder__AchievementUnlockableInfoEntry__AchievementSavableData>_LogProgress__
                );
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7b4930


void Unlockables_Achievements_AchievementsRuntimeManager__QueueNotification
               (Unlockables_Achievements_AchievementsRuntimeManager_o *__this,int32_t achievement,
               MethodInfo *method)

{
  System_Collections_Generic_Queue_EAchievement__o *pSVar1;
  System_Collections_Generic_Queue_float__o *__this_00;
  World_UI_Rewards_AchievementToast_o *__this_01;
  code *pcVar2;
  bool bVar3;
  Il2CppObject *arg1;
  System_String_o *message;
  int32_t aiStackX_8 [2];
  float afStackX_10 [2];
  
  aiStackX_8[0] = achievement;
  arg1 = (Il2CppObject *)
         func_0x00018044ede0(Unlockables_Achievements_EAchievement_TypeInfo,aiStackX_8);
  message = System_String__Format
                      (_Str___0___Unlocked__1_,_Str_AchievementsRuntimeManager,arg1);
  UnityEngine_Debug__Log((Il2CppObject *)message);
  pSVar1 = this->_newlyUnlockedAchievementsToToast;
  if (pSVar1 == (System_Collections_Generic_Queue_EAchievement__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  System_Collections_Generic_Queue<int>__Enqueue
            ((System_Collections_Generic_Queue_T__o *)pSVar1,achievement,
             _Method_System_Collections_Generic_Queue<EAchievement>_Enqueue__);
  __this_00 = (System_Collections_Generic_Queue_float__o *)
              this->_newlyUnlockedAchievementsToToast;
  afStackX_10[0] = 0.0;
  if (__this_00 != (System_Collections_Generic_Queue_float__o *)0x0) {
    bVar3 = System_Collections_Generic_Queue<int>__TryPeek
                      (__this_00,afStackX_10,
                       _Method_System_Collections_Generic_Queue<EAchievement>_TryPeek__);
    if (bVar3) {
      __this_01 = this->_toastNotification;
      if (__this_01 == (World_UI_Rewards_AchievementToast_o *)0x0) goto code_r0x0001807b4a8d;
      bVar3 = World_UI_Rewards_AchievementToast__TryShow
                        (__this_01,(int32_t)afStackX_10[0]);
      if (bVar3) {
        pSVar1 = this->_newlyUnlockedAchievementsToToast;
        if (pSVar1 == (System_Collections_Generic_Queue_EAchievement__o *)0x0)
        goto code_r0x0001807b4a8d;
        System_Collections_Generic_Queue<int>__Dequeue
                  ((System_Collections_Generic_Queue_T__o *)pSVar1,
                   _Method_System_Collections_Generic_Queue<EAchievement>_Dequeue__);
      }
    }
    return;
  }
code_r0x0001807b4a8d:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7b4ed0


void Unlockables_Achievements_AchievementsRuntimeManager__TryShowNextToast
               (Unlockables_Achievements_AchievementsRuntimeManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Queue_float__o *__this_00;
  World_UI_Rewards_AchievementToast_o *__this_01;
  System_Collections_Generic_Queue_EAchievement__o *__this_02;
  code *pcVar1;
  bool bVar2;
  float afStackX_8 [8];
  
  __this_00 = (System_Collections_Generic_Queue_float__o *)
              this->_newlyUnlockedAchievementsToToast;
  afStackX_8[0] = 0.0;
  if (__this_00 != (System_Collections_Generic_Queue_float__o *)0x0) {
    bVar2 = System_Collections_Generic_Queue<int>__TryPeek
                      (__this_00,afStackX_8,
                       _Method_System_Collections_Generic_Queue<EAchievement>_TryPeek__);
    if (bVar2) {
      __this_01 = this->_toastNotification;
      if (__this_01 == (World_UI_Rewards_AchievementToast_o *)0x0) goto code_r0x0001807b4f5b;
      bVar2 = World_UI_Rewards_AchievementToast__TryShow
                        (__this_01,(int32_t)afStackX_8[0]);
      if (bVar2) {
        __this_02 = this->_newlyUnlockedAchievementsToToast;
        if (__this_02 == (System_Collections_Generic_Queue_EAchievement__o *)0x0)
        goto code_r0x0001807b4f5b;
        System_Collections_Generic_Queue<int>__Dequeue
                  ((System_Collections_Generic_Queue_T__o *)__this_02,
                   _Method_System_Collections_Generic_Queue<EAchievement>_Dequeue__);
      }
    }
    return;
  }
code_r0x0001807b4f5b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7b4710


void Unlockables_Achievements_AchievementsRuntimeManager__OnLoadedSaveData
               (Unlockables_Achievements_AchievementsRuntimeManager_o *__this,
               Unlockables_Achievements_AchievementSavableData_o *savableData,MethodInfo *method)

{
  uint item;
  System_Collections_Generic_HashSet_EAchievement__o *__this_00;
  code *pcVar1;
  char cVar2;
  
  if (cRam0000000184bdefd1 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_AUnlockableRuntimeManager<AchievementsRuntimeManager__EAchievement__AchievementsUnlockableInfoHolder__AchievementUnlockableInfoEntry__AchievementSavableData>_OnLoadedSaveData__
                 );
    il2cpp_init_metadata(&Method_Unlockables_AUnlockableSavableData<EAchievement>_get_Type__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EAchievement>_Add__);
    cRam0000000184bdefd1 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             (System_Type_o *)savableData,
             _Method_Unlockables_AUnlockableRuntimeManager<AchievementsRuntimeManager__EAchievement__AchievementsUnlockableInfoHolder__AchievementUnlockableInfoEntry__AchievementSavableData>_OnLoadedSaveData__
            );
  if (savableData != (Unlockables_Achievements_AchievementSavableData_o *)0x0) {
    item = (savableData->fields).super._type;
    cVar2 = (*(__this->klass->vtable)._11_IsUnlocked.methodPtr)
                      (__this,(ulonglong)item,(__this->klass->vtable)._11_IsUnlocked.method);
    if (cVar2 != '\0') {
      __this_00 = this->_knownUnlockedAchievements;
      if (__this_00 == (System_Collections_Generic_HashSet_EAchievement__o *)0x0)
      goto code_r0x0001807b47a9;
      System_Collections_Generic_HashSet<Int32Enum>__System_Collections_Generic_ICollection<T>_Add
                ((System_Collections_Generic_HashSet_T__o *)__this_00,item,
                 _Method_System_Collections_Generic_HashSet<EAchievement>_Add__);
    }
    return;
  }
code_r0x0001807b47a9:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7b47b0


void Unlockables_Achievements_AchievementsRuntimeManager__OnPrepareSaveData
               (Unlockables_Achievements_AchievementsRuntimeManager_o *__this,
               Unlockables_Achievements_AchievementSavableData_o *savableData,MethodInfo *method)

{
  float arg0;
  int32_t numAchievementsUnlocked;
  System_Collections_Generic_HashSet_EAchievement__o *pSVar1;
  Unlockables_Achievements_IAchievementSink_o *pUVar2;
  Unlockables_Achievements_EAchievement_array *pUVar3;
  System_Collections_Generic_Queue_EAchievement__o *pSVar4;
  System_Collections_Generic_Queue_float__o *__this_00;
  World_UI_Rewards_AchievementToast_o *__this_01;
  Helpers_Events_Event_uint__o *__this_02;
  code *pcVar5;
  bool bVar6;
  char cVar7;
  longlong lVar8;
  Il2CppObject *pIVar9;
  System_String_o *pSVar10;
  float afStackX_20 [2];
  float afStack_18 [4];
  
  if (savableData == (Unlockables_Achievements_AchievementSavableData_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  arg0 = (float)(savableData->fields).super._type;
  bVar6 = DebugGameOptions__get_ForceUnlockEverything();
  if (bVar6) {
    return;
  }
  pSVar1 = this->_knownUnlockedAchievements;
  if (pSVar1 != (System_Collections_Generic_HashSet_EAchievement__o *)0x0) {
    bVar6 = System_Collections_Generic_HashSet<int>__Contains
                      ((System_Collections_Generic_HashSet_T__o *)pSVar1,(int32_t)arg0,
                       _Method_System_Collections_Generic_HashSet<EAchievement>_Contains__);
    if (bVar6) {
      return;
    }
    cVar7 = (*(__this->klass->vtable)._11_IsUnlocked.methodPtr)
                      (__this,(ulonglong)(uint)arg0,(__this->klass->vtable)._11_IsUnlocked.method);
    if (cVar7 == '\0') {
      return;
    }
    lVar8 = (*(__this->klass->vtable)._10_GetData.methodPtr)
                      (__this,(ulonglong)(uint)arg0,(__this->klass->vtable)._10_GetData.method);
    if (lVar8 != 0) {
      if (*(int *)(lVar8 + 0x54) == 1) {
        bVar6 = PlatformSupport_PlatformSupportController__get_IsInitialized();
        if (bVar6) {
          pUVar2 = this->_achievementSink;
          if (pUVar2 == (Unlockables_Achievements_IAchievementSink_o *)0x0) goto DAT_1807b4eb9;
          FUN_180004d50(4,Unlockables_Achievements_IAchievementSink_TypeInfo,pUVar2,arg0,lVar8);
        }
        else {
          afStackX_20[0] = arg0;
          pIVar9 = (Il2CppObject *)
                   func_0x00018044ede0(Unlockables_Achievements_EAchievement_TypeInfo,afStackX_20);
          pSVar10 = System_String__Format
                              (_Str___0___Unable_to_check_TriggerEventsIfNewlyUnlocked_for_achie,
                               _Str_AchievementsRuntimeManager,pIVar9);
          UnityEngine_Debug__LogError((Il2CppObject *)pSVar10);
        }
      }
      pSVar1 = this->_knownUnlockedAchievements;
      if (pSVar1 != (System_Collections_Generic_HashSet_EAchievement__o *)0x0) {
        System_Collections_Generic_HashSet<Int32Enum>__System_Collections_Generic_ICollection<T>_Add
                  ((System_Collections_Generic_HashSet_T__o *)pSVar1,(int32_t)arg0,
                   _Method_System_Collections_Generic_HashSet<EAchievement>_Add__);
        pSVar1 = this->_knownUnlockedAchievements;
        if (pSVar1 != (System_Collections_Generic_HashSet_EAchievement__o *)0x0) {
          numAchievementsUnlocked = (pSVar1->fields)._count;
          if (*(int *)&(Unlockables_Achievements_EAchievementExt_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(Unlockables_Achievements_EAchievementExt_TypeInfo);
          }
          pUVar3 = Unlockables_Achievements_EAchievementExt_TypeInfo->static_fields->AllAchievements
          ;
          if (pUVar3 != (Unlockables_Achievements_EAchievement_array *)0x0) {
            EIC_Analytics_AchievementUnlockedEvent__Record
                      ((int32_t)arg0,numAchievementsUnlocked,(int)pUVar3->max_length + -1);
            afStack_18[0] = arg0;
            pIVar9 = (Il2CppObject *)
                     func_0x00018044ede0(Unlockables_Achievements_EAchievement_TypeInfo,afStack_18);
            pSVar10 = System_String__Format
                                (_Str___0___Unlocked__1_,_Str_AchievementsRuntimeManager,pIVar9);
            UnityEngine_Debug__Log((Il2CppObject *)pSVar10);
            pSVar4 = this->_newlyUnlockedAchievementsToToast;
            if (pSVar4 == (System_Collections_Generic_Queue_EAchievement__o *)0x0) {
              /*NullRef*/ THROW();
              return;
            }
            System_Collections_Generic_Queue<int>__Enqueue
                      ((System_Collections_Generic_Queue_T__o *)pSVar4,(int32_t)arg0,
                       _Method_System_Collections_Generic_Queue<EAchievement>_Enqueue__);
            __this_00 = (System_Collections_Generic_Queue_float__o *)
                        this->_newlyUnlockedAchievementsToToast;
            afStackX_20[0] = 0.0;
            if (__this_00 != (System_Collections_Generic_Queue_float__o *)0x0) {
              bVar6 = System_Collections_Generic_Queue<int>__TryPeek
                                (__this_00,afStackX_20,
                                 _Method_System_Collections_Generic_Queue<EAchievement>_TryPeek__);
              if (bVar6) {
                __this_01 = this->_toastNotification;
                if (__this_01 == (World_UI_Rewards_AchievementToast_o *)0x0)
                goto code_r0x0001807b4ebf;
                bVar6 = World_UI_Rewards_AchievementToast__TryShow
                                  (__this_01,(int32_t)afStackX_20[0]);
                if (bVar6) {
                  pSVar4 = this->_newlyUnlockedAchievementsToToast;
                  if (pSVar4 == (System_Collections_Generic_Queue_EAchievement__o *)0x0)
                  goto code_r0x0001807b4ebf;
                  System_Collections_Generic_Queue<int>__Dequeue
                            ((System_Collections_Generic_Queue_T__o *)pSVar4,
                             _Method_System_Collections_Generic_Queue<EAchievement>_Dequeue__);
                }
              }
              __this_02 = (Helpers_Events_Event_uint__o *)this->OnAchievementUnlocked;
              if (__this_02 == (Helpers_Events_Event_uint__o *)0x0) {
                return;
              }
              Helpers_Events_Event<int>__Invoke
                        (__this_02,(uint32_t)arg0,
                         _Method_Helpers_Events_Event<EAchievement>_Invoke__);
              return;
            }
code_r0x0001807b4ebf:
            /*NullRef*/ THROW();
            return;
          }
        }
      }
    }
  }
DAT_1807b4eb9:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7b4b10


void Unlockables_Achievements_AchievementsRuntimeManager__TriggerEventsIfNewlyUnlocked
               (Unlockables_Achievements_AchievementsRuntimeManager_o *__this,int32_t achievement,
               MethodInfo *method)

{
  int32_t numAchievementsUnlocked;
  System_Collections_Generic_HashSet_EAchievement__o *pSVar1;
  Unlockables_Achievements_IAchievementSink_o *pUVar2;
  Unlockables_Achievements_EAchievement_array *pUVar3;
  System_Collections_Generic_Queue_EAchievement__o *pSVar4;
  System_Collections_Generic_Queue_float__o *__this_00;
  World_UI_Rewards_AchievementToast_o *__this_01;
  Helpers_Events_Event_uint__o *__this_02;
  code *pcVar5;
  bool bVar6;
  char cVar7;
  longlong lVar8;
  Il2CppObject *pIVar9;
  System_String_o *pSVar10;
  float afStackX_20 [2];
  int32_t aiStack_18 [4];
  
  bVar6 = DebugGameOptions__get_ForceUnlockEverything();
  if (bVar6) {
    return;
  }
  pSVar1 = this->_knownUnlockedAchievements;
  if (pSVar1 != (System_Collections_Generic_HashSet_EAchievement__o *)0x0) {
    bVar6 = System_Collections_Generic_HashSet<int>__Contains
                      ((System_Collections_Generic_HashSet_T__o *)pSVar1,achievement,
                       _Method_System_Collections_Generic_HashSet<EAchievement>_Contains__);
    if (bVar6) {
      return;
    }
    cVar7 = (*(__this->klass->vtable)._11_IsUnlocked.methodPtr)
                      (__this,(ulonglong)(uint)achievement,
                       (__this->klass->vtable)._11_IsUnlocked.method);
    if (cVar7 == '\0') {
      return;
    }
    lVar8 = (*(__this->klass->vtable)._10_GetData.methodPtr)
                      (__this,(ulonglong)(uint)achievement,
                       (__this->klass->vtable)._10_GetData.method);
    if (lVar8 != 0) {
      if (*(int *)(lVar8 + 0x54) == 1) {
        bVar6 = PlatformSupport_PlatformSupportController__get_IsInitialized();
        if (bVar6) {
          pUVar2 = this->_achievementSink;
          if (pUVar2 == (Unlockables_Achievements_IAchievementSink_o *)0x0) goto DAT_1807b4eb9;
          FUN_180004d50(4,Unlockables_Achievements_IAchievementSink_TypeInfo,pUVar2,achievement,
                        lVar8);
        }
        else {
          afStackX_20[0] = (float)achievement;
          pIVar9 = (Il2CppObject *)
                   func_0x00018044ede0(Unlockables_Achievements_EAchievement_TypeInfo,afStackX_20);
          pSVar10 = System_String__Format
                              (_Str___0___Unable_to_check_TriggerEventsIfNewlyUnlocked_for_achie,
                               _Str_AchievementsRuntimeManager,pIVar9);
          UnityEngine_Debug__LogError((Il2CppObject *)pSVar10);
        }
      }
      pSVar1 = this->_knownUnlockedAchievements;
      if (pSVar1 != (System_Collections_Generic_HashSet_EAchievement__o *)0x0) {
        System_Collections_Generic_HashSet<Int32Enum>__System_Collections_Generic_ICollection<T>_Add
                  ((System_Collections_Generic_HashSet_T__o *)pSVar1,achievement,
                   _Method_System_Collections_Generic_HashSet<EAchievement>_Add__);
        pSVar1 = this->_knownUnlockedAchievements;
        if (pSVar1 != (System_Collections_Generic_HashSet_EAchievement__o *)0x0) {
          numAchievementsUnlocked = (pSVar1->fields)._count;
          if (*(int *)&(Unlockables_Achievements_EAchievementExt_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(Unlockables_Achievements_EAchievementExt_TypeInfo);
          }
          pUVar3 = Unlockables_Achievements_EAchievementExt_TypeInfo->static_fields->AllAchievements
          ;
          if (pUVar3 != (Unlockables_Achievements_EAchievement_array *)0x0) {
            EIC_Analytics_AchievementUnlockedEvent__Record
                      (achievement,numAchievementsUnlocked,(int)pUVar3->max_length + -1);
            aiStack_18[0] = achievement;
            pIVar9 = (Il2CppObject *)
                     func_0x00018044ede0(Unlockables_Achievements_EAchievement_TypeInfo,aiStack_18);
            pSVar10 = System_String__Format
                                (_Str___0___Unlocked__1_,_Str_AchievementsRuntimeManager,pIVar9);
            UnityEngine_Debug__Log((Il2CppObject *)pSVar10);
            pSVar4 = this->_newlyUnlockedAchievementsToToast;
            if (pSVar4 == (System_Collections_Generic_Queue_EAchievement__o *)0x0) {
              /*NullRef*/ THROW();
              return;
            }
            System_Collections_Generic_Queue<int>__Enqueue
                      ((System_Collections_Generic_Queue_T__o *)pSVar4,achievement,
                       _Method_System_Collections_Generic_Queue<EAchievement>_Enqueue__);
            __this_00 = (System_Collections_Generic_Queue_float__o *)
                        this->_newlyUnlockedAchievementsToToast;
            afStackX_20[0] = 0.0;
            if (__this_00 != (System_Collections_Generic_Queue_float__o *)0x0) {
              bVar6 = System_Collections_Generic_Queue<int>__TryPeek
                                (__this_00,afStackX_20,
                                 _Method_System_Collections_Generic_Queue<EAchievement>_TryPeek__);
              if (bVar6) {
                __this_01 = this->_toastNotification;
                if (__this_01 == (World_UI_Rewards_AchievementToast_o *)0x0)
                goto code_r0x0001807b4ebf;
                bVar6 = World_UI_Rewards_AchievementToast__TryShow
                                  (__this_01,(int32_t)afStackX_20[0]);
                if (bVar6) {
                  pSVar4 = this->_newlyUnlockedAchievementsToToast;
                  if (pSVar4 == (System_Collections_Generic_Queue_EAchievement__o *)0x0)
                  goto code_r0x0001807b4ebf;
                  System_Collections_Generic_Queue<int>__Dequeue
                            ((System_Collections_Generic_Queue_T__o *)pSVar4,
                             _Method_System_Collections_Generic_Queue<EAchievement>_Dequeue__);
                }
              }
              __this_02 = (Helpers_Events_Event_uint__o *)this->OnAchievementUnlocked;
              if (__this_02 == (Helpers_Events_Event_uint__o *)0x0) {
                return;
              }
              Helpers_Events_Event<int>__Invoke
                        (__this_02,achievement,_Method_Helpers_Events_Event<EAchievement>_Invoke__);
              return;
            }
code_r0x0001807b4ebf:
            /*NullRef*/ THROW();
            return;
          }
        }
      }
    }
  }
DAT_1807b4eb9:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7b51d0


void Unlockables_Achievements_AchievementsRuntimeManager___ctor
               (Unlockables_Achievements_AchievementsRuntimeManager_o *__this,MethodInfo *method)

{
  System_RuntimeTypeHandle_o handle;
  code *pcVar1;
  Helpers_Events_EventBinder_o *__this_00;
  System_Collections_Generic_Queue_EAchievement__o *__this_01;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar2;
  System_Collections_Generic_HashSet_EAchievement__o *__this_02;
  longlong lVar3;
  System_Collections_Generic_Dictionary_TType__TSavableData__o *__this_03;
  System_Type_o *enumType;
  System_Array_o *pSVar4;
  Unlockables_Achievements_EAchievement_array *pUVar5;
  longlong lVar6;
  
  if (cRam0000000184bdefd4 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_AUnlockableRuntimeManager<AchievementsRuntimeManager__EAchievement__AchievementsUnlockableInfoHolder__AchievementUnlockableInfoEntry__AchievementSavableData>__ctor__
                 );
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<EAchievement>__ctor__);
    il2cpp_init_metadata(&Helpers_Events_Event<EAchievement>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EAchievement>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_HashSet<EAchievement>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Queue<EAchievement>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_Queue<EAchievement>_TypeInfo);
    cRam0000000184bdefd4 = '\x01';
  }
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  __this_01 = (System_Collections_Generic_Queue_EAchievement__o *)
              func_0x00018044fd60(System_Collections_Generic_Queue<EAchievement>_TypeInfo);
  System_Collections_Generic_Queue<KeyValuePair<object__float>>___ctor
            ((System_Runtime_CompilerServices_ReadOnlyCollectionBuilder_T__o *)__this_01,
             _Method_System_Collections_Generic_Queue<EAchievement>__ctor__);
  this->_newlyUnlockedAchievementsToToast = __this_01;
  func_0x00018044ee10(&this->_newlyUnlockedAchievementsToToast,__this_01);
  pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<EAchievement>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar2,_Method_Helpers_Events_Event<EAchievement>__ctor__);
  this->OnAchievementUnlocked = (Helpers_Events_Event_EAchievement__o *)pHVar2;
  func_0x00018044ee10(&this->OnAchievementUnlocked,pHVar2);
  this->_currentBlockingStateToRefreshAchievements = 3;
  __this_02 = (System_Collections_Generic_HashSet_EAchievement__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<EAchievement>_TypeInfo);
  System_Collections_Generic_HashSet<Int32Enum>___ctor
            ((System_Collections_Generic_HashSet_T__o *)__this_02,
             _Method_System_Collections_Generic_HashSet<EAchievement>__ctor__);
  this->_knownUnlockedAchievements = __this_02;
  func_0x00018044ee10(&this->_knownUnlockedAchievements,__this_02);
  lVar6 = 
  _Method_Unlockables_AUnlockableRuntimeManager<AchievementsRuntimeManager__EAchievement__AchievementsUnlockableInfoHolder__AchievementUnlockableInfoEntry__AchievementSavableData>__ctor__
  ;
  lVar3 = *(longlong *)
           (*(longlong *)
             (*(longlong *)
               (
               _Method_Unlockables_AUnlockableRuntimeManager<AchievementsRuntimeManager__EAchievement__AchievementsUnlockableInfoHolder__AchievementUnlockableInfoEntry__AchievementSavableData>__ctor__
               + 0x20) + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  __this_03 = (System_Collections_Generic_Dictionary_TType__TSavableData__o *)
              func_0x00018044fd60(lVar3);
  System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_03,
             *(MethodInfo_17FFE90 **)(*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x118));
  this->super._savedData = __this_03;
  func_0x00018044ee10(&this->super._savedData,__this_03);
  lVar3 = *(longlong *)(*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x88);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)func_0x00018044fd60(lVar3);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar2,*(MethodInfo_1B61BF0 **)
                     (*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x120));
  this->super.OnUnlocked = (Helpers_Events_Event_TType__o *)pHVar2;
  func_0x00018044ee10(&this->super.OnUnlocked);
  handle.fields.value =
       (System_RuntimeTypeHandle_Fields)
       ((System_RuntimeTypeHandle_Fields *)
       (*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x128))->value;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  enumType = System_Type__GetTypeFromHandle(handle);
  if (*(int *)(_DAT_184bf8b88 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar4 = System_Enum__GetValues(enumType);
  lVar3 = *(longlong *)(*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  if (pSVar4 == (System_Array_o *)0x0) {
    pUVar5 = (Unlockables_Achievements_EAchievement_array *)0x0;
  }
  else {
    pUVar5 = (Unlockables_Achievements_EAchievement_array *)func_0x00018044ee30(pSVar4,lVar3);
    if (pUVar5 == (Unlockables_Achievements_EAchievement_array *)0x0) {
      FUN_18044ee50(pSVar4,lVar3);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  this->super._AvailableTypes_k__BackingField = pUVar5;
  lVar3 = *(longlong *)(*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  if (pSVar4 == (System_Array_o *)0x0) {
    lVar6 = 0;
  }
  else {
    lVar6 = func_0x00018044ee30(pSVar4,lVar3);
    if (lVar6 == 0) {
      FUN_18044ee50(pSVar4,lVar3);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  func_0x00018044ee10(&this->super._AvailableTypes_k__BackingField,lVar6);
  return;
}


// RVA 0x7b50a0


void Unlockables_Achievements_AchievementsRuntimeManager___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Unlockables_Achievements_AchievementsRuntimeManager_StaticFields *pUVar3;
  code *pcVar4;
  System_Collections_Generic_HashSet_EAchievement__o *__this;
  ulonglong uVar5;
  bool bVar6;
  
  __this = (System_Collections_Generic_HashSet_EAchievement__o *)
           func_0x00018044fd60(System_Collections_Generic_HashSet<EAchievement>_TypeInfo);
  System_Collections_Generic_HashSet<Int32Enum>___ctor
            ((System_Collections_Generic_HashSet_T__o *)__this,
             _Method_System_Collections_Generic_HashSet<EAchievement>__ctor__);
  if (__this == (System_Collections_Generic_HashSet_EAchievement__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  System_Collections_Generic_HashSet<Int32Enum>__System_Collections_Generic_ICollection<T>_Add
            ((System_Collections_Generic_HashSet_T__o *)__this,0x393,
             _Method_System_Collections_Generic_HashSet<EAchievement>_Add__);
  System_Collections_Generic_HashSet<Int32Enum>__System_Collections_Generic_ICollection<T>_Add
            ((System_Collections_Generic_HashSet_T__o *)__this,0x394,
             _Method_System_Collections_Generic_HashSet<EAchievement>_Add__);
  System_Collections_Generic_HashSet<Int32Enum>__System_Collections_Generic_ICollection<T>_Add
            ((System_Collections_Generic_HashSet_T__o *)__this,0x395,
             _Method_System_Collections_Generic_HashSet<EAchievement>_Add__);
  System_Collections_Generic_HashSet<Int32Enum>__System_Collections_Generic_ICollection<T>_Add
            ((System_Collections_Generic_HashSet_T__o *)__this,0x136,
             _Method_System_Collections_Generic_HashSet<EAchievement>_Add__);
  System_Collections_Generic_HashSet<Int32Enum>__System_Collections_Generic_ICollection<T>_Add
            ((System_Collections_Generic_HashSet_T__o *)__this,700,
             _Method_System_Collections_Generic_HashSet<EAchievement>_Add__);
  System_Collections_Generic_HashSet<Int32Enum>__System_Collections_Generic_ICollection<T>_Add
            ((System_Collections_Generic_HashSet_T__o *)__this,0x2bd,
             _Method_System_Collections_Generic_HashSet<EAchievement>_Add__);
  System_Collections_Generic_HashSet<Int32Enum>__System_Collections_Generic_ICollection<T>_Add
            ((System_Collections_Generic_HashSet_T__o *)__this,0x2be,
             _Method_System_Collections_Generic_HashSet<EAchievement>_Add__);
  Unlockables_Achievements_AchievementsRuntimeManager_TypeInfo->static_fields->_noisyAchievements =
       __this;
  pUVar3 = Unlockables_Achievements_AchievementsRuntimeManager_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)pUVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar2 == *puVar1;
      if (bVar6) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pUVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


