// RVA 0x8070e0


void DynamicPriorityUpdater_PriorityUpdateManager__Register
               (DynamicPriorityUpdater_PriorityUpdateManager_o *__this,
               DynamicPriorityUpdater_IPriorityUpdatable_o *updateable,int32_t updatePriority,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_Dictionary_IPriorityUpdatable__EUpdatePriority__o *pSVar3;
  System_Object_array *pSVar4;
  code *pcVar5;
  longlong lVar6;
  bool bVar7;
  System_Collections_Generic_List_object__o *pSVar8;
  System_Type_o *arg0;
  undefined8 uVar9;
  Il2CppObject *arg1;
  System_String_o *pSVar10;
  System_ArgumentException_o *__this_00;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_8 [2];
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_10 [2];
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStack_28 [4];
  
  if (cRam0000000184bdf24c == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<IPriorityUpdatable__EUpdatePriority>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<IPriorityUpdatable__EUpdatePriority>_set_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IPriorityUpdatable>_Add__);
    cRam0000000184bdf24c = '\x01';
  }
  pSVar3 = this->_updateablePriorityMappings;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_8[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].SerializeUnityFieldsFalseResult = false;
  if (pSVar3 != (System_Collections_Generic_Dictionary_IPriorityUpdatable__EUpdatePriority__o *)0x0)
  {
    bVar7 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar3,
                       (Il2CppObject *)updateable,
                       (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                        *)aSStackX_8,
                       _Method_System_Collections_Generic_Dictionary<IPriorityUpdatable__EUpdatePriority>_TryGetValue__
                      );
    if (bVar7) {
      if (aSStackX_8[0] ==
          (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields)
          updatePriority) {
        return;
      }
      if (cRam0000000184bdf24d == '\0') {
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_Dictionary<IPriorityUpdatable__EUpdatePriority>_Remove__
                     );
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_Dictionary<IPriorityUpdatable__EUpdatePriority>_TryGetValue__
                     );
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<IPriorityUpdatable>_Remove__);
        cRam0000000184bdf24d = '\x01';
      }
      pSVar3 = this->_updateablePriorityMappings;
      aSStackX_10[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
      aSStackX_10[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
      aSStackX_10[0].SerializeUnityFieldsTrueResult = false;
      aSStackX_10[0].SerializeUnityFieldsFalseResult = false;
      if (pSVar3 == (System_Collections_Generic_Dictionary_IPriorityUpdatable__EUpdatePriority__o *)
                    0x0) {
code_r0x00018080738c:
        /*NullRef*/ THROW();
        return;
      }
      bVar7 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar3,
                         (Il2CppObject *)updateable,
                         (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                          *)aSStackX_10,
                         _Method_System_Collections_Generic_Dictionary<IPriorityUpdatable__EUpdatePriority>_TryGetValue__
                        );
      if (bVar7) {
        pSVar3 = this->_updateablePriorityMappings;
        if (pSVar3 == (System_Collections_Generic_Dictionary_IPriorityUpdatable__EUpdatePriority__o
                       *)0x0) goto code_r0x00018080738c;
        System_Collections_Generic_Dictionary<object__bool>__Remove
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar3,
                   (Il2CppObject *)updateable,
                   _Method_System_Collections_Generic_Dictionary<IPriorityUpdatable__EUpdatePriority>_Remove__
                  );
        aSStack_28[0] = aSStackX_10[0];
        if ((int)aSStackX_10[0] < 0x33) {
          if (aSStackX_10[0] ==
              (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
               )0x0) {
            pSVar8 = (System_Collections_Generic_List_object__o *)
                     this->_lowestPriorityUpdatables;
          }
          else if (aSStackX_10[0] ==
                   (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
                    )0xa) {
            pSVar8 = (System_Collections_Generic_List_object__o *)
                     this->_lowPriorityUpdatables;
          }
          else {
            if (aSStackX_10[0] !=
                (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
                 )0x32) goto code_r0x000180807302;
            pSVar8 = (System_Collections_Generic_List_object__o *)
                     this->_mediumPriorityUpdatables;
          }
        }
        else if (aSStackX_10[0] ==
                 (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
                  )0x4b) {
          pSVar8 = (System_Collections_Generic_List_object__o *)
                   this->_highPriorityUpdatables;
        }
        else if (aSStackX_10[0] ==
                 (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
                  )0x50) {
          pSVar8 = (System_Collections_Generic_List_object__o *)
                   this->_veryHighPriorityUpdatables;
        }
        else {
          if (aSStackX_10[0] !=
              (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
               )0x64) {
code_r0x000180807302:
            arg0 = System_Object__GetType((Il2CppObject *)__this);
            uVar9 = func_0x00018044faf0(&DynamicPriorityUpdater_EUpdatePriority_TypeInfo);
            arg1 = (Il2CppObject *)func_0x00018044ede0(uVar9,aSStack_28);
            pSVar10 = (System_String_o *)
                      func_0x00018044faf0(&Str___0___Unsupported__EUpdatePriority__1_);
            pSVar10 = System_String__Format(pSVar10,(Il2CppObject *)arg0,arg1);
            uVar9 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
            __this_00 = (System_ArgumentException_o *)func_0x00018044fd60(uVar9);
            System_ArgumentException___ctor(__this_00,pSVar10);
            uVar9 = func_0x00018044faf0(&
                                        Method_DynamicPriorityUpdater_PriorityUpdateManager_GetUpdateableList__
                                       );
            FUN_18044fd80(__this_00,uVar9);
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
          }
          pSVar8 = (System_Collections_Generic_List_object__o *)
                   this->_criticalPriorityUpdatables;
        }
        if (pSVar8 != (System_Collections_Generic_List_object__o *)0x0) {
          System_Collections_Generic_List<object>__Remove
                    (pSVar8,(Il2CppObject *)updateable,
                     _Method_System_Collections_Generic_List<IPriorityUpdatable>_Remove__);
        }
      }
    }
    pSVar3 = this->_updateablePriorityMappings;
    if (pSVar3 != (System_Collections_Generic_Dictionary_IPriorityUpdatable__EUpdatePriority__o *)
                  0x0) {
      System_Collections_Generic_Dictionary<object__Int32Enum>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar3,
                 (Il2CppObject *)updateable,updatePriority,
                 _Method_System_Collections_Generic_Dictionary<IPriorityUpdatable__EUpdatePriority>_set_Item__
                );
      pSVar8 = (System_Collections_Generic_List_object__o *)
               DynamicPriorityUpdater_PriorityUpdateManager__GetUpdateableList
                         (__this,updatePriority);
      lVar6 = _Method_System_Collections_Generic_List<IPriorityUpdatable>_Add__;
      if (pSVar8 != (System_Collections_Generic_List_object__o *)0x0) {
        piVar1 = &(pSVar8->fields)._version;
        *piVar1 = *piVar1 + 1;
        pSVar4 = (pSVar8->fields)._items;
        if (pSVar4 != (System_Object_array *)0x0) {
          uVar2 = (pSVar8->fields)._size;
          if ((uint)pSVar4->max_length <= uVar2) {
            System_Collections_Generic_List<object>__AddWithResize
                      (pSVar8,(Il2CppObject *)updateable,
                       *(MethodInfo_E9F6C0 **)
                        (*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70));
            return;
          }
          (pSVar8->fields)._size = uVar2 + 1;
          if ((uint)pSVar4->max_length <= uVar2) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          pSVar4->m_Items[(int)uVar2] = (Il2CppObject *)updateable;
          func_0x00018044ee10(pSVar4->m_Items + (int)uVar2,updateable);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8073a0


void DynamicPriorityUpdater_PriorityUpdateManager__Unregister
               (DynamicPriorityUpdater_PriorityUpdateManager_o *__this,
               DynamicPriorityUpdater_IPriorityUpdatable_o *updateable,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_IPriorityUpdatable__EUpdatePriority__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  System_Type_o *arg0;
  undefined8 uVar4;
  Il2CppObject *arg1;
  System_String_o *pSVar5;
  System_ArgumentException_o *__this_00;
  System_Collections_Generic_List_object__o *__this_01;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_8 [2];
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_10 [2];
  
  if (cRam0000000184bdf24d == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<IPriorityUpdatable__EUpdatePriority>_Remove__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<IPriorityUpdatable__EUpdatePriority>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IPriorityUpdatable>_Remove__);
    cRam0000000184bdf24d = '\x01';
  }
  pSVar1 = this->_updateablePriorityMappings;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_8[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].SerializeUnityFieldsFalseResult = false;
  if (pSVar1 == (System_Collections_Generic_Dictionary_IPriorityUpdatable__EUpdatePriority__o *)0x0)
  {
code_r0x0001808074b1:
    /*NullRef*/ THROW();
    return;
  }
  bVar3 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                     (Il2CppObject *)updateable,
                     (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                      *)aSStackX_8,
                     _Method_System_Collections_Generic_Dictionary<IPriorityUpdatable__EUpdatePriority>_TryGetValue__
                    );
  if (bVar3) {
    pSVar1 = this->_updateablePriorityMappings;
    if (pSVar1 == (System_Collections_Generic_Dictionary_IPriorityUpdatable__EUpdatePriority__o *)
                  0x0) goto code_r0x0001808074b1;
    System_Collections_Generic_Dictionary<object__bool>__Remove
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
               (Il2CppObject *)updateable,
               _Method_System_Collections_Generic_Dictionary<IPriorityUpdatable__EUpdatePriority>_Remove__
              );
    aSStackX_10[0] = aSStackX_8[0];
    if ((int)aSStackX_8[0] < 0x33) {
      if (aSStackX_8[0] ==
          (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields)
          0x0) {
        __this_01 = (System_Collections_Generic_List_object__o *)
                    this->_lowestPriorityUpdatables;
      }
      else if (aSStackX_8[0] ==
               (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
                )0xa) {
        __this_01 = (System_Collections_Generic_List_object__o *)
                    this->_lowPriorityUpdatables;
      }
      else {
        if (aSStackX_8[0] !=
            (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
            )0x32) goto DAT_1808074b7;
        __this_01 = (System_Collections_Generic_List_object__o *)
                    this->_mediumPriorityUpdatables;
      }
    }
    else if (aSStackX_8[0] ==
             (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
              )0x4b) {
      __this_01 = (System_Collections_Generic_List_object__o *)
                  this->_highPriorityUpdatables;
    }
    else if (aSStackX_8[0] ==
             (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
              )0x50) {
      __this_01 = (System_Collections_Generic_List_object__o *)
                  this->_veryHighPriorityUpdatables;
    }
    else {
      if (aSStackX_8[0] !=
          (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields)
          0x64) {
DAT_1808074b7:
        arg0 = System_Object__GetType((Il2CppObject *)__this);
        uVar4 = func_0x00018044faf0(&DynamicPriorityUpdater_EUpdatePriority_TypeInfo);
        arg1 = (Il2CppObject *)func_0x00018044ede0(uVar4,aSStackX_10);
        pSVar5 = (System_String_o *)func_0x00018044faf0(&Str___0___Unsupported__EUpdatePriority__1_)
        ;
        pSVar5 = System_String__Format(pSVar5,(Il2CppObject *)arg0,arg1);
        uVar4 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
        __this_00 = (System_ArgumentException_o *)func_0x00018044fd60(uVar4);
        System_ArgumentException___ctor(__this_00,pSVar5);
        uVar4 = func_0x00018044faf0(&
                                    Method_DynamicPriorityUpdater_PriorityUpdateManager_GetUpdateableList__
                                   );
        FUN_18044fd80(__this_00,uVar4);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      __this_01 = (System_Collections_Generic_List_object__o *)
                  this->_criticalPriorityUpdatables;
    }
    if (__this_01 != (System_Collections_Generic_List_object__o *)0x0) {
      System_Collections_Generic_List<object>__Remove
                (__this_01,(Il2CppObject *)updateable,
                 _Method_System_Collections_Generic_List<IPriorityUpdatable>_Remove__);
    }
  }
  return;
}


// RVA 0x807550


void DynamicPriorityUpdater_PriorityUpdateManager__Update
               (DynamicPriorityUpdater_PriorityUpdateManager_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Diagnostics_Stopwatch_o *pSVar2;
  code *pcVar3;
  bool bVar4;
  int64_t iVar5;
  undefined8 uVar6;
  Il2CppObject *arg1;
  Il2CppObject *arg0;
  System_String_o *pSVar7;
  System_NotImplementedException_o *__this_00;
  longlong lVar8;
  longlong lVar9;
  longlong msAllowedThisFrame;
  int64_t iVar10;
  undefined4 auStackX_8 [2];
  
  this->_hasMoreUpdateTimeAvailable = true;
  this->_numUpdatesMadeThisFrame = 0;
  iVar1 = General_FpsManager_TypeInfo->static_fields->__fps;
  if (iVar1 < 0x1f) {
    if (iVar1 == -1) {
      bVar4 = PlatformUtils__get_IsRunningOnSteamdeck();
      iVar10 = (&this->_msAllowedPerFrameAt120Fps)[!bVar4];
    }
    else {
      if (iVar1 != 0x1e) {
code_r0x0001808077a0:
        uVar6 = func_0x00018044faf0(&General_FpsManager_TypeInfo);
        func_0x0001800021b0(uVar6);
        auStackX_8[0] = FUN_1807b1ad0(0);
        uVar6 = func_0x00018044faf0(&General_EFps_TypeInfo);
        arg1 = (Il2CppObject *)func_0x00018044ede0(uVar6,auStackX_8);
        arg0 = (Il2CppObject *)func_0x00018044faf0(&Str_PriorityUpdateManager);
        pSVar7 = (System_String_o *)func_0x00018044faf0(&Str___0___Unknown_FPS___1_);
        pSVar7 = System_String__Format(pSVar7,arg0,arg1);
        uVar6 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
        __this_00 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar6);
        System_NotImplementedException___ctor(__this_00,pSVar7);
        uVar6 = func_0x00018044faf0(&Method_DynamicPriorityUpdater_PriorityUpdateManager_Update__);
        FUN_18044fd80(__this_00,uVar6);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      iVar10 = this->_msAllowedPerFrameAt30Fps;
    }
  }
  else if (iVar1 == 0x3c) {
    iVar10 = this->_msAllowedPerFrameAt60Fps;
  }
  else if (iVar1 == 0x5a) {
    iVar10 = this->_msAllowedPerFrameAt90Fps;
  }
  else {
    if (iVar1 != 0x78) goto code_r0x0001808077a0;
    iVar10 = this->_msAllowedPerFrameAt120Fps;
  }
  lVar9 = iVar10 - this->_overheadOfLastUpdates;
  msAllowedThisFrame = lVar9;
  if (lVar9 < 2) {
    msAllowedThisFrame = 2;
  }
  lVar8 = (this->_overheadOfLastUpdates - iVar10) + msAllowedThisFrame;
  this->_overheadOfLastUpdates = lVar8;
  if (lVar8 < 0) {
    this->_overheadOfLastUpdates = 0;
  }
  pSVar2 = this->_timeSliceTimer;
  if (pSVar2 != (System_Diagnostics_Stopwatch_o *)0x0) {
    System_Diagnostics_Stopwatch__Restart(pSVar2);
    DynamicPriorityUpdater_PriorityUpdateManager__HandleUpdatingList
              (__this,this->_criticalPriorityUpdatables,
               &this->_lastCheckedCriticalPriorityIndex,msAllowedThisFrame);
    if (1 < lVar9) {
      DynamicPriorityUpdater_PriorityUpdateManager__HandleUpdatingList
                (__this,this->_veryHighPriorityUpdatables,
                 &this->_lastCheckedVeryHighPriorityIndex,msAllowedThisFrame);
      DynamicPriorityUpdater_PriorityUpdateManager__HandleUpdatingList
                (__this,this->_highPriorityUpdatables,
                 &this->_lastCheckedHighPriorityIndex,msAllowedThisFrame);
      DynamicPriorityUpdater_PriorityUpdateManager__HandleUpdatingList
                (__this,this->_mediumPriorityUpdatables,
                 &this->_lastCheckedMediumPriorityIndex,msAllowedThisFrame);
      DynamicPriorityUpdater_PriorityUpdateManager__HandleUpdatingList
                (__this,this->_lowPriorityUpdatables,
                 &this->_lastCheckedLowPriorityIndex,msAllowedThisFrame,(MethodInfo *)0x0
                );
      DynamicPriorityUpdater_PriorityUpdateManager__HandleUpdatingList
                (__this,this->_lowestPriorityUpdatables,
                 &this->_lastCheckedLowestPriorityIndex,msAllowedThisFrame);
    }
    pSVar2 = this->_timeSliceTimer;
    if (pSVar2 != (System_Diagnostics_Stopwatch_o *)0x0) {
      System_Diagnostics_Stopwatch__Stop(pSVar2);
      pSVar2 = this->_timeSliceTimer;
      if (pSVar2 != (System_Diagnostics_Stopwatch_o *)0x0) {
        iVar5 = System_Diagnostics_Stopwatch__get_ElapsedMilliseconds(pSVar2);
        lVar9 = iVar5 - msAllowedThisFrame;
        if (iVar5 - msAllowedThisFrame < 1) {
          lVar9 = 0;
        }
        lVar9 = lVar9 + this->_overheadOfLastUpdates;
        this->_overheadOfLastUpdates = lVar9;
        if (iVar10 * 0xc < lVar9) {
          this->_overheadOfLastUpdates = iVar10 * 0xc;
        }
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x806f80


void DynamicPriorityUpdater_PriorityUpdateManager__HandleUpdatingList
               (DynamicPriorityUpdater_PriorityUpdateManager_o *__this,
               System_Collections_Generic_List_IPriorityUpdatable__o *updateableList,
               int32_t *previouslyCheckedIndex,int64_t msAllowedThisFrame,MethodInfo *method)

{
  int32_t *piVar1;
  System_Diagnostics_Stopwatch_o *__this_00;
  code *pcVar2;
  int32_t index;
  int iVar3;
  int iVar4;
  Il2CppObject *pIVar5;
  int64_t iVar6;
  int iVar7;
  int iVar8;
  
  if (this->_hasMoreUpdateTimeAvailable != false) {
    *previouslyCheckedIndex = *previouslyCheckedIndex + 1;
    if (updateableList == (System_Collections_Generic_List_IPriorityUpdatable__o *)0x0) {
code_r0x0001808070da:
      /*NullRef*/ THROW();
      return;
    }
    iVar3 = 0;
    if (*previouslyCheckedIndex <= (updateableList->fields)._size) {
      iVar3 = *previouslyCheckedIndex;
    }
    iVar8 = 0;
    *previouslyCheckedIndex = iVar3;
    iVar3 = (updateableList->fields)._size;
    if (0 < iVar3) {
      do {
        iVar7 = *previouslyCheckedIndex + iVar8;
        index = iVar7 - iVar3;
        if (iVar7 < iVar3) {
          index = iVar7;
        }
        pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)updateableList,index,
                            _Method_System_Collections_Generic_List<IPriorityUpdatable>_get_Item__);
        iVar7 = 0;
        if (pIVar5 == (Il2CppObject *)0x0) goto code_r0x0001808070da;
        do {
          iVar4 = FUN_180004190(0,DynamicPriorityUpdater_IPriorityUpdatable_TypeInfo,pIVar5,iVar7);
          piVar1 = &this->_numUpdatesMadeThisFrame;
          *piVar1 = *piVar1 + 1;
          if (iVar4 == 2) {
DAT_1808070d1:
            this->_hasMoreUpdateTimeAvailable = false;
            return;
          }
          __this_00 = this->_timeSliceTimer;
          if (__this_00 == (System_Diagnostics_Stopwatch_o *)0x0) goto code_r0x0001808070da;
          iVar6 = System_Diagnostics_Stopwatch__get_ElapsedMilliseconds(__this_00)
          ;
          if (msAllowedThisFrame <= iVar6) goto DAT_1808070d1;
        } while ((iVar4 == 1) && (iVar7 = iVar7 + 1, iVar7 < 100));
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar3);
    }
  }
  return;
}


// RVA 0x806e70


System_Collections_Generic_List_IPriorityUpdatable__o *
DynamicPriorityUpdater_PriorityUpdateManager__GetUpdateableList
          (DynamicPriorityUpdater_PriorityUpdateManager_o *__this,int32_t priority,
          MethodInfo *method)

{
  code *pcVar1;
  System_Type_o *arg0;
  undefined8 uVar2;
  Il2CppObject *arg1;
  System_String_o *pSVar3;
  System_ArgumentException_o *__this_00;
  System_Collections_Generic_List_IPriorityUpdatable__o *pSVar4;
  int32_t aiStackX_10 [6];
  
  if (priority < 0x33) {
    if (priority == 0) {
      return this->_lowestPriorityUpdatables;
    }
    if (priority == 10) {
      return this->_lowPriorityUpdatables;
    }
    if (priority == 0x32) {
      return this->_mediumPriorityUpdatables;
    }
  }
  else {
    if (priority == 0x4b) {
      return this->_highPriorityUpdatables;
    }
    if (priority == 0x50) {
      return this->_veryHighPriorityUpdatables;
    }
    if (priority == 100) {
      return this->_criticalPriorityUpdatables;
    }
  }
  arg0 = System_Object__GetType((Il2CppObject *)__this);
  aiStackX_10[0] = priority;
  uVar2 = func_0x00018044faf0(&DynamicPriorityUpdater_EUpdatePriority_TypeInfo);
  arg1 = (Il2CppObject *)func_0x00018044ede0(uVar2,aiStackX_10);
  pSVar3 = (System_String_o *)func_0x00018044faf0(&Str___0___Unsupported__EUpdatePriority__1_);
  pSVar3 = System_String__Format(pSVar3,(Il2CppObject *)arg0,arg1);
  uVar2 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
  __this_00 = (System_ArgumentException_o *)func_0x00018044fd60(uVar2);
  System_ArgumentException___ctor(__this_00,pSVar3);
  uVar2 = func_0x00018044faf0(&
                              Method_DynamicPriorityUpdater_PriorityUpdateManager_GetUpdateableList__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  pSVar4 = (System_Collections_Generic_List_IPriorityUpdatable__o *)(*pcVar1)();
  return pSVar4;
}


// RVA 0x807850


void DynamicPriorityUpdater_PriorityUpdateManager___ctor
               (DynamicPriorityUpdater_PriorityUpdateManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_IPriorityUpdatable__EUpdatePriority__o *__this_00;
  System_Collections_Generic_List_IPriorityUpdatable__o *pSVar1;
  System_Diagnostics_Stopwatch_o *__this_01;
  
  if (cRam0000000184bdf250 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<PriorityUpdateManager>__ctor__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<IPriorityUpdatable__EUpdatePriority>__ctor__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_Dictionary<IPriorityUpdatable__EUpdatePriority>_TypeInfo
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IPriorityUpdatable>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<IPriorityUpdatable>_TypeInfo);
    il2cpp_init_metadata(&System_Diagnostics_Stopwatch_TypeInfo);
    cRam0000000184bdf250 = '\x01';
  }
  this->_msAllowedPerFrameAt30Fps = 10;
  this->_msAllowedPerFrameAt60Fps = 7;
  this->_msAllowedPerFrameAt90Fps = 5;
  this->_msAllowedPerFrameAt120Fps = 4;
  this->_msAllowedPerFrameAtUnlimitedFps = 3;
  __this_00 = (System_Collections_Generic_Dictionary_IPriorityUpdatable__EUpdatePriority__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_Dictionary<IPriorityUpdatable__EUpdatePriority>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<object__Int32Enum>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,0x1e,
             _Method_System_Collections_Generic_Dictionary<IPriorityUpdatable__EUpdatePriority>__ctor__
            );
  this->_updateablePriorityMappings = __this_00;
  func_0x00018044ee10(&this->_updateablePriorityMappings,__this_00);
  pSVar1 = (System_Collections_Generic_List_IPriorityUpdatable__o *)
           func_0x00018044fd60(System_Collections_Generic_List<IPriorityUpdatable>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar1,
             _Method_System_Collections_Generic_List<IPriorityUpdatable>__ctor__);
  this->_criticalPriorityUpdatables = pSVar1;
  func_0x00018044ee10(&this->_criticalPriorityUpdatables,pSVar1);
  pSVar1 = (System_Collections_Generic_List_IPriorityUpdatable__o *)
           func_0x00018044fd60(System_Collections_Generic_List<IPriorityUpdatable>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar1,
             _Method_System_Collections_Generic_List<IPriorityUpdatable>__ctor__);
  this->_veryHighPriorityUpdatables = pSVar1;
  func_0x00018044ee10(&this->_veryHighPriorityUpdatables,pSVar1);
  pSVar1 = (System_Collections_Generic_List_IPriorityUpdatable__o *)
           func_0x00018044fd60(System_Collections_Generic_List<IPriorityUpdatable>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar1,
             _Method_System_Collections_Generic_List<IPriorityUpdatable>__ctor__);
  this->_highPriorityUpdatables = pSVar1;
  func_0x00018044ee10(&this->_highPriorityUpdatables,pSVar1);
  pSVar1 = (System_Collections_Generic_List_IPriorityUpdatable__o *)
           func_0x00018044fd60(System_Collections_Generic_List<IPriorityUpdatable>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar1,
             _Method_System_Collections_Generic_List<IPriorityUpdatable>__ctor__);
  this->_mediumPriorityUpdatables = pSVar1;
  func_0x00018044ee10(&this->_mediumPriorityUpdatables,pSVar1);
  pSVar1 = (System_Collections_Generic_List_IPriorityUpdatable__o *)
           func_0x00018044fd60(System_Collections_Generic_List<IPriorityUpdatable>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar1,
             _Method_System_Collections_Generic_List<IPriorityUpdatable>__ctor__);
  this->_lowPriorityUpdatables = pSVar1;
  func_0x00018044ee10(&this->_lowPriorityUpdatables,pSVar1);
  pSVar1 = (System_Collections_Generic_List_IPriorityUpdatable__o *)
           func_0x00018044fd60(System_Collections_Generic_List<IPriorityUpdatable>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar1,
             _Method_System_Collections_Generic_List<IPriorityUpdatable>__ctor__);
  this->_lowestPriorityUpdatables = pSVar1;
  func_0x00018044ee10(&this->_lowestPriorityUpdatables);
  __this_01 = (System_Diagnostics_Stopwatch_o *)
              func_0x00018044fd60(System_Diagnostics_Stopwatch_TypeInfo);
  ExampleSceneManagerController_<>c___ctor
            ((Unity_Services_Core_Environments_Internal_Environments_o *)__this_01,(MethodInfo *)0x0
            );
  this->_timeSliceTimer = __this_01;
  func_0x00018044ee10(&this->_timeSliceTimer,__this_01);
  return;
}


