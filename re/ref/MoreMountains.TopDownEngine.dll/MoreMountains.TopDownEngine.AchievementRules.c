// RVA 0x2087ad0


void MoreMountains_TopDownEngine_AchievementRules__OnMMEvent
               (MoreMountains_TopDownEngine_AchievementRules_o *__this,
               MoreMountains_Tools_MMGameEvent_o gameEvent,MethodInfo *method)

{
  System_String_o *foldername;
  char cVar1;
  MoreMountains_Tools_SerializedMMAchievementManager_o *serializedAchievements;
  System_String_o *fileName;
  MethodInfo *method_00;
  
  method_00 = (MethodInfo *)0x0;
  cVar1 = func_0x000182133030(gameEvent.fields.EventName);
  if (cVar1 != '\0') {
    MoreMountains_Tools_MMAchievementManager__DeterminePath(_Str_);
    serializedAchievements =
         (MoreMountains_Tools_SerializedMMAchievementManager_o *)
         func_0x00018044fd60(MoreMountains_Tools_SerializedMMAchievementManager_TypeInfo);
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)serializedAchievements,
               (System_Type_o *)0x0,method_00);
    MoreMountains_Tools_MMAchievementManager__FillSerializedMMAchievementManager
              (serializedAchievements);
    fileName = System_String__Concat
                         (MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->
                          SaveFileName,
                          MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->
                          _saveFileExtension);
    foldername = MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_saveFolderName;
    MoreMountains_Tools_MMSaveLoadManager__Save
              ((Il2CppObject *)serializedAchievements,fileName,foldername);
  }
  return;
}


// RVA 0x20879e0


void MoreMountains_TopDownEngine_AchievementRules__OnMMEvent
               (MoreMountains_TopDownEngine_AchievementRules_o *__this,
               MoreMountains_TopDownEngine_MMCharacterEvent_o *characterEvent,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o *pMVar1;
  code *pcVar2;
  System_String_o *searchedID;
  MoreMountains_Tools_MMAchievement_o *pMVar3;
  
  pMVar1 = (characterEvent->fields).TargetCharacter;
  if (pMVar1 == (MoreMountains_TopDownEngine_Character_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (((pMVar1->fields).CharacterType != 0) || ((characterEvent->fields).EventType != 1)) {
    return;
  }
  searchedID = _Str_JumpAround;
  pMVar3 = MoreMountains_Tools_MMAchievementManager__AchievementManagerContains
                     (searchedID);
  MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievement = pMVar3;
  func_0x00018044ee10(&MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->
                       _achievement,pMVar3);
  if (MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievement !=
      (MoreMountains_Tools_MMAchievement_o *)0x0) {
    pMVar3 = MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievement;
    if (pMVar3 == (MoreMountains_Tools_MMAchievement_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (*(pMVar3->klass->vtable)._6_AddProgress.methodPtr)
              (pMVar3,1,(pMVar3->klass->vtable)._6_AddProgress.method);
  }
  return;
}


// RVA 0x2087870


void MoreMountains_TopDownEngine_AchievementRules__OnMMEvent
               (MoreMountains_TopDownEngine_AchievementRules_o *__this,
               MoreMountains_TopDownEngine_TopDownEngineEvent_o *topDownEngineEvent,
               MethodInfo *method)

{
  code *pcVar1;
  System_String_o *searchedID;
  MoreMountains_Tools_MMAchievement_o *pMVar2;
  
  if ((topDownEngineEvent->fields).EventType != 6) {
    return;
  }
  searchedID = _Str_DeathIsOnlyTheBeginning;
  pMVar2 = MoreMountains_Tools_MMAchievementManager__AchievementManagerContains
                     (searchedID);
  MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievement = pMVar2;
  func_0x00018044ee10(&MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->
                       _achievement,pMVar2);
  if (MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievement !=
      (MoreMountains_Tools_MMAchievement_o *)0x0) {
    pMVar2 = MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievement;
    if (pMVar2 != (MoreMountains_Tools_MMAchievement_o *)0x0) {
                                              (*(pMVar2->klass->vtable)._4_UnlockAchievement.methodPtr)
                (pMVar2,(pMVar2->klass->vtable)._4_UnlockAchievement.method);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x2087a60


void MoreMountains_TopDownEngine_AchievementRules__OnMMEvent
               (MoreMountains_TopDownEngine_AchievementRules_o *__this,
               MoreMountains_TopDownEngine_CheckPointEvent_o checkPointEvent,MethodInfo *method)

{
  code *pcVar1;
  System_String_o *searchedID;
  MoreMountains_Tools_MMAchievement_o *pMVar2;
  
  if ((int)checkPointEvent.fields.Order < 1) {
    return;
  }
  searchedID = _Str_SteppingStone;
  pMVar2 = MoreMountains_Tools_MMAchievementManager__AchievementManagerContains
                     (searchedID);
  MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievement = pMVar2;
  func_0x00018044ee10(&MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->
                       _achievement,pMVar2);
  if (MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievement !=
      (MoreMountains_Tools_MMAchievement_o *)0x0) {
    pMVar2 = MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievement;
    if (pMVar2 != (MoreMountains_Tools_MMAchievement_o *)0x0) {
                                              (*(pMVar2->klass->vtable)._4_UnlockAchievement.methodPtr)
                (pMVar2,(pMVar2->klass->vtable)._4_UnlockAchievement.method);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x20878e0


void MoreMountains_TopDownEngine_AchievementRules__OnMMEvent
               (MoreMountains_TopDownEngine_AchievementRules_o *__this,
               MoreMountains_InventoryEngine_MMInventoryEvent_o *inventoryEvent,MethodInfo *method)

{
  MoreMountains_InventoryEngine_InventoryItem_o *pMVar1;
  code *pcVar2;
  System_String_o *searchedID;
  char cVar3;
  MoreMountains_Tools_MMAchievement_o *pMVar4;
  
  if ((inventoryEvent->fields).InventoryEventType != 0) {
    return;
  }
  pMVar1 = (inventoryEvent->fields).EventItem;
  if (pMVar1 != (MoreMountains_InventoryEngine_InventoryItem_o *)0x0) {
    cVar3 = func_0x000182133030((pMVar1->fields).ItemID,_Str_KoalaCoin);
    if (cVar3 != '\0') {
      MoreMountains_Tools_MMAchievementManager__AddProgress
                (_Str_MoneyMoneyMoney,1);
    }
    pMVar1 = (inventoryEvent->fields).EventItem;
    if (pMVar1 != (MoreMountains_InventoryEngine_InventoryItem_o *)0x0) {
      cVar3 = func_0x000182133030((pMVar1->fields).ItemID,_Str_KoalaHealth,0);
      if (cVar3 == '\0') {
        return;
      }
      searchedID = _Str_Medic;
      pMVar4 = MoreMountains_Tools_MMAchievementManager__AchievementManagerContains
                         (searchedID);
      MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievement = pMVar4;
      func_0x00018044ee10(&MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->
                           _achievement,pMVar4);
      if (MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievement !=
          (MoreMountains_Tools_MMAchievement_o *)0x0) {
        pMVar4 = MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievement;
        if (pMVar4 == (MoreMountains_Tools_MMAchievement_o *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
                                                (*(pMVar4->klass->vtable)._4_UnlockAchievement.methodPtr)
                  (pMVar4,(pMVar4->klass->vtable)._4_UnlockAchievement.method);
        return;
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2087780


void MoreMountains_TopDownEngine_AchievementRules__OnEnable
               (MoreMountains_TopDownEngine_AchievementRules_o *__this,MethodInfo *method)

{
  longlong lVar1;
  System_RuntimeTypeHandle_o handle;
  System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *__this_00;
  System_Collections_Generic_Dictionary_object__object__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  System_Type_o *type;
  System_Collections_Generic_LowLevelList_T__o *__this_01;
  Il2CppObject *pIVar5;
  
  if (cRam0000000184be70da == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_Tools_EventRegister_MMEventStartListening<CheckPointEvent>__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMCharacterEvent>__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMInventoryEvent>__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMStateChangeEvent<CharacterStates_MovementStates>>__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMStateChangeEvent<CharacterStates_CharacterConditions>>__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStartListening<PickableItemEvent>__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStartListening<TopDownEngineEvent>__
                 );
    cRam0000000184be70da = '\x01';
  }
  MoreMountains_Tools_MMAchievementRules__OnEnable
            ((MoreMountains_Tools_MMAchievementRules_o *)__this);
  MoreMountains_Tools_EventRegister__MMEventStartListening<MMStateChangeEvent<Int32Enum>>
            ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
             _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMCharacterEvent>__);
  MoreMountains_Tools_EventRegister__MMEventStartListening<MMStateChangeEvent<Int32Enum>>
            ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
             _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<TopDownEngineEvent>__);
  MoreMountains_Tools_EventRegister__MMEventStartListening<MMStateChangeEvent<Int32Enum>>
            ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
             _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMStateChangeEvent<CharacterStates_MovementStates>>__
            );
  MoreMountains_Tools_EventRegister__MMEventStartListening<MMStateChangeEvent<Int32Enum>>
            ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
             _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMStateChangeEvent<CharacterStates_CharacterConditions>>__
            );
  MoreMountains_Tools_EventRegister__MMEventStartListening<MMStateChangeEvent<Int32Enum>>
            ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
             _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<PickableItemEvent>__);
  MoreMountains_Tools_EventRegister__MMEventStartListening<MMStateChangeEvent<Int32Enum>>
            ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
             _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<CheckPointEvent>__);
  lVar1 = _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMInventoryEvent>__;
  if ((*(longlong *)
        (_Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMInventoryEvent>__ + 0x38)
       == 0) &&
     (il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo), *(longlong *)(lVar1 + 0x38) == 0)
     ) {
    FUN_18044d6b0(lVar1);
  }
  lVar1 = *(longlong *)(*(longlong *)(lVar1 + 0x38) + 8);
  if (*(longlong *)(lVar1 + 0x38) == 0) {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_set_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<MMEventListenerBase>_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    if (*(longlong *)(lVar1 + 0x38) == 0) {
      FUN_18044d6b0(lVar1);
    }
  }
  handle.fields.value =
       (System_RuntimeTypeHandle_Fields)(*(System_RuntimeTypeHandle_Fields **)(lVar1 + 0x38))->value
  ;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  type = System_Type__GetTypeFromHandle(handle);
  __this_00 = MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
  if (__this_00 != (System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *)0x0)
  {
    bVar4 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       (Il2CppObject *)type,
                       _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                      );
    if (!bVar4) {
      if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
      }
      pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)
               MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
      __this_01 = (System_Collections_Generic_LowLevelList_T__o *)
                  func_0x00018044fd60(System_Collections_Generic_List<MMEventListenerBase>_TypeInfo)
      ;
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                (__this_01,_Method_System_Collections_Generic_List<MMEventListenerBase>__ctor__);
      if (pSVar2 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
      goto code_r0x000180b436c4;
      System_Collections_Generic_Dictionary<object__object>__set_Item
                (pSVar2,(Il2CppObject *)type,(Il2CppObject *)__this_01,
                 _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_set_Item__
                );
    }
    bVar4 = MoreMountains_Tools_MMEventManager__SubscriptionExists
                      (type,(MoreMountains_Tools_MMEventListenerBase_o *)__this);
    if (bVar4) {
      return;
    }
    if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
    }
    pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)
             MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
    if ((pSVar2 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) &&
       (pIVar5 = System_Collections_Generic_Dictionary<object__long>__get_Item
                           (pSVar2,(Il2CppObject *)type,
                            _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                           ), pIVar5 != (Il2CppObject *)0x0)) {
      FUN_1800036f0(pIVar5,__this,_Method_System_Collections_Generic_List<MMEventListenerBase>_Add__
                   );
      return;
    }
  }
code_r0x000180b436c4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2087690


void MoreMountains_TopDownEngine_AchievementRules__OnDisable
               (MoreMountains_TopDownEngine_AchievementRules_o *__this,MethodInfo *method)

{
  int index;
  longlong lVar1;
  System_RuntimeTypeHandle_o handle;
  System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *pSVar2;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  code *pcVar3;
  bool bVar4;
  System_Type_o *key;
  System_Collections_Generic_List_object__o *__this_01;
  MoreMountains_TopDownEngine_AchievementRules_o *pMVar5;
  Il2CppObject *item;
  
  if (cRam0000000184be70db == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_Tools_EventRegister_MMEventStopListening<CheckPointEvent>__)
    ;
    il2cpp_init_metadata(&Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMCharacterEvent>__
                 );
    il2cpp_init_metadata(&Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMInventoryEvent>__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMStateChangeEvent<CharacterStates_MovementStates>>__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMStateChangeEvent<CharacterStates_CharacterConditions>>__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStopListening<PickableItemEvent>__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStopListening<TopDownEngineEvent>__
                 );
    cRam0000000184be70db = '\x01';
  }
  MoreMountains_Tools_MMAchievementRules__OnDisable
            ((MoreMountains_Tools_MMAchievementRules_o *)__this);
  MoreMountains_Tools_EventRegister__MMEventStopListening<MMStateChangeEvent<Int32Enum>>
            ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
             _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMCharacterEvent>__);
  MoreMountains_Tools_EventRegister__MMEventStopListening<MMStateChangeEvent<Int32Enum>>
            ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
             _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<TopDownEngineEvent>__);
  MoreMountains_Tools_EventRegister__MMEventStopListening<MMStateChangeEvent<Int32Enum>>
            ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
             _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMStateChangeEvent<CharacterStates_MovementStates>>__
            );
  MoreMountains_Tools_EventRegister__MMEventStopListening<MMStateChangeEvent<Int32Enum>>
            ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
             _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMStateChangeEvent<CharacterStates_CharacterConditions>>__
            );
  MoreMountains_Tools_EventRegister__MMEventStopListening<MMStateChangeEvent<Int32Enum>>
            ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
             _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<PickableItemEvent>__);
  MoreMountains_Tools_EventRegister__MMEventStopListening<MMStateChangeEvent<Int32Enum>>
            ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
             _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<CheckPointEvent>__);
  lVar1 = _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMInventoryEvent>__;
  if ((*(longlong *)
        (_Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMInventoryEvent>__ + 0x38)
       == 0) &&
     (il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo), *(longlong *)(lVar1 + 0x38) == 0)
     ) {
    FUN_18044d6b0(lVar1);
  }
  lVar1 = *(longlong *)(*(longlong *)(lVar1 + 0x38) + 8);
  if (*(longlong *)(lVar1 + 0x38) == 0) {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_Remove__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_Remove__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    if (*(longlong *)(lVar1 + 0x38) == 0) {
      FUN_18044d6b0(lVar1);
    }
  }
  handle.fields.value =
       (System_RuntimeTypeHandle_Fields)(*(System_RuntimeTypeHandle_Fields **)(lVar1 + 0x38))->value
  ;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  key = System_Type__GetTypeFromHandle(handle);
  pSVar2 = MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
  if (pSVar2 == (System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *)0x0) {
code_r0x000180b438ac:
    /*NullRef*/ THROW();
    return;
  }
  bVar4 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
                     (Il2CppObject *)key,
                     _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                    );
  if (bVar4) {
    if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
    }
    __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
    if ((__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) ||
       (__this_01 = (System_Collections_Generic_List_object__o *)
                    System_Collections_Generic_Dictionary<object__long>__get_Item
                              (__this_00,(Il2CppObject *)key,
                               _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                              ), __this_01 == (System_Collections_Generic_List_object__o *)0x0))
    goto code_r0x000180b438ac;
    index = (__this_01->fields)._size;
    do {
      index = index + -1;
      if (index < 0) {
        return;
      }
      pMVar5 = (MoreMountains_TopDownEngine_AchievementRules_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (__this_01,index,
                          _Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    } while (pMVar5 != __this);
    item = System_Collections_Generic_List<DataPoint<int>>__get_Item
                     (__this_01,index,
                      _Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    System_Collections_Generic_List<object>__Remove
              (__this_01,item,_Method_System_Collections_Generic_List<MMEventListenerBase>_Remove__)
    ;
    if ((__this_01->fields)._size == 0) {
      if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
      }
      pSVar2 = MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
      if (pSVar2 == (System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *)0x0)
      goto code_r0x000180b438ac;
      System_Collections_Generic_Dictionary<object__object>__Remove
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,(Il2CppObject *)key
                 ,
                 _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_Remove__
                );
    }
  }
  return;
}


