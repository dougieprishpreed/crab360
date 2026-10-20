// RVA 0x844a70


World_UI_VirtualMouseUI_o * World_UI_VirtualMouseUI__get_Instance(MethodInfo *method)

{
  return World_UI_VirtualMouseUI_TypeInfo->static_fields->_Instance_k__BackingField;
}


// RVA 0x844be0


void World_UI_VirtualMouseUI__set_Instance(World_UI_VirtualMouseUI_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  World_UI_VirtualMouseUI_StaticFields *pWVar3;
  ulonglong uVar4;
  bool bVar5;
  
  World_UI_VirtualMouseUI_TypeInfo->static_fields->_Instance_k__BackingField = value;
  pWVar3 = World_UI_VirtualMouseUI_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pWVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pWVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x844a50


bool World_UI_VirtualMouseUI__get_AreVisualsEnabled
               (World_UI_VirtualMouseUI_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *obj;
  UnityEngine_Component_Fields UVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  obj = this->_visualImage;
  if (obj == (UnityEngine_UI_Image_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  if (obj != (UnityEngine_UI_Image_o *)0x0) {
    UVar1.super.m_CachedPtr = (obj->fields).super.super.super.super.super.super.super;
    if (UVar1.super.m_CachedPtr == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf3040 == (code *)0x0) {
      _DAT_184bf3040 = (code *)FUN_18044fe30(&UNK_183acf0b8);
    }
                                            uVar3 = (*_DAT_184bf3040)(UVar1.super.m_CachedPtr);
    return (bool)uVar3;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x83b730


void World_UI_VirtualMouseUI__set_AreVisualsEnabled
               (World_UI_RarityUISwapper_o *__this,bool show,MethodInfo *method)

{
  UnityEngine_UI_Image_o *obj;
  UnityEngine_Component_Fields UVar1;
  code *pcVar2;
  undefined7 in_register_00000011;
  
  obj = this->_image;
  if (obj == (UnityEngine_UI_Image_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bf303b == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__,
                  CONCAT71(in_register_00000011,show),0);
    DAT_184bf303b = '\x01';
  }
  if (obj != (UnityEngine_UI_Image_o *)0x0) {
    UVar1.super.m_CachedPtr = (obj->fields).super.super.super.super.super.super.super;
    if (UVar1.super.m_CachedPtr == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf3048 == (code *)0x0) {
      _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
    }
                                            (*_DAT_184bf3048)(UVar1.super.m_CachedPtr,show);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x844b30


UnityEngine_Vector2_o World_UI_VirtualMouseUI__get_LastSetVirtualMousePos(MethodInfo *method)

{
  return (UnityEngine_Vector2_o)
         (World_UI_VirtualMouseUI_TypeInfo->static_fields->_LastSetVirtualMousePos_k__BackingField).
         fields;
}


// RVA 0x844c40


void World_UI_VirtualMouseUI__set_LastSetVirtualMousePos
               (UnityEngine_Vector2_o value,MethodInfo *method)

{
  (World_UI_VirtualMouseUI_TypeInfo->static_fields->_LastSetVirtualMousePos_k__BackingField).fields
       = value.fields;
  return;
}


// RVA 0x8432a0


void World_UI_VirtualMouseUI__ForceResetVirtualMousePos
               (UnityEngine_Vector2_o pos,MethodInfo *method)

{
  World_UI_VirtualMouseUI_StaticFields *pWVar1;
  float fStackX_1c;
  
  fStackX_1c = pos.fields.y;
  pWVar1 = World_UI_VirtualMouseUI_TypeInfo->static_fields;
  (pWVar1->_LastSetVirtualMousePos_k__BackingField).fields.x = pos.fields.x;
  (pWVar1->_LastSetVirtualMousePos_k__BackingField).fields.y = fStackX_1c;
  return;
}


// RVA 0x844b80


float World_UI_VirtualMouseUI__get_NormalizedCursorAccelerationMultiplier(MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__float__o *pSVar1;
  code *pcVar2;
  System_String_o *key;
  bool bVar3;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields value;
  float fVar4;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_8 [2];
  
  key = _Str_CursorAccelerationMultiplier;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_8[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].SerializeUnityFieldsFalseResult = false;
  if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BetterPrefs_TypeInfo);
  }
  pSVar1 = BetterPrefs_TypeInfo->static_fields->_floatCache;
  if (pSVar1 != (System_Collections_Generic_Dictionary_string__float__o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                       (Il2CppObject *)key,
                       (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                        *)aSStackX_8,
                       _Method_System_Collections_Generic_Dictionary<string__float>_TryGetValue__);
    if (!bVar3) {
      if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(BetterPrefs_TypeInfo);
      }
      pSVar1 = BetterPrefs_TypeInfo->static_fields->_floatCache;
      value = (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
               )UnityEngine_PlayerPrefs__GetFloat(key,0.5);
      if (pSVar1 == (System_Collections_Generic_Dictionary_string__float__o *)0x0)
      goto code_r0x0001805bbe9f;
      System_Collections_Generic_Dictionary<object__float>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,(Il2CppObject *)key
                 ,(float)value,
                 _Method_System_Collections_Generic_Dictionary<string__float>_set_Item__);
      aSStackX_8[0] = value;
    }
    return (float)aSStackX_8[0];
  }
code_r0x0001805bbe9f:
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar4 = (float)(*pcVar2)();
  return fVar4;
}


// RVA 0x844c90


void World_UI_VirtualMouseUI__set_NormalizedCursorAccelerationMultiplier
               (float value,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__float__o *pSVar1;
  code *pcVar2;
  System_String_o *key;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields SVar3;
  bool bVar4;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_8 [2];
  
  if (value <= 0.1) {
    value = 0.1;
  }
  key = _Str_CursorAccelerationMultiplier;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_8[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].SerializeUnityFieldsFalseResult = false;
  if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BetterPrefs_TypeInfo);
  }
  pSVar1 = BetterPrefs_TypeInfo->static_fields->_floatCache;
  if (pSVar1 != (System_Collections_Generic_Dictionary_string__float__o *)0x0) {
    bVar4 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                       (Il2CppObject *)key,
                       (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                        *)aSStackX_8,
                       _Method_System_Collections_Generic_Dictionary<string__float>_TryGetValue__);
    SVar3 = aSStackX_8[0];
    if (bVar4) {
      bVar4 = UnityEngine_Mathf_TypeInfo->static_fields->Epsilon <= ABS((float)SVar3 - value) &&
              ABS((float)SVar3 - value) != UnityEngine_Mathf_TypeInfo->static_fields->Epsilon;
    }
    else {
      bVar4 = true;
    }
    if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BetterPrefs_TypeInfo);
    }
    pSVar1 = BetterPrefs_TypeInfo->static_fields->_floatCache;
    if (pSVar1 != (System_Collections_Generic_Dictionary_string__float__o *)0x0) {
      System_Collections_Generic_Dictionary<object__float>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,(Il2CppObject *)key
                 ,value,_Method_System_Collections_Generic_Dictionary<string__float>_set_Item__);
      if (bVar4) {
        UnityEngine_PlayerPrefs__SetFloat(key,value);
        UnityEngine_PlayerPrefs__Save();
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x844ab0


bool World_UI_VirtualMouseUI__get_IsOnCombatScreen
               (World_UI_VirtualMouseUI_o *__this,MethodInfo *method)

{
  ushort uVar1;
  MoreMountains_TopDownEngine_IGuiManager_c *pMVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  MoreMountains_TopDownEngine_IGuiManager_o *pMVar4;
  code *pcVar5;
  undefined1 uVar6;
  bool bVar7;
  VirtualInvokeData *pVVar8;
  ushort uVar9;
  
  bVar7 = MoreMountains_TopDownEngine_IGuiManager__get_HasInstance();
  if (!bVar7) {
    return bVar7;
  }
  pMVar4 = MoreMountains_TopDownEngine_IGuiManager_TypeInfo->static_fields->
           _Instance_k__BackingField;
  if (pMVar4 == (MoreMountains_TopDownEngine_IGuiManager_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar6;
  }
  pMVar2 = pMVar4->klass;
  uVar1._0_1_ = (pMVar2->_2).rank;
  uVar1._1_1_ = (pMVar2->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar3 = (pMVar2->_1).interfaceOffsets;
    uVar9 = 0;
    do {
      if (pIVar3[uVar9].interfaceType ==
          (Il2CppClass *)MoreMountains_TopDownEngine_IGuiManager_TypeInfo) {
        pVVar8 = pMVar2->vtable + (pIVar3[uVar9].offset + 1);
        goto LAB_180003653;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar1);
  }
  pVVar8 = (VirtualInvokeData *)
           FUN_18044cf50(pMVar4,MoreMountains_TopDownEngine_IGuiManager_TypeInfo,1);
LAB_180003653:
                                          uVar6 = (*pVVar8->methodPtr)(pMVar4,pVVar8->method);
  return (bool)uVar6;
}


// RVA 0x8431a0


void World_UI_VirtualMouseUI__Awake(World_UI_VirtualMouseUI_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  World_UI_VirtualMouseUI_o *x;
  bool bVar3;
  UnityEngine_InputSystem_UI_VirtualMouseInput_o *pUVar4;
  World_UI_VirtualMouseUI_StaticFields *pWVar5;
  ulonglong uVar6;
  
  x = World_UI_VirtualMouseUI_TypeInfo->static_fields->_Instance_k__BackingField;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    World_UI_VirtualMouseUI_TypeInfo->static_fields->_Instance_k__BackingField = __this;
    pWVar5 = World_UI_VirtualMouseUI_TypeInfo->static_fields;
  }
  else {
    pUVar4 = (UnityEngine_InputSystem_UI_VirtualMouseInput_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        _Method_UnityEngine_Component_GetComponent<VirtualMouseInput>__);
    pWVar5 = (World_UI_VirtualMouseUI_StaticFields *)&this->_virtualMouseInput;
    this->_virtualMouseInput = pUVar4;
  }
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)pWVar5 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar3 = uVar2 == *puVar1;
      if (bVar3) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pWVar5 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar3);
  }
  return;
}


// RVA 0x843d40


void World_UI_VirtualMouseUI__Start(World_UI_VirtualMouseUI_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar2;
  Helpers_Events_Event_o *pHVar3;
  UnityEngine_UI_Image_o *pUVar4;
  longlong lVar5;
  code *pcVar6;
  bool bVar7;
  Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *__this_00;
  System_Action_o *pSVar8;
  UnityEngine_GameObject_o *obj;
  undefined1 uVar9;
  
  pHVar1 = this->_eventBinder;
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->OnGameDeviceChanged;
  __this_00 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *)
              func_0x00018044fd60(System_Action<EGameDevice>_TypeInfo);
  System_Action<int>___ctor
            (__this_00,(Il2CppObject *)__this,
             _Method_World_UI_VirtualMouseUI_GameInput_OnGameDeviceChanged__);
  if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) {
code_r0x0001808444c5:
    /*NullRef*/ THROW();
    return;
  }
  Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
            (pHVar1,pHVar2,(System_Action_T0__T1__T2__T3__o *)__this_00,false,1000,
             _Method_Helpers_Events_EventBinder_Bind<EGameDevice>__);
  pHVar1 = this->_eventBinder;
  pHVar3 = World_WorldEvents_TypeInfo->static_fields->PauseScreenOpened;
  pSVar8 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001808444c5;
  Helpers_Events_EventBinder__Bind(pHVar1,pHVar3,pSVar8,false,1000);
  pHVar1 = this->_eventBinder;
  pHVar3 = World_WorldEvents_TypeInfo->static_fields->GeneticsRequested;
  pSVar8 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001808444c5;
  Helpers_Events_EventBinder__Bind(pHVar1,pHVar3,pSVar8,false,1000);
  pHVar1 = this->_eventBinder;
  pHVar3 = World_WorldEvents_TypeInfo->static_fields->GeneticsConfirmed;
  pSVar8 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001808444c5;
  Helpers_Events_EventBinder__Bind(pHVar1,pHVar3,pSVar8,false,1000);
  pHVar1 = this->_eventBinder;
  pHVar3 = World_WorldEvents_TypeInfo->static_fields->PauseScreenClosed;
  pSVar8 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001808444c5;
  Helpers_Events_EventBinder__Bind(pHVar1,pHVar3,pSVar8,false,1000);
  pHVar1 = this->_eventBinder;
  pHVar3 = World_WorldEvents_TypeInfo->static_fields->CharacterScreenOpened;
  pSVar8 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001808444c5;
  Helpers_Events_EventBinder__Bind(pHVar1,pHVar3,pSVar8,false,1000);
  pHVar1 = this->_eventBinder;
  pHVar3 = World_WorldEvents_TypeInfo->static_fields->CharacterScreenClosed;
  pSVar8 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001808444c5;
  Helpers_Events_EventBinder__Bind(pHVar1,pHVar3,pSVar8,false,1000);
  pHVar1 = this->_eventBinder;
  pHVar3 = World_WorldEvents_TypeInfo->static_fields->CodexScreenClosed;
  pSVar8 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001808444c5;
  Helpers_Events_EventBinder__Bind(pHVar1,pHVar3,pSVar8,false,1000);
  pHVar1 = this->_eventBinder;
  pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->EvolutionScreenShown;
  pSVar8 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001808444c5;
  Helpers_Events_EventBinder__Bind<int>
            (pHVar1,pHVar2,pSVar8,false,1000,
             _Method_Helpers_Events_EventBinder_Bind<IReadOnlyList<EvolutionUpgradeData>>__);
  pHVar1 = this->_eventBinder;
  pHVar3 = World_WorldEvents_TypeInfo->static_fields->EvolutionScreenClosed;
  pSVar8 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001808444c5;
  Helpers_Events_EventBinder__Bind(pHVar1,pHVar3,pSVar8,false,1000);
  pHVar1 = this->_eventBinder;
  pHVar3 = World_WorldEvents_TypeInfo->static_fields->PoiScreenShown;
  pSVar8 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001808444c5;
  Helpers_Events_EventBinder__Bind(pHVar1,pHVar3,pSVar8,false,1000);
  pHVar1 = this->_eventBinder;
  pHVar3 = World_WorldEvents_TypeInfo->static_fields->PoiScreenClosed;
  pSVar8 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001808444c5;
  Helpers_Events_EventBinder__Bind(pHVar1,pHVar3,pSVar8,false,1000);
  pHVar1 = this->_eventBinder;
  pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->PlayerLost;
  pSVar8 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001808444c5;
  Helpers_Events_EventBinder__Bind<int>
            (pHVar1,pHVar2,pSVar8,false,1000,
             _Method_Helpers_Events_EventBinder_Bind<ERunEndReason>__);
  pHVar1 = this->_eventBinder;
  pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->PlayerWon;
  pSVar8 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001808444c5;
  Helpers_Events_EventBinder__Bind<int>
            (pHVar1,pHVar2,pSVar8,false,1000,
             _Method_Helpers_Events_EventBinder_Bind<ERunEndReason>__);
  pHVar1 = this->_eventBinder;
  pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->PlayerWon;
  pSVar8 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001808444c5;
  Helpers_Events_EventBinder__Bind<int>
            (pHVar1,pHVar2,pSVar8,false,1000,
             _Method_Helpers_Events_EventBinder_Bind<ERunEndReason>__);
  pHVar1 = this->_eventBinder;
  pHVar3 = World_WorldEvents_TypeInfo->static_fields->EndlessStarted;
  pSVar8 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001808444c5;
  Helpers_Events_EventBinder__Bind(pHVar1,pHVar3,pSVar8,false,1000);
  pHVar1 = this->_eventBinder;
  pHVar3 = World_WorldEvents_TypeInfo->static_fields->BeforeMapSetupStarted;
  pSVar8 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001808444c5;
  Helpers_Events_EventBinder__Bind(pHVar1,pHVar3,pSVar8,false,1000);
  if (World_UI_GameInput_TypeInfo->static_fields->__activeDevice == 1) {
    bVar7 = World_UI_VirtualMouseUI__get_IsOnCombatScreen(__this);
    if (!bVar7) {
      World_UI_VirtualMouseUI__SnapToCorrectScreenPosition(__this);
      pUVar4 = this->_virtualMouseImage;
      this->_isVirtualMouseActive = true;
      if (pUVar4 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1808445c8;
      obj = UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)pUVar4);
      if (obj == (UnityEngine_GameObject_o *)0x0) goto LAB_1808445c8;
      uVar9 = 1;
      goto UnityEngine_GameObject__SetActive;
    }
  }
  pUVar4 = this->_virtualMouseImage;
  this->_isVirtualMouseActive = false;
  if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
    obj = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar4)
    ;
    if (obj != (UnityEngine_GameObject_o *)0x0) {
      uVar9 = this->_isVirtualMouseActive;
UnityEngine_GameObject__SetActive:
      if (DAT_184bf30c0 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                      uVar9,0);
        DAT_184bf30c0 = '\x01';
      }
      if (obj != (UnityEngine_GameObject_o *)0x0) {
        lVar5 = (obj->fields).super.m_CachedPtr;
        if (lVar5 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (_DAT_184bf3140 == (code *)0x0) {
          _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
        }
                                                (*_DAT_184bf3140)(lVar5,uVar9);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
LAB_1808445c8:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x843790


void World_UI_VirtualMouseUI__OnEnable(World_UI_VirtualMouseUI_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_GameObject_o *obj;
  undefined1 uVar5;
  
  if (World_UI_GameInput_TypeInfo->static_fields->__activeDevice == 1) {
    bVar4 = World_UI_VirtualMouseUI__get_IsOnCombatScreen(__this);
    if (!bVar4) {
      World_UI_VirtualMouseUI__SnapToCorrectScreenPosition(__this);
      pUVar1 = this->_virtualMouseImage;
      this->_isVirtualMouseActive = true;
      if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1808445c8;
      obj = UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)pUVar1);
      if (obj == (UnityEngine_GameObject_o *)0x0) goto LAB_1808445c8;
      uVar5 = 1;
      goto UnityEngine_GameObject__SetActive;
    }
  }
  pUVar1 = this->_virtualMouseImage;
  this->_isVirtualMouseActive = false;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    obj = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar1)
    ;
    if (obj != (UnityEngine_GameObject_o *)0x0) {
      uVar5 = this->_isVirtualMouseActive;
UnityEngine_GameObject__SetActive:
      if (DAT_184bf30c0 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                      uVar5,0);
        DAT_184bf30c0 = '\x01';
      }
      if (obj != (UnityEngine_GameObject_o *)0x0) {
        lVar2 = (obj->fields).super.m_CachedPtr;
        if (lVar2 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (_DAT_184bf3140 == (code *)0x0) {
          _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
        }
                                                (*_DAT_184bf3140)(lVar2,uVar5);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
LAB_1808445c8:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8436a0


void World_UI_VirtualMouseUI__OnDestroy(World_UI_VirtualMouseUI_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Helpers_Events_EventBinder_o *__this_00;
  World_UI_VirtualMouseUI_o *x;
  World_UI_VirtualMouseUI_StaticFields *pWVar3;
  code *pcVar4;
  bool bVar5;
  ulonglong uVar6;
  
  __this_00 = this->_eventBinder;
  if (__this_00 == (Helpers_Events_EventBinder_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  Helpers_Events_EventBinder__UnBind(__this_00);
  x = World_UI_VirtualMouseUI_TypeInfo->static_fields->_Instance_k__BackingField;
  bVar5 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)__this);
  if (!bVar5) {
    return;
  }
  World_UI_VirtualMouseUI_TypeInfo->static_fields->_Instance_k__BackingField =
       (World_UI_VirtualMouseUI_o *)0x0;
  pWVar3 = World_UI_VirtualMouseUI_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)pWVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pWVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x843310


void World_UI_VirtualMouseUI__GameInput_OnGameDeviceChanged
               (World_UI_VirtualMouseUI_o *__this,int32_t activeEGameDevice,MethodInfo *method)

{
  UnityEngine_Vector2_o *pUVar1;
  UnityEngine_RectTransform_o *__this_00;
  UnityEngine_InputSystem_UI_VirtualMouseInput_o *pUVar2;
  UnityEngine_InputSystem_Mouse_o *pUVar3;
  UnityEngine_UI_Image_o *pUVar4;
  longlong lVar5;
  code *pcVar6;
  UnityEngine_Vector2_Fields state;
  bool bVar7;
  UnityEngine_GameObject_o *obj;
  undefined1 uVar8;
  
  if (World_UI_GameInput_TypeInfo->static_fields->__activeDevice == 1) {
    bVar7 = World_UI_VirtualMouseUI__get_IsOnCombatScreen(__this);
    if (!bVar7) {
      if ((bool)cRam0000000184bdf545 == bVar7) {
        il2cpp_init_metadata(&World_UI_KeyboardMouseCursor_TypeInfo);
        cRam0000000184bdf545 = '\x01';
      }
      __this_00 = this->_virtualMouseRectTransform;
      if (__this_00 == (UnityEngine_RectTransform_o *)0x0) goto code_r0x0001808434b1;
      pUVar1 = &World_UI_KeyboardMouseCursor_TypeInfo->static_fields->
                _LastSetMousePos_k__BackingField;
      state = pUVar1->fields;
      UnityEngine_RectTransform__set_anchoredPosition
                (__this_00,(UnityEngine_Vector2_o)pUVar1->fields);
      pUVar2 = this->_virtualMouseInput;
      if ((pUVar2 == (UnityEngine_InputSystem_UI_VirtualMouseInput_o *)0x0) ||
         (pUVar3 = (pUVar2->fields).m_VirtualMouse, pUVar3 == (UnityEngine_InputSystem_Mouse_o *)0x0
         )) goto code_r0x0001808434b1;
      UnityEngine_InputSystem_LowLevel_InputState__Change<Vector2>
                ((UnityEngine_InputSystem_InputControl_o *)
                 (pUVar3->fields).super.super.m_Description.fields.m_Serial,
                 (UnityEngine_Vector2_o)state,0,
                 (UnityEngine_InputSystem_LowLevel_InputEventPtr_o)0x0,
                 _Method_UnityEngine_InputSystem_LowLevel_InputState_Change<Vector2>__);
      pUVar4 = this->_virtualMouseImage;
      this->_isVirtualMouseActive = true;
      if (pUVar4 == (UnityEngine_UI_Image_o *)0x0) goto code_r0x0001808434b1;
      obj = UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)pUVar4);
      if (obj == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001808434b1;
      uVar8 = 1;
      goto code_r0x000180843472;
    }
  }
  pUVar4 = this->_virtualMouseImage;
  this->_isVirtualMouseActive = false;
  if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
    obj = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar4)
    ;
    if (obj != (UnityEngine_GameObject_o *)0x0) {
      uVar8 = this->_isVirtualMouseActive;
code_r0x000180843472:
      if (DAT_184bf30c0 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                      uVar8,0);
        DAT_184bf30c0 = '\x01';
      }
      if (obj != (UnityEngine_GameObject_o *)0x0) {
        lVar5 = (obj->fields).super.m_CachedPtr;
        if (lVar5 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (_DAT_184bf3140 == (code *)0x0) {
          _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
        }
                                                (*_DAT_184bf3140)(lVar5,uVar8);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
code_r0x0001808434b1:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8445d0


void World_UI_VirtualMouseUI__Update(World_UI_VirtualMouseUI_o *__this,MethodInfo *method)

{
  UnityEngine_InputSystem_UI_VirtualMouseInput_o *pUVar1;
  UnityEngine_AnimationCurve_o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar2;
  UnityEngine_UI_Image_o *__this_01;
  code *pcVar3;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_RectTransform_o *pUVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fStackX_8;
  float fStackX_c;
  UnityEngine_Vector3_o aUStack_68 [8];
  
  if (this->_isVirtualMouseActive == false) {
    return;
  }
  pUVar1 = this->_virtualMouseInput;
  if (pUVar1 != (UnityEngine_InputSystem_UI_VirtualMouseInput_o *)0x0) {
    fVar12 = (pUVar1->fields).m_LastStickValue.fields.x;
    fVar9 = (pUVar1->fields).m_LastStickValue.fields.y;
    fStackX_8 = fVar12;
    fStackX_c = fVar9;
    fVar7 = (float)FUN_1805f20b0(&fStackX_8,0);
    if (1e-05 < fVar7) {
      fVar12 = fVar12 / fVar7;
      fVar9 = fVar9 / fVar7;
    }
    else {
      fVar12 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
      fVar9 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
    }
    fVar7 = this->_lastInputDirection.fields.y;
    fVar11 = this->_lastInputDirection.fields.x;
    fVar8 = fVar12 - (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
    fVar10 = fVar9 - (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
    if ((fVar10 * fVar10 + fVar8 * fVar8 < 9.9999994e-11) ||
       (fVar7 = fVar9 * fVar7 + fVar12 * fVar11, fVar7 < this->_minDotProductAngle)) {
      this->_holdTime = 0.0;
      this->_linearHoldTime = 0.0;
    }
    else if (fVar7 < this->_maxDotProductAngle) {
      this->_linearHoldTime = 0.0;
    }
    else {
      fVar7 = UnityEngine_Time__get_unscaledDeltaTime();
      fVar11 = fVar7 + this->_linearHoldTime;
      this->_linearHoldTime = fVar11;
      if (this->_minLinearHoldTimeBeforeAccelerating <= fVar11) {
        this->_holdTime = fVar7 + this->_holdTime;
      }
    }
    fVar7 = this->_holdTime / this->_accelerationTime;
    this->_lastInputDirection.fields.x = fVar12;
    this->_lastInputDirection.fields.y = fVar9;
    if (fVar7 < 0.0) {
      fVar7 = 0.0;
    }
    else if (1.0 < fVar7) {
      fVar7 = 1.0;
    }
    __this_00 = this->_accelerationCurve;
    if (__this_00 != (UnityEngine_AnimationCurve_o *)0x0) {
      fVar9 = UnityEngine_AnimationCurve__Evaluate(__this_00,fVar7);
      fVar12 = this->_minCursorSpeed;
      if (fVar9 < 0.0) {
        fVar9 = 0.0;
      }
      else if (1.0 < fVar9) {
        fVar9 = 1.0;
      }
      fVar7 = this->_maxCursorSpeed;
      fVar11 = BetterPrefs__GetFloat(_Str_CursorAccelerationMultiplier,0.5,true);
      pUVar6 = this->_canvasRectTransform;
      if (pUVar6 != (UnityEngine_RectTransform_o *)0x0) {
        pUVar4 = UnityEngine_Transform__get_localScale
                           (aUStack_68,(UnityEngine_Transform_o *)pUVar6);
        fVar8 = (pUVar4->fields).x;
        pUVar5 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this);
        pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
        fVar10 = 1.0 / fVar8;
        if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
          aUStack_68[0].fields.x = fVar10 * (pUVar2->oneVector).fields.x;
          aUStack_68[0].fields.y = fVar10 * (pUVar2->oneVector).fields.y;
          aUStack_68[0].fields.z = fVar10 * (pUVar2->oneVector).fields.z;
          UnityEngine_Transform__set_localScale(pUVar5,aUStack_68);
          pUVar1 = this->_virtualMouseInput;
          if (pUVar1 != (UnityEngine_InputSystem_UI_VirtualMouseInput_o *)0x0) {
            (pUVar1->fields).m_CursorSpeed =
                 fVar8 * (fVar11 + fVar11) * ((fVar7 - fVar12) * fVar9 + fVar12);
            __this_01 = this->_virtualMouseImage;
            if (__this_01 != (UnityEngine_UI_Image_o *)0x0) {
              pUVar6 = UnityEngine_UI_Graphic__get_rectTransform
                                 ((UnityEngine_UI_Graphic_o *)__this_01);
              pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
              if (pUVar6 != (UnityEngine_RectTransform_o *)0x0) {
                aUStack_68[0].fields.x = fVar8 * (pUVar2->oneVector).fields.x;
                aUStack_68[0].fields.y = fVar8 * (pUVar2->oneVector).fields.y;
                aUStack_68[0].fields.z = fVar8 * (pUVar2->oneVector).fields.z;
                UnityEngine_Transform__set_localScale
                          ((UnityEngine_Transform_o *)pUVar6,aUStack_68);
                pUVar5 = UnityEngine_Component__get_transform
                                   ((UnityEngine_Component_o *)__this);
                if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
                  UnityEngine_Transform__SetAsLastSibling(pUVar5);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x843510


void World_UI_VirtualMouseUI__LateUpdate(World_UI_VirtualMouseUI_o *__this,MethodInfo *method)

{
  UnityEngine_InputSystem_UI_VirtualMouseInput_o *pUVar1;
  UnityEngine_InputSystem_Mouse_o *pUVar2;
  UnityEngine_InputSystem_InputControl_Vector2__o *__this_00;
  World_UI_VirtualMouseUI_StaticFields *pWVar3;
  code *pcVar4;
  UnityEngine_Vector2_o state;
  int32_t iVar5;
  UnityEngine_Vector2_Fields UVar6;
  float fVar7;
  UnityEngine_Vector2_Fields UVar8;
  float fStackX_c;
  
  if (this->_isVirtualMouseActive == false) {
    return;
  }
  pUVar1 = this->_virtualMouseInput;
  if (((pUVar1 != (UnityEngine_InputSystem_UI_VirtualMouseInput_o *)0x0) &&
      (pUVar2 = (pUVar1->fields).m_VirtualMouse, pUVar2 != (UnityEngine_InputSystem_Mouse_o *)0x0))
     && (__this_00 = (UnityEngine_InputSystem_InputControl_Vector2__o *)
                     (pUVar2->fields).super.super.m_Description.fields.m_Serial,
        __this_00 != (UnityEngine_InputSystem_InputControl_Vector2__o *)0x0)) {
    UVar6 = (UnityEngine_Vector2_Fields)
            UnityEngine_InputSystem_InputControl<Vector2>__ReadValue
                      (__this_00,_Method_UnityEngine_InputSystem_InputControl<Vector2>_ReadValue__);
    fStackX_c = UVar6.y;
    iVar5 = UnityEngine_Screen__get_width();
    UVar8.x = (float)iVar5;
    UVar8.y = 0.0;
    if (UVar6.x < 0.0) {
      UVar8.x = 0.0;
      UVar8.y = 0.0;
    }
    else if (UVar6.x <= UVar8.x) {
      UVar8 = UVar6;
    }
    iVar5 = UnityEngine_Screen__get_height();
    if (fStackX_c < 0.0) {
      fVar7 = 0.0;
    }
    else {
      fVar7 = (float)iVar5;
      if (fStackX_c <= (float)iVar5) {
        fVar7 = fStackX_c;
      }
    }
    pUVar1 = this->_virtualMouseInput;
    if ((pUVar1 != (UnityEngine_InputSystem_UI_VirtualMouseInput_o *)0x0) &&
       (pUVar2 = (pUVar1->fields).m_VirtualMouse, pUVar2 != (UnityEngine_InputSystem_Mouse_o *)0x0))
    {
      state.fields.y = fVar7;
      state.fields.x = UVar8.x;
      UnityEngine_InputSystem_LowLevel_InputState__Change<Vector2>
                ((UnityEngine_InputSystem_InputControl_o *)
                 (pUVar2->fields).super.super.m_Description.fields.m_Serial,state,0,
                 (UnityEngine_InputSystem_LowLevel_InputEventPtr_o)0x0,
                 _Method_UnityEngine_InputSystem_LowLevel_InputState_Change<Vector2>__);
      pWVar3 = World_UI_VirtualMouseUI_TypeInfo->static_fields;
      (pWVar3->_LastSetVirtualMousePos_k__BackingField).fields.x = UVar8.x;
      (pWVar3->_LastSetVirtualMousePos_k__BackingField).fields.y = fVar7;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8444d0


void World_UI_VirtualMouseUI__UpdateVisibility(World_UI_VirtualMouseUI_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_GameObject_o *obj;
  undefined1 uVar5;
  
  if (World_UI_GameInput_TypeInfo->static_fields->__activeDevice == 1) {
    bVar4 = World_UI_VirtualMouseUI__get_IsOnCombatScreen(__this);
    if (!bVar4) {
      World_UI_VirtualMouseUI__SnapToCorrectScreenPosition(__this);
      pUVar1 = this->_virtualMouseImage;
      this->_isVirtualMouseActive = true;
      if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1808445c8;
      obj = UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)pUVar1);
      if (obj == (UnityEngine_GameObject_o *)0x0) goto LAB_1808445c8;
      uVar5 = 1;
      goto UnityEngine_GameObject__SetActive;
    }
  }
  pUVar1 = this->_virtualMouseImage;
  this->_isVirtualMouseActive = false;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    obj = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar1)
    ;
    if (obj != (UnityEngine_GameObject_o *)0x0) {
      uVar5 = this->_isVirtualMouseActive;
UnityEngine_GameObject__SetActive:
      if (DAT_184bf30c0 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                      uVar5,0);
        DAT_184bf30c0 = '\x01';
      }
      if (obj != (UnityEngine_GameObject_o *)0x0) {
        lVar2 = (obj->fields).super.m_CachedPtr;
        if (lVar2 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (_DAT_184bf3140 == (code *)0x0) {
          _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
        }
                                                (*_DAT_184bf3140)(lVar2,uVar5);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
LAB_1808445c8:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8437a0


void World_UI_VirtualMouseUI__OnPlayerEndScreen
               (World_UI_VirtualMouseUI_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *__this_00;
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *obj;
  
  if (World_UI_GameInput_TypeInfo->static_fields->__activeDevice == 1) {
    World_UI_VirtualMouseUI__SnapToCorrectScreenPosition(__this);
    __this_00 = this->_virtualMouseImage;
    this->_isVirtualMouseActive = true;
    if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
      obj = UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)__this_00);
      if (obj != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_184bf30c0 == '\0') {
          il2cpp_init_metadata(&
                        Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                        ,1,0);
          DAT_184bf30c0 = '\x01';
        }
        if (obj != (UnityEngine_GameObject_o *)0x0) {
          lVar1 = (obj->fields).super.m_CachedPtr;
          if (lVar1 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)obj);
          }
          if (_DAT_184bf3140 == (code *)0x0) {
            _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
          }
                                                  (*_DAT_184bf3140)(lVar1,1);
          return;
        }
        /*NullRef*/ THROW();
        return;
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x843980


void World_UI_VirtualMouseUI__SnapToCorrectScreenPosition
               (World_UI_VirtualMouseUI_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  System_Collections_Generic_List_VirtualMousePriorityTarget__o *pSVar4;
  System_Collections_Generic_List_VirtualMousePriorityTarget__c *pSVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  UnityEngine_RectTransform_o *pUVar7;
  UnityEngine_InputSystem_UI_VirtualMouseInput_o *pUVar8;
  UnityEngine_InputSystem_Mouse_o *pUVar9;
  code *pcVar10;
  UnityEngine_Vector2_o value;
  int iVar11;
  bool bVar12;
  int iVar13;
  int32_t iVar14;
  Il2CppMethodPointer *ppIVar15;
  UnityEngine_Object_o *__this_00;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector2_Fields *pUVar16;
  ushort uVar17;
  int iVar18;
  UnityEngine_Object_o *x;
  int iVar19;
  UnityEngine_Vector2_o state;
  UnityEngine_Vector3_o aUStack_68 [6];
  
  if (DAT_184bdf44e == '\0') {
    il2cpp_init_metadata(&
                  System_Collections_Generic_IReadOnlyCollection<VirtualMousePriorityTarget>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<VirtualMousePriorityTarget>_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_InputSystem_LowLevel_InputState_Change<Vector3>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&World_UI_VirtualMousePriorityTarget_TypeInfo);
    DAT_184bdf44e = '\x01';
  }
  x = (UnityEngine_Object_o *)0x0;
  iVar18 = 3;
  iVar19 = 0;
  while( true ) {
    if (World_UI_VirtualMousePriorityTarget_TypeInfo->static_fields->
        _availableVirtualMousePriorityTarget ==
        (System_Collections_Generic_List_VirtualMousePriorityTarget__o *)0x0) goto LAB_180843d2b;
    iVar13 = FUN_180003600(0);
    if (iVar13 <= iVar19) break;
    pSVar4 = World_UI_VirtualMousePriorityTarget_TypeInfo->static_fields->
             _availableVirtualMousePriorityTarget;
    if (pSVar4 == (System_Collections_Generic_List_VirtualMousePriorityTarget__o *)0x0)
    goto LAB_180843d2b;
    pSVar5 = pSVar4->klass;
    uVar3._0_1_ = (pSVar5->_2).rank;
    uVar3._1_1_ = (pSVar5->_2).minimumAlignment;
    if (uVar3 != 0) {
      pIVar6 = (pSVar5->_1).interfaceOffsets;
      uVar17 = 0;
      do {
        if (pIVar6[uVar17].interfaceType ==
            (Il2CppClass *)
            System_Collections_Generic_IReadOnlyList<VirtualMousePriorityTarget>_TypeInfo) {
          ppIVar15 = &(&(pSVar5->vtable)._0_Equals)[pIVar6[uVar17].offset].methodPtr;
          goto LAB_180843b22;
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 < uVar3);
    }
    ppIVar15 = (Il2CppMethodPointer *)
               FUN_18044cf50(pSVar4,
                             System_Collections_Generic_IReadOnlyList<VirtualMousePriorityTarget>_TypeInfo
                             ,0);
LAB_180843b22:
    __this_00 = (UnityEngine_Object_o *)(**ppIVar15)(pSVar4);
    if ((__this_00 == (UnityEngine_Object_o *)0x0) ||
       (__this_01 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this_00),
       __this_01 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180843d2b;
    bVar12 = UnityEngine_GameObject__get_activeInHierarchy(__this_01);
    if (bVar12) {
      iVar13 = *(int *)&__this_00[1].monitor;
      iVar11 = iVar13;
      if (iVar18 <= iVar13) {
        iVar11 = iVar18;
        __this_00 = x;
      }
      x = __this_00;
      iVar18 = iVar11;
      if (iVar13 == 0) break;
    }
    iVar19 = iVar19 + 1;
  }
  bVar12 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar12) {
    if ((x != (UnityEngine_Object_o *)0x0) &&
       (__this_02 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)x),
       __this_02 != (UnityEngine_Transform_o *)0x0)) {
      pUVar16 = (UnityEngine_Vector2_Fields *)
                UnityEngine_Transform__get_position(aUStack_68,__this_02);
      pUVar7 = this->_virtualMouseRectTransform;
      aUStack_68[0].fields.z = pUVar16[1].x;
      if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
        fVar1 = pUVar16->x;
        fVar2 = pUVar16->y;
        UnityEngine_RectTransform__set_anchoredPosition
                  (pUVar7,(UnityEngine_Vector2_o)*pUVar16);
        pUVar8 = this->_virtualMouseInput;
        if ((pUVar8 != (UnityEngine_InputSystem_UI_VirtualMouseInput_o *)0x0) &&
           (pUVar9 = (pUVar8->fields).m_VirtualMouse,
           pUVar9 != (UnityEngine_InputSystem_Mouse_o *)0x0)) {
          aUStack_68[0].fields.x = fVar1;
          aUStack_68[0].fields.y = fVar2;
          UnityEngine_InputSystem_LowLevel_InputState__Change<Vector3>
                    ((UnityEngine_InputSystem_InputControl_o *)
                     (pUVar9->fields).super.super.m_Description.fields.m_Serial,aUStack_68,0,
                     (UnityEngine_InputSystem_LowLevel_InputEventPtr_o)0x0,
                     _Method_UnityEngine_InputSystem_LowLevel_InputState_Change<Vector3>__);
          return;
        }
      }
    }
  }
  else {
    if ((bool)DAT_184bdf44f == bVar12) {
      il2cpp_init_metadata();
      DAT_184bdf44f = '\x01';
    }
    iVar14 = UnityEngine_Screen__get_width();
    state.fields.x = (float)iVar14 * 0.5;
    iVar14 = UnityEngine_Screen__get_height();
    pUVar7 = this->_virtualMouseRectTransform;
    if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
      value.fields.y = (float)iVar14 * 0.5;
      value.fields.x = state.fields.x;
      UnityEngine_RectTransform__set_anchoredPosition(pUVar7,value);
      pUVar8 = this->_virtualMouseInput;
      if ((pUVar8 != (UnityEngine_InputSystem_UI_VirtualMouseInput_o *)0x0) &&
         (pUVar9 = (pUVar8->fields).m_VirtualMouse, pUVar9 != (UnityEngine_InputSystem_Mouse_o *)0x0
         )) {
        state.fields.y = (float)iVar14 * 0.5;
        UnityEngine_InputSystem_LowLevel_InputState__Change<Vector2>
                  ((UnityEngine_InputSystem_InputControl_o *)
                   (pUVar9->fields).super.super.m_Description.fields.m_Serial,state,0,
                   (UnityEngine_InputSystem_LowLevel_InputEventPtr_o)0x0,
                   _Method_UnityEngine_InputSystem_LowLevel_InputState_Change<Vector2>__);
        return;
      }
    }
  }
LAB_180843d2b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x843870


void World_UI_VirtualMouseUI__ResetMouseToCenter
               (World_UI_VirtualMouseUI_o *__this,MethodInfo *method)

{
  UnityEngine_RectTransform_o *__this_00;
  UnityEngine_InputSystem_UI_VirtualMouseInput_o *pUVar1;
  UnityEngine_InputSystem_Mouse_o *pUVar2;
  code *pcVar3;
  UnityEngine_Vector2_o value;
  int32_t iVar4;
  UnityEngine_Vector2_o state;
  
  iVar4 = UnityEngine_Screen__get_width();
  state.fields.x = (float)iVar4 * 0.5;
  iVar4 = UnityEngine_Screen__get_height();
  __this_00 = this->_virtualMouseRectTransform;
  if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
    value.fields.y = (float)iVar4 * 0.5;
    value.fields.x = state.fields.x;
    UnityEngine_RectTransform__set_anchoredPosition(__this_00,value);
    pUVar1 = this->_virtualMouseInput;
    if ((pUVar1 != (UnityEngine_InputSystem_UI_VirtualMouseInput_o *)0x0) &&
       (pUVar2 = (pUVar1->fields).m_VirtualMouse, pUVar2 != (UnityEngine_InputSystem_Mouse_o *)0x0))
    {
      state.fields.y = (float)iVar4 * 0.5;
      UnityEngine_InputSystem_LowLevel_InputState__Change<Vector2>
                ((UnityEngine_InputSystem_InputControl_o *)
                 (pUVar2->fields).super.super.m_Description.fields.m_Serial,state,0,
                 (UnityEngine_InputSystem_LowLevel_InputEventPtr_o)0x0,
                 _Method_UnityEngine_InputSystem_LowLevel_InputState_Change<Vector2>__);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x843940


void World_UI_VirtualMouseUI__Show(World_UI_VirtualMouseUI_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *__this_00;
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *obj;
  
  this->_isVirtualMouseActive = true;
  __this_00 = this->_virtualMouseImage;
  if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
    obj = UnityEngine_Component__get_gameObject
                    ((UnityEngine_Component_o *)__this_00);
    if (obj != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_184bf30c0 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                      1,0);
        DAT_184bf30c0 = '\x01';
      }
      if (obj != (UnityEngine_GameObject_o *)0x0) {
        lVar1 = (obj->fields).super.m_CachedPtr;
        if (lVar1 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (_DAT_184bf3140 == (code *)0x0) {
          _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
        }
                                                (*_DAT_184bf3140)(lVar1,1);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x8434c0


void World_UI_VirtualMouseUI__Hide(World_UI_VirtualMouseUI_o *__this,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_UI_Image_o *__this_00;
  longlong lVar2;
  code *pcVar3;
  UnityEngine_GameObject_o *obj;
  
  this->_isVirtualMouseActive = false;
  __this_00 = this->_virtualMouseImage;
  if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
    obj = UnityEngine_Component__get_gameObject
                    ((UnityEngine_Component_o *)__this_00);
    if (obj != (UnityEngine_GameObject_o *)0x0) {
      bVar1 = this->_isVirtualMouseActive;
      if (DAT_184bf30c0 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                      bVar1,0);
        DAT_184bf30c0 = '\x01';
      }
      if (obj != (UnityEngine_GameObject_o *)0x0) {
        lVar2 = (obj->fields).super.m_CachedPtr;
        if (lVar2 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (_DAT_184bf3140 == (code *)0x0) {
          _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
        }
                                                (*_DAT_184bf3140)(lVar2,bVar1);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x844990


void World_UI_VirtualMouseUI___ctor(World_UI_VirtualMouseUI_o *__this,MethodInfo *method)

{
  UnityEngine_AnimationCurve_o *pUVar1;
  Helpers_Events_EventBinder_o *__this_00;
  
  pUVar1 = UnityEngine_AnimationCurve__EaseInOut(0.0,0.0,1.0,1.0);
  this->_accelerationCurve = pUVar1;
  func_0x00018044ee10(&this->_accelerationCurve);
  this->_minCursorSpeed = 100.0;
  this->_maxCursorSpeed = 500.0;
  this->_accelerationTime = 1.5;
  this->_minDotProductAngle = 0.4;
  this->_maxDotProductAngle = 0.8;
  this->_minLinearHoldTimeBeforeAccelerating = 0.5;
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  return;
}


