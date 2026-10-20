// RVA 0x1ff9c90


void MoreMountains_Tools_MMAchievementRules__PrintCurrentStatus
               (MoreMountains_Tools_MMAchievementRules_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  code *pcVar1;
  Il2CppObject *pIVar2;
  bool bVar3;
  System_String_array *values;
  System_String_o *pSVar4;
  MethodInfo *method_00;
  undefined1 auStack_60 [16];
  Il2CppObject *pIStack_50;
  undefined1 auStack_48 [8];
  void *pvStack_40;
  Il2CppObject *pIStack_38;
  
  auStack_48 = (undefined1  [8])0x0;
  pvStack_40 = (void *)0x0;
  pIStack_38 = (Il2CppObject *)0x0;
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
              MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievements;
  if (__this_00 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  method_00 = _Method_System_Collections_Generic_List<MMAchievement>_GetEnumerator__;
  System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_60,__this_00,
             (MethodInfo_DD9F30 *)
             _Method_System_Collections_Generic_List<MMAchievement>_GetEnumerator__);
  auStack_48 = (undefined1  [8])auStack_60._0_8_;
  pvStack_40 = (void *)auStack_60._8_8_;
  pIStack_38 = pIStack_50;
  auStack_60._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
  auStack_60._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48;
  while( true ) {
    bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                      ((System_Collections_Generic_List_Enumerator_T__o *)auStack_48,
                       _Method_System_Collections_Generic_List_Enumerator<MMAchievement>_MoveNext__)
    ;
    pIVar2 = pIStack_38;
    if (!bVar3) {
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48,
                 _Method_System_Collections_Generic_List_Enumerator<MMAchievement>_Dispose__,
                 method_00);
      return;
    }
    if (pIStack_38 == (Il2CppObject *)0x0) goto code_r0x000181ffa026;
    pSVar4 = _Str_locked;
    if (*(char *)((longlong)&pIStack_38[1].monitor + 5) != '\0') {
      pSVar4 = _Str_unlocked;
    }
    values = (System_String_array *)func_0x00018044ee90(string___TypeInfo,10);
    if (values == (System_String_array *)0x0) break;
    if ((int)values->max_length == 0) {
      FUN_18044fdb0();
code_r0x000181ff9ff4:
      FUN_18044fdb0();
code_r0x000181ff9ff9:
      FUN_18044fdb0();
code_r0x000181ff9ffe:
      FUN_18044fdb0();
code_r0x000181ffa003:
      FUN_18044fdb0();
code_r0x000181ffa008:
      FUN_18044fdb0();
code_r0x000181ffa00d:
      FUN_18044fdb0();
code_r0x000181ffa012:
      FUN_18044fdb0();
code_r0x000181ffa017:
      FUN_18044fdb0();
code_r0x000181ffa01c:
      FUN_18044fdb0();
      break;
    }
    values->m_Items[0] = _Str__;
    func_0x00018044ee10(values->m_Items);
    if ((uint)values->max_length < 2) goto code_r0x000181ff9ff4;
    values->m_Items[1] = (System_String_o *)pIVar2[1].klass;
    func_0x00018044ee10(values->m_Items + 1);
    if ((uint)values->max_length < 3) goto code_r0x000181ff9ff9;
    values->m_Items[2] = _Str___;
    func_0x00018044ee10(values->m_Items + 2);
    if ((uint)values->max_length < 4) goto code_r0x000181ff9ffe;
    values->m_Items[3] = (System_String_o *)pIVar2[2].klass;
    func_0x00018044ee10(values->m_Items + 3);
    if ((uint)values->max_length < 5) goto code_r0x000181ffa003;
    values->m_Items[4] = _Str___status___;
    func_0x00018044ee10(values->m_Items + 4);
    if ((uint)values->max_length < 6) goto code_r0x000181ffa008;
    values->m_Items[5] = pSVar4;
    func_0x00018044ee10(values->m_Items + 5,pSVar4);
    if ((uint)values->max_length < 7) goto code_r0x000181ffa00d;
    values->m_Items[6] = _Str___progress___;
    func_0x00018044ee10(values->m_Items + 6);
    pSVar4 = System_Int32__ToString((int)pIVar2 + 0x54);
    if ((uint)values->max_length < 8) goto code_r0x000181ffa012;
    values->m_Items[7] = pSVar4;
    func_0x00018044ee10(values->m_Items + 7,pSVar4);
    if ((uint)values->max_length < 9) goto code_r0x000181ffa017;
    values->m_Items[8] = _Str__;
    func_0x00018044ee10(values->m_Items + 8);
    pSVar4 = System_Int32__ToString((int)pIVar2 + 0x50);
    if ((uint)values->max_length < 10) goto code_r0x000181ffa01c;
    values->m_Items[9] = pSVar4;
    func_0x00018044ee10(values->m_Items + 9);
    pSVar4 = System_String__Concat(values);
    UnityEngine_Debug__Log((Il2CppObject *)pSVar4);
  }
  FUN_18044fdc0();
code_r0x000181ffa026:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x1ff9910


void MoreMountains_Tools_MMAchievementRules__Awake
               (MoreMountains_Tools_MMAchievementRules_o *__this,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_List_MMAchievement__o *pSVar2;
  Il2CppClass *pIVar3;
  void *pvVar4;
  MoreMountains_Tools_MMAchievementList_o *achievementList;
  System_String_o *foldername;
  code *pcVar5;
  Il2CppType *handle;
  char cVar6;
  int32_t iVar7;
  Il2CppObject *pIVar8;
  System_Type_o *objectType;
  System_String_o *fileName;
  Il2CppObject *pIVar9;
  uint uVar10;
  int index;
  
  achievementList = this->AchievementList;
  MoreMountains_Tools_MMAchievementManager__LoadAchievementList(achievementList);
  MoreMountains_Tools_MMAchievementManager__DeterminePath(_Str_);
  handle = MoreMountains_Tools_SerializedMMAchievementManager_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  objectType = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
  fileName = System_String__Concat
                       (MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->
                        SaveFileName,
                        MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->
                        _saveFileExtension);
  foldername = MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_saveFolderName;
  pIVar9 = MoreMountains_Tools_MMSaveLoadManager__Load
                     (objectType,fileName,foldername);
  if (pIVar9 != (Il2CppObject *)0x0) {
    bVar1 = (MoreMountains_Tools_SerializedMMAchievementManager_TypeInfo->_2).naturalAligment;
    if (((pIVar9->klass->_2).naturalAligment < bVar1) ||
       ((pIVar9->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)MoreMountains_Tools_SerializedMMAchievementManager_TypeInfo)) {
      FUN_18044ee50(pIVar9,MoreMountains_Tools_SerializedMMAchievementManager_TypeInfo);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
  }
  if (pIVar9 == (Il2CppObject *)0x0) {
    return;
  }
  index = 0;
code_r0x000181ff8890:
  iVar7 = System_Linq_Enumerable__Count<KeyValuePair<int__int>>
                    ((System_Collections_Generic_IEnumerable_TSource__o *)
                     MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievements
                     ,_Method_System_Linq_Enumerable_Count<MMAchievement>__);
  if (iVar7 <= index) {
    return;
  }
  uVar10 = 0;
  do {
    if (pIVar9[1].klass == (Il2CppClass *)0x0) {
code_r0x000181ff8a53:
      /*NullRef*/ THROW();
      return;
    }
    if (*(int *)&((pIVar9[1].klass)->_1).namespaze <= (int)uVar10) break;
    if (*(int *)&(MoreMountains_Tools_MMAchievementManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMAchievementManager_TypeInfo);
    }
    pSVar2 = MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievements;
    if (((pSVar2 == (System_Collections_Generic_List_MMAchievement__o *)0x0) ||
        (pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                            ((System_Collections_Generic_List_object__o *)pSVar2,index,
                             _Method_System_Collections_Generic_List<MMAchievement>_get_Item__),
        pIVar8 == (Il2CppObject *)0x0)) || (pIVar3 = pIVar9[1].klass, pIVar3 == (Il2CppClass *)0x0))
    goto code_r0x000181ff8a53;
    if (*(uint *)&(pIVar3->_1).namespaze <= uVar10) goto DAT_181ff8a4d;
    pvVar4 = (&(pIVar3->_1).byval_arg.data)[(int)uVar10];
    if (pvVar4 == (void *)0x0) goto code_r0x000181ff8a53;
    cVar6 = func_0x000182133030(pIVar8[1].klass,*(undefined8 *)((longlong)pvVar4 + 0x10),0);
    if (cVar6 != '\0') {
      if (*(int *)&(MoreMountains_Tools_MMAchievementManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMAchievementManager_TypeInfo);
      }
      pSVar2 = MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievements;
      if (pSVar2 == (System_Collections_Generic_List_MMAchievement__o *)0x0)
      goto code_r0x000181ff8a53;
      pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)pSVar2,index,
                          _Method_System_Collections_Generic_List<MMAchievement>_get_Item__);
      pIVar3 = pIVar9[1].klass;
      if (pIVar3 == (Il2CppClass *)0x0) goto code_r0x000181ff8a53;
      if (*(uint *)&(pIVar3->_1).namespaze <= uVar10) {
DAT_181ff8a4d:
        /*IndexOutOfRange*/ THROW();
        return;
      }
      pvVar4 = (&(pIVar3->_1).byval_arg.data)[(int)uVar10];
      if ((pvVar4 == (void *)0x0) || (pIVar8 == (Il2CppObject *)0x0)) goto code_r0x000181ff8a53;
      *(undefined1 *)((longlong)&pIVar8[1].monitor + 5) = *(undefined1 *)((longlong)pvVar4 + 0x18);
      pSVar2 = MoreMountains_Tools_MMAchievementManager_TypeInfo->static_fields->_achievements;
      if (pSVar2 == (System_Collections_Generic_List_MMAchievement__o *)0x0)
      goto code_r0x000181ff8a53;
      pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                         ((System_Collections_Generic_List_object__o *)pSVar2,index,
                          _Method_System_Collections_Generic_List<MMAchievement>_get_Item__);
      pIVar3 = pIVar9[1].klass;
      if (pIVar3 == (Il2CppClass *)0x0) goto code_r0x000181ff8a53;
      if (*(uint *)&(pIVar3->_1).namespaze <= uVar10) goto DAT_181ff8a4d;
      pvVar4 = (&(pIVar3->_1).byval_arg.data)[(int)uVar10];
      if ((pvVar4 == (void *)0x0) || (pIVar8 == (Il2CppObject *)0x0)) goto code_r0x000181ff8a53;
      *(undefined4 *)((longlong)&pIVar8[5].klass + 4) = *(undefined4 *)((longlong)pvVar4 + 0x1c);
    }
    uVar10 = uVar10 + 1;
  } while( true );
  index = index + 1;
  goto code_r0x000181ff8890;
}


// RVA 0x1ff9af0


void MoreMountains_Tools_MMAchievementRules__OnEnable
               (MoreMountains_Tools_MMAchievementRules_o *__this,MethodInfo *method)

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
  
  lVar1 = _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMGameEvent>__;
  if ((*(longlong *)
        (_Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMGameEvent>__ + 0x38) == 0
      ) && (il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo),
           *(longlong *)(lVar1 + 0x38) == 0)) {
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


// RVA 0x1ff9ab0


void MoreMountains_Tools_MMAchievementRules__OnDisable
               (MoreMountains_Tools_MMAchievementRules_o *__this,MethodInfo *method)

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
  MoreMountains_Tools_MMAchievementRules_o *pMVar5;
  Il2CppObject *item;
  
  lVar1 = _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMGameEvent>__;
  if ((*(longlong *)
        (_Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMGameEvent>__ + 0x38) == 0)
     && (il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo),
        *(longlong *)(lVar1 + 0x38) == 0)) {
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
      pMVar5 = (MoreMountains_Tools_MMAchievementRules_o *)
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


// RVA 0x1ff9b30


void MoreMountains_Tools_MMAchievementRules__OnMMEvent
               (MoreMountains_Tools_MMAchievementRules_o *__this,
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


