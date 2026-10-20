// RVA 0x549e90


uint32_t ProgressManager__get_InitialMaximumLives(WwiseObjectReference_o *__this,MethodInfo *method)

{
  return this->id;
}


// RVA 0x5c5a10


void ProgressManager__set_InitialMaximumLives
               (Sirenix_Serialization_GlobalSerializationConfig_o *__this,int32_t value,
               MethodInfo *method)

{
  this->editorSerializationFormat = value;
  return;
}


// RVA 0x54f7e0


int32_t ProgressManager__get_InitialCurrentLives
                  (Sirenix_Serialization_GlobalSerializationConfig_o *__this,MethodInfo *method)

{
  return this->loggingPolicy;
}


// RVA 0x5c8ee0


void ProgressManager__InitializeStatics(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_Tools_MMSingleton_ProgressManager__StaticFields *pMVar3;
  ulonglong uVar4;
  bool bVar5;
  
  MoreMountains_Tools_MMSingleton<ProgressManager>_TypeInfo->static_fields->_instance =
       (ProgressManager_o *)0x0;
  pMVar3 = MoreMountains_Tools_MMSingleton<ProgressManager>_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pMVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pMVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x5c8e30


void ProgressManager__Awake(ProgressManager_o *__this,MethodInfo *method)

{
  IKVM_Reflection_Reader_TypeParameterType__ToString
            ((Sirenix_Utilities_GlobalConfig_T__o *)__this,
             _Method_MoreMountains_Tools_MMSingleton<ProgressManager>_Awake__);
                                          (*(__this->klass->vtable)._11_LoadSavedProgress.methodPtr)
            (__this,(__this->klass->vtable)._11_LoadSavedProgress.method);
  return;
}


// RVA 0x5c9270


void ProgressManager__SaveProgress(ProgressManager_o *__this,MethodInfo *method)

{
  ushort uVar1;
  MoreMountains_Tools_IMMSaveLoadManagerMethod_o *pMVar2;
  MoreMountains_Tools_IMMSaveLoadManagerMethod_c *pMVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  System_String_o *str1;
  bool bVar6;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_00;
  System_String_o *pSVar7;
  System_IO_FileStream_o *pSVar8;
  VirtualInvokeData *pVVar9;
  ushort uVar10;
  MethodInfo *in_R8;
  
  __this_00 = (System_Configuration_ConfigurationCollectionAttribute_o *)
              func_0x00018044fd60(WorldProgress_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this_00,(System_Type_o *)0x0,in_R8);
  str1 = _Str_Progress_data;
  pSVar7 = _Str_WorldProgressData;
  if (DAT_184be701c == '\0') {
    il2cpp_init_metadata(&MoreMountains_Tools_IMMSaveLoadManagerMethod_TypeInfo,_Str_Progress_data,
                  _Str_WorldProgressData,0);
    il2cpp_init_metadata(&MoreMountains_Tools_MMSaveLoadManager_TypeInfo);
    DAT_184be701c = '\x01';
  }
  pSVar7 = MoreMountains_Tools_MMSaveLoadManager__DetermineSavePath(pSVar7);
  bVar6 = System_IO_Directory__Exists(pSVar7);
  if (!bVar6) {
    System_IO_Directory__CreateDirectory(pSVar7);
  }
  pSVar7 = System_String__Concat(pSVar7,str1);
  pSVar8 = System_IO_File__Create(pSVar7);
  pMVar2 = MoreMountains_Tools_MMSaveLoadManager_TypeInfo->static_fields->SaveLoadMethod;
  if (pMVar2 != (MoreMountains_Tools_IMMSaveLoadManagerMethod_o *)0x0) {
    pMVar3 = pMVar2->klass;
    uVar1._0_1_ = (pMVar3->_2).rank;
    uVar1._1_1_ = (pMVar3->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar4 = (pMVar3->_1).interfaceOffsets;
      uVar10 = 0;
      do {
        if (pIVar4[uVar10].interfaceType ==
            (Il2CppClass *)MoreMountains_Tools_IMMSaveLoadManagerMethod_TypeInfo) {
          pVVar9 = pMVar3->vtable + pIVar4[uVar10].offset;
          goto LAB_18206a992;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < uVar1);
    }
    pVVar9 = (VirtualInvokeData *)
             FUN_18044cf50(pMVar2,MoreMountains_Tools_IMMSaveLoadManagerMethod_TypeInfo,0);
LAB_18206a992:
    (*pVVar9->methodPtr)(pMVar2,__this_00,pSVar8,pVVar9->method);
    if (pSVar8 != (System_IO_FileStream_o *)0x0) {
                                              (*(pSVar8->klass->vtable)._20_Close.methodPtr)
                (pSVar8,(pSVar8->klass->vtable)._20_Close.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5c8e80


bool ProgressManager__CreateSaveGame
               (UnityEngine_TextCore_Text_TextHandle_o *__this,MethodInfo *method)

{
  undefined1 uVar1;
  
                                          uVar1 = (*(__this->klass->vtable)._9_IsAdvancedTextEnabledForElement.methodPtr)
                    (__this,(__this->klass->vtable)._9_IsAdvancedTextEnabledForElement.method);
  return (bool)uVar1;
}


// RVA 0x5c8f30


void ProgressManager__LoadSavedProgress(ProgressManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  code *pcVar2;
  Il2CppType *handle;
  Il2CppObject *pIVar3;
  System_Type_o *objectType;
  
  pIVar3 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                     (_Method_MoreMountains_Tools_MMSingleton<GameManager>_get_Instance__);
  if (pIVar3 != (Il2CppObject *)0x0) {
    *(undefined4 *)((longlong)&pIVar3[2].klass + 4) = 1;
    pIVar3 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                       (_Method_MoreMountains_Tools_MMSingleton<GameManager>_get_Instance__);
    if (pIVar3 != (Il2CppObject *)0x0) {
      *(undefined4 *)&pIVar3[2].monitor = 1;
      handle = WorldProgress_var;
      if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
        func_0x00018044fe60();
      }
      objectType = System_Type__GetTypeFromHandle
                             ((System_RuntimeTypeHandle_o)handle);
      pIVar3 = MoreMountains_Tools_MMSaveLoadManager__Load
                         (objectType,_Str_Progress_data,_Str_WorldProgressData);
      if (pIVar3 == (Il2CppObject *)0x0) {
        pIVar3 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                           (_Method_MoreMountains_Tools_MMSingleton<GameManager>_get_Instance__);
        if (pIVar3 != (Il2CppObject *)0x0) {
          this->_InitialMaximumLives_k__BackingField =
               *(int32_t *)((longlong)&pIVar3[2].klass + 4);
          pIVar3 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                             (_Method_MoreMountains_Tools_MMSingleton<GameManager>_get_Instance__);
          if (pIVar3 != (Il2CppObject *)0x0) {
            this->_InitialCurrentLives_k__BackingField = *(int32_t *)&pIVar3[2].monitor;
            return;
          }
        }
      }
      else {
        bVar1 = (WorldProgress_TypeInfo->_2).naturalAligment;
        if (((pIVar3->klass->_2).naturalAligment < bVar1) ||
           ((pIVar3->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)WorldProgress_TypeInfo)) {
          FUN_18044ee50(pIVar3,WorldProgress_TypeInfo);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        pIVar3 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                           (_Method_MoreMountains_Tools_MMSingleton<GameManager>_get_Instance__);
        if (pIVar3 != (Il2CppObject *)0x0) {
                                                  (*pIVar3->klass->vtable[0x13].methodPtr)
                    (pIVar3,this->_defaultPlayerCharacter,
                     pIVar3->klass->vtable[0x13].method);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5c9150


void ProgressManager__OnMMEvent
               (ProgressManager_o *__this,
               MoreMountains_TopDownEngine_TopDownEngineEvent_o *gameEvent,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = (gameEvent->fields).EventType;
  if (iVar1 == 2) {
    (*(__this->klass->vtable)._8_LevelComplete.methodPtr)
              (__this,(__this->klass->vtable)._8_LevelComplete.method);
                                            (*(__this->klass->vtable)._9_SaveProgress.methodPtr)
              (__this,(__this->klass->vtable)._9_SaveProgress.method);
    return;
  }
  if (iVar1 == 0xb) {
                                            (*(__this->klass->vtable)._13_GameOver.methodPtr)
              (__this,(__this->klass->vtable)._13_GameOver.method);
    return;
  }
  return;
}


// RVA 0x5c8ea0


void ProgressManager__GameOver(ProgressManager_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._15_ResetProgress.methodPtr)
            (__this,(__this->klass->vtable)._15_ResetProgress.method);
                                          (*(__this->klass->vtable)._14_ResetLives.methodPtr)
            (__this,(__this->klass->vtable)._14_ResetLives.method);
  return;
}


// RVA 0x5c91b0


void ProgressManager__ResetLives(ProgressManager_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *pIVar2;
  
  pIVar2 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                     (_Method_MoreMountains_Tools_MMSingleton<GameManager>_get_Instance__);
  if (pIVar2 != (Il2CppObject *)0x0) {
    *(int32_t *)((longlong)&pIVar2[2].klass + 4) =
         this->_InitialMaximumLives_k__BackingField;
    pIVar2 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                       (_Method_MoreMountains_Tools_MMSingleton<GameManager>_get_Instance__);
    if (pIVar2 != (Il2CppObject *)0x0) {
      *(int32_t *)&pIVar2[2].monitor = this->_InitialCurrentLives_k__BackingField;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5c9210


void ProgressManager__ResetProgress(ProgressManager_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_String_array *pSVar3;
  System_String_array *pSVar4;
  System_String_o *pSVar5;
  System_String_o *pSVar6;
  uint uVar7;
  
  pSVar6 = _Str_WorldProgressData;
  pSVar6 = MoreMountains_Tools_MMSaveLoadManager__DetermineSavePath(pSVar6);
  bVar2 = System_IO_Directory__Exists(pSVar6);
  if (!bVar2) {
    return;
  }
  pSVar3 = System_IO_Directory__GetFiles(pSVar6);
  pSVar4 = System_IO_Directory__GetDirectories(pSVar6);
  if (pSVar3 != (System_String_array *)0x0) {
    for (uVar7 = 0; (int)uVar7 < (int)pSVar3->max_length; uVar7 = uVar7 + 1) {
      if ((uint)pSVar3->max_length <= uVar7) goto code_r0x00018206a4b8;
      pSVar5 = pSVar3->m_Items[(int)uVar7];
      System_IO_File__SetAttributes(pSVar5,0x80);
      System_IO_File__Delete(pSVar5);
    }
    if (pSVar4 != (System_String_array *)0x0) {
      uVar7 = 0;
      while( true ) {
        if ((int)pSVar4->max_length <= (int)uVar7) {
          System_IO_Directory__Delete(pSVar6,false);
          pSVar5 = System_String__Concat(pSVar6,_Str__meta);
          bVar2 = System_IO_File__Exists(pSVar5);
          if (bVar2) {
            pSVar6 = System_String__Concat(pSVar6,_Str__meta);
            System_IO_File__Delete(pSVar6);
          }
          return;
        }
        if ((uint)pSVar4->max_length <= uVar7) break;
        pSVar5 = pSVar4->m_Items[(int)uVar7];
        MoreMountains_Tools_MMSaveLoadManager__DeleteDirectory(pSVar5);
        uVar7 = uVar7 + 1;
      }
code_r0x00018206a4b8:
      /*IndexOutOfRange*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5c9110


void ProgressManager__OnEnable(ProgressManager_o *__this,MethodInfo *method)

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
  
  if (cRam0000000184bddbc1 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStartListening<TopDownEngineEvent>__
                 );
    cRam0000000184bddbc1 = '\x01';
  }
  lVar1 = _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<TopDownEngineEvent>__;
  if ((*(longlong *)
        (_Method_MoreMountains_Tools_EventRegister_MMEventStartListening<TopDownEngineEvent>__ +
        0x38) == 0) &&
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


// RVA 0x5c90d0


void ProgressManager__OnDisable(ProgressManager_o *__this,MethodInfo *method)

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
  ProgressManager_o *pPVar5;
  Il2CppObject *item;
  
  if (cRam0000000184bddbc2 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStopListening<TopDownEngineEvent>__
                 );
    cRam0000000184bddbc2 = '\x01';
  }
  lVar1 = _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<TopDownEngineEvent>__;
  if ((*(longlong *)
        (_Method_MoreMountains_Tools_EventRegister_MMEventStopListening<TopDownEngineEvent>__ + 0x38
        ) == 0) &&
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
      pPVar5 = (ProgressManager_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (__this_01,index,
                          _Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    } while (pPVar5 != __this);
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


// RVA 0x5c9310


void ProgressManager___ctor(ProgressManager_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  return;
}


