// RVA 0x5c7cf0


bool Twitch_NamedEnemiesManager__get_IsEnabled
               (Twitch_NamedEnemiesManager_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = Twitch_TwitchManager__get_IsConnected();
  if (!bVar1) {
    return bVar1;
  }
  return GameSettings_Settings_TypeInfo->static_fields->__isNamedViewersEnabled;
}


// RVA 0x5c76b0


void Twitch_NamedEnemiesManager__Start(Twitch_NamedEnemiesManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_string__o *pSVar1;
  UnityEngine_AnimationCurve_o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  Helpers_Events_Event_o *source;
  code *pcVar2;
  bool bVar3;
  System_Action_o *listener;
  UnityEngine_Localization_Settings_LocalizationSettings_o *pUVar4;
  System_Action_Locale__o *pSVar5;
  float fVar6;
  float fVar7;
  
  __this_01 = this->_eventBinder;
  if (*(int *)&(Twitch_TwitchManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_TwitchManager_TypeInfo);
  }
  source = Twitch_TwitchManager_TypeInfo->static_fields->OnActiveViewersUpdated;
  listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (__this_01 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__Bind(__this_01,source,listener,false,1000);
    pUVar4 = UnityEngine_Localization_Settings_LocalizationSettings__get_Instance()
    ;
    pSVar5 = (System_Action_Locale__o *)func_0x00018044fd60(System_Action<Locale>_TypeInfo);
    System_Action<object>___ctor();
    if (pUVar4 != (UnityEngine_Localization_Settings_LocalizationSettings_o *)0x0) {
      UnityEngine_Localization_Settings_LocalizationSettings__remove_OnSelectedLocaleChanged
                (pUVar4,pSVar5);
      pUVar4 = UnityEngine_Localization_Settings_LocalizationSettings__get_Instance
                         ();
      pSVar5 = (System_Action_Locale__o *)func_0x00018044fd60(System_Action<Locale>_TypeInfo);
      System_Action<object>___ctor();
      if (pUVar4 != (UnityEngine_Localization_Settings_LocalizationSettings_o *)0x0) {
        UnityEngine_Localization_Settings_LocalizationSettings__add_OnSelectedLocaleChanged
                  (pUVar4,pSVar5);
        bVar3 = Twitch_NamedEnemiesManager__get_IsEnabled(__this);
        if (bVar3) {
          Twitch_NamedEnemiesManager__RebuildActiveViewersList(__this);
        }
        if (*(int *)&(Twitch_NamedEnemiesManager_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(Twitch_NamedEnemiesManager_TypeInfo);
        }
        pSVar1 = Twitch_NamedEnemiesManager_TypeInfo->static_fields->
                 _availableNamedEnemiesToConsider;
        if ((pSVar1 != (System_Collections_Generic_List_string__o *)0x0) &&
           (__this_00 = this->_validPoolSizeMaxTimeBetweenSpawningMultiplierCurve,
           __this_00 != (UnityEngine_AnimationCurve_o *)0x0)) {
          fVar6 = UnityEngine_AnimationCurve__Evaluate
                            (__this_00,(float)(pSVar1->fields)._size);
          fVar6 = fVar6 * this->_timeBetweenNamedEnemies.fields.y;
          fVar7 = this->_timeBetweenNamedEnemies.fields.x;
          if (fVar6 <= fVar7) {
            fVar6 = fVar7;
          }
          fVar7 = UnityEngine_Random__Range
                            (this->_timeBetweenNamedEnemies.fields.x,fVar6);
          fVar6 = UnityEngine_Time__get_time();
          this->_timeNextNamedEnemyCanAppear = fVar6 + fVar7;
          return;
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5c7090


void Twitch_NamedEnemiesManager__ContinueOnDestroy
               (Twitch_NamedEnemiesManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  Helpers_Events_EventBinder_o *__this_00;
  System_Collections_Generic_List_string__o *pSVar2;
  code *pcVar3;
  UnityEngine_Localization_Settings_LocalizationSettings_o *__this_01;
  System_Action_Locale__o *value;
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_AMonoBehaviourSingleton<NamedEnemiesManager>_ContinueOnDestroy__,in_R8);
  __this_00 = this->_eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    __this_01 = UnityEngine_Localization_Settings_LocalizationSettings__get_Instance
                          ();
    value = (System_Action_Locale__o *)func_0x00018044fd60(System_Action<Locale>_TypeInfo);
    System_Action<object>___ctor();
    if (__this_01 != (UnityEngine_Localization_Settings_LocalizationSettings_o *)0x0) {
      UnityEngine_Localization_Settings_LocalizationSettings__remove_OnSelectedLocaleChanged
                (__this_01,value);
      if (*(int *)&(Twitch_NamedEnemiesManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(Twitch_NamedEnemiesManager_TypeInfo);
      }
      pSVar2 = Twitch_NamedEnemiesManager_TypeInfo->static_fields->_availableNamedEnemiesToConsider;
      if (pSVar2 != (System_Collections_Generic_List_string__o *)0x0) {
        length = (pSVar2->fields)._size;
        piVar1 = &(pSVar2->fields)._version;
        *piVar1 = *piVar1 + 1;
        (pSVar2->fields)._size = 0;
        if (0 < length) {
          System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length);
        }
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5c7840


bool Twitch_NamedEnemiesManager__TryGetNextNamedEnemy
               (Twitch_NamedEnemiesManager_o *__this,System_String_o **namedEnemy,MethodInfo *method
               )

{
  System_Collections_Generic_List_string__o *pSVar1;
  System_Collections_Generic_List_UsageHint__o *__this_00;
  System_Collections_Generic_Dictionary_string__float__o *__this_01;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  int32_t index;
  System_String_o *pSVar5;
  float value;
  
  value = UnityEngine_Time__get_time();
  bVar3 = Twitch_NamedEnemiesManager__get_IsEnabled(__this);
  if (!bVar3) {
code_r0x0001805c79c3:
    *namedEnemy = (System_String_o *)0x0;
    func_0x00018044ee10(namedEnemy,0);
    return false;
  }
  pSVar1 = Twitch_NamedEnemiesManager_TypeInfo->static_fields->_availableNamedEnemiesToConsider;
  if (pSVar1 != (System_Collections_Generic_List_string__o *)0x0) {
    if (((pSVar1->fields)._size == 0) || (value < this->_timeNextNamedEnemyCanAppear))
    goto code_r0x0001805c79c3;
    pSVar1 = Twitch_NamedEnemiesManager_TypeInfo->static_fields->_availableNamedEnemiesToConsider;
    if (pSVar1 != (System_Collections_Generic_List_string__o *)0x0) {
      index = UnityEngine_Random__Range(0,(pSVar1->fields)._size);
      pSVar1 = Twitch_NamedEnemiesManager_TypeInfo->static_fields->_availableNamedEnemiesToConsider;
      if (pSVar1 != (System_Collections_Generic_List_string__o *)0x0) {
        pSVar5 = (System_String_o *)
                 System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar1,index,
                            _Method_System_Collections_Generic_List<string>_get_Item__);
        *namedEnemy = pSVar5;
        func_0x00018044ee10(namedEnemy,pSVar5);
        __this_00 = (System_Collections_Generic_List_UsageHint__o *)
                    Twitch_NamedEnemiesManager_TypeInfo->static_fields->
                    _availableNamedEnemiesToConsider;
        if (__this_00 != (System_Collections_Generic_List_UsageHint__o *)0x0) {
          System_Collections_Generic_List<CustomModifiers>__RemoveAt
                    (__this_00,index,_Method_System_Collections_Generic_List<string>_RemoveAt__);
          __this_01 = this->_lastTimeUsingNamedEnemy;
          if (__this_01 != (System_Collections_Generic_Dictionary_string__float__o *)0x0) {
            System_Collections_Generic_Dictionary<object__float>__set_Item
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
                       (Il2CppObject *)*namedEnemy,value,
                       _Method_System_Collections_Generic_Dictionary<string__float>_set_Item__);
            Twitch_NamedEnemiesManager__ResetNextTimeToAppear(__this);
            return true;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x5c75f0


void Twitch_NamedEnemiesManager__ResetNextTimeToAppear
               (Twitch_NamedEnemiesManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_string__o *pSVar1;
  UnityEngine_AnimationCurve_o *__this_00;
  code *pcVar2;
  float fVar3;
  float fVar4;
  
  if (*(int *)&(Twitch_NamedEnemiesManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_NamedEnemiesManager_TypeInfo);
  }
  pSVar1 = Twitch_NamedEnemiesManager_TypeInfo->static_fields->_availableNamedEnemiesToConsider;
  if ((pSVar1 != (System_Collections_Generic_List_string__o *)0x0) &&
     (__this_00 = this->_validPoolSizeMaxTimeBetweenSpawningMultiplierCurve,
     __this_00 != (UnityEngine_AnimationCurve_o *)0x0)) {
    fVar3 = UnityEngine_AnimationCurve__Evaluate
                      (__this_00,(float)(pSVar1->fields)._size);
    fVar3 = fVar3 * this->_timeBetweenNamedEnemies.fields.y;
    fVar4 = this->_timeBetweenNamedEnemies.fields.x;
    if (fVar3 <= fVar4) {
      fVar3 = fVar4;
    }
    fVar4 = UnityEngine_Random__Range
                      (this->_timeBetweenNamedEnemies.fields.x,fVar3);
    fVar3 = UnityEngine_Time__get_time();
    this->_timeNextNamedEnemyCanAppear = fVar3 + fVar4;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5c71c0


void Twitch_NamedEnemiesManager__OnLanguageChanged
               (Twitch_NamedEnemiesManager_o *__this,UnityEngine_Localization_Locale_o *activeLocale
               ,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Collections_Generic_Dictionary_string__bool__o *__this_00;
  System_Collections_Generic_List_string__o *pSVar2;
  Twitch_NamedEnemiesBaseList_o *pTVar3;
  System_String_array *pSVar4;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_01;
  System_Collections_Generic_List_string__c *pSVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  Il2CppClass *pIVar7;
  code *pcVar8;
  ushort uVar14;
  ushort uVar15;
  int iVar9;
  int iVar10;
  VirtualInvokeData *pVVar11;
  System_String_o *pSVar12;
  System_String_array *pSVar13;
  uint uVar16;
  ulonglong uVar17;
  
  if (*(int *)&(Twitch_NamedEnemiesManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_NamedEnemiesManager_TypeInfo);
  }
  __this_00 = Twitch_NamedEnemiesManager_TypeInfo->static_fields->_isNameValidatedForCurrentLanguage
  ;
  if (__this_00 == (System_Collections_Generic_Dictionary_string__bool__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
             _Method_System_Collections_Generic_Dictionary<string__bool>_Clear__);
  if (*(int *)&(Twitch_NamedEnemiesManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_NamedEnemiesManager_TypeInfo);
  }
  pSVar2 = Twitch_NamedEnemiesManager_TypeInfo->static_fields->_availableNamedEnemiesToConsider;
  if (pSVar2 != (System_Collections_Generic_List_string__o *)0x0) {
    length = (pSVar2->fields)._size;
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar2->fields)._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length);
    }
    pTVar3 = this->_baseNamePool;
    if (pTVar3 != (Twitch_NamedEnemiesBaseList_o *)0x0) {
      pSVar2 = (pTVar3->fields)._namedEnemies;
      if (pSVar2 == (System_Collections_Generic_List_string__o *)0x0) {
        iVar9 = 0;
      }
      else {
        iVar9 = FUN_180003600(0,System_Collections_Generic_IReadOnlyCollection<string>_TypeInfo,
                              pSVar2);
      }
      pSVar4 = Twitch_TwitchManager_TypeInfo->static_fields->_latestViewers;
      if (pSVar4 != (System_String_array *)0x0) {
        iVar10 = FUN_180003600(0,System_Collections_Generic_IReadOnlyCollection<string>_TypeInfo,
                               pSVar4);
        __this_01 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                     *)Twitch_NamedEnemiesManager_TypeInfo->static_fields->
                       _availableNamedEnemiesToConsider;
        if (__this_01 !=
            (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)0x0)
        {
          System_Collections_Generic_List<AsyncOperationHandle<object>>__set_Capacity
                    (__this_01,iVar10 + iVar9,
                     _Method_System_Collections_Generic_List<string>_set_Capacity__);
          if (pSVar2 != (System_Collections_Generic_List_string__o *)0x0) {
            pTVar3 = this->_baseNamePool;
            if (pTVar3 == (Twitch_NamedEnemiesBaseList_o *)0x0) goto code_r0x0001805c75dd;
            if (0 < iVar9) {
              pSVar2 = (pTVar3->fields)._namedEnemies;
              uVar17 = 0;
              if (pSVar2 == (System_Collections_Generic_List_string__o *)0x0)
              goto code_r0x0001805c75dd;
              do {
                pSVar5 = pSVar2->klass;
                uVar15._0_1_ = (pSVar5->_2).rank;
                uVar15._1_1_ = (pSVar5->_2).minimumAlignment;
                if (uVar15 != 0) {
                  pIVar6 = (pSVar5->_1).interfaceOffsets;
                  uVar14 = 0;
                  do {
                    if (pIVar6[uVar14].interfaceType ==
                        (Il2CppClass *)System_Collections_Generic_IReadOnlyList<string>_TypeInfo) {
                      pVVar11 = &(pSVar5->vtable)._0_Equals + pIVar6[uVar14].offset;
                      goto code_r0x0001805c7496;
                    }
                    uVar14 = uVar14 + 1;
                  } while (uVar14 < uVar15);
                }
                pVVar11 = (VirtualInvokeData *)
                          FUN_18044cf50(pSVar2,
                                        System_Collections_Generic_IReadOnlyList<string>_TypeInfo,0)
                ;
code_r0x0001805c7496:
                pSVar12 = (System_String_o *)(*pVVar11->methodPtr)(pSVar2,uVar17);
                if (pSVar12 == (System_String_o *)0x0) goto code_r0x0001805c75dd;
                if ((pSVar12->fields)._stringLength < 0x11) {
                  Twitch_NamedEnemiesManager__AddName(__this,pSVar12);
                }
                uVar16 = (int)uVar17 + 1;
                uVar17 = (ulonglong)uVar16;
              } while ((int)uVar16 < iVar9);
            }
          }
          pSVar13 = RemoteConfigManager__get_AdditionalTwitchNames();
          if (pSVar13 != (System_String_array *)0x0) {
            for (uVar16 = 0; (int)uVar16 < (int)pSVar13->max_length; uVar16 = uVar16 + 1) {
              if ((uint)pSVar13->max_length <= uVar16) {
                /*IndexOutOfRange*/ THROW();
                return;
              }
              Twitch_NamedEnemiesManager__AddName
                        (__this,pSVar13->m_Items[(int)uVar16]);
            }
          }
          uVar17 = 0;
          if (0 < iVar10) {
            do {
              pIVar7 = (pSVar4->obj).klass;
              uVar14._0_1_ = (pIVar7->_2).rank;
              uVar14._1_1_ = (pIVar7->_2).minimumAlignment;
              if (uVar14 != 0) {
                pIVar6 = (pIVar7->_1).interfaceOffsets;
                uVar15 = 0;
                do {
                  if (pIVar6[uVar15].interfaceType ==
                      (Il2CppClass *)System_Collections_Generic_IReadOnlyList<string>_TypeInfo) {
                    pVVar11 = pIVar7->vtable + pIVar6[uVar15].offset;
                    goto code_r0x0001805c7584;
                  }
                  uVar15 = uVar15 + 1;
                } while (uVar15 < uVar14);
              }
              pVVar11 = (VirtualInvokeData *)
                        FUN_18044cf50(pSVar4,
                                      System_Collections_Generic_IReadOnlyList<string>_TypeInfo,0);
code_r0x0001805c7584:
              pSVar12 = (System_String_o *)(*pVVar11->methodPtr)(pSVar4,uVar17);
              Twitch_NamedEnemiesManager__AddName(__this,pSVar12);
              uVar16 = (int)uVar17 + 1;
              uVar17 = (ulonglong)uVar16;
            } while ((int)uVar16 < iVar10);
          }
          return;
        }
      }
    }
  }
code_r0x0001805c75dd:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5c7250


void Twitch_NamedEnemiesManager__RebuildActiveViewersList
               (Twitch_NamedEnemiesManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Collections_Generic_List_string__o *pSVar2;
  Twitch_NamedEnemiesBaseList_o *pTVar3;
  System_String_array *pSVar4;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_00;
  System_Collections_Generic_List_string__c *pSVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  Il2CppClass *pIVar7;
  code *pcVar8;
  ushort uVar14;
  ushort uVar15;
  int iVar9;
  int iVar10;
  VirtualInvokeData *pVVar11;
  System_String_o *pSVar12;
  System_String_array *pSVar13;
  uint uVar16;
  ulonglong uVar17;
  
  if (*(int *)&(Twitch_NamedEnemiesManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Twitch_NamedEnemiesManager_TypeInfo);
  }
  pSVar2 = Twitch_NamedEnemiesManager_TypeInfo->static_fields->_availableNamedEnemiesToConsider;
  if (pSVar2 != (System_Collections_Generic_List_string__o *)0x0) {
    length = (pSVar2->fields)._size;
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar2->fields)._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length);
    }
    pTVar3 = this->_baseNamePool;
    if (pTVar3 != (Twitch_NamedEnemiesBaseList_o *)0x0) {
      pSVar2 = (pTVar3->fields)._namedEnemies;
      if (pSVar2 == (System_Collections_Generic_List_string__o *)0x0) {
        iVar9 = 0;
      }
      else {
        iVar9 = FUN_180003600(0,System_Collections_Generic_IReadOnlyCollection<string>_TypeInfo,
                              pSVar2);
      }
      pSVar4 = Twitch_TwitchManager_TypeInfo->static_fields->_latestViewers;
      if (pSVar4 != (System_String_array *)0x0) {
        iVar10 = FUN_180003600(0,System_Collections_Generic_IReadOnlyCollection<string>_TypeInfo,
                               pSVar4);
        __this_00 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                     *)Twitch_NamedEnemiesManager_TypeInfo->static_fields->
                       _availableNamedEnemiesToConsider;
        if (__this_00 !=
            (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)0x0)
        {
          System_Collections_Generic_List<AsyncOperationHandle<object>>__set_Capacity
                    (__this_00,iVar10 + iVar9,
                     _Method_System_Collections_Generic_List<string>_set_Capacity__);
          if (pSVar2 != (System_Collections_Generic_List_string__o *)0x0) {
            pTVar3 = this->_baseNamePool;
            if (pTVar3 == (Twitch_NamedEnemiesBaseList_o *)0x0) goto code_r0x0001805c75dd;
            if (0 < iVar9) {
              pSVar2 = (pTVar3->fields)._namedEnemies;
              uVar17 = 0;
              if (pSVar2 == (System_Collections_Generic_List_string__o *)0x0)
              goto code_r0x0001805c75dd;
              do {
                pSVar5 = pSVar2->klass;
                uVar15._0_1_ = (pSVar5->_2).rank;
                uVar15._1_1_ = (pSVar5->_2).minimumAlignment;
                if (uVar15 != 0) {
                  pIVar6 = (pSVar5->_1).interfaceOffsets;
                  uVar14 = 0;
                  do {
                    if (pIVar6[uVar14].interfaceType ==
                        (Il2CppClass *)System_Collections_Generic_IReadOnlyList<string>_TypeInfo) {
                      pVVar11 = &(pSVar5->vtable)._0_Equals + pIVar6[uVar14].offset;
                      goto code_r0x0001805c7496;
                    }
                    uVar14 = uVar14 + 1;
                  } while (uVar14 < uVar15);
                }
                pVVar11 = (VirtualInvokeData *)
                          FUN_18044cf50(pSVar2,
                                        System_Collections_Generic_IReadOnlyList<string>_TypeInfo,0)
                ;
code_r0x0001805c7496:
                pSVar12 = (System_String_o *)(*pVVar11->methodPtr)(pSVar2,uVar17);
                if (pSVar12 == (System_String_o *)0x0) goto code_r0x0001805c75dd;
                if ((pSVar12->fields)._stringLength < 0x11) {
                  Twitch_NamedEnemiesManager__AddName(__this,pSVar12);
                }
                uVar16 = (int)uVar17 + 1;
                uVar17 = (ulonglong)uVar16;
              } while ((int)uVar16 < iVar9);
            }
          }
          pSVar13 = RemoteConfigManager__get_AdditionalTwitchNames();
          if (pSVar13 != (System_String_array *)0x0) {
            for (uVar16 = 0; (int)uVar16 < (int)pSVar13->max_length; uVar16 = uVar16 + 1) {
              if ((uint)pSVar13->max_length <= uVar16) {
                /*IndexOutOfRange*/ THROW();
                return;
              }
              Twitch_NamedEnemiesManager__AddName
                        (__this,pSVar13->m_Items[(int)uVar16]);
            }
          }
          uVar17 = 0;
          if (0 < iVar10) {
            do {
              pIVar7 = (pSVar4->obj).klass;
              uVar14._0_1_ = (pIVar7->_2).rank;
              uVar14._1_1_ = (pIVar7->_2).minimumAlignment;
              if (uVar14 != 0) {
                pIVar6 = (pIVar7->_1).interfaceOffsets;
                uVar15 = 0;
                do {
                  if (pIVar6[uVar15].interfaceType ==
                      (Il2CppClass *)System_Collections_Generic_IReadOnlyList<string>_TypeInfo) {
                    pVVar11 = pIVar7->vtable + pIVar6[uVar15].offset;
                    goto code_r0x0001805c7584;
                  }
                  uVar15 = uVar15 + 1;
                } while (uVar15 < uVar14);
              }
              pVVar11 = (VirtualInvokeData *)
                        FUN_18044cf50(pSVar4,
                                      System_Collections_Generic_IReadOnlyList<string>_TypeInfo,0);
code_r0x0001805c7584:
              pSVar12 = (System_String_o *)(*pVVar11->methodPtr)(pSVar4,uVar17);
              Twitch_NamedEnemiesManager__AddName(__this,pSVar12);
              uVar16 = (int)uVar17 + 1;
              uVar17 = (ulonglong)uVar16;
            } while ((int)uVar16 < iVar10);
          }
          return;
        }
      }
    }
  }
code_r0x0001805c75dd:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5c6e20


void Twitch_NamedEnemiesManager__AddName
               (Twitch_NamedEnemiesManager_o *__this,System_String_o *name,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_Dictionary_string__float__o *__this_00;
  System_Collections_Generic_Dictionary_string__bool__o *pSVar3;
  System_Collections_Generic_List_string__o *__this_01;
  System_String_array *pSVar4;
  code *pcVar5;
  longlong lVar6;
  bool bVar7;
  UnityEngine_Localization_Locale_o *pUVar8;
  ODD_Localization_TmpFontLocaleMappings_o *__this_02;
  float fVar9;
  float fVar10;
  bool abStackX_8 [8];
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_10 [2];
  TMPro_TMP_FontAsset_o *pTStackX_20;
  UnityEngine_Localization_LocaleIdentifier_o aUStack_28 [2];
  
  __this_00 = this->_lastTimeUsingNamedEnemy;
  aSStackX_10[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_10[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_10[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_10[0].SerializeUnityFieldsFalseResult = false;
  abStackX_8[0] = false;
  if (__this_00 != (System_Collections_Generic_Dictionary_string__float__o *)0x0) {
    bVar7 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       (Il2CppObject *)name,
                       (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                        *)aSStackX_10,
                       _Method_System_Collections_Generic_Dictionary<string__float>_TryGetValue__);
    if ((bVar7) &&
       (fVar10 = (float)aSStackX_10[0] + this->_minTimeBeforeANameCanReappear,
       fVar9 = UnityEngine_Time__get_time(), fVar9 < fVar10)) {
      return;
    }
    if (*(int *)&(Twitch_NamedEnemiesManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(Twitch_NamedEnemiesManager_TypeInfo);
    }
    pSVar3 = Twitch_NamedEnemiesManager_TypeInfo->static_fields->_isNameValidatedForCurrentLanguage;
    if (pSVar3 != (System_Collections_Generic_Dictionary_string__bool__o *)0x0) {
      bVar7 = System_Collections_Generic_Dictionary<object__bool>__TryGetValue
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar3,
                         (Il2CppObject *)name,abStackX_8,
                         _Method_System_Collections_Generic_Dictionary<string__bool>_TryGetValue__);
      if (!bVar7) {
        pUVar8 = UnityEngine_Localization_Settings_LocalizationSettings__get_SelectedLocale
                           ();
        pTStackX_20 = (TMPro_TMP_FontAsset_o *)0x0;
        __this_02 = ODD_Localization_TmpFontLocaleMappings__get_Instance();
        if ((pUVar8 == (UnityEngine_Localization_Locale_o *)0x0) ||
           (__this_02 == (ODD_Localization_TmpFontLocaleMappings_o *)0x0)) {
code_r0x0001805c707c:
          /*NullRef*/ THROW();
          return;
        }
        aUStack_28[0].fields.m_Code = (pUVar8->fields).m_Identifier.fields.m_Code;
        aUStack_28[0].fields.m_CultureInfo = (pUVar8->fields).m_Identifier.fields.m_CultureInfo;
        ODD_Localization_TmpFontLocaleMappings__TryGetFont
                  (__this_02,aUStack_28,&pTStackX_20);
        if (pTStackX_20 == (TMPro_TMP_FontAsset_o *)0x0) goto code_r0x0001805c707c;
        abStackX_8[0] = TMPro_TMP_FontAsset__HasCharacters(pTStackX_20,name);
        if (*(int *)&(Twitch_NamedEnemiesManager_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(Twitch_NamedEnemiesManager_TypeInfo);
        }
        pSVar3 = Twitch_NamedEnemiesManager_TypeInfo->static_fields->
                 _isNameValidatedForCurrentLanguage;
        if (pSVar3 == (System_Collections_Generic_Dictionary_string__bool__o *)0x0)
        goto code_r0x0001805c7076;
        System_Collections_Generic_Dictionary<object__bool>__set_Item
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar3,
                   (Il2CppObject *)name,abStackX_8[0],
                   _Method_System_Collections_Generic_Dictionary<string__bool>_set_Item__);
      }
      if (abStackX_8[0] == false) {
        return;
      }
      if (*(int *)&(Twitch_NamedEnemiesManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(Twitch_NamedEnemiesManager_TypeInfo);
      }
      lVar6 = _Method_System_Collections_Generic_List<string>_Add__;
      __this_01 = Twitch_NamedEnemiesManager_TypeInfo->static_fields->
                  _availableNamedEnemiesToConsider;
      if (__this_01 != (System_Collections_Generic_List_string__o *)0x0) {
        piVar1 = &(__this_01->fields)._version;
        *piVar1 = *piVar1 + 1;
        pSVar4 = (__this_01->fields)._items;
        if (pSVar4 != (System_String_array *)0x0) {
          uVar2 = (__this_01->fields)._size;
          if ((uint)pSVar4->max_length <= uVar2) {
            System_Collections_Generic_List<object>__AddWithResize
                      ((System_Collections_Generic_List_object__o *)__this_01,(Il2CppObject *)name,
                       *(MethodInfo_E9F6C0 **)
                        (*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70));
            return;
          }
          (__this_01->fields)._size = uVar2 + 1;
          if ((uint)pSVar4->max_length <= uVar2) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          pSVar4->m_Items[(int)uVar2] = name;
          func_0x00018044ee10(pSVar4->m_Items + (int)uVar2,name);
          return;
        }
      }
    }
  }
code_r0x0001805c7076:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5c7a70


bool Twitch_NamedEnemiesManager__ValidateNameForCurrentLanguage
               (Twitch_NamedEnemiesManager_o *__this,System_String_o *name,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  UnityEngine_Localization_Locale_o *pUVar4;
  ODD_Localization_TmpFontLocaleMappings_o *__this_00;
  TMPro_TMP_FontAsset_o *apTStackX_10 [3];
  UnityEngine_Localization_LocaleIdentifier_o UStack_18;
  
  pUVar4 = UnityEngine_Localization_Settings_LocalizationSettings__get_SelectedLocale
                     ();
  apTStackX_10[0] = (TMPro_TMP_FontAsset_o *)0x0;
  __this_00 = ODD_Localization_TmpFontLocaleMappings__get_Instance();
  if ((pUVar4 != (UnityEngine_Localization_Locale_o *)0x0) &&
     (__this_00 != (ODD_Localization_TmpFontLocaleMappings_o *)0x0)) {
    UStack_18.fields.m_Code = (pUVar4->fields).m_Identifier.fields.m_Code;
    UStack_18.fields.m_CultureInfo = (pUVar4->fields).m_Identifier.fields.m_CultureInfo;
    ODD_Localization_TmpFontLocaleMappings__TryGetFont
              (__this_00,&UStack_18,apTStackX_10);
    if (apTStackX_10[0] != (TMPro_TMP_FontAsset_o *)0x0) {
      bVar2 = TMPro_TMP_FontAsset__HasCharacters(apTStackX_10[0],name);
      return bVar2;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x5c7a00


bool Twitch_NamedEnemiesManager__ValidateNameForCurrentLanguage
               (Twitch_NamedEnemiesManager_o *__this,System_String_o *name,
               UnityEngine_Localization_Locale_o *locale,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  ODD_Localization_TmpFontLocaleMappings_o *__this_00;
  TMPro_TMP_FontAsset_o *apTStackX_18 [2];
  UnityEngine_Localization_LocaleIdentifier_o UStack_18;
  
  apTStackX_18[0] = (TMPro_TMP_FontAsset_o *)0x0;
  __this_00 = ODD_Localization_TmpFontLocaleMappings__get_Instance();
  if ((locale != (UnityEngine_Localization_Locale_o *)0x0) &&
     (__this_00 != (ODD_Localization_TmpFontLocaleMappings_o *)0x0)) {
    UStack_18.fields.m_Code = (locale->fields).m_Identifier.fields.m_Code;
    UStack_18.fields.m_CultureInfo = (locale->fields).m_Identifier.fields.m_CultureInfo;
    ODD_Localization_TmpFontLocaleMappings__TryGetFont
              (__this_00,&UStack_18,apTStackX_18);
    if (apTStackX_18[0] != (TMPro_TMP_FontAsset_o *)0x0) {
      bVar2 = TMPro_TMP_FontAsset__HasCharacters(apTStackX_18[0],name);
      return bVar2;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x5c7be0


void Twitch_NamedEnemiesManager___ctor(Twitch_NamedEnemiesManager_o *__this,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *pUVar1;
  System_Collections_Generic_Dictionary_string__float__o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  
  this->_minTimeBeforeANameCanReappear = 2100.0;
  this->_timeBetweenNamedEnemies.fields.x = 10.0;
  this->_timeBetweenNamedEnemies.fields.y = 60.0;
  pUVar1 = UnityEngine_AnimationCurve__Linear(0.0,1.0,1.0,1.0);
  this->_validPoolSizeMaxTimeBetweenSpawningMultiplierCurve = pUVar1;
  func_0x00018044ee10(&this->_validPoolSizeMaxTimeBetweenSpawningMultiplierCurve,pUVar1);
  __this_00 = (System_Collections_Generic_Dictionary_string__float__o *)
              func_0x00018044fd60(System_Collections_Generic_Dictionary<string__float>_TypeInfo);
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
             _Method_System_Collections_Generic_Dictionary<string__float>__ctor__);
  this->_lastTimeUsingNamedEnemy = __this_00;
  func_0x00018044ee10(&this->_lastTimeUsingNamedEnemy);
  __this_01 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_01);
  this->_eventBinder = __this_01;
  func_0x00018044ee10(&this->_eventBinder,__this_01);
  return;
}


// RVA 0x5c7af0


void Twitch_NamedEnemiesManager___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Twitch_NamedEnemiesManager_StaticFields *pTVar3;
  System_Collections_Generic_List_string__o *__this;
  ulonglong uVar4;
  bool bVar5;
  
  __this = (System_Collections_Generic_List_string__o *)
           func_0x00018044fd60(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this,
             _Method_System_Collections_Generic_List<string>__ctor__);
  Twitch_NamedEnemiesManager_TypeInfo->static_fields->_availableNamedEnemiesToConsider = __this;
  pTVar3 = Twitch_NamedEnemiesManager_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pTVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pTVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


