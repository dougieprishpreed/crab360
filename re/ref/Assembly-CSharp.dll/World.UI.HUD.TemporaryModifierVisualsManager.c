// RVA 0x85a600


void World_UI_HUD_TemporaryModifierVisualsManager__Awake
               (World_UI_HUD_TemporaryModifierVisualsManager_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar2;
  code *pcVar3;
  UnityEngine_GameObject_o *__this_00;
  Il2CppObject *playerCharacter;
  System_Action_T0__T1__T2__T3__o *pSVar4;
  
  if (cRam0000000184bdf5a6 == '\0') {
    il2cpp_init_metadata(&System_Action<PlayerCharacter>_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<PlayerCharacter>__);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<IStatCharacter>__);
    il2cpp_init_metadata(&
                  Method_World_UI_HUD_TemporaryModifierVisualsManager_SubscribeToTempModifierChanges__
                 );
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bdf5a6 = '\x01';
  }
  if (this->_isPlayer == false) {
    __this_00 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
    if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
      playerCharacter =
           UnityEngine_GameObject__GetComponentInParent<object>
                     (__this_00,
                      _Method_UnityEngine_GameObject_GetComponentInParent<IStatCharacter>__);
      World_UI_HUD_TemporaryModifierVisualsManager__SubscribeToTempModifierChanges
                (__this,(World_Characters_IStatCharacter_o *)playerCharacter);
      return;
    }
  }
  else {
    pHVar1 = this->_worldEventBinder;
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
             World_WorldEvents_TypeInfo->static_fields->PlayerSpawned;
    pSVar4 = (System_Action_T0__T1__T2__T3__o *)
             func_0x00018044fd60(System_Action<PlayerCharacter>_TypeInfo);
    System_Action<object>___ctor();
    if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                (pHVar1,pHVar2,pSVar4,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<PlayerCharacter>__);
      pHVar1 = this->_worldEventBinder;
      pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
               World_WorldEvents_TypeInfo->static_fields->PlayerSwapped;
      pSVar4 = (System_Action_T0__T1__T2__T3__o *)
               func_0x00018044fd60(System_Action<PlayerCharacter>_TypeInfo);
      System_Action<object>___ctor();
      if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                  (pHVar1,pHVar2,pSVar4,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<PlayerCharacter>__);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x85a7a0


void World_UI_HUD_TemporaryModifierVisualsManager__OnDestroy
               (World_UI_HUD_TemporaryModifierVisualsManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar2;
  Helpers_Events_EventBinder_o *pHVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  
  pHVar3 = this->_worldEventBinder;
  if (pHVar3 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar3);
    pHVar3 = this->_playerSpecificEventBinder;
    if (pHVar3 != (Helpers_Events_EventBinder_o *)0x0) {
      if (DAT_184bdf181 == '\0') {
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_Clear__
                     );
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Count__
                     );
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                     );
        DAT_184bdf181 = '\x01';
      }
      pSVar2 = (pHVar3->fields).m_Listeners;
      if (pSVar2 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
        index = (pSVar2->fields)._size;
        while (index = index + -1, -1 < index) {
          pSVar2 = (pHVar3->fields).m_Listeners;
          if ((pSVar2 == (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0)
             || (pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    ((System_Collections_Generic_List_object__o *)pSVar2,index,
                                     _Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                                    ), pIVar5 == (Il2CppObject *)0x0)) goto LAB_1807d9f9c;
          (*pIVar5->klass->vtable[5].methodPtr)(pIVar5);
        }
        pSVar2 = (pHVar3->fields).m_Listeners;
        if (pSVar2 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
          length = (pSVar2->fields)._size;
          piVar1 = &(pSVar2->fields)._version;
          *piVar1 = *piVar1 + 1;
          (pSVar2->fields)._size = 0;
          if (0 < length) {
            System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length,(MethodInfo *)0x0
                               );
          }
          return;
        }
      }
LAB_1807d9f9c:
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x85ab50


void World_UI_HUD_TemporaryModifierVisualsManager__SubscribeToTempModifierChanges
               (World_UI_HUD_TemporaryModifierVisualsManager_o *__this,
               World_Characters_IStatCharacter_o *playerCharacter,MethodInfo *method)

{
  ushort uVar1;
  Helpers_Events_EventBinder_o *pHVar2;
  World_UI_HUD_TemporaryModifierVisualsManager_TemporaryModifierMappingsDictionary_o *__this_00;
  World_Characters_IStatCharacter_c *pWVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  ushort uVar10;
  ushort uVar11;
  int32_t iVar6;
  VirtualInvokeData *pVVar7;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar8;
  System_Action_T0__T1__T2__T3__o *pSVar9;
  Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *__this_01;
  
  if (cRam0000000184bdf5a7 == '\0') {
    il2cpp_init_metadata(&System_Action<ETemporaryModifierType>_TypeInfo);
    il2cpp_init_metadata(&System_Action<ETemporaryModifierType__int>_TypeInfo);
    il2cpp_init_metadata(&System_Action<ETemporaryModifierType__float>_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ETemporaryModifierType__TemporaryModifierVisual>_get_Count__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<ETemporaryModifierType__int>__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<ETemporaryModifierType__float>__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<ETemporaryModifierType>__);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_UI_HUD_TemporaryModifierVisualsManager_OnFillableTemporaryModifierChanged__
                 );
    il2cpp_init_metadata(&Method_World_UI_HUD_TemporaryModifierVisualsManager_OnHideTemporaryModifier__);
    il2cpp_init_metadata(&Method_World_UI_HUD_TemporaryModifierVisualsManager_OnTemporaryModifierChanged__)
    ;
    cRam0000000184bdf5a7 = '\x01';
  }
  pHVar2 = this->_playerSpecificEventBinder;
  if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar2);
    __this_00 = this->_temporaryModifiers;
    if (__this_00 !=
        (World_UI_HUD_TemporaryModifierVisualsManager_TemporaryModifierMappingsDictionary_o *)0x0) {
      iVar6 = System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__get_Count
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                         _Method_System_Collections_Generic_Dictionary<ETemporaryModifierType__TemporaryModifierVisual>_get_Count__
                        );
      if (iVar6 < 1) {
        return;
      }
      if (playerCharacter != (World_Characters_IStatCharacter_o *)0x0) {
        pWVar3 = playerCharacter->klass;
        pHVar2 = this->_playerSpecificEventBinder;
        uVar11._0_1_ = (pWVar3->_2).rank;
        uVar11._1_1_ = (pWVar3->_2).minimumAlignment;
        if (uVar11 != 0) {
          pIVar4 = (pWVar3->_1).interfaceOffsets;
          uVar10 = 0;
          do {
            if (pIVar4[uVar10].interfaceType ==
                (Il2CppClass *)World_Characters_IStatCharacter_TypeInfo) {
              pVVar7 = pWVar3->vtable + (pIVar4[uVar10].offset + 0x14);
              goto code_r0x00018085ac99;
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < uVar11);
        }
        pVVar7 = (VirtualInvokeData *)
                 FUN_18044cf50(playerCharacter,World_Characters_IStatCharacter_TypeInfo,0x14);
code_r0x00018085ac99:
        pHVar8 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                 (*pVVar7->methodPtr)(playerCharacter,pVVar7->method);
        pSVar9 = (System_Action_T0__T1__T2__T3__o *)
                 func_0x00018044fd60(System_Action<ETemporaryModifierType__int>_TypeInfo);
        System_Action<int__int>___ctor();
        if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                    (pHVar2,pHVar8,pSVar9,false,1000,
                     _Method_Helpers_Events_EventBinder_Bind<ETemporaryModifierType__int>__);
          pWVar3 = playerCharacter->klass;
          pHVar2 = this->_playerSpecificEventBinder;
          uVar10._0_1_ = (pWVar3->_2).rank;
          uVar10._1_1_ = (pWVar3->_2).minimumAlignment;
          if (uVar10 != 0) {
            pIVar4 = (pWVar3->_1).interfaceOffsets;
            uVar11 = 0;
            do {
              if (pIVar4[uVar11].interfaceType ==
                  (Il2CppClass *)World_Characters_IStatCharacter_TypeInfo) {
                pVVar7 = pWVar3->vtable + (pIVar4[uVar11].offset + 0x16);
                goto code_r0x00018085ad47;
              }
              uVar11 = uVar11 + 1;
            } while (uVar11 < uVar10);
          }
          pVVar7 = (VirtualInvokeData *)
                   FUN_18044cf50(playerCharacter,World_Characters_IStatCharacter_TypeInfo,0x16);
code_r0x00018085ad47:
          pHVar8 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                   (*pVVar7->methodPtr)(playerCharacter,pVVar7->method);
          pSVar9 = (System_Action_T0__T1__T2__T3__o *)
                   func_0x00018044fd60(System_Action<ETemporaryModifierType__float>_TypeInfo);
          System_Action<int__float>___ctor();
          if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
            Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                      (pHVar2,pHVar8,pSVar9,false,1000,
                       _Method_Helpers_Events_EventBinder_Bind<ETemporaryModifierType__float>__);
            pWVar3 = playerCharacter->klass;
            pHVar2 = this->_playerSpecificEventBinder;
            uVar1._0_1_ = (pWVar3->_2).rank;
            uVar1._1_1_ = (pWVar3->_2).minimumAlignment;
            if (uVar1 != 0) {
              pIVar4 = (pWVar3->_1).interfaceOffsets;
              uVar11 = 0;
              do {
                if (pIVar4[uVar11].interfaceType ==
                    (Il2CppClass *)World_Characters_IStatCharacter_TypeInfo) {
                  pVVar7 = pWVar3->vtable + (pIVar4[uVar11].offset + 0x18);
                  goto code_r0x00018085adf7;
                }
                uVar11 = uVar11 + 1;
              } while (uVar11 < uVar1);
            }
            pVVar7 = (VirtualInvokeData *)
                     FUN_18044cf50(playerCharacter,World_Characters_IStatCharacter_TypeInfo,0x18);
code_r0x00018085adf7:
            pHVar8 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                     (*pVVar7->methodPtr)(playerCharacter,pVVar7->method);
            __this_01 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o
                         *)func_0x00018044fd60(System_Action<ETemporaryModifierType>_TypeInfo);
            System_Action<int>___ctor
                      (__this_01,(Il2CppObject *)__this,
                       _Method_World_UI_HUD_TemporaryModifierVisualsManager_OnHideTemporaryModifier__
                       );
            if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
              Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                        (pHVar2,pHVar8,(System_Action_T0__T1__T2__T3__o *)__this_01,false,1000,
                         _Method_Helpers_Events_EventBinder_Bind<ETemporaryModifierType>__);
              return;
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x85aa40


void World_UI_HUD_TemporaryModifierVisualsManager__OnTemporaryModifierChanged
               (World_UI_HUD_TemporaryModifierVisualsManager_o *__this,int32_t modifierType,
               int32_t stackCount,MethodInfo *method)

{
  World_UI_HUD_TemporaryModifierVisualsManager_TemporaryModifierMappingsDictionary_o *__this_00;
  code *pcVar1;
  bool bVar2;
  Il2CppObject *arg0;
  System_String_o *message;
  World_UI_HUD_TemporaryModifierVisual_o *pWStackX_8;
  int32_t aiStackX_10 [2];
  
  if (cRam0000000184bdf5a8 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ETemporaryModifierType__TemporaryModifierVisual>_TryGetValue__
                 );
    il2cpp_init_metadata(&World_Statuses_ETemporaryModifierType_TypeInfo);
    il2cpp_init_metadata(&Str_Trying_to_change_unassigned_temporary_modifier_visuals_for__);
    cRam0000000184bdf5a8 = '\x01';
  }
  __this_00 = this->_temporaryModifiers;
  pWStackX_8 = (World_UI_HUD_TemporaryModifierVisual_o *)0x0;
  if (__this_00 !=
      (World_UI_HUD_TemporaryModifierVisualsManager_TemporaryModifierMappingsDictionary_o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       modifierType,(Il2CppObject **)&pWStackX_8,
                       _Method_System_Collections_Generic_Dictionary<ETemporaryModifierType__TemporaryModifierVisual>_TryGetValue__
                      );
    if (!bVar2) {
      aiStackX_10[0] = modifierType;
      arg0 = (Il2CppObject *)
             func_0x00018044ede0(World_Statuses_ETemporaryModifierType_TypeInfo,aiStackX_10);
      message = System_String__Format
                          (_Str_Trying_to_change_unassigned_temporary_modifier_visuals_for__,arg0);
      UnityEngine_Debug__LogWarning((Il2CppObject *)message);
      return;
    }
    if (pWStackX_8 != (World_UI_HUD_TemporaryModifierVisual_o *)0x0) {
      World_UI_HUD_TemporaryModifierVisual__RefreshVisualState
                (pWStackX_8,stackCount);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x85a7e0


void World_UI_HUD_TemporaryModifierVisualsManager__OnFillableTemporaryModifierChanged
               (World_UI_HUD_TemporaryModifierVisualsManager_o *__this,int32_t modifierType,
               float normalizedProgress,MethodInfo *method)

{
  World_UI_HUD_TemporaryModifierVisualsManager_TemporaryModifierMappingsDictionary_o *__this_00;
  UnityEngine_UI_Image_o *__this_01;
  code *pcVar1;
  UnityEngine_Component_o *__this_02;
  bool bVar2;
  Il2CppObject *arg0;
  System_String_o *message;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_Component_o *pUStackX_8;
  int32_t aiStackX_10 [2];
  
  if (cRam0000000184bdf5a9 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ETemporaryModifierType__TemporaryModifierVisual>_TryGetValue__
                 );
    il2cpp_init_metadata(&World_Statuses_ETemporaryModifierType_TypeInfo);
    il2cpp_init_metadata(&Str_Trying_to_change_unassigned_temporary_modifier_visuals_for__);
    cRam0000000184bdf5a9 = '\x01';
  }
  __this_00 = this->_temporaryModifiers;
  pUStackX_8 = (UnityEngine_Component_o *)0x0;
  if (__this_00 !=
      (World_UI_HUD_TemporaryModifierVisualsManager_TemporaryModifierMappingsDictionary_o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       modifierType,(Il2CppObject **)&pUStackX_8,
                       _Method_System_Collections_Generic_Dictionary<ETemporaryModifierType__TemporaryModifierVisual>_TryGetValue__
                      );
    __this_02 = pUStackX_8;
    if (!bVar2) {
      aiStackX_10[0] = modifierType;
      arg0 = (Il2CppObject *)
             func_0x00018044ede0(World_Statuses_ETemporaryModifierType_TypeInfo,aiStackX_10);
      message = System_String__Format
                          (_Str_Trying_to_change_unassigned_temporary_modifier_visuals_for__,arg0);
      UnityEngine_Debug__LogWarning((Il2CppObject *)message);
      return;
    }
    if (pUStackX_8 != (UnityEngine_Component_o *)0x0) {
      pUVar3 = UnityEngine_Component__get_gameObject(pUStackX_8);
      if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
        bVar2 = UnityEngine_GameObject__get_activeSelf(pUVar3);
        if (!bVar2) {
          pUVar3 = UnityEngine_Component__get_gameObject(__this_02);
          if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018085a924;
          UnityEngine_GameObject__SetActive(pUVar3,true);
        }
        __this_01 = (UnityEngine_UI_Image_o *)__this_02[2].monitor;
        if (__this_01 != (UnityEngine_UI_Image_o *)0x0) {
          UnityEngine_UI_Image__set_fillAmount(__this_01,normalizedProgress);
          return;
        }
      }
    }
  }
code_r0x00018085a924:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x85a930


void World_UI_HUD_TemporaryModifierVisualsManager__OnHideTemporaryModifier
               (World_UI_HUD_TemporaryModifierVisualsManager_o *__this,int32_t modifierType,
               MethodInfo *method)

{
  World_UI_HUD_TemporaryModifierVisualsManager_TemporaryModifierMappingsDictionary_o *__this_00;
  code *pcVar1;
  bool bVar2;
  Il2CppObject *arg0;
  System_String_o *message;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_Component_o *pUStackX_8;
  int32_t aiStackX_10 [2];
  
  if (cRam0000000184bdf5aa == '\0') {
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ETemporaryModifierType__TemporaryModifierVisual>_TryGetValue__
                 );
    il2cpp_init_metadata(&World_Statuses_ETemporaryModifierType_TypeInfo);
    il2cpp_init_metadata(&Str_Trying_to_hide_unassigned_temporary_modifier_visuals_for___0);
    cRam0000000184bdf5aa = '\x01';
  }
  __this_00 = this->_temporaryModifiers;
  pUStackX_8 = (UnityEngine_Component_o *)0x0;
  if (__this_00 !=
      (World_UI_HUD_TemporaryModifierVisualsManager_TemporaryModifierMappingsDictionary_o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       modifierType,(Il2CppObject **)&pUStackX_8,
                       _Method_System_Collections_Generic_Dictionary<ETemporaryModifierType__TemporaryModifierVisual>_TryGetValue__
                      );
    if (!bVar2) {
      aiStackX_10[0] = modifierType;
      arg0 = (Il2CppObject *)
             func_0x00018044ede0(World_Statuses_ETemporaryModifierType_TypeInfo,aiStackX_10);
      message = System_String__Format
                          (_Str_Trying_to_hide_unassigned_temporary_modifier_visuals_for___0,arg0);
      UnityEngine_Debug__LogWarning((Il2CppObject *)message);
      return;
    }
    if (pUStackX_8 != (UnityEngine_Component_o *)0x0) {
      __this_01 = UnityEngine_Component__get_gameObject(pUStackX_8);
      if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(__this_01,false);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x85aee0


void World_UI_HUD_TemporaryModifierVisualsManager___ctor
               (World_UI_HUD_TemporaryModifierVisualsManager_o *__this,MethodInfo *method)

{
  World_UI_HUD_TemporaryModifierVisualsManager_TemporaryModifierMappingsDictionary_o *__this_00;
  Helpers_Events_EventBinder_o *pHVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bdf5ab == '\0') {
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    il2cpp_init_metadata(&
                  World_UI_HUD_TemporaryModifierVisualsManager_TemporaryModifierMappingsDictionary_TypeInfo
                 );
    cRam0000000184bdf5ab = '\x01';
  }
  __this_00 = (World_UI_HUD_TemporaryModifierVisualsManager_TemporaryModifierMappingsDictionary_o *)
              func_0x00018044fd60(
                                 World_UI_HUD_TemporaryModifierVisualsManager_TemporaryModifierMappingsDictionary_TypeInfo
                                 );
  if (cRam0000000184bdf5ac == '\0') {
    il2cpp_init_metadata(&
                  Method_SerializableDictionary<ETemporaryModifierType__TemporaryModifierVisual>__ctor__
                 );
    cRam0000000184bdf5ac = '\x01';
  }
  SerializableDictionary<Int32Enum__AffinityGrowth>___ctor
            ((SerializableDictionary_TKey__TValue__o *)__this_00,
             _Method_SerializableDictionary<ETemporaryModifierType__TemporaryModifierVisual>__ctor__
            );
  this->_temporaryModifiers = __this_00;
  func_0x00018044ee10(&this->_temporaryModifiers);
  pHVar1 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar1);
  this->_worldEventBinder = pHVar1;
  func_0x00018044ee10(&this->_worldEventBinder);
  pHVar1 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar1);
  this->_playerSpecificEventBinder = pHVar1;
  func_0x00018044ee10(&this->_playerSpecificEventBinder,pHVar1);
  return;
}


