// RVA 0x7f8ec0


void Cosmetics_CosmeticsRuntimeManager__set_State
               (Cosmetics_CosmeticsRuntimeManager_o *__this,int32_t value,MethodInfo *method)

{
  Helpers_Events_Event_uint__o *__this_00;
  Il2CppObject *arg1;
  Il2CppObject *arg2;
  System_String_o *message;
  int32_t aiStackX_8 [2];
  int32_t aiStackX_10 [2];
  
  if (this->__state != value) {
    aiStackX_10[0] = this->__state;
    arg1 = (Il2CppObject *)
           func_0x00018044ede0(Cosmetics_CosmeticsRuntimeManager_ECosmeticsState_TypeInfo,
                               aiStackX_10);
    aiStackX_8[0] = value;
    arg2 = (Il2CppObject *)
           func_0x00018044ede0(Cosmetics_CosmeticsRuntimeManager_ECosmeticsState_TypeInfo,aiStackX_8
                              );
    message = System_String__Format
                        (_Str___0___State_changed_from__1__to__2_,_Str_CosmeticsRuntimeManager,arg1,
                         arg2);
    UnityEngine_Debug__Log((Il2CppObject *)message);
    this->__state = value;
    if (*(int *)&(Cosmetics_CosmeticsRuntimeManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(Cosmetics_CosmeticsRuntimeManager_TypeInfo);
    }
    __this_00 = (Helpers_Events_Event_uint__o *)
                Cosmetics_CosmeticsRuntimeManager_TypeInfo->static_fields->OnCosmeticStateChanged;
    if (__this_00 != (Helpers_Events_Event_uint__o *)0x0) {
      Helpers_Events_Event<int>__Invoke
                (__this_00,value,
                 _Method_Helpers_Events_Event<CosmeticsRuntimeManager_ECosmeticsState>_Invoke__);
    }
  }
  return;
}


// RVA 0x7f8eb0


bool Cosmetics_CosmeticsRuntimeManager__get_IsReady
               (Cosmetics_CosmeticsRuntimeManager_o *__this,MethodInfo *method)

{
  return this->__state == 1;
}


// RVA 0x7f87b0


void Cosmetics_CosmeticsRuntimeManager__Start
               (Cosmetics_CosmeticsRuntimeManager_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar2;
  code *pcVar3;
  bool bVar4;
  Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *pUVar5;
  System_Action_T0__T1__T2__T3__o *listener;
  longlong lVar6;
  
  if (cRam0000000184bdf266 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<PurchasablesSyncerRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&System_Action<PurchasablesSyncerRuntimeManager_EPurchaseSyncerState>_TypeInfo);
    il2cpp_init_metadata(&System_Action<EAchievement>_TypeInfo);
    il2cpp_init_metadata(&System_Action<EPurchasableItem__bool>_TypeInfo);
    il2cpp_init_metadata(&Method_Cosmetics_CosmeticsRuntimeManager_OnAchievementUnlocked__);
    il2cpp_init_metadata(&Method_Cosmetics_CosmeticsRuntimeManager_OnItemPurchased__);
    il2cpp_init_metadata(&Method_Cosmetics_CosmeticsRuntimeManager_OnPurchasablesSyncerStateChanged__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<EAchievement>__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<EPurchasableItem__bool>__);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<PurchasablesSyncerRuntimeManager_EPurchaseSyncerState>__
                 );
    il2cpp_init_metadata(&Purchasables_PurchasablesSyncerRuntimeManager_TypeInfo);
    cRam0000000184bdf266 = '\x01';
  }
  pHVar1 = this->_eventBinder;
  if (*(int *)&(Purchasables_PurchasablesSyncerRuntimeManager_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(Purchasables_PurchasablesSyncerRuntimeManager_TypeInfo);
  }
  pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           Purchasables_PurchasablesSyncerRuntimeManager_TypeInfo->static_fields->OnSyncStateChanged
  ;
  pUVar5 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *)
           func_0x00018044fd60(
                              System_Action<PurchasablesSyncerRuntimeManager_EPurchaseSyncerState>_TypeInfo
                              );
  System_Action<int>___ctor
            (pUVar5,(Il2CppObject *)__this,
             _Method_Cosmetics_CosmeticsRuntimeManager_OnPurchasablesSyncerStateChanged__);
  if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
              (pHVar1,pHVar2,(System_Action_T0__T1__T2__T3__o *)pUVar5,false,1000,
               _Method_Helpers_Events_EventBinder_Bind<PurchasablesSyncerRuntimeManager_EPurchaseSyncerState>__
              );
    pHVar1 = this->_eventBinder;
    pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
             Purchasables_PurchasablesSyncerRuntimeManager_TypeInfo->static_fields->OnItemPurchased;
    listener = (System_Action_T0__T1__T2__T3__o *)
               func_0x00018044fd60(System_Action<EPurchasableItem__bool>_TypeInfo);
    System_Action<int__bool>___ctor();
    if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                (pHVar1,pHVar2,listener,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<EPurchasableItem__bool>__);
      pHVar1 = this->_eventBinder;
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
        pHVar2 = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(**(longlong **)(lVar6 + 0xb8) + 0x60);
        pUVar5 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *)
                 func_0x00018044fd60(System_Action<EAchievement>_TypeInfo);
        System_Action<int>___ctor
                  (pUVar5,(Il2CppObject *)__this,
                   _Method_Cosmetics_CosmeticsRuntimeManager_OnAchievementUnlocked__);
        if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                    (pHVar1,pHVar2,(System_Action_T0__T1__T2__T3__o *)pUVar5,false,1000,
                     _Method_Helpers_Events_EventBinder_Bind<EAchievement>__);
          lVar6 = *(longlong *)
                   (_Method_AMonoBehaviourSingleton<PurchasablesSyncerRuntimeManager>_get_Instance__
                   + 0x20);
          if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
            lVar6 = FUN_18044d630(lVar6);
          }
          lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
          if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
            lVar6 = FUN_18044d630(lVar6);
          }
          if ((Purchasables_PurchasablesSyncerRuntimeManager_o *)**(undefined8 **)(lVar6 + 0xb8) !=
              (Purchasables_PurchasablesSyncerRuntimeManager_o *)0x0) {
            bVar4 = Purchasables_PurchasablesSyncerRuntimeManager__get_IsReady
                              ((Purchasables_PurchasablesSyncerRuntimeManager_o *)
                               **(undefined8 **)(lVar6 + 0xb8));
            if (bVar4) {
              Cosmetics_CosmeticsRuntimeManager__TryLoadEquippedCosmeticsWhenSaveDataIsReady
                        (__this);
            }
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7f6ca0


void Cosmetics_CosmeticsRuntimeManager__ContinueOnDestroy
               (Cosmetics_CosmeticsRuntimeManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar2;
  Helpers_Events_EventBinder_o *pHVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_AMonoBehaviourSingleton<CosmeticsRuntimeManager>_ContinueOnDestroy__,in_R8);
  pHVar3 = this->_eventBinder;
  if (pHVar3 == (Helpers_Events_EventBinder_o *)0x0) {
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
  pSVar2 = (pHVar3->fields).m_Listeners;
  if (pSVar2 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
    index = (pSVar2->fields)._size;
    while (index = index + -1, -1 < index) {
      pSVar2 = (pHVar3->fields).m_Listeners;
      if ((pSVar2 == (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) ||
         (pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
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
        System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length);
      }
      return;
    }
  }
LAB_1807d9f9c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7f7210


int32_t Cosmetics_CosmeticsRuntimeManager__GetEquippedCosmetic
                  (Cosmetics_CosmeticsRuntimeManager_o *__this,int32_t abilityId,MethodInfo *method)

{
  bool bVar1;
  int32_t cosmetic;
  
  if (DAT_184bdf268 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_CollectionExtensions_GetValueOrDefault<EEvolutionAbilityId__ECosmetic>__
                 );
    DAT_184bdf268 = '\x01';
  }
  if (this->__state == 1) {
    cosmetic = System_Collections_Generic_CollectionExtensions__GetValueOrDefault<Int32Enum__Int32Enum>
                         ((System_Collections_Generic_IReadOnlyDictionary_TKey__TValue__o *)
                          this->_currentlyEquippedCosmetics,abilityId,0,
                          _Method_System_Collections_Generic_CollectionExtensions_GetValueOrDefault<EEvolutionAbilityId__ECosmetic>__
                         );
    bVar1 = Cosmetics_CosmeticsRuntimeManager__IsCosmeticEquippable
                      (__this,cosmetic,abilityId);
    if (bVar1) {
      return cosmetic;
    }
  }
  return 0;
}


// RVA 0x7f7480


bool Cosmetics_CosmeticsRuntimeManager__IsCosmeticVisibleInBuild
               (Cosmetics_CosmeticsRuntimeManager_o *__this,int32_t cosmetic,MethodInfo *method)

{
  Cosmetics_CosmeticDataMappings_o *pCVar1;
  Cosmetics_CosmeticDataMappings_CosmeticToDataDictionary_o *__this_00;
  code *pcVar2;
  undefined1 uVar3;
  Il2CppObject *pIVar4;
  
  if (cosmetic == 0) {
    return false;
  }
  pCVar1 = this->_cosmeticDataMappings;
  if (pCVar1 != (Cosmetics_CosmeticDataMappings_o *)0x0) {
    if (DAT_184bdf25e == '\0') {
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary<ECosmetic__CosmeticData>_get_Item__
                   );
      DAT_184bdf25e = '\x01';
    }
    __this_00 = (pCVar1->fields)._cosmeticToDataDictionary;
    if (__this_00 != (Cosmetics_CosmeticDataMappings_CosmeticToDataDictionary_o *)0x0) {
      pIVar4 = System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                         ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                          cosmetic,
                          _Method_System_Collections_Generic_Dictionary<ECosmetic__CosmeticData>_get_Item__
                         );
      if (pIVar4 != (Il2CppObject *)0x0) {
        return *(char *)&pIVar4[1].klass == '\0';
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x7f72a0


bool Cosmetics_CosmeticsRuntimeManager__IsCosmeticEquippable
               (Cosmetics_CosmeticsRuntimeManager_o *__this,int32_t cosmetic,int32_t abilityId,
               MethodInfo *method)

{
  Cosmetics_CosmeticDataMappings_o *pCVar1;
  Cosmetics_CosmeticDataMappings_CosmeticToDataDictionary_o *__this_00;
  World_Evolutions_Constraints_AConstraint_o *pWVar2;
  World_Evolutions_Constraints_AConstraint_c *pWVar3;
  code *pcVar4;
  bool bVar5;
  undefined1 uVar6;
  Il2CppObject *arg1;
  Il2CppObject *arg2;
  System_String_o *message;
  int32_t aiStackX_10 [2];
  int32_t aiStack_28 [2];
  Cosmetics_CosmeticData_o *pCStack_20;
  Cosmetics_CosmeticDataLinkedEvolution_o *apCStack_18 [2];
  
  if (cosmetic == 0) {
    return false;
  }
  pCVar1 = this->_cosmeticDataMappings;
  if (pCVar1 == (Cosmetics_CosmeticDataMappings_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar6;
  }
  if (DAT_184bdf25f == '\0') {
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ECosmetic__CosmeticData>_TryGetValue__
                 );
    il2cpp_init_metadata(&Cosmetics_ECosmetic_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_EEvolutionAbilityId_TypeInfo);
    il2cpp_init_metadata(&Str___0___Unable_to_find_cosmetic___1___2_);
    il2cpp_init_metadata(&Str_CosmeticDataMappings);
    DAT_184bdf25f = '\x01';
  }
  __this_00 = (pCVar1->fields)._cosmeticToDataDictionary;
  pCStack_20 = (Cosmetics_CosmeticData_o *)0x0;
  apCStack_18[0] = (Cosmetics_CosmeticDataLinkedEvolution_o *)0x0;
  if (__this_00 != (Cosmetics_CosmeticDataMappings_CosmeticToDataDictionary_o *)0x0) {
    bVar5 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,cosmetic,
                       (Il2CppObject **)&pCStack_20,
                       _Method_System_Collections_Generic_Dictionary<ECosmetic__CosmeticData>_TryGetValue__
                      );
    if (!bVar5) {
      aiStackX_10[0] = abilityId;
      arg1 = (Il2CppObject *)
             func_0x00018044ede0(World_Evolutions_EEvolutionAbilityId_TypeInfo,aiStackX_10);
      aiStack_28[0] = cosmetic;
      arg2 = (Il2CppObject *)func_0x00018044ede0(Cosmetics_ECosmetic_TypeInfo,aiStack_28);
      message = System_String__Format
                          (_Str___0___Unable_to_find_cosmetic___1___2_,_Str_CosmeticDataMappings,
                           arg1,arg2);
      UnityEngine_Debug__LogError((Il2CppObject *)message);
      return false;
    }
    if ((pCStack_20 != (Cosmetics_CosmeticData_o *)0x0) &&
       (Cosmetics_CosmeticData__TryGetLinkedEvolutionData
                  (pCStack_20,abilityId,apCStack_18),
       pCStack_20 != (Cosmetics_CosmeticData_o *)0x0)) {
      if ((pCStack_20->fields)._isHiddenInCurrentBuild != false) {
        return false;
      }
      if (apCStack_18[0] != (Cosmetics_CosmeticDataLinkedEvolution_o *)0x0) {
        if ((apCStack_18[0]->fields)._unlockRequirement !=
            (World_Evolutions_Constraints_AConstraint_o *)0x0) {
          pWVar2 = (apCStack_18[0]->fields)._unlockRequirement;
          pWVar3 = pWVar2->klass;
          uVar6 = (*(pWVar3->vtable)._5_unknown.methodPtr)
                            (pWVar2,0,(pWVar3->vtable)._5_unknown.method);
          return (bool)uVar6;
        }
        return true;
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


// RVA 0x7f8a60


bool Cosmetics_CosmeticsRuntimeManager__TryGetLinkedPurchaseableItem
               (Cosmetics_CosmeticsRuntimeManager_o *__this,int32_t cosmetic,
               int32_t evolutionAbilityId,int32_t *purchasableItem,MethodInfo *method)

{
  int iVar1;
  Cosmetics_CosmeticDataMappings_o *pCVar2;
  Cosmetics_CosmeticDataMappings_CosmeticToDataDictionary_o *__this_00;
  World_Evolutions_Constraints_AConstraint_o *pWVar3;
  code *pcVar4;
  Cosmetics_CosmeticDataLinkedEvolution_o *pCVar5;
  bool bVar6;
  undefined1 uVar7;
  Cosmetics_CosmeticData_o *__this_01;
  World_Evolutions_Constraints_AConstraint_o *pWVar8;
  Cosmetics_CosmeticDataLinkedEvolution_o *apCStackX_8 [4];
  
  pCVar2 = this->_cosmeticDataMappings;
  if (pCVar2 != (Cosmetics_CosmeticDataMappings_o *)0x0) {
    if (cosmetic == 0) {
      *purchasableItem = 0;
      return false;
    }
    if (DAT_184bdf25e == '\0') {
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary<ECosmetic__CosmeticData>_get_Item__
                   );
      DAT_184bdf25e = '\x01';
    }
    __this_00 = (pCVar2->fields)._cosmeticToDataDictionary;
    if (__this_00 != (Cosmetics_CosmeticDataMappings_CosmeticToDataDictionary_o *)0x0) {
      __this_01 = (Cosmetics_CosmeticData_o *)
                  System_Collections_Generic_Dictionary<Int32Enum__object>__get_Item
                            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                             cosmetic,
                             _Method_System_Collections_Generic_Dictionary<ECosmetic__CosmeticData>_get_Item__
                            );
      if (__this_01 != (Cosmetics_CosmeticData_o *)0x0) {
        apCStackX_8[0] = (Cosmetics_CosmeticDataLinkedEvolution_o *)0x0;
        bVar6 = Cosmetics_CosmeticData__TryGetLinkedEvolutionData
                          (__this_01,evolutionAbilityId,apCStackX_8);
        pCVar5 = apCStackX_8[0];
        if (bVar6) {
          if (apCStackX_8[0] == (Cosmetics_CosmeticDataLinkedEvolution_o *)0x0) {
            /*NullRef*/ THROW();
            return (bool)uVar7;
          }
          if ((pCVar5->fields)._unlockRequirement !=
              (World_Evolutions_Constraints_AConstraint_o *)0x0) {
            pWVar3 = (pCVar5->fields)._unlockRequirement;
            pWVar8 = (World_Evolutions_Constraints_AConstraint_o *)0x0;
            if ((World_Evolutions_Constraints_HasPurchasedItem_Constraint_c *)pWVar3->klass ==
                World_Evolutions_Constraints_HasPurchasedItem_Constraint_TypeInfo) {
              pWVar8 = pWVar3;
            }
            if (pWVar8 != (World_Evolutions_Constraints_AConstraint_o *)0x0) {
              iVar1 = *(int *)&pWVar8[1].klass;
              *purchasableItem = iVar1;
              return iVar1 != 0;
            }
          }
        }
        *purchasableItem = 0;
        return false;
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar7;
}


// RVA 0x7f7980


void Cosmetics_CosmeticsRuntimeManager__OnAchievementUnlocked
               (Cosmetics_CosmeticsRuntimeManager_o *__this,int32_t achievement,MethodInfo *method)

{
  byte bVar1;
  int32_t cosmetic;
  longlong *plVar2;
  System_Collections_Generic_List_ECosmetic__o *list;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar3;
  Helpers_Events_Event_o *__this_00;
  code *pcVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  longlong lVar9;
  undefined8 *puVar10;
  longlong *plVar11;
  SaveSystem_SaveManager_o *pSVar12;
  Il2CppObject *arg1;
  System_String_o *message;
  ushort uVar13;
  int iVar14;
  int32_t aiStackX_8 [2];
  
  if (this->__state != 1) {
    return;
  }
  lVar9 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  plVar2 = (longlong *)**(longlong **)(lVar9 + 0xb8);
  if (((plVar2 == (longlong *)0x0) ||
      (lVar9 = (**(code **)(*plVar2 + 0x1d8))(plVar2,achievement,*(undefined8 *)(*plVar2 + 0x1e0)),
      lVar9 == 0)) || (plVar2 = *(longlong **)(lVar9 + 0x80), plVar2 == (longlong *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  iVar14 = 0;
  bVar6 = false;
  bVar5 = false;
  do {
    lVar9 = *plVar2;
    if (*(ushort *)(lVar9 + 0x12e) != 0) {
      uVar13 = 0;
      do {
        if (*(System_Collections_Generic_IReadOnlyCollection_AUnlockableReward__c **)
             (*(longlong *)(lVar9 + 0xb0) + (ulonglong)uVar13 * 0x10) ==
            System_Collections_Generic_IReadOnlyCollection<AUnlockableReward>_TypeInfo) {
          puVar10 = (undefined8 *)
                    ((longlong)*(int *)(*(longlong *)(lVar9 + 0xb0) + 8 + (ulonglong)uVar13 * 0x10)
                     * 0x10 + 0x138 + lVar9);
          goto code_r0x0001807f7b26;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < *(ushort *)(lVar9 + 0x12e));
    }
    puVar10 = (undefined8 *)
              FUN_18044cf50(plVar2,
                            System_Collections_Generic_IReadOnlyCollection<AUnlockableReward>_TypeInfo
                            ,0);
code_r0x0001807f7b26:
    iVar8 = (*(code *)*puVar10)(plVar2,puVar10[1]);
    if (iVar8 <= iVar14) {
      if (!bVar5) {
        return;
      }
      pSVar12 = SaveSystem_SaveManager__get_Instance();
      if ((pSVar12 != (SaveSystem_SaveManager_o *)0x0) &&
         (pSVar3 = (pSVar12->fields)._CurrentCoreSaveData_k__BackingField,
         pSVar3 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) {
        (pSVar3->fields)._HasUnlockedCosmetics_k__BackingField = true;
        aiStackX_8[0] = achievement;
        arg1 = (Il2CppObject *)
               func_0x00018044ede0(Unlockables_Achievements_EAchievement_TypeInfo,aiStackX_8);
        message = System_String__Format
                            (_Str___0___Unlocked_cosmetics_with_achievement___1_,
                             _Str_CosmeticsRuntimeManager,arg1);
        UnityEngine_Debug__Log((Il2CppObject *)message);
        if (*(int *)&(Cosmetics_CosmeticsRuntimeManager_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(Cosmetics_CosmeticsRuntimeManager_TypeInfo);
        }
        __this_00 = Cosmetics_CosmeticsRuntimeManager_TypeInfo->static_fields->
                    OnEquippableCosmeticsChanged;
        if (__this_00 == (Helpers_Events_Event_o *)0x0) {
          return;
        }
        Helpers_Events_Event__Invoke(__this_00);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
    lVar9 = *plVar2;
    uVar13 = 0;
    if (*(ushort *)(lVar9 + 0x12e) != 0) {
      do {
        if (*(System_Collections_Generic_IReadOnlyList_AUnlockableReward__c **)
             (*(longlong *)(lVar9 + 0xb0) + (ulonglong)uVar13 * 0x10) ==
            System_Collections_Generic_IReadOnlyList<AUnlockableReward>_TypeInfo) {
          puVar10 = (undefined8 *)
                    ((longlong)*(int *)(*(longlong *)(lVar9 + 0xb0) + 8 + (ulonglong)uVar13 * 0x10)
                     * 0x10 + 0x138 + lVar9);
          goto code_r0x0001807f7b86;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < *(ushort *)(lVar9 + 0x12e));
    }
    puVar10 = (undefined8 *)
              FUN_18044cf50(plVar2,
                            System_Collections_Generic_IReadOnlyList<AUnlockableReward>_TypeInfo,0);
code_r0x0001807f7b86:
    plVar11 = (longlong *)(*(code *)*puVar10)(plVar2,iVar14);
    if (plVar11 != (longlong *)0x0) {
      bVar1 = (Unlockables_Rewards_CosmeticReward_TypeInfo->_2).naturalAligment;
      if (((bVar1 <= *(byte *)(*plVar11 + 0x130)) &&
          (*(Unlockables_Rewards_CosmeticReward_c **)
            (*(longlong *)(*plVar11 + 200) + -8 + (ulonglong)bVar1 * 8) ==
           Unlockables_Rewards_CosmeticReward_TypeInfo)) &&
         ((cosmetic = (int32_t)plVar11[2], cosmetic != 0 &&
          (bVar7 = Cosmetics_CosmeticsRuntimeManager__IsCosmeticEquippable
                             (__this,cosmetic,*(int32_t *)((longlong)plVar11 + 0x14)), bVar7)))) {
        list = this->_equippableCosmetics;
        bVar7 = ListExtensions__AddIfNotExists<Int32Enum>
                          ((System_Collections_Generic_IList_T__o *)list,cosmetic,
                           _Method_ListExtensions_AddIfNotExists<ECosmetic>__);
        bVar5 = bVar6;
        if (bVar7) {
          bVar6 = true;
          bVar5 = true;
        }
      }
    }
    iVar14 = iVar14 + 1;
  } while( true );
}


// RVA 0x7f70a0


System_String_o *
Cosmetics_CosmeticsRuntimeManager__GenerateEquippedCosmeticPath
          (Cosmetics_CosmeticsRuntimeManager_o *__this,int32_t abilityId,bool useFactDBShortKey,
          MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  System_String_o *pSVar3;
  System_String_o *pSVar4;
  undefined8 uVar5;
  System_IndexOutOfRangeException_o *pSVar6;
  System_String_o *pSVar7;
  
  pSVar7 = _Str_EIC_Cosmetics_Equipped_;
  if (useFactDBShortKey) {
    pSVar7 = _Str_C_;
  }
  pSVar3 = StringExtensions__ToStringFast(abilityId);
  if ((pSVar7 == (System_String_o *)0x0) || ((pSVar7->fields)._stringLength == 0)) {
    if ((pSVar3 != (System_String_o *)0x0) && ((pSVar3->fields)._stringLength != 0)) {
      return pSVar3;
    }
    return (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  }
  if ((pSVar3 == (System_String_o *)0x0) || ((pSVar3->fields)._stringLength == 0)) {
    return pSVar7;
  }
  iVar1 = (pSVar7->fields)._stringLength;
  pSVar4 = (System_String_o *)func_0x000180474550((pSVar3->fields)._stringLength + iVar1,pSVar3,0);
  if (pSVar4 == (System_String_o *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pSVar7 = (System_String_o *)(*pcVar2)();
    return pSVar7;
  }
  if ((pSVar7->fields)._stringLength <= (pSVar4->fields)._stringLength) {
    System_Buffer__Memmove
              ((uint8_t *)&(pSVar4->fields)._firstChar,(uint8_t *)&(pSVar7->fields)._firstChar,
               (pSVar7->fields)._stringLength * 2);
    if ((pSVar3->fields)._stringLength <= (pSVar4->fields)._stringLength - iVar1) {
      System_Buffer__Memmove
                ((uint8_t *)(&(pSVar4->fields)._firstChar + iVar1),
                 (uint8_t *)&(pSVar3->fields)._firstChar,(pSVar3->fields)._stringLength * 2);
      return pSVar4;
    }
    uVar5 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
    pSVar6 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar5);
    System_IndexOutOfRangeException___ctor(pSVar6);
    uVar5 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
    FUN_18044fd80(pSVar6,uVar5);
    pcVar2 = (code *)swi(3);
    pSVar7 = (System_String_o *)(*pcVar2)();
    return pSVar7;
  }
  uVar5 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
  pSVar6 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar5);
  System_IndexOutOfRangeException___ctor(pSVar6);
  uVar5 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
  FUN_18044fd80(pSVar6,uVar5);
  pcVar2 = (code *)swi(3);
  pSVar7 = (System_String_o *)(*pcVar2)();
  return pSVar7;
}


// RVA 0x7f8b70


void Cosmetics_CosmeticsRuntimeManager__TryLoadEquippedCosmeticsWhenSaveDataIsReady
               (Cosmetics_CosmeticsRuntimeManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  System_Action_array *pSVar4;
  ulonglong uVar5;
  TriggerWhenReadyEvent_CoreSaveDataSnapshot__o *pTVar6;
  System_Collections_Generic_List_Action__o *pSVar7;
  code *pcVar8;
  uint uVar9;
  uint uVar10;
  SaveSystem_SaveManager_o *pSVar11;
  System_Action_o *pSVar12;
  System_Action_o **ppSVar13;
  uint uVar14;
  undefined8 unaff_RDI;
  ulonglong uVar15;
  longlong lVar16;
  bool bVar17;
  
  pSVar11 = SaveSystem_SaveManager__get_Instance();
  if (pSVar11 == (SaveSystem_SaveManager_o *)0x0) {
code_r0x0001807f8c11:
    /*NullRef*/ THROW();
    return;
  }
  pTVar6 = (pSVar11->fields).OnLoadedSaveData;
  pSVar12 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pTVar6 == (TriggerWhenReadyEvent_CoreSaveDataSnapshot__o *)0x0) goto code_r0x0001807f8c11;
  if (cRam0000000184be36db == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Action>_Add__,pSVar12,
                  _Method_TriggerWhenReadyEvent<CoreSaveDataSnapshot>_TriggerWhenReady__);
    cRam0000000184be36db = '\x01';
  }
  lVar16 = _Method_System_Collections_Generic_List<Action>_Add__;
  if (pTVar6 == (TriggerWhenReadyEvent_CoreSaveDataSnapshot__o *)0x0) {
code_r0x000181401bc7:
    /*NullRef*/ THROW();
    return;
  }
  if ((pTVar6->fields).super._IsReady_k__BackingField != false) {
    if (pSVar12 != (System_Action_o *)0x0) {
                                              (**(code **)((longlong)&(pSVar12->fields).super.super + 8))
                (*(intptr_t *)((longlong)&(pSVar12->fields).super.super + 0x30),
                 *(intptr_t *)((longlong)&(pSVar12->fields).super.super + 0x18));
      return;
    }
    goto code_r0x000181401bc7;
  }
  pSVar7 = (pTVar6->fields)._callbacks;
  if (pSVar7 == (System_Collections_Generic_List_Action__o *)0x0) goto code_r0x000181401bc7;
  piVar1 = &(pSVar7->fields)._version;
  *piVar1 = *piVar1 + 1;
  pSVar4 = (pSVar7->fields)._items;
  if (pSVar4 == (System_Action_array *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  uVar3 = (pSVar7->fields)._size;
  if (uVar3 < (uint)pSVar4->max_length) {
    (pSVar7->fields)._size = uVar3 + 1;
    if ((uint)pSVar4->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pSVar4->m_Items[(int)uVar3] = pSVar12;
    ppSVar13 = pSVar4->m_Items + (int)uVar3;
    goto SUB_18044ee10;
  }
  lVar16 = *(longlong *)(*(longlong *)(*(longlong *)(lVar16 + 0x20) + 0xc0) + 0x70);
  pSVar4 = (pSVar7->fields)._items;
  if (pSVar4 == (System_Action_array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar7->fields)._size;
  uVar14 = uVar3 + 1;
  if ((int)pSVar4->max_length < (int)uVar14) {
    if (pSVar4->max_length == 0) {
      lVar16 = *(longlong *)(*(longlong *)(*(longlong *)(lVar16 + 0x20) + 0xc0) + 0x78);
      uVar9 = 4;
LAB_180e9f72f:
      uVar10 = uVar9;
    }
    else {
      uVar9 = (int)pSVar4->max_length * 2;
      uVar10 = 0x7fefffff;
      lVar16 = *(longlong *)(*(longlong *)(*(longlong *)(lVar16 + 0x20) + 0xc0) + 0x78);
      if (uVar9 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar14 <= (int)uVar10) {
      uVar14 = uVar10;
    }
    func_0x0001800324b0(pSVar7,uVar14,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar16 + 0x20) + 0xc0) + 0xf0),
                        lVar16,unaff_RDI);
  }
  pSVar4 = (pSVar7->fields)._items;
  (pSVar7->fields)._size = uVar3 + 1;
  if (pSVar4 == (System_Action_array *)0x0) {
LAB_180e9f789:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pSVar4->max_length <= uVar3) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pSVar4->m_Items[(int)uVar3] = pSVar12;
  ppSVar13 = pSVar4->m_Items + (int)uVar3;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar15 = (ulonglong)((uint)((ulonglong)ppSVar13 >> 0x12) & 0x7fff);
    do {
      uVar5 = *(ulonglong *)(uVar15 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar15 * 8 + 0x184c42760);
      LOCK();
      bVar17 = uVar5 == *puVar2;
      if (bVar17) {
        *puVar2 = uVar5 | 1L << ((uint)((ulonglong)ppSVar13 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar17);
  }
  return;
}


// RVA 0x7f7500


void Cosmetics_CosmeticsRuntimeManager__LoadEquippedCosmetics
               (Cosmetics_CosmeticsRuntimeManager_o *__this,MethodInfo *method)

{
  int32_t number;
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__ECosmetic__o *pSVar1;
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__List_ECosmetic___o *pSVar2;
  System_Collections_Generic_List_ECosmetic__o *pSVar3;
  longlong lVar4;
  code *pcVar5;
  char cVar6;
  bool bVar7;
  int32_t cosmetic;
  undefined8 *puVar8;
  int32_t *piVar9;
  System_String_o *str1;
  System_String_o *pSVar10;
  Il2CppObject *arg1;
  Il2CppObject *arg2;
  ushort uVar11;
  int32_t aiStackX_18 [2];
  int32_t aiStackX_20 [2];
  longlong *plStack_a8;
  undefined8 uStack_a0;
  longlong **pplStack_98;
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o SStack_88;
  System_Collections_Generic_Dictionary_TKey__TValue__o *apSStack_60 [2];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int32_t iStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [16];
  ulonglong uVar12;
  
  if (cRam0000000184bdf26c == '\0') {
    il2cpp_init_metadata(&Method_BetterPrefs_GetEnum<ECosmetic>__);
    il2cpp_init_metadata(&BetterPrefs_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__ECosmetic>_Add__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__List<ECosmetic>>_Clear__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__ECosmetic>_Clear__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__List<ECosmetic>>_GetEnumerator__
                 );
    il2cpp_init_metadata(&Cosmetics_ECosmetic_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_EEvolutionAbilityId_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_Dictionary_Enumerator<EEvolutionAbilityId__List<ECosmetic>>_TypeInfo
                 );
    il2cpp_init_metadata(&System_IDisposable_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_IEnumerator<KeyValuePair<EEvolutionAbilityId__List<ECosmetic>>>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_IEnumerator_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EEvolutionAbilityId__List<ECosmetic>>_get_Key__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ECosmetic>_Clear__);
    il2cpp_init_metadata(&Str_CosmeticsRuntimeManager);
    il2cpp_init_metadata(&Str___0___Cosmetic_currently_equipped___1___2_);
    il2cpp_init_metadata(&Str__CosmeticsRuntimeManager__Loading_equipped_cosmetics);
    cRam0000000184bdf26c = '\x01';
  }
  plStack_a8 = (longlong *)0x0;
  UnityEngine_Debug__Log
            (_Str__CosmeticsRuntimeManager__Loading_equipped_cosmetics);
  pSVar1 = this->_currentlyEquippedCosmetics;
  if (pSVar1 != (System_Collections_Generic_Dictionary_EEvolutionAbilityId__ECosmetic__o *)0x0) {
    System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
               _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__ECosmetic>_Clear__
              );
    pSVar2 = this->_availableCosmetics;
    if (pSVar2 != (System_Collections_Generic_Dictionary_EEvolutionAbilityId__List_ECosmetic___o *)
                  0x0) {
      System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
                 _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__List<ECosmetic>>_Clear__
                );
      pSVar3 = this->_equippableCosmetics;
      if (pSVar3 != (System_Collections_Generic_List_ECosmetic__o *)0x0) {
        piVar9 = &(pSVar3->fields)._version;
        *piVar9 = *piVar9 + 1;
        (pSVar3->fields)._size = 0;
        Cosmetics_CosmeticsRuntimeManager__RefreshEquippableCosmetics(__this);
        pSVar2 = this->_availableCosmetics;
        if (pSVar2 != (System_Collections_Generic_Dictionary_EEvolutionAbilityId__List_ECosmetic___o
                       *)0x0) {
          System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
                    (&SStack_88,(System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
                     _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__List<ECosmetic>>_GetEnumerator__
                    );
          apSStack_60[0] = SStack_88.fields._dictionary;
          apSStack_60[1] =
               (System_Collections_Generic_Dictionary_TKey__TValue__o *)SStack_88.fields._8_8_;
          uStack_50 = SStack_88.fields._current.fields.key._0_4_;
          uStack_4c = SStack_88.fields._current.fields.key._4_4_;
          uStack_48 = SStack_88.fields._current.fields.value._0_4_;
          uStack_44 = SStack_88.fields._current.fields.value._4_4_;
          iStack_40 = SStack_88.fields._getEnumeratorRetType;
          uStack_3c = SStack_88.fields._36_4_;
          plStack_a8 = (longlong *)
                       func_0x00018044ede0(System_Collections_Generic_Dictionary_Enumerator<EEvolutionAbilityId__List<ECosmetic>>_TypeInfo
                                           ,apSStack_60);
          uStack_a0 = 0;
          pplStack_98 = &plStack_a8;
          while (plStack_a8 != (longlong *)0x0) {
            cVar6 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
            if (cVar6 == '\0') {
              if (plStack_a8 != (longlong *)0x0) {
                FUN_180002010(0,System_IDisposable_TypeInfo);
              }
              Cosmetics_CosmeticsRuntimeManager__set_State(__this,1);
              return;
            }
            if (plStack_a8 == (longlong *)0x0) goto code_r0x0001807f796a;
            lVar4 = *plStack_a8;
            if (*(ushort *)(lVar4 + 0x12e) != 0) {
              uVar12 = 0;
              do {
                if (*(System_Collections_Generic_IEnumerator_KeyValuePair_EEvolutionAbilityId__List_ECosmetic____c
                      **)(*(longlong *)(lVar4 + 0xb0) + uVar12 * 0x10) ==
                    System_Collections_Generic_IEnumerator<KeyValuePair<EEvolutionAbilityId__List<ECosmetic>>>_TypeInfo
                   ) {
                  puVar8 = (undefined8 *)
                           ((longlong)*(int *)(*(longlong *)(lVar4 + 0xb0) + 8 + uVar12 * 0x10) *
                            0x10 + 0x138 + lVar4);
                  goto code_r0x0001807f7776;
                }
                uVar11 = (short)uVar12 + 1;
                uVar12 = (ulonglong)uVar11;
              } while (uVar11 < *(ushort *)(lVar4 + 0x12e));
            }
            puVar8 = (undefined8 *)
                     FUN_18044cf50(plStack_a8,
                                   System_Collections_Generic_IEnumerator<KeyValuePair<EEvolutionAbilityId__List<ECosmetic>>>_TypeInfo
                                   ,0);
code_r0x0001807f7776:
            piVar9 = (int32_t *)(*(code *)*puVar8)(auStack_38);
            number = *piVar9;
            pSVar10 = _Str_EIC_Cosmetics_Equipped_;
            str1 = StringExtensions__ToStringFast(number);
            pSVar10 = System_String__Concat(pSVar10,str1);
            cosmetic = BetterPrefs__GetEnum<Int32Enum>
                                 (pSVar10,0,true,_Method_BetterPrefs_GetEnum<ECosmetic>__);
            bVar7 = Cosmetics_CosmeticsRuntimeManager__IsCosmeticEquippable
                              (__this,cosmetic,number);
            if (bVar7) {
              aiStackX_18[0] = number;
              arg1 = (Il2CppObject *)
                     func_0x00018044ede0(World_Evolutions_EEvolutionAbilityId_TypeInfo,aiStackX_18);
              aiStackX_20[0] = cosmetic;
              arg2 = (Il2CppObject *)func_0x00018044ede0(Cosmetics_ECosmetic_TypeInfo,aiStackX_20);
              pSVar10 = System_String__Format
                                  (_Str___0___Cosmetic_currently_equipped___1___2_,
                                   _Str_CosmeticsRuntimeManager,arg1,arg2);
              UnityEngine_Debug__Log((Il2CppObject *)pSVar10);
              pSVar1 = this->_currentlyEquippedCosmetics;
              if (pSVar1 == (System_Collections_Generic_Dictionary_EEvolutionAbilityId__ECosmetic__o
                             *)0x0) goto code_r0x0001807f7964;
              System_Collections_Generic_Dictionary<Int32Enum__Int32Enum>__Add
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,number,
                         cosmetic,
                         _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__ECosmetic>_Add__
                        );
            }
          }
          goto code_r0x0001807f796f;
        }
      }
    }
  }
  FUN_18044fdc0();
code_r0x0001807f7964:
  FUN_18044fdc0();
code_r0x0001807f796a:
  FUN_18044fdc0();
code_r0x0001807f796f:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}


// RVA 0x7f7f70


void Cosmetics_CosmeticsRuntimeManager__RefreshEquippableCosmetics
               (Cosmetics_CosmeticsRuntimeManager_o *__this,MethodInfo *method)

{
  System_Configuration_ConfigurationCollectionAttribute_c *pSVar1;
  Il2CppRuntimeInterfaceOffsetPair *pIVar2;
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__List_ECosmetic___o *pSVar3;
  System_Collections_Generic_List_ECosmetic__o *list;
  code *pcVar4;
  ushort uVar13;
  ushort uVar14;
  char cVar5;
  bool bVar6;
  int32_t item;
  System_Configuration_ConfigurationCollectionAttribute_o *pSVar7;
  VirtualInvokeData *pVVar8;
  int32_t key;
  System_Collections_Generic_LowLevelList_T__o *pSVar9;
  Il2CppObject *pIVar10;
  Il2CppObject *pIVar11;
  System_String_o *pSVar12;
  MethodInfo *in_R8;
  int32_t aiStackX_8 [2];
  int32_t aiStackX_18 [2];
  int32_t aiStackX_20 [2];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_58;
  System_Collections_Generic_LowLevelList_T__o *apSStack_50 [2];
  undefined8 uStack_40;
  System_Configuration_ConfigurationCollectionAttribute_o **ppSStack_38;
  ulonglong uVar15;
  
  if (cRam0000000184bdf26d == '\0') {
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__List<ECosmetic>>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__List<ECosmetic>>_set_Item__
                 );
    il2cpp_init_metadata(&Cosmetics_ECosmetic_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_EEvolutionAbilityId_TypeInfo);
    il2cpp_init_metadata(&System_IDisposable_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_IEnumerator<KeyValuePair<ECosmetic__EEvolutionAbilityId>>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_IEnumerator_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<ECosmetic__EEvolutionAbilityId>_get_Key__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<ECosmetic__EEvolutionAbilityId>_get_Value__
                 );
    il2cpp_init_metadata(&Method_ListExtensions_AddIfNotExists<ECosmetic>__);
    il2cpp_init_metadata(&ListExtensions_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ECosmetic>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<ECosmetic>_TypeInfo);
    il2cpp_init_metadata(&Str___0___Cosmetic_available_and_possible_to_equip___1___2_);
    il2cpp_init_metadata(&Str_CosmeticsRuntimeManager);
    il2cpp_init_metadata(&Str___0___Cosmetic_not_yet_possible_to_equip___1___2_);
    cRam0000000184bdf26d = '\x01';
  }
  pSStack_58 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  apSStack_50[0] = (System_Collections_Generic_LowLevelList_T__o *)0x0;
  pSVar1 = (System_Configuration_ConfigurationCollectionAttribute_c *)
           this->_cosmeticDataMappings;
  if (pSVar1 == (System_Configuration_ConfigurationCollectionAttribute_c *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pSVar7 = (System_Configuration_ConfigurationCollectionAttribute_o *)
           func_0x00018044fd60(Cosmetics_CosmeticDataMappings_<GetAvailableCosmetics>d__3_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (pSVar7,(System_Type_o *)0x0,in_R8);
  *(undefined4 *)&pSVar7[1].klass = 0;
  pSVar7[2].klass = pSVar1;
  func_0x00018044ee10(pSVar7 + 2,pSVar1);
  uStack_40 = 0;
  ppSStack_38 = &pSStack_58;
  pSStack_58 = pSVar7;
  do {
    if (pSStack_58 == (System_Configuration_ConfigurationCollectionAttribute_o *)0x0) {
code_r0x0001807f8441:
      FUN_18044fdc0();
      FUN_18044bb50();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    cVar5 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
    pSVar7 = pSStack_58;
    if (cVar5 == '\0') {
      if (pSStack_58 != (System_Configuration_ConfigurationCollectionAttribute_o *)0x0) {
        FUN_180002010(0,System_IDisposable_TypeInfo,pSStack_58);
      }
      return;
    }
    if (pSStack_58 == (System_Configuration_ConfigurationCollectionAttribute_o *)0x0) {
code_r0x0001807f843c:
      FUN_18044fdc0();
      goto code_r0x0001807f8441;
    }
    pSVar1 = pSStack_58->klass;
    uVar14._0_1_ = (pSVar1->_2).rank;
    uVar14._1_1_ = (pSVar1->_2).minimumAlignment;
    if (uVar14 != 0) {
      pIVar2 = (pSVar1->_1).interfaceOffsets;
      uVar15 = 0;
      do {
        if (pIVar2[uVar15].interfaceType ==
            (Il2CppClass *)
            System_Collections_Generic_IEnumerator<KeyValuePair<ECosmetic__EEvolutionAbilityId>>_TypeInfo
           ) {
          pVVar8 = &(pSVar1->vtable)._0_Equals + pIVar2[uVar15].offset;
          goto code_r0x0001807f8166;
        }
        uVar13 = (short)uVar15 + 1;
        uVar15 = (ulonglong)uVar13;
      } while (uVar13 < uVar14);
    }
    pVVar8 = (VirtualInvokeData *)
             FUN_18044cf50(pSStack_58,
                           System_Collections_Generic_IEnumerator<KeyValuePair<ECosmetic__EEvolutionAbilityId>>_TypeInfo
                           ,0);
code_r0x0001807f8166:
    item = (*pVVar8->methodPtr)(pSVar7,pVVar8->method);
    pSVar7 = pSStack_58;
    if (pSStack_58 == (System_Configuration_ConfigurationCollectionAttribute_o *)0x0) {
code_r0x0001807f8437:
      FUN_18044fdc0();
      goto code_r0x0001807f843c;
    }
    pSVar1 = pSStack_58->klass;
    uVar13._0_1_ = (pSVar1->_2).rank;
    uVar13._1_1_ = (pSVar1->_2).minimumAlignment;
    if (uVar13 != 0) {
      pIVar2 = (pSVar1->_1).interfaceOffsets;
      uVar15 = 0;
      do {
        if (pIVar2[uVar15].interfaceType ==
            (Il2CppClass *)
            System_Collections_Generic_IEnumerator<KeyValuePair<ECosmetic__EEvolutionAbilityId>>_TypeInfo
           ) {
          pVVar8 = &(pSVar1->vtable)._0_Equals + pIVar2[uVar15].offset;
          goto code_r0x0001807f81d6;
        }
        uVar14 = (short)uVar15 + 1;
        uVar15 = (ulonglong)uVar14;
      } while (uVar14 < uVar13);
    }
    pVVar8 = (VirtualInvokeData *)
             FUN_18044cf50(pSStack_58,
                           System_Collections_Generic_IEnumerator<KeyValuePair<ECosmetic__EEvolutionAbilityId>>_TypeInfo
                           ,0);
code_r0x0001807f81d6:
    (*pVVar8->methodPtr)(pSVar7,pVVar8->method);
    pSVar3 = this->_availableCosmetics;
    if (pSVar3 == (System_Collections_Generic_Dictionary_EEvolutionAbilityId__List_ECosmetic___o *)
                  0x0) {
code_r0x0001807f8432:
      FUN_18044fdc0();
      goto code_r0x0001807f8437;
    }
    bVar6 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar3,key,
                       (Il2CppObject **)apSStack_50,
                       _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__List<ECosmetic>>_TryGetValue__
                      );
    if (!bVar6) {
      pSVar9 = (System_Collections_Generic_LowLevelList_T__o *)
               func_0x00018044fd60(System_Collections_Generic_List<ECosmetic>_TypeInfo);
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                (pSVar9,_Method_System_Collections_Generic_List<ECosmetic>__ctor__);
      pSVar3 = this->_availableCosmetics;
      apSStack_50[0] = pSVar9;
      if (pSVar3 == (System_Collections_Generic_Dictionary_EEvolutionAbilityId__List_ECosmetic___o *
                    )0x0) {
        FUN_18044fdc0();
        goto code_r0x0001807f8432;
      }
      System_Collections_Generic_Dictionary<Int32Enum__object>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar3,key,
                 (Il2CppObject *)pSVar9,
                 _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__List<ECosmetic>>_set_Item__
                );
    }
    pSVar9 = apSStack_50[0];
    ListExtensions__AddIfNotExists<Int32Enum>
              ((System_Collections_Generic_IList_T__o *)pSVar9,item,
               _Method_ListExtensions_AddIfNotExists<ECosmetic>__);
    bVar6 = Cosmetics_CosmeticsRuntimeManager__IsCosmeticEquippable
                      (__this,item,key);
    aiStackX_8[0] = key;
    if (bVar6) {
      pIVar10 = (Il2CppObject *)
                func_0x00018044ede0(World_Evolutions_EEvolutionAbilityId_TypeInfo,aiStackX_8);
      aiStackX_20[0] = item;
      pIVar11 = (Il2CppObject *)func_0x00018044ede0(Cosmetics_ECosmetic_TypeInfo,aiStackX_20);
      pSVar12 = System_String__Format
                          (_Str___0___Cosmetic_available_and_possible_to_equip___1___2_,
                           _Str_CosmeticsRuntimeManager,pIVar10,pIVar11);
      UnityEngine_Debug__Log((Il2CppObject *)pSVar12);
      list = this->_equippableCosmetics;
      ListExtensions__AddIfNotExists<Int32Enum>
                ((System_Collections_Generic_IList_T__o *)list,item,
                 _Method_ListExtensions_AddIfNotExists<ECosmetic>__);
    }
    else {
      pIVar10 = (Il2CppObject *)
                func_0x00018044ede0(World_Evolutions_EEvolutionAbilityId_TypeInfo,aiStackX_8);
      aiStackX_18[0] = item;
      pIVar11 = (Il2CppObject *)func_0x00018044ede0(Cosmetics_ECosmetic_TypeInfo,aiStackX_18);
      pSVar12 = System_String__Format
                          (_Str___0___Cosmetic_not_yet_possible_to_equip___1___2_,
                           _Str_CosmeticsRuntimeManager,pIVar10,pIVar11);
      UnityEngine_Debug__Log((Il2CppObject *)pSVar12);
    }
  } while( true );
}


// RVA 0x7f7ed0


void Cosmetics_CosmeticsRuntimeManager__OnPurchasablesSyncerStateChanged
               (Cosmetics_CosmeticsRuntimeManager_o *__this,int32_t state,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  System_Action_array *pSVar4;
  ulonglong uVar5;
  TriggerWhenReadyEvent_CoreSaveDataSnapshot__o *pTVar6;
  Helpers_Events_Event_uint__o *__this_00;
  System_Collections_Generic_List_Action__o *pSVar7;
  UnityEngine_ILogger_o *pUVar8;
  code *pcVar9;
  uint uVar10;
  undefined8 uVar11;
  uint uVar12;
  SaveSystem_SaveManager_o *pSVar13;
  System_Action_o *pSVar14;
  Il2CppObject *arg1;
  Il2CppObject *arg2;
  System_String_o *message;
  System_Action_o **ppSVar15;
  uint uVar16;
  undefined8 unaff_RDI;
  ulonglong uVar17;
  longlong lVar18;
  bool bVar19;
  undefined8 auStackX_10 [2];
  
  if (state != 2) {
    if (state != 3) {
      if (cRam0000000184bdf265 == '\0') {
        il2cpp_init_metadata(&Cosmetics_CosmeticsRuntimeManager_TypeInfo);
        il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
        il2cpp_init_metadata(&Cosmetics_CosmeticsRuntimeManager_ECosmeticsState_TypeInfo);
        il2cpp_init_metadata(&Method_Helpers_Events_Event<CosmeticsRuntimeManager_ECosmeticsState>_Invoke__
                     );
        il2cpp_init_metadata(&Str___0___State_changed_from__1__to__2_);
        il2cpp_init_metadata(&Str_CosmeticsRuntimeManager);
        cRam0000000184bdf265 = '\x01';
      }
      if (this->__state != 0) {
        auStackX_10[0] = CONCAT44(auStackX_10[0]._4_4_,this->__state);
        arg1 = (Il2CppObject *)
               func_0x00018044ede0(Cosmetics_CosmeticsRuntimeManager_ECosmeticsState_TypeInfo,
                                   auStackX_10);
        arg2 = (Il2CppObject *)
               func_0x00018044ede0(Cosmetics_CosmeticsRuntimeManager_ECosmeticsState_TypeInfo,
                                   &stack0x00000008);
        message = System_String__Format
                            (_Str___0___State_changed_from__1__to__2_,_Str_CosmeticsRuntimeManager,
                             arg1,arg2);
        UnityEngine_Debug__Log((Il2CppObject *)message);
        this->__state = 0;
        if (*(int *)&(Cosmetics_CosmeticsRuntimeManager_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(Cosmetics_CosmeticsRuntimeManager_TypeInfo);
        }
        __this_00 = (Helpers_Events_Event_uint__o *)
                    Cosmetics_CosmeticsRuntimeManager_TypeInfo->static_fields->
                    OnCosmeticStateChanged;
        if (__this_00 != (Helpers_Events_Event_uint__o *)0x0) {
          Helpers_Events_Event<int>__Invoke
                    (__this_00,0,
                     _Method_Helpers_Events_Event<CosmeticsRuntimeManager_ECosmeticsState>_Invoke__)
          ;
        }
      }
      return;
    }
    Cosmetics_CosmeticsRuntimeManager__set_State(__this,2);
    uVar11 = _Str__CosmeticsRuntimeManager__Unable_to_load_due_to_PurchaseSync;
    pUVar8 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
    if (pUVar8 == (UnityEngine_ILogger_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar8,0,uVar11);
    return;
  }
  auStackX_10[0] = unaff_RDI;
  pSVar13 = SaveSystem_SaveManager__get_Instance();
  if (pSVar13 == (SaveSystem_SaveManager_o *)0x0) {
code_r0x0001807f8c11:
    /*NullRef*/ THROW();
    return;
  }
  pTVar6 = (pSVar13->fields).OnLoadedSaveData;
  pSVar14 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pTVar6 == (TriggerWhenReadyEvent_CoreSaveDataSnapshot__o *)0x0) goto code_r0x0001807f8c11;
  if (cRam0000000184be36db == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Action>_Add__,pSVar14,
                  _Method_TriggerWhenReadyEvent<CoreSaveDataSnapshot>_TriggerWhenReady__);
    cRam0000000184be36db = '\x01';
  }
  lVar18 = _Method_System_Collections_Generic_List<Action>_Add__;
  if (pTVar6 == (TriggerWhenReadyEvent_CoreSaveDataSnapshot__o *)0x0) {
code_r0x000181401bc7:
    /*NullRef*/ THROW();
    return;
  }
  if ((pTVar6->fields).super._IsReady_k__BackingField != false) {
    if (pSVar14 != (System_Action_o *)0x0) {
                                              (**(code **)((longlong)&(pSVar14->fields).super.super + 8))
                (*(intptr_t *)((longlong)&(pSVar14->fields).super.super + 0x30),
                 *(intptr_t *)((longlong)&(pSVar14->fields).super.super + 0x18));
      return;
    }
    goto code_r0x000181401bc7;
  }
  pSVar7 = (pTVar6->fields)._callbacks;
  if (pSVar7 == (System_Collections_Generic_List_Action__o *)0x0) goto code_r0x000181401bc7;
  piVar1 = &(pSVar7->fields)._version;
  *piVar1 = *piVar1 + 1;
  pSVar4 = (pSVar7->fields)._items;
  if (pSVar4 == (System_Action_array *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  uVar3 = (pSVar7->fields)._size;
  if (uVar3 < (uint)pSVar4->max_length) {
    (pSVar7->fields)._size = uVar3 + 1;
    if ((uint)pSVar4->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pSVar4->m_Items[(int)uVar3] = pSVar14;
    ppSVar15 = pSVar4->m_Items + (int)uVar3;
    goto SUB_18044ee10;
  }
  lVar18 = *(longlong *)(*(longlong *)(*(longlong *)(lVar18 + 0x20) + 0xc0) + 0x70);
  pSVar4 = (pSVar7->fields)._items;
  if (pSVar4 == (System_Action_array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar7->fields)._size;
  uVar16 = uVar3 + 1;
  if ((int)pSVar4->max_length < (int)uVar16) {
    if (pSVar4->max_length == 0) {
      lVar18 = *(longlong *)(*(longlong *)(*(longlong *)(lVar18 + 0x20) + 0xc0) + 0x78);
      uVar10 = 4;
LAB_180e9f72f:
      uVar12 = uVar10;
    }
    else {
      uVar10 = (int)pSVar4->max_length * 2;
      uVar12 = 0x7fefffff;
      lVar18 = *(longlong *)(*(longlong *)(*(longlong *)(lVar18 + 0x20) + 0xc0) + 0x78);
      if (uVar10 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar16 <= (int)uVar12) {
      uVar16 = uVar12;
    }
    func_0x0001800324b0(pSVar7,uVar16,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar18 + 0x20) + 0xc0) + 0xf0),
                        lVar18,auStackX_10[0]);
  }
  pSVar4 = (pSVar7->fields)._items;
  (pSVar7->fields)._size = uVar3 + 1;
  if (pSVar4 == (System_Action_array *)0x0) {
LAB_180e9f789:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pSVar4->max_length <= uVar3) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pSVar4->m_Items[(int)uVar3] = pSVar14;
  ppSVar15 = pSVar4->m_Items + (int)uVar3;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar17 = (ulonglong)((uint)((ulonglong)ppSVar15 >> 0x12) & 0x7fff);
    do {
      uVar5 = *(ulonglong *)(uVar17 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar17 * 8 + 0x184c42760);
      LOCK();
      bVar19 = uVar5 == *puVar2;
      if (bVar19) {
        *puVar2 = uVar5 | 1L << ((uint)((ulonglong)ppSVar15 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar19);
  }
  return;
}


// RVA 0x7f7d40


void Cosmetics_CosmeticsRuntimeManager__OnItemPurchased
               (Cosmetics_CosmeticsRuntimeManager_o *__this,int32_t item,bool isPurchased,
               MethodInfo *method)

{
  int iVar1;
  Helpers_Events_Event_uint__o *__this_00;
  code *pcVar2;
  bool bVar3;
  longlong lVar4;
  Il2CppObject *arg1;
  System_String_o *message;
  undefined4 in_register_00000014;
  undefined7 in_register_00000081;
  int32_t aiStack_18 [4];
  
  if (cRam0000000184bdf26f == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<PurchasablesSyncerRuntimeManager>_get_Instance__,
                  CONCAT44(in_register_00000014,item),CONCAT71(in_register_00000081,isPurchased));
    il2cpp_init_metadata(&Cosmetics_CosmeticsRuntimeManager_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&Purchasables_EPurchasableItem_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<CosmeticsRuntimeManager_ECosmeticsState>_Invoke__);
    il2cpp_init_metadata(&Str_CosmeticsRuntimeManager);
    il2cpp_init_metadata(&Str___0___Item_purchased___1____Refreshing_available_cosmetics);
    cRam0000000184bdf26f = '\x01';
  }
  lVar4 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<PurchasablesSyncerRuntimeManager>_get_Instance__ + 0x20)
  ;
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  if ((Purchasables_PurchasablesSyncerRuntimeManager_o *)**(undefined8 **)(lVar4 + 0xb8) !=
      (Purchasables_PurchasablesSyncerRuntimeManager_o *)0x0) {
    bVar3 = Purchasables_PurchasablesSyncerRuntimeManager__get_IsReady
                      ((Purchasables_PurchasablesSyncerRuntimeManager_o *)
                       **(undefined8 **)(lVar4 + 0xb8));
    if (bVar3) {
      aiStack_18[0] = item;
      arg1 = (Il2CppObject *)func_0x00018044ede0(Purchasables_EPurchasableItem_TypeInfo,aiStack_18);
      message = System_String__Format
                          (_Str___0___Item_purchased___1____Refreshing_available_cosmetics,
                           _Str_CosmeticsRuntimeManager,arg1);
      UnityEngine_Debug__Log((Il2CppObject *)message);
      iVar1 = this->__state;
      Cosmetics_CosmeticsRuntimeManager__TryLoadEquippedCosmeticsWhenSaveDataIsReady
                (__this);
      if ((iVar1 == 1) && (this->__state == 1)) {
        if (*(int *)&(Cosmetics_CosmeticsRuntimeManager_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(Cosmetics_CosmeticsRuntimeManager_TypeInfo);
        }
        __this_00 = (Helpers_Events_Event_uint__o *)
                    Cosmetics_CosmeticsRuntimeManager_TypeInfo->static_fields->
                    OnCosmeticStateChanged;
        if (__this_00 != (Helpers_Events_Event_uint__o *)0x0) {
          Helpers_Events_Event<int>__Invoke
                    (__this_00,this->__state,
                     _Method_Helpers_Events_Event<CosmeticsRuntimeManager_ECosmeticsState>_Invoke__)
          ;
        }
      }
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7f6cf0


bool Cosmetics_CosmeticsRuntimeManager__EquipCosmetic
               (Cosmetics_CosmeticsRuntimeManager_o *__this,int32_t evolutionAbilityId,
               int32_t cosmetic,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__List_ECosmetic___o *__this_00;
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__ECosmetic__o *__this_01;
  Helpers_Events_Event_T0__T1__o *__this_02;
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  undefined1 uVar4;
  int32_t iVar5;
  Il2CppObject *pIVar6;
  Il2CppObject *pIVar7;
  System_String_o *pSVar8;
  System_String_o *str1;
  int32_t aiStackX_10 [2];
  int32_t aiStackX_18 [4];
  
  if (cRam0000000184bdf270 == '\0') {
    il2cpp_init_metadata(&Method_BetterPrefs_SetEnum<ECosmetic>__);
    il2cpp_init_metadata(&BetterPrefs_TypeInfo);
    il2cpp_init_metadata(&Cosmetics_CosmeticsRuntimeManager_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__ECosmetic>_set_Item__
                 );
    il2cpp_init_metadata(&Cosmetics_ECosmetic_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_EEvolutionAbilityId_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<EEvolutionAbilityId__ECosmetic>_Invoke__);
    il2cpp_init_metadata(&Str___0___Cosmetic_equipped___1___2_);
    il2cpp_init_metadata(&Str_CosmeticsRuntimeManager);
    cRam0000000184bdf270 = '\x01';
  }
  if (cRam0000000184bdf271 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__List<ECosmetic>>_ContainsKey__
                 );
    il2cpp_init_metadata(&Cosmetics_ECosmetic_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_EEvolutionAbilityId_TypeInfo);
    il2cpp_init_metadata(&Str_CosmeticsRuntimeManager);
    il2cpp_init_metadata(&Str___0___Unable_to_equip__1__to__2__due_to_it_not_being_availab);
    il2cpp_init_metadata(&Str___0___No_cosmetics_available_for__1_);
    cRam0000000184bdf271 = '\x01';
  }
  __this_00 = this->_availableCosmetics;
  if (__this_00 ==
      (System_Collections_Generic_Dictionary_EEvolutionAbilityId__List_ECosmetic___o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar4;
  }
  bVar2 = System_Collections_Generic_Dictionary<Int32Enum__EvolutionUpgradeData>__ContainsKey
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                     evolutionAbilityId,
                     _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__List<ECosmetic>>_ContainsKey__
                    );
  if (bVar2) {
    bVar2 = true;
    if (cosmetic != 0) {
      bVar3 = Cosmetics_CosmeticsRuntimeManager__IsCosmeticEquippable
                        (__this,cosmetic,evolutionAbilityId);
      if (!bVar3) {
        aiStackX_10[0] = evolutionAbilityId;
        pIVar6 = (Il2CppObject *)
                 func_0x00018044ede0(World_Evolutions_EEvolutionAbilityId_TypeInfo,aiStackX_10);
        aiStackX_18[0] = cosmetic;
        pIVar7 = (Il2CppObject *)func_0x00018044ede0(Cosmetics_ECosmetic_TypeInfo,aiStackX_18);
        pSVar8 = System_String__Format
                           (_Str___0___Unable_to_equip__1__to__2__due_to_it_not_being_availab,
                            _Str_CosmeticsRuntimeManager,pIVar6,pIVar7);
        UnityEngine_Debug__LogError((Il2CppObject *)pSVar8);
        bVar2 = false;
      }
    }
    if (bVar2) {
      iVar5 = Cosmetics_CosmeticsRuntimeManager__GetEquippedCosmetic
                        (__this,evolutionAbilityId);
      if (iVar5 != cosmetic) {
        pSVar8 = _Str_EIC_Cosmetics_Equipped_;
        str1 = StringExtensions__ToStringFast(evolutionAbilityId);
        pSVar8 = System_String__Concat(pSVar8,str1);
        BetterPrefs__SetEnum<Int32Enum>
                  (pSVar8,cosmetic,true,_Method_BetterPrefs_SetEnum<ECosmetic>__);
        __this_01 = this->_currentlyEquippedCosmetics;
        if (__this_01 !=
            (System_Collections_Generic_Dictionary_EEvolutionAbilityId__ECosmetic__o *)0x0) {
          System_Collections_Generic_Dictionary<Int32Enum__Int32Enum>__set_Item
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
                     evolutionAbilityId,cosmetic,
                     _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__ECosmetic>_set_Item__
                    );
          aiStackX_10[0] = evolutionAbilityId;
          pIVar6 = (Il2CppObject *)
                   func_0x00018044ede0(World_Evolutions_EEvolutionAbilityId_TypeInfo,aiStackX_10);
          aiStackX_18[0] = cosmetic;
          pIVar7 = (Il2CppObject *)func_0x00018044ede0(Cosmetics_ECosmetic_TypeInfo,aiStackX_18);
          pSVar8 = System_String__Format
                             (_Str___0___Cosmetic_equipped___1___2_,_Str_CosmeticsRuntimeManager,
                              pIVar6,pIVar7);
          UnityEngine_Debug__Log((Il2CppObject *)pSVar8);
          if (*(int *)&(Cosmetics_CosmeticsRuntimeManager_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(Cosmetics_CosmeticsRuntimeManager_TypeInfo);
          }
          __this_02 = (Helpers_Events_Event_T0__T1__o *)
                      Cosmetics_CosmeticsRuntimeManager_TypeInfo->static_fields->OnCosmeticEquipped;
          if (__this_02 != (Helpers_Events_Event_T0__T1__o *)0x0) {
            Helpers_Events_Event<int__int>__Invoke
                      (__this_02,evolutionAbilityId,cosmetic,
                       _Method_Helpers_Events_Event<EEvolutionAbilityId__ECosmetic>_Invoke__);
          }
          return true;
        }
        /*NullRef*/ THROW();
        return (bool)uVar4;
      }
    }
  }
  else {
    aiStackX_10[0] = evolutionAbilityId;
    pIVar6 = (Il2CppObject *)
             func_0x00018044ede0(World_Evolutions_EEvolutionAbilityId_TypeInfo,aiStackX_10);
    pSVar8 = System_String__Format
                       (_Str___0___No_cosmetics_available_for__1_,_Str_CosmeticsRuntimeManager,
                        pIVar6);
    UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar8);
  }
  return false;
}


// RVA 0x7f6af0


bool Cosmetics_CosmeticsRuntimeManager__CanEquipCosmetic
               (Cosmetics_CosmeticsRuntimeManager_o *__this,int32_t evolutionAbilityId,
               int32_t cosmetic,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__List_ECosmetic___o *__this_00;
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  undefined1 uVar4;
  Il2CppObject *pIVar5;
  Il2CppObject *arg2;
  System_String_o *pSVar6;
  int32_t aiStackX_8 [2];
  int32_t aiStackX_10 [2];
  
  if (cRam0000000184bdf271 == '\0') {
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__List<ECosmetic>>_ContainsKey__
                 );
    il2cpp_init_metadata(&Cosmetics_ECosmetic_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_EEvolutionAbilityId_TypeInfo);
    il2cpp_init_metadata(&Str_CosmeticsRuntimeManager);
    il2cpp_init_metadata(&Str___0___Unable_to_equip__1__to__2__due_to_it_not_being_availab);
    il2cpp_init_metadata(&Str___0___No_cosmetics_available_for__1_);
    cRam0000000184bdf271 = '\x01';
  }
  __this_00 = this->_availableCosmetics;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_EEvolutionAbilityId__List_ECosmetic___o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__EvolutionUpgradeData>__ContainsKey
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       evolutionAbilityId,
                       _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__List<ECosmetic>>_ContainsKey__
                      );
    aiStackX_10[0] = evolutionAbilityId;
    if (bVar2) {
      bVar2 = true;
      if (cosmetic != 0) {
        bVar3 = Cosmetics_CosmeticsRuntimeManager__IsCosmeticEquippable
                          (__this,cosmetic,evolutionAbilityId);
        if (!bVar3) {
          pIVar5 = (Il2CppObject *)
                   func_0x00018044ede0(World_Evolutions_EEvolutionAbilityId_TypeInfo,aiStackX_10);
          aiStackX_8[0] = cosmetic;
          arg2 = (Il2CppObject *)func_0x00018044ede0(Cosmetics_ECosmetic_TypeInfo,aiStackX_8);
          pSVar6 = System_String__Format
                             (_Str___0___Unable_to_equip__1__to__2__due_to_it_not_being_availab,
                              _Str_CosmeticsRuntimeManager,pIVar5,arg2);
          UnityEngine_Debug__LogError((Il2CppObject *)pSVar6);
          bVar2 = false;
        }
      }
      return bVar2;
    }
    pIVar5 = (Il2CppObject *)
             func_0x00018044ede0(World_Evolutions_EEvolutionAbilityId_TypeInfo,aiStackX_10);
    pSVar6 = System_String__Format
                       (_Str___0___No_cosmetics_available_for__1_,_Str_CosmeticsRuntimeManager,
                        pIVar5);
    UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar6);
    return false;
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x7f7140


int32_t Cosmetics_CosmeticsRuntimeManager__GetCosmeticEquippedToEvolutionInFactDb
                  (Cosmetics_CosmeticsRuntimeManager_o *__this,GameState_FactDB_o *factDB,
                  int32_t evolutionAbilityId,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  System_String_o *str1;
  System_String_o *pSVar3;
  longlong *plVar4;
  int32_t *piVar5;
  longlong lVar6;
  undefined4 auStackX_18 [2];
  int32_t aiStackX_20 [2];
  
  pSVar3 = _Str_C_;
  str1 = StringExtensions__ToStringFast(evolutionAbilityId);
  pSVar3 = System_String__Concat(pSVar3,str1);
  lVar6 = _Method_GameState_FactDB_GetEnumFact<ECosmetic>__;
  if (factDB == (GameState_FactDB_o *)0x0) {
    /*NullRef*/ THROW();
    return iVar2;
  }
  if (*(longlong *)(_Method_GameState_FactDB_GetEnumFact<ECosmetic>__ + 0x38) == 0) {
    FUN_18044d6b0(_Method_GameState_FactDB_GetEnumFact<ECosmetic>__);
  }
  auStackX_18[0] = 0;
  plVar4 = (longlong *)func_0x00018044ede0(**(undefined8 **)(lVar6 + 0x38),auStackX_18);
  if (plVar4 != (longlong *)0x0) {
    if (*(longlong *)(*plVar4 + 0x40) != *(longlong *)(_DAT_184bf8b38 + 0x40)) {
      FUN_18044ee50(plVar4,_DAT_184bf8b38);
      pcVar1 = (code *)swi(3);
      iVar2 = (*pcVar1)();
      return iVar2;
    }
    piVar5 = (int32_t *)func_0x00018044eff0();
    aiStackX_20[0] = GameState_FactDB__GetIntFact(factDB,pSVar3,*piVar5);
    plVar4 = (longlong *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_20);
    lVar6 = **(longlong **)(lVar6 + 0x38);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_18044d630(lVar6);
    }
    if (plVar4 != (longlong *)0x0) {
      if (*(longlong *)(*plVar4 + 0x40) == *(longlong *)(lVar6 + 0x40)) {
        piVar5 = (int32_t *)func_0x00018044eff0();
        return *piVar5;
      }
      FUN_18044ee50(plVar4,lVar6);
      pcVar1 = (code *)swi(3);
      iVar2 = (*pcVar1)();
      return iVar2;
    }
  }
  /*NullRef*/ THROW();
  return iVar2;
}


// RVA 0x7f8610


void Cosmetics_CosmeticsRuntimeManager__SetupEquippedCosmeticsToFactDb
               (Cosmetics_CosmeticsRuntimeManager_o *__this,GameState_FactDB_o *factDB,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__List_ECosmetic___o *__this_00;
  code *pcVar1;
  int32_t key;
  Il2CppObject *pIVar2;
  bool bVar3;
  int32_t cosmetic;
  MethodInfo *method_00;
  undefined1 auStack_90 [8];
  void *pvStack_88;
  Il2CppObject *pIStack_80;
  Il2CppObject *pIStack_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [16];
  Il2CppObject *pIStack_58;
  Il2CppObject *pIStack_50;
  int32_t iStack_48;
  undefined4 uStack_44;
  
  if (cRam0000000184bdf273 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__List<ECosmetic>>_GetEnumerator__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EEvolutionAbilityId__List<ECosmetic>>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EEvolutionAbilityId__List<ECosmetic>>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EEvolutionAbilityId__List<ECosmetic>>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EEvolutionAbilityId__List<ECosmetic>>_get_Key__
                 );
    cRam0000000184bdf273 = '\x01';
  }
  auStack_90 = (undefined1  [8])0x0;
  pvStack_88 = (void *)0x0;
  pIStack_80 = (Il2CppObject *)0x0;
  pIStack_78 = (Il2CppObject *)0x0;
  uStack_70._0_4_ = 0;
  uStack_70._4_4_ = 0;
  __this_00 = this->_availableCosmetics;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_EEvolutionAbilityId__List_ECosmetic___o *)0x0) {
    method_00 = 
    _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__List<ECosmetic>>_GetEnumerator__
    ;
    System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_68,
               (System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
               (MethodInfo_174BC60 *)
               _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__List<ECosmetic>>_GetEnumerator__
              );
    auStack_90 = (undefined1  [8])auStack_68._0_8_;
    pvStack_88 = (void *)auStack_68._8_8_;
    pIStack_80 = pIStack_58;
    pIStack_78 = pIStack_50;
    uStack_70._0_4_ = iStack_48;
    uStack_70._4_4_ = uStack_44;
    while( true ) {
      bVar3 = System_Collections_Generic_Dictionary_Enumerator<int__object>__MoveNext
                        ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                         auStack_90,
                         _Method_System_Collections_Generic_Dictionary_Enumerator<EEvolutionAbilityId__List<ECosmetic>>_MoveNext__
                        );
      pIVar2 = pIStack_80;
      if (!bVar3) break;
      key = (int32_t)pIStack_80;
      if (DAT_184bdf268 == '\0') {
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_CollectionExtensions_GetValueOrDefault<EEvolutionAbilityId__ECosmetic>__
                     );
        DAT_184bdf268 = '\x01';
      }
      if (this->__state == 1) {
        cosmetic = System_Collections_Generic_CollectionExtensions__GetValueOrDefault<Int32Enum__Int32Enum>
                             ((System_Collections_Generic_IReadOnlyDictionary_TKey__TValue__o *)
                              this->_currentlyEquippedCosmetics,key,0,
                              _Method_System_Collections_Generic_CollectionExtensions_GetValueOrDefault<EEvolutionAbilityId__ECosmetic>__
                             );
        method_00 = (MethodInfo *)((ulonglong)pIVar2 & 0xffffffff);
        bVar3 = Cosmetics_CosmeticsRuntimeManager__IsCosmeticEquippable
                          (__this,cosmetic,key);
        if ((bVar3) && (cosmetic != 0)) {
          method_00 = (MethodInfo *)((ulonglong)pIVar2 & 0xffffffff);
          Cosmetics_CosmeticsRuntimeManager__SetCosmeticEquippedToEvolutionInFactDb
                    (__this,factDB,key,cosmetic);
        }
      }
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_90,
               _Method_System_Collections_Generic_Dictionary_Enumerator<EEvolutionAbilityId__List<ECosmetic>>_Dispose__
               ,method_00);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7f8460


bool Cosmetics_CosmeticsRuntimeManager__SetCosmeticEquippedToEvolutionInFactDb
               (Cosmetics_CosmeticsRuntimeManager_o *__this,GameState_FactDB_o *factDB,
               int32_t evolutionAbilityId,int32_t cosmetic,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  Il2CppObject *arg1;
  Il2CppObject *arg2;
  System_String_o *pSVar4;
  System_String_o *str1;
  bool bVar5;
  int32_t aiStackX_18 [2];
  int32_t aiStackX_20 [2];
  
  bVar5 = true;
  if (cosmetic != 0) {
    bVar2 = Cosmetics_CosmeticsRuntimeManager__IsCosmeticEquippable
                      (__this,cosmetic,evolutionAbilityId);
    if (!bVar2) {
      aiStackX_18[0] = evolutionAbilityId;
      arg1 = (Il2CppObject *)
             func_0x00018044ede0(World_Evolutions_EEvolutionAbilityId_TypeInfo,aiStackX_18);
      aiStackX_20[0] = cosmetic;
      arg2 = (Il2CppObject *)func_0x00018044ede0(Cosmetics_ECosmetic_TypeInfo,aiStackX_20);
      pSVar4 = System_String__Format
                         (_Str___0___Unable_to_equip__1__to__2__for_FactDB_due_to_it_being_,
                          _Str_CosmeticsRuntimeManager,arg1,arg2);
      UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar4);
      bVar5 = false;
      cosmetic = 0;
    }
  }
  pSVar4 = _Str_C_;
  str1 = StringExtensions__ToStringFast(evolutionAbilityId);
  pSVar4 = System_String__Concat(pSVar4,str1);
  if (factDB != (GameState_FactDB_o *)0x0) {
    GameState_FactDB__SetEnumFact<Int32Enum>
              (factDB,pSVar4,cosmetic,_Method_GameState_FactDB_SetEnumFact<ECosmetic>__);
    return bVar5;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x7f8d60


void Cosmetics_CosmeticsRuntimeManager___ctor
               (Cosmetics_CosmeticsRuntimeManager_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__List_ECosmetic___o *__this_01;
  System_Collections_Generic_Dictionary_EEvolutionAbilityId__ECosmetic__o *__this_02;
  System_Collections_Generic_List_ECosmetic__o *__this_03;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bdf275 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<CosmeticsRuntimeManager>__ctor__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__ECosmetic>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__List<ECosmetic>>__ctor__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_Dictionary<EEvolutionAbilityId__List<ECosmetic>>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<EEvolutionAbilityId__ECosmetic>_TypeInfo);
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ECosmetic>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<ECosmetic>_TypeInfo);
    cRam0000000184bdf275 = '\x01';
  }
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  __this_01 = (System_Collections_Generic_Dictionary_EEvolutionAbilityId__List_ECosmetic___o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_Dictionary<EEvolutionAbilityId__List<ECosmetic>>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
             _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__List<ECosmetic>>__ctor__
            );
  this->_availableCosmetics = __this_01;
  func_0x00018044ee10(&this->_availableCosmetics,__this_01);
  __this_02 = (System_Collections_Generic_Dictionary_EEvolutionAbilityId__ECosmetic__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_Dictionary<EEvolutionAbilityId__ECosmetic>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_02,
             _Method_System_Collections_Generic_Dictionary<EEvolutionAbilityId__ECosmetic>__ctor__);
  this->_currentlyEquippedCosmetics = __this_02;
  func_0x00018044ee10(&this->_currentlyEquippedCosmetics,__this_02);
  __this_03 = (System_Collections_Generic_List_ECosmetic__o *)
              func_0x00018044fd60(System_Collections_Generic_List<ECosmetic>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_03,
             _Method_System_Collections_Generic_List<ECosmetic>__ctor__);
  this->_equippableCosmetics = __this_03;
  func_0x00018044ee10(&this->_equippableCosmetics,__this_03);
  return;
}


// RVA 0x7f8c20


void Cosmetics_CosmeticsRuntimeManager___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  Cosmetics_CosmeticsRuntimeManager_StaticFields *pCVar3;
  Helpers_Events_Event_T0__T1__T2__T3__o *__this;
  ulonglong uVar4;
  bool bVar5;
  
  __this = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<EEvolutionAbilityId__ECosmetic>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (__this,_Method_Helpers_Events_Event<EEvolutionAbilityId__ECosmetic>__ctor__);
  Cosmetics_CosmeticsRuntimeManager_TypeInfo->static_fields->OnCosmeticEquipped =
       (Helpers_Events_Event_EEvolutionAbilityId__ECosmetic__o *)__this;
  pCVar3 = Cosmetics_CosmeticsRuntimeManager_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pCVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pCVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


