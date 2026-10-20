// RVA 0x5fa1f0


bool World_Items_EdibleItemConsumer__get_CanCurrentlyEat
               (UnityEngine_Rendering_Universal_UniversalRenderPipelineAsset_o *__this,
               MethodInfo *method)

{
  return this->m_UseFastSRGBLinearConversion;
}


// RVA 0x5fa290


void World_Items_EdibleItemConsumer__set_CanCurrentlyEat
               (World_Items_EdibleItemConsumer_o *__this,bool value,MethodInfo *method)

{
  UnityEngine_Animator_o *__this_00;
  code *pcVar1;
  char cVar2;
  
  this->__canCurrentlyEat = value;
  if (this->_StatCharacter_k__BackingField != (World_Characters_IStatCharacter_o *)0x0) {
    cVar2 = FUN_180003600(0,World_Characters_IStatCharacter_TypeInfo);
    if (cVar2 == '\0') {
      __this_00 = this->super._animator;
      if (*(int *)&(World_Items_EdibleItemConsumer_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_Items_EdibleItemConsumer_TypeInfo);
      }
      if (__this_00 == (UnityEngine_Animator_o *)0x0) goto code_r0x0001805fa33b;
      UnityEngine_Animator__SetBool
                (__this_00,World_Items_EdibleItemConsumer_TypeInfo->static_fields->IS_EATING_PARAM,
                 value);
    }
    return;
  }
code_r0x0001805fa33b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5fa280


MoreMountains_InventoryEngine_InventoryDisplay_o *
World_Items_EdibleItemConsumer__get_StatCharacter
          (MoreMountains_InventoryEngine_InventoryDisplay_o *__this,MethodInfo *method)

{
  return this->_ReturnInventory_k__BackingField;
}


// RVA 0x5fa350


void World_Items_EdibleItemConsumer__set_StatCharacter
               (MoreMountains_InventoryEngine_InventoryDisplay_o *__this,
               MoreMountains_InventoryEngine_InventoryDisplay_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_InventoryEngine_InventoryDisplay_o **ppMVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_ReturnInventory_k__BackingField = value;
  ppMVar3 = &this->_ReturnInventory_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppMVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppMVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x5fa200


int32_t World_Items_EdibleItemConsumer__get_RemainingFoodBeingConsumed
                  (World_Items_EdibleItemConsumer_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_ISeeminglyEdibleItem__o *pSVar1;
  System_Collections_Generic_List_KeyValuePair_ISeeminglyEdibleItem__float___o *pSVar2;
  code *pcVar3;
  int32_t iVar4;
  
  pSVar1 = this->_ediblesBeingConsumed;
  if (pSVar1 != (System_Collections_Generic_List_ISeeminglyEdibleItem__o *)0x0) {
    if (this->_allowCoyoteEatingEffect == false) {
      return (pSVar1->fields)._size;
    }
    pSVar2 = this->_coyoteEffectEdiblesBeingConsumed;
    if (pSVar2 != (System_Collections_Generic_List_KeyValuePair_ISeeminglyEdibleItem__float___o *)
                  0x0) {
      return (pSVar1->fields)._size + (pSVar2->fields)._size;
    }
  }
  /*NullRef*/ THROW();
  return iVar4;
}


// RVA 0x5f7b00


System_String_o *
World_Items_EdibleItemConsumer__HelpBoxText
          (World_Items_EdibleItemConsumer_o *__this,MethodInfo *method)

{
  return _Str_This_component_allows_your_character_to_eat_edible_elements;
}


// RVA 0x5f8540


void World_Items_EdibleItemConsumer__PreInitialization
               (World_Items_EdibleItemConsumer_o *__this,MethodInfo *method)

{
  World_Characters_IStatCharacter_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  World_Characters_IStatCharacter_o *pWVar4;
  ulonglong uVar5;
  bool bVar6;
  
  if (cRam0000000184bdde6a == '\0') {
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<ISeeminglyEdibleItem__float>>__ctor__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ISeeminglyEdibleItem>_get_Count__);
    il2cpp_init_metadata(&
                  System_Collections_Generic_List<KeyValuePair<ISeeminglyEdibleItem__float>>_TypeInfo
                 );
    cRam0000000184bdde6a = '\x01';
  }
  MoreMountains_TopDownEngine_CharacterAbility__PreInitialization
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  pWVar4 = (World_Characters_IStatCharacter_o *)
           func_0x00018044ee30(this->super._character,
                               World_Characters_IStatCharacter_TypeInfo);
  ppWVar1 = &this->_StatCharacter_k__BackingField;
  this->_StatCharacter_k__BackingField = pWVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppWVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppWVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x5f7b30


void World_Items_EdibleItemConsumer__Initialization
               (World_Items_EdibleItemConsumer_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  code *pcVar2;
  System_Action_o *pSVar3;
  char cVar4;
  longlong lVar5;
  
  MoreMountains_TopDownEngine_CharacterAbility__Initialization
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  if ((this->_StatCharacter_k__BackingField != (World_Characters_IStatCharacter_o *)0x0)
     && (lVar5 = FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo), lVar5 != 0)) {
    lVar5 = *(longlong *)(lVar5 + 0xe0);
    pSVar3 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if ((lVar5 != 0) &&
       (((pHVar1 = this->_eventBinder, pHVar1 != (Helpers_Events_EventBinder_o *)0x0 &&
         (Helpers_Events_EventBinder__Bind
                    (pHVar1,*(Helpers_Events_Event_o **)(lVar5 + 0x20),pSVar3,false,1000), pSVar3 != (System_Action_o *)0x0)) &&
        ((*(code *)(pSVar3->fields).super.super.invoke_impl)
                   ((pSVar3->fields).super.super.method_code,(pSVar3->fields).super.super.method),
        this->_StatCharacter_k__BackingField != (World_Characters_IStatCharacter_o *)0x0)
        ))) {
      cVar4 = FUN_180003600(0,World_Characters_IStatCharacter_TypeInfo);
      if (cVar4 == '\0') {
        return;
      }
      if ((this->_StatCharacter_k__BackingField !=
           (World_Characters_IStatCharacter_o *)0x0) &&
         (lVar5 = FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo), lVar5 != 0)) {
        lVar5 = *(longlong *)(lVar5 + 0xe8);
        pSVar3 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        if ((lVar5 != 0) &&
           ((pHVar1 = this->_eventBinder, pHVar1 != (Helpers_Events_EventBinder_o *)0x0
            && (Helpers_Events_EventBinder__Bind
                          (pHVar1,*(Helpers_Events_Event_o **)(lVar5 + 0x20),pSVar3,false,0x7ffffff5
                           ), pSVar3 != (System_Action_o *)0x0)))) {
          (*(code *)(pSVar3->fields).super.super.invoke_impl)
                    ((pSVar3->fields).super.super.method_code,(pSVar3->fields).super.super.method);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5f7e20


void World_Items_EdibleItemConsumer__OnDestroy
               (World_Items_EdibleItemConsumer_o *__this,MethodInfo *method)

{
  int index;
  Helpers_Events_EventBinder_o *__this_00;
  longlong lVar1;
  System_RuntimeTypeHandle_o handle;
  System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *pSVar2;
  System_Collections_Generic_Dictionary_object__object__o *__this_01;
  code *pcVar3;
  bool bVar4;
  System_Type_o *key;
  System_Collections_Generic_List_object__o *__this_02;
  World_Items_EdibleItemConsumer_o *pWVar5;
  Il2CppObject *item;
  
  if (cRam0000000184bdde6c == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStopListening<TopDownEngineEvent>__
                 );
    cRam0000000184bdde6c = '\x01';
  }
  MoreMountains_TopDownEngine_CharacterAbility__OnDestroy
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  __this_00 = this->_eventBinder;
  if (__this_00 == (Helpers_Events_EventBinder_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  Helpers_Events_EventBinder__UnBind(__this_00);
  World_Items_EdibleItemConsumer__SetIsPlayingEatingSFX(__this,false);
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
    __this_01 = (System_Collections_Generic_Dictionary_object__object__o *)
                MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
    if ((__this_01 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) ||
       (__this_02 = (System_Collections_Generic_List_object__o *)
                    System_Collections_Generic_Dictionary<object__long>__get_Item
                              (__this_01,(Il2CppObject *)key,
                               _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                              ), __this_02 == (System_Collections_Generic_List_object__o *)0x0))
    goto code_r0x000180b438ac;
    index = (__this_02->fields)._size;
    do {
      index = index + -1;
      if (index < 0) {
        return;
      }
      pWVar5 = (World_Items_EdibleItemConsumer_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (__this_02,index,
                          _Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    } while (pWVar5 != __this);
    item = System_Collections_Generic_List<DataPoint<int>>__get_Item
                     (__this_02,index,
                      _Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    System_Collections_Generic_List<object>__Remove
              (__this_02,item,_Method_System_Collections_Generic_List<MMEventListenerBase>_Remove__)
    ;
    if ((__this_02->fields)._size == 0) {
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


// RVA 0x5f7f90


void World_Items_EdibleItemConsumer__OnEnable
               (World_Items_EdibleItemConsumer_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar1;
  bool bVar2;
  System_Action_o *listener;
  MethodInfo *in_R8;
  
  if (cRam0000000184bdde6d == '\0') {
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_World_Items_EdibleItemConsumer_OnPaused__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<IReadOnlyList<EvolutionUpgradeData>>__);
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStartListening<TopDownEngineEvent>__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bdde6d = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  MoreMountains_Tools_EventRegister__MMEventStartListening<MMStateChangeEvent<Int32Enum>>
            ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
             _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<TopDownEngineEvent>__);
  __this_00 = this->_eventBinder;
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->EvolutionScreenShown;
  listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__Bind<int>
              (__this_00,source,listener,false,1000,
               _Method_Helpers_Events_EventBinder_Bind<IReadOnlyList<EvolutionUpgradeData>>__);
    if (this->_StatCharacter_k__BackingField != (World_Characters_IStatCharacter_o *)0x0)
    {
      bVar2 = (bool)FUN_180003600(0,World_Characters_IStatCharacter_TypeInfo);
      this->__canCurrentlyEat = bVar2;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5f7e90


void World_Items_EdibleItemConsumer__OnDisable
               (World_Items_EdibleItemConsumer_o *__this,MethodInfo *method)

{
  int iVar1;
  Helpers_Events_EventBinder_o *pHVar2;
  Il2CppClass *pIVar3;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar4;
  longlong *plVar5;
  code *pcVar6;
  char cVar7;
  undefined8 uVar8;
  Il2CppObject *item;
  int index;
  MethodInfo *in_R8;
  
  if (cRam0000000184bdde6e == '\0') {
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_World_Items_EdibleItemConsumer_OnPaused__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_UnBind<IReadOnlyList<EvolutionUpgradeData>>__);
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStopListening<TopDownEngineEvent>__
                 );
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bdde6e = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  MoreMountains_Tools_EventRegister__MMEventStopListening<MMStateChangeEvent<Int32Enum>>
            ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
             _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<TopDownEngineEvent>__);
  World_Items_EdibleItemConsumer__SetIsPlayingEatingSFX(__this,false);
  pHVar2 = this->_eventBinder;
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  pIVar3 = (Il2CppClass *)World_WorldEvents_TypeInfo->static_fields->EvolutionScreenShown;
  uVar8 = func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (cRam0000000184be19b2 == '\0') {
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_RemoveBinding<Action>__,pIVar3,uVar8,
                  _Method_Helpers_Events_EventBinder_UnBind<IReadOnlyList<EvolutionUpgradeData>>__);
    cRam0000000184be19b2 = '\x01';
  }
  if (DAT_184be19b0 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_Remove__,
                  pIVar3,uVar8,_Method_Helpers_Events_EventBinder_RemoveBinding<Action>__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                 );
    DAT_184be19b0 = '\x01';
  }
  pSVar4 = (pHVar2->fields).m_Listeners;
  if (pSVar4 == (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
LAB_180ab7656:
    /*NullRef*/ THROW();
    return;
  }
  iVar1 = (pSVar4->fields)._size;
  index = 0;
  if (0 < iVar1) {
    do {
      pSVar4 = (pHVar2->fields).m_Listeners;
      if ((pSVar4 == (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) ||
         (item = System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar4,index,
                            _Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                           ), item == (Il2CppObject *)0x0)) goto LAB_180ab7656;
      if (item[1].klass == pIVar3) {
        plVar5 = (longlong *)item[1].monitor;
        if (plVar5 == (longlong *)0x0) goto LAB_180ab7656;
        cVar7 = (**(code **)(*plVar5 + 0x138))(plVar5,uVar8,*(undefined8 *)(*plVar5 + 0x140));
        if (cVar7 != '\0') {
          (*item->klass->vtable[5].methodPtr)(item,item->klass->vtable[5].method);
          pSVar4 = (pHVar2->fields).m_Listeners;
          if (pSVar4 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
            System_Collections_Generic_List<object>__Remove
                      ((System_Collections_Generic_List_object__o *)pSVar4,item,
                       _Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_Remove__
                      );
            return;
          }
          goto LAB_180ab7656;
        }
      }
      index = index + 1;
    } while (index < iVar1);
  }
  return;
}


// RVA 0x5f7d10


void World_Items_EdibleItemConsumer__OnDeath
               (World_Items_EdibleItemConsumer_o *__this,
               MoreMountains_TopDownEngine_Health_o *health,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_ISeeminglyEdibleItem__o *pSVar3;
  System_Collections_Generic_Dictionary_ISeeminglyEdibleItem__float__o *__this_00;
  System_Collections_Generic_HashSet_ISeeminglyEdibleItem__o *__this_01;
  System_Collections_Generic_List_KeyValuePair_ISeeminglyEdibleItem__float___o *pSVar4;
  AK_Wwise_Event_o *__this_02;
  UnityEngine_Animator_o *__this_03;
  code *pcVar5;
  UnityEngine_GameObject_o *gameObject;
  
  if (cRam0000000184bdde6f == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<ISeeminglyEdibleItem__float>_Clear__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<ISeeminglyEdibleItem>_Clear__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<ISeeminglyEdibleItem__float>>_Clear__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ISeeminglyEdibleItem>_Clear__);
    cRam0000000184bdde6f = '\x01';
  }
  MoreMountains_TopDownEngine_CharacterAbility__OnDeath
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this,health);
  pSVar3 = this->_ediblesBeingConsumed;
  if (pSVar3 != (System_Collections_Generic_List_ISeeminglyEdibleItem__o *)0x0) {
    iVar2 = (pSVar3->fields)._size;
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar3->fields)._size = 0;
    if (0 < iVar2) {
      System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,iVar2);
    }
    __this_00 = this->_edibleConsumptionTimes;
    if (__this_00 != (System_Collections_Generic_Dictionary_ISeeminglyEdibleItem__float__o *)0x0) {
      System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                 _Method_System_Collections_Generic_Dictionary<ISeeminglyEdibleItem__float>_Clear__)
      ;
      __this_01 = this->_ediblesBeingStoredInCheekPouch;
      if (__this_01 != (System_Collections_Generic_HashSet_ISeeminglyEdibleItem__o *)0x0) {
        System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
                  ((System_Collections_Generic_HashSet_T__o *)__this_01,
                   _Method_System_Collections_Generic_HashSet<ISeeminglyEdibleItem>_Clear__);
        pSVar4 = this->_coyoteEffectEdiblesBeingConsumed;
        if (pSVar4 != (System_Collections_Generic_List_KeyValuePair_ISeeminglyEdibleItem__float___o
                       *)0x0) {
          iVar2 = (pSVar4->fields)._size;
          piVar1 = &(pSVar4->fields)._version;
          *piVar1 = *piVar1 + 1;
          (pSVar4->fields)._size = 0;
          if (0 < iVar2) {
            System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,iVar2)
            ;
          }
        }
        if (this->_isPlayingEatingSfx == false) {
          return;
        }
        this->_isPlayingEatingSfx = false;
        if (this->_StatCharacter_k__BackingField !=
            (World_Characters_IStatCharacter_o *)0x0) {
          __this_02 = this->_stopEatingSfx;
          gameObject = (UnityEngine_GameObject_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo);
          if (__this_02 != (AK_Wwise_Event_o *)0x0) {
            AK_Wwise_Event__Post(__this_02,gameObject);
            if (this->super._animator == (UnityEngine_Animator_o *)0x0) {
              return;
            }
            __this_03 = this->super._animator;
            if (*(int *)&(World_Items_EdibleItemConsumer_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(World_Items_EdibleItemConsumer_TypeInfo);
            }
            UnityEngine_Animator__SetBool
                      (__this_03,
                       World_Items_EdibleItemConsumer_TypeInfo->static_fields->IS_EATING_PARAM,false
                       );
            return;
          }
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5f8160


void World_Items_EdibleItemConsumer__OnPaused
               (World_Items_EdibleItemConsumer_o *__this,MethodInfo *method)

{
  AK_Wwise_Event_o *__this_00;
  UnityEngine_Animator_o *__this_01;
  code *pcVar1;
  UnityEngine_GameObject_o *gameObject;
  
  if (this->_isPlayingEatingSfx != false) {
    this->_isPlayingEatingSfx = false;
    if (this->_StatCharacter_k__BackingField != (World_Characters_IStatCharacter_o *)0x0)
    {
      __this_00 = this->_stopEatingSfx;
      gameObject = (UnityEngine_GameObject_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo);
      if (__this_00 != (AK_Wwise_Event_o *)0x0) {
        AK_Wwise_Event__Post(__this_00,gameObject);
        if (this->super._animator == (UnityEngine_Animator_o *)0x0) {
          return;
        }
        __this_01 = this->super._animator;
        if (*(int *)&(World_Items_EdibleItemConsumer_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_Items_EdibleItemConsumer_TypeInfo);
        }
        UnityEngine_Animator__SetBool
                  (__this_01,World_Items_EdibleItemConsumer_TypeInfo->static_fields->IS_EATING_PARAM
                   ,false);
        return;
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x5f9d70


void World_Items_EdibleItemConsumer__Update
               (World_Items_EdibleItemConsumer_o *__this,MethodInfo *method)

{
  int index;
  System_Collections_Generic_List_MushroomConsumptionData__o *pSVar1;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_00;
  code *pcVar2;
  undefined4 variant;
  int32_t iVar3;
  char cVar4;
  World_Mushrooms_MushroomManager_o *__this_01;
  int iVar5;
  float fVar6;
  float fVar7;
  undefined1 auStack_78 [12];
  int32_t iStack_6c;
  World_Mushrooms_MushroomConsumptionData_o WStack_68;
  UnityEngine_UIElements_Painter2D_Painter2DJobData_o UStack_58;
  int iStack_44;
  
  if ((this->__canCurrentlyEat != false) &&
     (cVar4 = (*(__this->klass->vtable)._4_get_AbilityAuthorized.methodPtr)(), cVar4 != '\0')) {
    World_Items_EdibleItemConsumer__UpdateConsumptionTimes(__this);
    if (this->_canConsumeMushrooms != false) {
      fVar6 = UnityEngine_Time__get_time();
      pSVar1 = this->_remainingMushroomsToConsume;
      if (pSVar1 == (System_Collections_Generic_List_MushroomConsumptionData__o *)0x0) {
DAT_1805f9f90:
        /*NullRef*/ THROW();
        return;
      }
      index = (pSVar1->fields)._size;
      while (index = index + -1, -1 < index) {
        pSVar1 = this->_remainingMushroomsToConsume;
        if (pSVar1 == (System_Collections_Generic_List_MushroomConsumptionData__o *)0x0)
        goto DAT_1805f9f90;
        System_Collections_Generic_List<DataPoint<object>>__get_Item
                  ((UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o *)auStack_78,
                   (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)pSVar1,
                   index,_Method_System_Collections_Generic_List<MushroomConsumptionData>_get_Item__
                  );
        iVar3 = iStack_6c;
        variant = auStack_78._0_4_;
        iStack_44 = auStack_78._4_4_;
        if ((float)auStack_78._8_4_ <= fVar6) {
          WStack_68.fields.DynamicXpToAwardEachTime = iStack_6c;
          WStack_68.fields.Variant = auStack_78._0_4_;
          WStack_68.fields.BitesRemaining = auStack_78._4_4_;
          WStack_68.fields.TimeOfNextBite = (float)auStack_78._8_4_;
          World_Items_EdibleItemConsumer__GrantMushroomXp(__this,&WStack_68);
          iVar5 = iStack_44 + -1;
          if (iVar5 == 0) {
            __this_01 = (World_Mushrooms_MushroomManager_o *)
                        Singleton_get_Instance(
                                     _Method_AMonoBehaviourSingleton<MushroomManager>_get_Instance__
                                     );
            if (__this_01 == (World_Mushrooms_MushroomManager_o *)0x0) goto DAT_1805f9f90;
            World_Mushrooms_MushroomManager__ConsumeMushroom(__this_01,variant);
            __this_00 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                         *)this->_remainingMushroomsToConsume;
            if (__this_00 ==
                (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
                0x0) goto DAT_1805f9f90;
            System_Collections_Generic_List<DataPoint<int>>__RemoveAt
                      (__this_00,index,
                       _Method_System_Collections_Generic_List<MushroomConsumptionData>_RemoveAt__);
            World_Items_EdibleItemConsumer__TryStopEatingSfx(__this);
          }
          else {
            fVar7 = World_Items_EdibleItemConsumer__GetMushroomConsumptionTime
                              (__this);
            pSVar1 = this->_remainingMushroomsToConsume;
            if (pSVar1 == (System_Collections_Generic_List_MushroomConsumptionData__o *)0x0)
            goto DAT_1805f9f90;
            UStack_58.fields.snapshotIndex = (int32_t)(fVar7 + fVar6);
            UStack_58.fields.node.fields.m_Handle.fields.handle._0_4_ = variant;
            UStack_58.fields._12_4_ = iVar3;
            UStack_58.fields.node.fields.m_Handle.fields.handle._4_4_ = iVar5;
            System_Collections_Generic_List<NativeArray<ConvertMeshJobData>>__set_Item
                      ((System_Collections_Generic_List_Painter2D_Painter2DJobData__o *)pSVar1,index
                       ,&UStack_58,
                       _Method_System_Collections_Generic_List<MushroomConsumptionData>_set_Item__);
          }
        }
      }
    }
  }
  return;
}


// RVA 0x5f8290


void World_Items_EdibleItemConsumer__OnTriggerEnter2D
               (World_Items_EdibleItemConsumer_o *__this,UnityEngine_Collider2D_o *other,
               MethodInfo *method)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  Il2CppObject *edible;
  
  if ((this->_StatCharacter_k__BackingField != (World_Characters_IStatCharacter_o *)0x0)
     && (lVar4 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo), lVar4 != 0)) {
    if (*(float *)(lVar4 + 0x30) <= 0.0) {
      return;
    }
    if (other != (UnityEngine_Collider2D_o *)0x0) {
      edible = UnityEngine_Component__GetComponent<object>
                         ((UnityEngine_Component_o *)other,
                          _Method_UnityEngine_Component_GetComponent<ISeeminglyEdibleItem>__);
      if ((edible != (Il2CppObject *)0x0) &&
         (iVar3 = FUN_180003600(1,World_Items_ISeeminglyEdibleItem_TypeInfo,edible), iVar3 != 2)) {
        cVar2 = FUN_180003600(4,World_Items_ISeeminglyEdibleItem_TypeInfo);
        if (cVar2 == '\0') {
          if (this->_StatCharacter_k__BackingField ==
              (World_Characters_IStatCharacter_o *)0x0) goto code_r0x0001805f83cc;
          cVar2 = FUN_180003600(0,World_Characters_IStatCharacter_TypeInfo);
          if (cVar2 == '\0') {
            return;
          }
        }
        if (this->_canConsumeSpecialEdibles == false) {
          iVar3 = FUN_180003600(0,World_Items_ISeeminglyEdibleItem_TypeInfo,edible);
          if (iVar3 == 2) {
            return;
          }
          iVar3 = FUN_180003600(0,World_Items_ISeeminglyEdibleItem_TypeInfo);
          if (iVar3 == 3) {
            return;
          }
        }
        World_Items_EdibleItemConsumer__TryStartConsumingEdible
                  (__this,(World_Items_ISeeminglyEdibleItem_o *)edible);
      }
      return;
    }
  }
code_r0x0001805f83cc:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5f83e0


void World_Items_EdibleItemConsumer__OnTriggerExit2D
               (World_Items_EdibleItemConsumer_o *__this,UnityEngine_Collider2D_o *other,
               MethodInfo *method)

{
  System_Collections_Generic_HashSet_object__o *__this_00;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_Object_o *x;
  
  if (other != (UnityEngine_Collider2D_o *)0x0) {
    __this_01 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)other);
    if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
      iVar3 = UnityEngine_GameObject__get_layer(__this_01);
      if (iVar3 == LayerMaskHelper_TypeInfo->static_fields->_EdibleLayerIndex_k__BackingField) {
        x = (UnityEngine_Object_o *)
            UnityEngine_Component__GetComponent<object>
                      ((UnityEngine_Component_o *)other,
                       _Method_UnityEngine_Component_GetComponent<EdibleItem>__);
        bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
        if (bVar2) {
          __this_00 = (System_Collections_Generic_HashSet_object__o *)
                      this->_ediblesBeingStoredInCheekPouch;
          if (__this_00 == (System_Collections_Generic_HashSet_object__o *)0x0)
          goto code_r0x0001805f852e;
          bVar2 = System_Collections_Generic_HashSet<object>__Contains
                            (__this_00,(Il2CppObject *)x,
                             _Method_System_Collections_Generic_HashSet<ISeeminglyEdibleItem>_Contains__
                            );
          if (!bVar2) {
            World_Items_EdibleItemConsumer__StopConsumingEdibleItem
                      (__this,(World_Items_ISeeminglyEdibleItem_o *)x,false);
          }
        }
      }
      return;
    }
  }
code_r0x0001805f852e:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5f95f0


void World_Items_EdibleItemConsumer__UpdateConsumptionTimes
               (World_Items_EdibleItemConsumer_o *__this,MethodInfo *method)

{
  ushort uVar1;
  int index;
  System_Collections_Generic_List_ISeeminglyEdibleItem__o *pSVar2;
  System_Collections_Generic_List_KeyValuePair_ISeeminglyEdibleItem__float___o *pSVar3;
  World_Characters_IStatCharacter_o *pWVar4;
  World_Characters_IStatCharacter_c *pWVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  System_Collections_Generic_List_object__o *__this_00;
  System_Collections_Generic_List_UsageHint__o *__this_01;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *pSVar7;
  code *pcVar8;
  bool bVar9;
  char cVar10;
  longlong lVar11;
  World_Characters_PlayerCharacter_o *__this_02;
  VirtualInvokeData *pVVar12;
  World_MapGeneration_WorldMapGridCellTrackable_o *__this_03;
  World_MapGeneration_Regions_Region_o *pWVar13;
  QFSW_QC_Actions_ReadLine_o *pQVar14;
  Il2CppObject *pIVar15;
  System_String_o *pSVar16;
  ushort uVar17;
  int32_t index_00;
  float currentTime;
  undefined4 auStackX_8 [2];
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_48;
  undefined1 auStack_38 [32];
  ulonglong uVar18;
  
  if (cRam0000000184bdde72 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<EvolutionManager>_get_Instance__);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&World_Items_EEdibleType_TypeInfo);
    il2cpp_init_metadata(&World_Items_ISeeminglyEdibleItem_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<ISeeminglyEdibleItem__float>_get_Key__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<ISeeminglyEdibleItem__float>_get_Value__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ISeeminglyEdibleItem>_RemoveAt__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<ISeeminglyEdibleItem__float>>_RemoveAt__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ISeeminglyEdibleItem>_get_Count__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<ISeeminglyEdibleItem__float>>_get_Count__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ISeeminglyEdibleItem>_get_Item__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<ISeeminglyEdibleItem__float>>_get_Item__
                 );
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&Str_Tried_consuming_edible___0___while_levelling_up__Exiting_for);
    il2cpp_init_metadata(&Str_Tried_consuming_edibles_while_levelling_up__Exiting_for_this);
    il2cpp_init_metadata(&Str_Tried_consuming_coyote_edible___0___while_levelling_up__Exit);
    cRam0000000184bdde72 = '\x01';
  }
  pSVar2 = this->_ediblesBeingConsumed;
  if (pSVar2 != (System_Collections_Generic_List_ISeeminglyEdibleItem__o *)0x0) {
    uVar18 = 0;
    index_00 = 0;
    if (this->_allowCoyoteEatingEffect != false) {
      pSVar3 = this->_coyoteEffectEdiblesBeingConsumed;
      if (pSVar3 == (System_Collections_Generic_List_KeyValuePair_ISeeminglyEdibleItem__float___o *)
                    0x0) goto code_r0x0001805f9b63;
      index_00 = (pSVar3->fields)._size;
    }
    index = (pSVar2->fields)._size;
    if (index_00 + index == 0) {
      return;
    }
    lVar11 = *(longlong *)(_Method_AMonoBehaviourSingleton<EvolutionManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
      lVar11 = FUN_18044d630(lVar11);
    }
    lVar11 = *(longlong *)(*(longlong *)(lVar11 + 0xc0) + 0x10);
    if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
      lVar11 = FUN_18044d630(lVar11);
    }
    if ((QFSW_QC_Actions_ReadLine_o *)**(undefined8 **)(lVar11 + 0xb8) !=
        (QFSW_QC_Actions_ReadLine_o *)0x0) {
      bVar9 = World_Evolutions_EvolutionManager__get_IsLevellingUp
                        ((QFSW_QC_Actions_ReadLine_o *)**(undefined8 **)(lVar11 + 0xb8));
      if (bVar9) {
        return;
      }
      currentTime = UnityEngine_Time__get_time();
      if (this->_StatCharacter_k__BackingField !=
          (World_Characters_IStatCharacter_o *)0x0) {
        cVar10 = FUN_180003600(0);
        if (cVar10 == '\0') {
          pWVar4 = this->_StatCharacter_k__BackingField;
          if (pWVar4 == (World_Characters_IStatCharacter_o *)0x0) goto code_r0x0001805f9b63;
          pWVar5 = pWVar4->klass;
          uVar1._0_1_ = (pWVar5->_2).rank;
          uVar1._1_1_ = (pWVar5->_2).minimumAlignment;
          if (uVar1 != 0) {
            pIVar6 = (pWVar5->_1).interfaceOffsets;
            do {
              if (pIVar6[uVar18].interfaceType ==
                  (Il2CppClass *)World_Characters_IStatCharacter_TypeInfo) {
                pVVar12 = pWVar5->vtable + (pIVar6[uVar18].offset + 0x19);
                goto code_r0x0001805f9889;
              }
              uVar17 = (short)uVar18 + 1;
              uVar18 = (ulonglong)uVar17;
            } while (uVar17 < uVar1);
          }
          pVVar12 = (VirtualInvokeData *)
                    FUN_18044cf50(pWVar4,World_Characters_IStatCharacter_TypeInfo,0x19);
code_r0x0001805f9889:
          __this_03 = (World_MapGeneration_WorldMapGridCellTrackable_o *)
                      (*pVVar12->methodPtr)(pWVar4);
          if ((__this_03 == (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0) ||
             (pWVar13 = World_MapGeneration_WorldMapGridCellTrackable__get_CurrentRegion
                                  (__this_03),
             pWVar13 == (World_MapGeneration_Regions_Region_o *)0x0)) goto code_r0x0001805f9b63;
          if ((pWVar13->fields)._RegionState_k__BackingField == 0) {
            return;
          }
        }
        else {
          lVar11 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
          if (lVar11 == 0) goto code_r0x0001805f9b63;
          if (*(char *)(lVar11 + 0x78) == '\0') {
            return;
          }
          __this_02 = (World_Characters_PlayerCharacter_o *)FUN_1805a2f60(0);
          if (__this_02 == (World_Characters_PlayerCharacter_o *)0x0) goto code_r0x0001805f9b63;
          bVar9 = World_Characters_PlayerCharacter__get_IsInBurrow(__this_02);
          if (bVar9) {
            return;
          }
        }
        pQVar14 = (QFSW_QC_Actions_ReadLine_o *)
                  Singleton_get_Instance(_Method_AMonoBehaviourSingleton<EvolutionManager>_get_Instance__);
        if (pQVar14 != (QFSW_QC_Actions_ReadLine_o *)0x0) {
          bVar9 = World_Evolutions_EvolutionManager__get_IsLevellingUp(pQVar14);
          if (bVar9) {
            pSVar16 = _Str_Tried_consuming_edibles_while_levelling_up__Exiting_for_this;
            if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60();
              pSVar16 = _Str_Tried_consuming_edibles_while_levelling_up__Exiting_for_this;
            }
code_r0x0001805f9aad:
            UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar16);
            return;
          }
          while (index = index + -1, -1 < index) {
            __this_00 = (System_Collections_Generic_List_object__o *)
                        this->_ediblesBeingConsumed;
            if (__this_00 == (System_Collections_Generic_List_object__o *)0x0)
            goto code_r0x0001805f9b63;
            pIVar15 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                (__this_00,index,
                                 _Method_System_Collections_Generic_List<ISeeminglyEdibleItem>_get_Item__
                                );
            if (pIVar15 == (Il2CppObject *)0x0) {
              __this_01 = (System_Collections_Generic_List_UsageHint__o *)
                          this->_ediblesBeingConsumed;
              if (__this_01 == (System_Collections_Generic_List_UsageHint__o *)0x0)
              goto code_r0x0001805f9b63;
              System_Collections_Generic_List<CustomModifiers>__RemoveAt
                        (__this_01,index,
                         _Method_System_Collections_Generic_List<ISeeminglyEdibleItem>_RemoveAt__);
            }
            else {
              pQVar14 = (QFSW_QC_Actions_ReadLine_o *)
                        Singleton_get_Instance(
                                     _Method_AMonoBehaviourSingleton<EvolutionManager>_get_Instance__
                                     );
              if (pQVar14 == (QFSW_QC_Actions_ReadLine_o *)0x0) goto code_r0x0001805f9b63;
              bVar9 = World_Evolutions_EvolutionManager__get_IsLevellingUp
                                (pQVar14);
              if (bVar9) {
                auStackX_8[0] = FUN_180003600(0,World_Items_ISeeminglyEdibleItem_TypeInfo);
                pIVar15 = (Il2CppObject *)
                          func_0x00018044ede0(World_Items_EEdibleType_TypeInfo,auStackX_8);
                pSVar16 = _Str_Tried_consuming_edible___0___while_levelling_up__Exiting_for;
                goto code_r0x0001805f9a86;
              }
              World_Items_EdibleItemConsumer__UpdateConsumptionTimeForEdible
                        (__this,(World_Items_ISeeminglyEdibleItem_o *)pIVar15,currentTime,false);
            }
          }
          while( true ) {
            index_00 = index_00 + -1;
            if (index_00 < 0) {
              return;
            }
            pSVar7 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                     this->_coyoteEffectEdiblesBeingConsumed;
            if (pSVar7 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0)
            break;
            System_Collections_Generic_List<DataPoint<object>>__get_Item
                      ((UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o *)auStack_38,pSVar7,
                       index_00,
                       _Method_System_Collections_Generic_List<KeyValuePair<ISeeminglyEdibleItem__float>>_get_Item__
                      );
            pSVar7 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                     this->_coyoteEffectEdiblesBeingConsumed;
            if (pSVar7 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0)
            break;
            System_Collections_Generic_List<DataPoint<object>>__get_Item
                      (&UStack_48,pSVar7,index_00,
                       _Method_System_Collections_Generic_List<KeyValuePair<ISeeminglyEdibleItem__float>>_get_Item__
                      );
            pSVar16 = UStack_48.fields.displayName;
            if (UStack_48.fields.displayName == (System_String_o *)0x0) {
              pSVar7 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                       this->_coyoteEffectEdiblesBeingConsumed;
              if (pSVar7 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                            0x0) break;
              System_Collections_Generic_List<KeyValuePair<object__bool>>__RemoveAt
                        (pSVar7,index_00,
                         _Method_System_Collections_Generic_List<KeyValuePair<ISeeminglyEdibleItem__float>>_RemoveAt__
                        );
            }
            else {
              pQVar14 = (QFSW_QC_Actions_ReadLine_o *)
                        Singleton_get_Instance(
                                     _Method_AMonoBehaviourSingleton<EvolutionManager>_get_Instance__
                                     );
              if (pQVar14 == (QFSW_QC_Actions_ReadLine_o *)0x0) break;
              bVar9 = World_Evolutions_EvolutionManager__get_IsLevellingUp
                                (pQVar14);
              if (bVar9) {
                auStackX_8[0] = FUN_180003600(0,World_Items_ISeeminglyEdibleItem_TypeInfo);
                pIVar15 = (Il2CppObject *)
                          func_0x00018044ede0(World_Items_EEdibleType_TypeInfo,auStackX_8);
                pSVar16 = _Str_Tried_consuming_coyote_edible___0___while_levelling_up__Exit;
code_r0x0001805f9a86:
                pSVar16 = System_String__Format(pSVar16,pIVar15);
                goto code_r0x0001805f9aad;
              }
              if ((float)auStack_38._8_4_ < currentTime) {
                World_Items_EdibleItemConsumer__StopConsumingEdibleItem
                          (__this,(World_Items_ISeeminglyEdibleItem_o *)pSVar16,true);
              }
              else {
                World_Items_EdibleItemConsumer__UpdateConsumptionTimeForEdible
                          (__this,(World_Items_ISeeminglyEdibleItem_o *)pSVar16,currentTime,true);
              }
            }
          }
        }
      }
    }
  }
code_r0x0001805f9b63:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5f94d0


void World_Items_EdibleItemConsumer__UpdateConsumptionTimeForEdible
               (World_Items_EdibleItemConsumer_o *__this,
               World_Items_ISeeminglyEdibleItem_o *currentEdible,float currentTime,
               bool isCoyoteEdible,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_ISeeminglyEdibleItem__float__o *__this_00;
  code *pcVar1;
  char cVar2;
  int iVar3;
  float fVar4;
  
  if (cRam0000000184bdde73 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_CollectionExtensions_GetValueOrDefault<ISeeminglyEdibleItem__float>__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ISeeminglyEdibleItem__float>_set_Item__
                 );
    il2cpp_init_metadata(&World_Items_ISeeminglyEdibleItem_TypeInfo);
    cRam0000000184bdde73 = '\x01';
  }
  if (currentEdible != (World_Items_ISeeminglyEdibleItem_o *)0x0) {
    cVar2 = FUN_180003600(7,World_Items_ISeeminglyEdibleItem_TypeInfo);
    if (cVar2 == '\0') {
      fVar4 = World_Items_EdibleItemConsumer__GetConsumptionTime
                        (__this,currentEdible);
      __this_00 = this->_edibleConsumptionTimes;
      if (__this_00 == (System_Collections_Generic_Dictionary_ISeeminglyEdibleItem__float__o *)0x0)
      goto code_r0x0001805f95e9;
      System_Collections_Generic_Dictionary<object__float>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                 (Il2CppObject *)currentEdible,fVar4 + currentTime,
                 _Method_System_Collections_Generic_Dictionary<ISeeminglyEdibleItem__float>_set_Item__
                );
    }
    iVar3 = FUN_180003600(1,World_Items_ISeeminglyEdibleItem_TypeInfo,currentEdible);
    if (iVar3 == 2) {
      World_Items_EdibleItemConsumer__StopConsumingEdibleItem
                (__this,currentEdible,isCoyoteEdible);
    }
    else {
      fVar4 = System_Collections_Generic_CollectionExtensions__GetValueOrDefault<object__float>
                        ((System_Collections_Generic_IReadOnlyDictionary_TKey__TValue__o *)
                         this->_edibleConsumptionTimes,(Il2CppObject *)currentEdible,0.0,
                         _Method_System_Collections_Generic_CollectionExtensions_GetValueOrDefault<ISeeminglyEdibleItem__float>__
                        );
      if (fVar4 <= currentTime) {
        World_Items_EdibleItemConsumer__TryConsumeEdible
                  (__this,currentEdible,isCoyoteEdible);
      }
    }
    return;
  }
code_r0x0001805f95e9:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5f8db0


void World_Items_EdibleItemConsumer__TryConsumeEdible
               (World_Items_EdibleItemConsumer_o *__this,World_Items_ISeeminglyEdibleItem_o *edible,
               bool isCoyoteEdible,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_KeyValuePair_ISeeminglyEdibleItem__float__o *pSVar2;
  ushort uVar3;
  uint uVar4;
  System_Collections_Generic_List_object__o *__this_00;
  System_Collections_Generic_List_KeyValuePair_ISeeminglyEdibleItem__float___o *pSVar5;
  System_Collections_Generic_KeyValuePair_ISeeminglyEdibleItem__float__array *pSVar6;
  System_Collections_Generic_HashSet_object__o *__this_01;
  System_Collections_Generic_List_ISeeminglyEdibleItem__o *pSVar7;
  World_Items_ISeeminglyEdibleItem_c *pWVar8;
  Il2CppRuntimeInterfaceOffsetPair *pIVar9;
  Helpers_Events_Event_ISeeminglyEdibleItem__o *__this_02;
  System_Collections_Generic_Dictionary_ISeeminglyEdibleItem__float__o *pSVar10;
  UnityEngine_Animator_o *__this_03;
  code *pcVar11;
  longlong lVar12;
  bool bVar13;
  char cVar14;
  int iVar15;
  Il2CppMethodPointer *ppIVar16;
  ushort uVar17;
  float fVar18;
  float fVar19;
  undefined1 auStack_28 [8];
  Il2CppObject *pIStack_20;
  UnityEngine_TextCore_LowLevel_LigatureSubstitutionRecord_o UStack_18;
  
  if (cRam0000000184bdde74 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ISeeminglyEdibleItem__float>_set_Item__
                 );
    il2cpp_init_metadata(&World_Items_EdibleItemConsumer_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<ISeeminglyEdibleItem>_Invoke__);
    il2cpp_init_metadata();
    cRam0000000184bdde74 = '\x01';
  }
  if (edible == (World_Items_ISeeminglyEdibleItem_o *)0x0) {
    return;
  }
  pWVar8 = edible->klass;
  uVar3._0_1_ = (pWVar8->_2).rank;
  uVar3._1_1_ = (pWVar8->_2).minimumAlignment;
  if (uVar3 != 0) {
    pIVar9 = (pWVar8->_1).interfaceOffsets;
    uVar17 = 0;
    do {
      if (pIVar9[uVar17].interfaceType == (Il2CppClass *)World_Items_ISeeminglyEdibleItem_TypeInfo)
      {
        ppIVar16 = &pWVar8->vtable[pIVar9[uVar17].offset + 5].methodPtr;
        goto code_r0x0001805f8e69;
      }
      uVar17 = uVar17 + 1;
    } while (uVar17 < uVar3);
  }
  ppIVar16 = (Il2CppMethodPointer *)
             FUN_18044cf50(edible,World_Items_ISeeminglyEdibleItem_TypeInfo,5);
code_r0x0001805f8e69:
  cVar14 = (**ppIVar16)(edible,__this);
  if (cVar14 == '\0') {
    return;
  }
  World_Items_EdibleItemConsumer__SetIsPlayingEatingSFX(__this,true);
  __this_02 = this->OnEdibleEaten;
  if (__this_02 != (Helpers_Events_Event_ISeeminglyEdibleItem__o *)0x0) {
    Helpers_Events_Event<object>__Invoke
              ((Helpers_Events_Event_T0__o *)__this_02,(Il2CppObject *)edible,
               _Method_Helpers_Events_Event<ISeeminglyEdibleItem>_Invoke__);
  }
  iVar15 = FUN_180003600(1,World_Items_ISeeminglyEdibleItem_TypeInfo);
  if (iVar15 != 2) {
    fVar18 = World_Items_EdibleItemConsumer__GetConsumptionTime(__this,edible);
    pSVar10 = this->_edibleConsumptionTimes;
    fVar19 = UnityEngine_Time__get_time();
    if (pSVar10 == (System_Collections_Generic_Dictionary_ISeeminglyEdibleItem__float__o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    System_Collections_Generic_Dictionary<object__float>__set_Item
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar10,
               (Il2CppObject *)edible,fVar19 + fVar18,
               _Method_System_Collections_Generic_Dictionary<ISeeminglyEdibleItem__float>_set_Item__
              );
    if (this->super._animator == (UnityEngine_Animator_o *)0x0) {
      return;
    }
    __this_03 = this->super._animator;
    if (*(int *)&(World_Items_EdibleItemConsumer_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_Items_EdibleItemConsumer_TypeInfo);
    }
    UnityEngine_Animator__SetBool
              (__this_03,World_Items_EdibleItemConsumer_TypeInfo->static_fields->IS_EATING_PARAM,
               true);
    return;
  }
  if (cRam0000000184bdde78 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ISeeminglyEdibleItem__float>_Remove__
                  ,edible,isCoyoteEdible,0);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<ISeeminglyEdibleItem>_Remove__);
    il2cpp_init_metadata(&World_Items_ISeeminglyEdibleItem_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<ISeeminglyEdibleItem__float>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<ISeeminglyEdibleItem__float>>_Add__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ISeeminglyEdibleItem>_Remove__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ISeeminglyEdibleItem>_get_Count__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<ISeeminglyEdibleItem__float>>_get_Count__
                 );
    cRam0000000184bdde78 = '\x01';
  }
  if (edible != (World_Items_ISeeminglyEdibleItem_o *)0x0) {
    __this_00 = (System_Collections_Generic_List_object__o *)this->_ediblesBeingConsumed;
    if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) goto code_r0x0001805f8d99;
    System_Collections_Generic_List<object>__Remove
              (__this_00,(Il2CppObject *)edible,
               _Method_System_Collections_Generic_List<ISeeminglyEdibleItem>_Remove__);
    iVar15 = FUN_180003600(1,World_Items_ISeeminglyEdibleItem_TypeInfo);
    if (iVar15 == 2) {
      pSVar10 = this->_edibleConsumptionTimes;
      if (pSVar10 == (System_Collections_Generic_Dictionary_ISeeminglyEdibleItem__float__o *)0x0)
      goto code_r0x0001805f8d99;
      System_Collections_Generic_Dictionary<object__bool>__Remove
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar10,
                 (Il2CppObject *)edible,
                 _Method_System_Collections_Generic_Dictionary<ISeeminglyEdibleItem__float>_Remove__
                );
    }
    else if (((this->_allowCoyoteEatingEffect != false) && (!isCoyoteEdible)) &&
            (bVar13 = World_Items_EdibleItemConsumer__CanConsumeTypeOfFood
                                (__this,edible), bVar13)) {
      fVar18 = UnityEngine_Time__get_time();
      pSVar5 = this->_coyoteEffectEdiblesBeingConsumed;
      auStack_28 = (undefined1  [8])0x0;
      pIStack_20 = (Il2CppObject *)0x0;
      System_ValueTuple<object__float>___ctor
                ((Unity_Properties_IndexedCollectionPropertyBagEnumerable_TContainer__o *)auStack_28
                 ,(Unity_Properties_IIndexedCollectionPropertyBagEnumerator_TContainer__o *)edible,
                 fVar18 + this->_coyoteEatingEffectDuration,
                 _Method_System_Collections_Generic_KeyValuePair<ISeeminglyEdibleItem__float>__ctor__
                );
      lVar12 = 
      _Method_System_Collections_Generic_List<KeyValuePair<ISeeminglyEdibleItem__float>>_Add__;
      if (pSVar5 != (System_Collections_Generic_List_KeyValuePair_ISeeminglyEdibleItem__float___o *)
                    0x0) {
        piVar1 = &(pSVar5->fields)._version;
        *piVar1 = *piVar1 + 1;
        pSVar6 = (pSVar5->fields)._items;
        if (pSVar6 != (System_Collections_Generic_KeyValuePair_ISeeminglyEdibleItem__float__array *)
                      0x0) {
          uVar4 = (pSVar5->fields)._size;
          if ((uint)pSVar6->max_length <= uVar4) {
            UStack_18.fields.m_ComponentGlyphIDs._0_4_ = auStack_28._0_4_;
            UStack_18.fields.m_ComponentGlyphIDs._4_4_ = auStack_28._4_4_;
            UStack_18.fields.m_LigatureGlyphID = (uint32_t)pIStack_20._0_4_;
            UStack_18.fields._12_4_ = pIStack_20._4_4_;
            System_Collections_Generic_List<KeyValuePair<object__float>>__AddWithResize
                      ((System_Collections_Generic_List_LigatureSubstitutionRecord__o *)pSVar5,
                       &UStack_18,
                       *(MethodInfo_DF1F40 **)
                        (*(longlong *)(*(longlong *)(lVar12 + 0x20) + 0xc0) + 0x70));
            return;
          }
          (pSVar5->fields)._size = uVar4 + 1;
          if (uVar4 < (uint)pSVar6->max_length) {
            pSVar2 = pSVar6->m_Items + (int)uVar4;
            *(undefined4 *)&(pSVar2->fields).key = auStack_28._0_4_;
            *(undefined4 *)((longlong)&(pSVar2->fields).key + 4) = auStack_28._4_4_;
            (pSVar2->fields).value = pIStack_20._0_4_;
            *(undefined4 *)&(pSVar2->fields).field_0xc = pIStack_20._4_4_;
            func_0x00018044ee10(pSVar6->m_Items + (int)uVar4,0);
            return;
          }
          /*IndexOutOfRange*/ THROW();
          return;
        }
      }
      /*NullRef*/ THROW();
      return;
    }
    World_Items_EdibleItemConsumer__RemoveFromCoyoteEdibles(__this,edible);
    bVar13 = World_Items_EdibleItemConsumer__TryGetCheekPouchAbility
                       (__this,(World_Evolutions_Abilities_Passive_CheekPouch_EvoAbility_o **)
                               &stack0x00000010);
    if ((bVar13) &&
       (((__this_01 = (System_Collections_Generic_HashSet_object__o *)
                      this->_ediblesBeingStoredInCheekPouch,
         __this_01 == (System_Collections_Generic_HashSet_object__o *)0x0 ||
         (bVar13 = System_Collections_Generic_HashSet<object>__Remove
                             (__this_01,(Il2CppObject *)edible,
                              _Method_System_Collections_Generic_HashSet<ISeeminglyEdibleItem>_Remove__
                             ), bVar13)) || (iVar15 == 2)))) goto code_r0x0001805f8d99;
  }
  pSVar7 = this->_ediblesBeingConsumed;
  if (pSVar7 == (System_Collections_Generic_List_ISeeminglyEdibleItem__o *)0x0) {
code_r0x0001805f8d99:
    /*NullRef*/ THROW();
    return;
  }
  if ((pSVar7->fields)._size == 0) {
    if (this->_allowCoyoteEatingEffect != false) {
      pSVar5 = this->_coyoteEffectEdiblesBeingConsumed;
      if (pSVar5 == (System_Collections_Generic_List_KeyValuePair_ISeeminglyEdibleItem__float___o *)
                    0x0) goto code_r0x0001805f8d99;
      if ((pSVar5->fields)._size != 0) {
        return;
      }
    }
    World_Items_EdibleItemConsumer__TryStopEatingSfx(__this);
  }
  return;
}


// RVA 0x5f91d0


bool World_Items_EdibleItemConsumer__TryStartConsumingEdible
               (World_Items_EdibleItemConsumer_o *__this,World_Items_ISeeminglyEdibleItem_o *edible,
               MethodInfo *method)

{
  System_Collections_Generic_HashSet_object__o *__this_00;
  System_Collections_Generic_List_ISeeminglyEdibleItem__o *list;
  System_Collections_Generic_List_object__o *__this_01;
  System_Collections_Generic_Dictionary_ISeeminglyEdibleItem__float__o *__this_02;
  code *pcVar1;
  longlong lVar2;
  char cVar3;
  bool bVar4;
  undefined1 uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  World_Evolutions_Abilities_Passive_CheekPouch_EvoAbility_o *pWStackX_10;
  
  if (cRam0000000184bdde75 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ISeeminglyEdibleItem__float>_set_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<ISeeminglyEdibleItem>_Add__);
    il2cpp_init_metadata(&World_Items_ISeeminglyEdibleItem_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_ListExtensions_AddIfNotExists<ISeeminglyEdibleItem>__);
    il2cpp_init_metadata(&ListExtensions_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ISeeminglyEdibleItem>_Contains__);
    cRam0000000184bdde75 = '\x01';
  }
  pWStackX_10 = (World_Evolutions_Abilities_Passive_CheekPouch_EvoAbility_o *)0x0;
  if ((edible == (World_Items_ISeeminglyEdibleItem_o *)0x0) ||
     (iVar6 = FUN_180003600(1,World_Items_ISeeminglyEdibleItem_TypeInfo,edible), iVar6 == 2)) {
    return false;
  }
  cVar3 = FUN_180003600(7,World_Items_ISeeminglyEdibleItem_TypeInfo,edible);
  if (this->_StatCharacter_k__BackingField == (World_Characters_IStatCharacter_o *)0x0)
  goto code_r0x0001805f93fa;
  lVar2 = FUN_180003600(2,World_Characters_IVisualStatCharacter_TypeInfo);
  if ((lVar2 != 0) &&
     ((iVar6 = FUN_180003600(0,World_Items_ISeeminglyEdibleItem_TypeInfo), iVar6 == 0 ||
      (iVar6 == 1)))) {
    bVar4 = World_Items_EdibleItemConsumer__CanConsumeTypeOfFood(__this,edible);
    if (!bVar4) {
      return false;
    }
    if ((cVar3 != '\0') &&
       (bVar4 = World_Items_EdibleItemConsumer__TryGetCheekPouchAbility
                          (__this,&pWStackX_10), bVar4)) {
      if (pWStackX_10 == (World_Evolutions_Abilities_Passive_CheekPouch_EvoAbility_o *)0x0)
      goto code_r0x0001805f93fa;
      bVar4 = World_Evolutions_Abilities_Passive_CheekPouch_EvoAbility__TryStoreFood
                        (pWStackX_10,edible);
      if (bVar4) {
        __this_00 = (System_Collections_Generic_HashSet_object__o *)
                    this->_ediblesBeingStoredInCheekPouch;
        if (__this_00 == (System_Collections_Generic_HashSet_object__o *)0x0)
        goto code_r0x0001805f93fa;
        System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
                  (__this_00,(Il2CppObject *)edible,
                   _Method_System_Collections_Generic_HashSet<ISeeminglyEdibleItem>_Add__);
      }
    }
  }
  list = this->_ediblesBeingConsumed;
  ListExtensions__AddIfNotExists<object>
            ((System_Collections_Generic_IList_T__o *)list,(Il2CppObject *)edible,
             _Method_ListExtensions_AddIfNotExists<ISeeminglyEdibleItem>__);
  bVar4 = World_Items_EdibleItemConsumer__RemoveFromCoyoteEdibles(__this,edible);
  if (bVar4) {
    __this_01 = (System_Collections_Generic_List_object__o *)this->_ediblesBeingConsumed;
    if (__this_01 == (System_Collections_Generic_List_object__o *)0x0) goto code_r0x0001805f93fa;
    bVar4 = System_Collections_Generic_List<object>__Contains
                      (__this_01,(Il2CppObject *)edible,
                       _Method_System_Collections_Generic_List<ISeeminglyEdibleItem>_Contains__);
    if (bVar4) {
      return true;
    }
  }
  fVar7 = World_Items_EdibleItemConsumer__GetConsumptionTime(__this,edible);
  __this_02 = this->_edibleConsumptionTimes;
  fVar8 = UnityEngine_Time__get_time();
  if (__this_02 != (System_Collections_Generic_Dictionary_ISeeminglyEdibleItem__float__o *)0x0) {
    System_Collections_Generic_Dictionary<object__float>__set_Item
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_02,
               (Il2CppObject *)edible,fVar8 + fVar7,
               _Method_System_Collections_Generic_Dictionary<ISeeminglyEdibleItem__float>_set_Item__
              );
    return true;
  }
code_r0x0001805f93fa:
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x5f73c0


bool World_Items_EdibleItemConsumer__CanConsumeTypeOfFood
               (World_Items_EdibleItemConsumer_o *__this,World_Items_ISeeminglyEdibleItem_o *edible,
               MethodInfo *method)

{
  byte bVar1;
  longlong lVar2;
  code *pcVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  ushort uVar9;
  undefined4 auStackX_10 [6];
  
  auStackX_10[0] = 0;
  if (edible != (World_Items_ISeeminglyEdibleItem_o *)0x0) {
    iVar6 = FUN_180003600(0,World_Items_ISeeminglyEdibleItem_TypeInfo,edible);
    if ((iVar6 != 0) &&
       (iVar6 = FUN_180003600(0,World_Items_ISeeminglyEdibleItem_TypeInfo,edible), iVar6 != 1)) {
      return false;
    }
    bVar1 = (World_Items_BasicFood_TypeInfo->_2).naturalAligment;
    if (((edible->klass->_2).naturalAligment < bVar1) ||
       ((edible->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)World_Items_BasicFood_TypeInfo)) {
      FUN_18044ee50(edible);
      pcVar3 = (code *)swi(3);
      uVar5 = (*pcVar3)();
      return (bool)uVar5;
    }
    if ((this->_StatCharacter_k__BackingField != (World_Characters_IStatCharacter_o *)0x0
        ) && (plVar7 = (longlong *)FUN_180003600(2,World_Characters_IVisualStatCharacter_TypeInfo),
             plVar7 != (longlong *)0x0)) {
      lVar2 = *plVar7;
      if (*(ushort *)(lVar2 + 0x12e) != 0) {
        uVar9 = 0;
        do {
          if (*(World_Evolutions_IEvolutionHandler_c **)
               (*(longlong *)(lVar2 + 0xb0) + (ulonglong)uVar9 * 0x10) ==
              World_Evolutions_IEvolutionHandler_TypeInfo) {
            puVar8 = (undefined8 *)
                     ((longlong)
                      (*(int *)(*(longlong *)(lVar2 + 0xb0) + 8 + (ulonglong)uVar9 * 0x10) + 7) *
                      0x10 + 0x138 + lVar2);
            goto code_r0x0001805f74f7;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(ushort *)(lVar2 + 0x12e));
      }
      puVar8 = (undefined8 *)FUN_18044cf50(plVar7,World_Evolutions_IEvolutionHandler_TypeInfo,7);
code_r0x0001805f74f7:
      cVar4 = (*(code *)*puVar8)(plVar7,0x310,auStackX_10,puVar8[1]);
      if ((cVar4 != '\0') && (*(int *)((longlong)&edible[8].monitor + 4) != 1)) {
        return false;
      }
      return true;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x5f7560


float World_Items_EdibleItemConsumer__GetConsumptionTime
                (World_Items_EdibleItemConsumer_o *__this,World_Items_ISeeminglyEdibleItem_o *edible
                ,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_ISeeminglyEdibleItem__float__o *__this_00;
  code *pcVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  World_WorldStats_o *pWVar5;
  longlong lVar6;
  float extraout_XMM0_Da;
  float fVar7;
  float fVar8;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_10 [2];
  
  if (cRam0000000184bdde77 == '\0') {
    il2cpp_init_metadata(&Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ISeeminglyEdibleItem__float>_TryGetValue__
                 );
    il2cpp_init_metadata(&World_Items_ISeeminglyEdibleItem_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata();
    cRam0000000184bdde77 = '\x01';
  }
  aSStackX_10[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_10[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_10[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_10[0].SerializeUnityFieldsFalseResult = false;
  if (edible == (World_Items_ISeeminglyEdibleItem_o *)0x0) goto code_r0x0001805f7730;
  iVar4 = FUN_180003600(0,World_Items_ISeeminglyEdibleItem_TypeInfo,edible);
  if ((iVar4 == 2) || (iVar4 == 4)) {
    return 0.01;
  }
  pWVar5 = World_WorldStats__get_Instance();
  if (this->_StatCharacter_k__BackingField == (World_Characters_IStatCharacter_o *)0x0)
  goto code_r0x0001805f7730;
  cVar2 = FUN_180003600(0,World_Characters_IStatCharacter_TypeInfo);
  if (cVar2 == '\0') {
    if (pWVar5 == (World_WorldStats_o *)0x0) goto code_r0x0001805f7730;
    fVar8 = (pWVar5->fields)._edibleConsumptionTimeEnemies;
  }
  else {
    iVar4 = FUN_180003600(1,World_Items_ISeeminglyEdibleItem_TypeInfo,edible);
    if (iVar4 != 0) {
      __this_00 = this->_edibleConsumptionTimes;
      if (__this_00 == (System_Collections_Generic_Dictionary_ISeeminglyEdibleItem__float__o *)0x0)
      goto code_r0x0001805f7730;
      bVar3 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                         (Il2CppObject *)edible,
                         (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                          *)aSStackX_10,
                         _Method_System_Collections_Generic_Dictionary<ISeeminglyEdibleItem__float>_TryGetValue__
                        );
      if (bVar3) {
        fVar8 = UnityEngine_Time__get_time();
        if (pWVar5 == (World_WorldStats_o *)0x0) goto code_r0x0001805f7730;
        if (fVar8 <= (float)aSStackX_10[0] +
                     (pWVar5->fields)._subsequentPlayerBitesEdibleConsumptionTime) {
          fVar8 = (pWVar5->fields)._subsequentPlayerBitesEdibleConsumptionTime;
          goto code_r0x0001805f76c0;
        }
      }
    }
    if (pWVar5 == (World_WorldStats_o *)0x0) goto code_r0x0001805f7730;
    fVar8 = (pWVar5->fields)._1stBitePlayerEdibleConsumptionTime;
  }
code_r0x0001805f76c0:
  if (((this->_StatCharacter_k__BackingField != (World_Characters_IStatCharacter_o *)0x0)
      && (lVar6 = FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo), lVar6 != 0)) &&
     (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar6 + 0xd8) !=
      (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar6 + 0xd8),
               _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    fVar7 = extraout_XMM0_Da;
    if (extraout_XMM0_Da <= 0.1) {
      fVar7 = 0.1;
    }
    fVar8 = fVar8 / fVar7;
    if (fVar8 <= 0.05) {
      fVar8 = 0.05;
    }
    return fVar8;
  }
code_r0x0001805f7730:
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  fVar8 = (float)(*pcVar1)();
  return fVar8;
}


// RVA 0x5f8af0


void World_Items_EdibleItemConsumer__StopConsumingEdibleItem
               (World_Items_EdibleItemConsumer_o *__this,World_Items_ISeeminglyEdibleItem_o *edible,
               bool removedFromCoyoteEdibles,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_KeyValuePair_ISeeminglyEdibleItem__float__o *pSVar2;
  uint uVar3;
  System_Collections_Generic_List_object__o *__this_00;
  System_Collections_Generic_List_KeyValuePair_ISeeminglyEdibleItem__float___o *pSVar4;
  System_Collections_Generic_KeyValuePair_ISeeminglyEdibleItem__float__array *pSVar5;
  System_Collections_Generic_Dictionary_ISeeminglyEdibleItem__float__o *__this_01;
  System_Collections_Generic_HashSet_object__o *__this_02;
  System_Collections_Generic_List_ISeeminglyEdibleItem__o *pSVar6;
  code *pcVar7;
  longlong lVar8;
  bool bVar9;
  int iVar10;
  float fVar11;
  World_Evolutions_Abilities_Passive_CheekPouch_EvoAbility_o *pWStackX_10;
  undefined1 auStack_28 [8];
  Il2CppObject *pIStack_20;
  UnityEngine_TextCore_LowLevel_LigatureSubstitutionRecord_o UStack_18;
  
  if (cRam0000000184bdde78 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ISeeminglyEdibleItem__float>_Remove__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<ISeeminglyEdibleItem>_Remove__);
    il2cpp_init_metadata(&World_Items_ISeeminglyEdibleItem_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<ISeeminglyEdibleItem__float>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<ISeeminglyEdibleItem__float>>_Add__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ISeeminglyEdibleItem>_Remove__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ISeeminglyEdibleItem>_get_Count__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<ISeeminglyEdibleItem__float>>_get_Count__
                 );
    cRam0000000184bdde78 = '\x01';
  }
  pWStackX_10 = (World_Evolutions_Abilities_Passive_CheekPouch_EvoAbility_o *)0x0;
  if (edible != (World_Items_ISeeminglyEdibleItem_o *)0x0) {
    __this_00 = (System_Collections_Generic_List_object__o *)this->_ediblesBeingConsumed;
    if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) goto code_r0x0001805f8d99;
    System_Collections_Generic_List<object>__Remove
              (__this_00,(Il2CppObject *)edible,
               _Method_System_Collections_Generic_List<ISeeminglyEdibleItem>_Remove__);
    iVar10 = FUN_180003600(1,World_Items_ISeeminglyEdibleItem_TypeInfo);
    if (iVar10 == 2) {
      __this_01 = this->_edibleConsumptionTimes;
      if (__this_01 == (System_Collections_Generic_Dictionary_ISeeminglyEdibleItem__float__o *)0x0)
      goto code_r0x0001805f8d99;
      System_Collections_Generic_Dictionary<object__bool>__Remove
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
                 (Il2CppObject *)edible,
                 _Method_System_Collections_Generic_Dictionary<ISeeminglyEdibleItem__float>_Remove__
                );
    }
    else if (((this->_allowCoyoteEatingEffect != false) && (!removedFromCoyoteEdibles))
            && (bVar9 = World_Items_EdibleItemConsumer__CanConsumeTypeOfFood
                                  (__this,edible), bVar9)) {
      fVar11 = UnityEngine_Time__get_time();
      pSVar4 = this->_coyoteEffectEdiblesBeingConsumed;
      auStack_28 = (undefined1  [8])0x0;
      pIStack_20 = (Il2CppObject *)0x0;
      System_ValueTuple<object__float>___ctor
                ((Unity_Properties_IndexedCollectionPropertyBagEnumerable_TContainer__o *)auStack_28
                 ,(Unity_Properties_IIndexedCollectionPropertyBagEnumerator_TContainer__o *)edible,
                 fVar11 + this->_coyoteEatingEffectDuration,
                 _Method_System_Collections_Generic_KeyValuePair<ISeeminglyEdibleItem__float>__ctor__
                );
      lVar8 = 
      _Method_System_Collections_Generic_List<KeyValuePair<ISeeminglyEdibleItem__float>>_Add__;
      if (pSVar4 != (System_Collections_Generic_List_KeyValuePair_ISeeminglyEdibleItem__float___o *)
                    0x0) {
        piVar1 = &(pSVar4->fields)._version;
        *piVar1 = *piVar1 + 1;
        pSVar5 = (pSVar4->fields)._items;
        if (pSVar5 != (System_Collections_Generic_KeyValuePair_ISeeminglyEdibleItem__float__array *)
                      0x0) {
          uVar3 = (pSVar4->fields)._size;
          if ((uint)pSVar5->max_length <= uVar3) {
            UStack_18.fields.m_ComponentGlyphIDs._0_4_ = auStack_28._0_4_;
            UStack_18.fields.m_ComponentGlyphIDs._4_4_ = auStack_28._4_4_;
            UStack_18.fields.m_LigatureGlyphID = (uint32_t)pIStack_20._0_4_;
            UStack_18.fields._12_4_ = pIStack_20._4_4_;
            System_Collections_Generic_List<KeyValuePair<object__float>>__AddWithResize
                      ((System_Collections_Generic_List_LigatureSubstitutionRecord__o *)pSVar4,
                       &UStack_18,
                       *(MethodInfo_DF1F40 **)
                        (*(longlong *)(*(longlong *)(lVar8 + 0x20) + 0xc0) + 0x70));
            return;
          }
          (pSVar4->fields)._size = uVar3 + 1;
          if (uVar3 < (uint)pSVar5->max_length) {
            pSVar2 = pSVar5->m_Items + (int)uVar3;
            *(undefined4 *)&(pSVar2->fields).key = auStack_28._0_4_;
            *(undefined4 *)((longlong)&(pSVar2->fields).key + 4) = auStack_28._4_4_;
            (pSVar2->fields).value = pIStack_20._0_4_;
            *(undefined4 *)&(pSVar2->fields).field_0xc = pIStack_20._4_4_;
            func_0x00018044ee10(pSVar5->m_Items + (int)uVar3,0);
            return;
          }
          /*IndexOutOfRange*/ THROW();
          return;
        }
      }
      /*NullRef*/ THROW();
      return;
    }
    World_Items_EdibleItemConsumer__RemoveFromCoyoteEdibles(__this,edible);
    bVar9 = World_Items_EdibleItemConsumer__TryGetCheekPouchAbility
                      (__this,&pWStackX_10);
    if (bVar9) {
      __this_02 = (System_Collections_Generic_HashSet_object__o *)
                  this->_ediblesBeingStoredInCheekPouch;
      if (__this_02 == (System_Collections_Generic_HashSet_object__o *)0x0)
      goto code_r0x0001805f8d99;
      bVar9 = System_Collections_Generic_HashSet<object>__Remove
                        (__this_02,(Il2CppObject *)edible,
                         _Method_System_Collections_Generic_HashSet<ISeeminglyEdibleItem>_Remove__);
      if (bVar9) {
        if (pWStackX_10 == (World_Evolutions_Abilities_Passive_CheekPouch_EvoAbility_o *)0x0)
        goto code_r0x0001805f8d99;
        World_Evolutions_Abilities_Passive_CheekPouch_EvoAbility__ReleaseStoredFood
                  (pWStackX_10,edible);
      }
      if (iVar10 == 2) {
        if (pWStackX_10 == (World_Evolutions_Abilities_Passive_CheekPouch_EvoAbility_o *)0x0)
        goto code_r0x0001805f8d99;
        World_Evolutions_Abilities_Passive_CheekPouch_EvoAbility__FullyEatenFood
                  (pWStackX_10,edible);
      }
    }
  }
  pSVar6 = this->_ediblesBeingConsumed;
  if (pSVar6 == (System_Collections_Generic_List_ISeeminglyEdibleItem__o *)0x0) {
code_r0x0001805f8d99:
    /*NullRef*/ THROW();
    return;
  }
  if ((pSVar6->fields)._size == 0) {
    if (this->_allowCoyoteEatingEffect != false) {
      pSVar4 = this->_coyoteEffectEdiblesBeingConsumed;
      if (pSVar4 == (System_Collections_Generic_List_KeyValuePair_ISeeminglyEdibleItem__float___o *)
                    0x0) goto code_r0x0001805f8d99;
      if ((pSVar4->fields)._size != 0) {
        return;
      }
    }
    World_Items_EdibleItemConsumer__TryStopEatingSfx(__this);
  }
  return;
}


// RVA 0x5f8630


bool World_Items_EdibleItemConsumer__RemoveFromCoyoteEdibles
               (World_Items_EdibleItemConsumer_o *__this,World_Items_ISeeminglyEdibleItem_o *edible,
               MethodInfo *method)

{
  int index;
  System_Collections_Generic_List_KeyValuePair_ISeeminglyEdibleItem__float___o *pSVar1;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *pSVar2;
  code *pcVar3;
  undefined1 uVar4;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_18;
  
  if (cRam0000000184bdde79 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<ISeeminglyEdibleItem__float>_get_Key__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<ISeeminglyEdibleItem__float>>_RemoveAt__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<ISeeminglyEdibleItem__float>>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<ISeeminglyEdibleItem__float>>_get_Item__
                 );
    cRam0000000184bdde79 = '\x01';
  }
  if (this->_allowCoyoteEatingEffect == false) {
    return false;
  }
  pSVar1 = this->_coyoteEffectEdiblesBeingConsumed;
  if (pSVar1 != (System_Collections_Generic_List_KeyValuePair_ISeeminglyEdibleItem__float___o *)0x0)
  {
    index = (pSVar1->fields)._size;
    do {
      index = index + -1;
      if (index < 0) {
        return false;
      }
      pSVar2 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
               this->_coyoteEffectEdiblesBeingConsumed;
      if (pSVar2 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0)
      goto code_r0x0001805f870c;
      System_Collections_Generic_List<DataPoint<object>>__get_Item
                (&UStack_18,pSVar2,index,
                 _Method_System_Collections_Generic_List<KeyValuePair<ISeeminglyEdibleItem__float>>_get_Item__
                );
    } while (UStack_18.fields.displayName != (System_String_o *)edible);
    pSVar2 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
             this->_coyoteEffectEdiblesBeingConsumed;
    if (pSVar2 != (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0) {
      System_Collections_Generic_List<KeyValuePair<object__bool>>__RemoveAt
                (pSVar2,index,
                 _Method_System_Collections_Generic_List<KeyValuePair<ISeeminglyEdibleItem__float>>_RemoveAt__
                );
      return true;
    }
  }
code_r0x0001805f870c:
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x5f8fb0


bool World_Items_EdibleItemConsumer__TryGetCheekPouchAbility
               (World_Items_EdibleItemConsumer_o *__this,
               World_Evolutions_Abilities_Passive_CheekPouch_EvoAbility_o **cheekPouchAbility,
               MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  bool bVar4;
  undefined1 uVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  ushort uVar8;
  World_Evolutions_Abilities_Passive_CheekPouch_EvoAbility_o *pWVar10;
  undefined4 auStackX_8 [2];
  World_Evolutions_Abilities_Passive_CheekPouch_EvoAbility_o *pWStackX_10;
  World_Evolutions_Abilities_Passive_CheekPouch_EvoAbility_o *pWVar9;
  
  pWVar10 = (World_Evolutions_Abilities_Passive_CheekPouch_EvoAbility_o *)0x0;
  pWStackX_10 = (World_Evolutions_Abilities_Passive_CheekPouch_EvoAbility_o *)0x0;
  auStackX_8[0] = 0;
  *cheekPouchAbility = (World_Evolutions_Abilities_Passive_CheekPouch_EvoAbility_o *)0x0;
  func_0x00018044ee10(cheekPouchAbility,0);
  if (this->_StatCharacter_k__BackingField == (World_Characters_IStatCharacter_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar5;
  }
  plVar6 = (longlong *)FUN_180003600(2);
  if (plVar6 != (longlong *)0x0) {
    lVar1 = *plVar6;
    if (*(ushort *)(lVar1 + 0x12e) != 0) {
      pWVar9 = pWVar10;
      do {
        if (*(World_Evolutions_IEvolutionHandler_c **)
             (*(longlong *)(lVar1 + 0xb0) + (longlong)pWVar9 * 0x10) ==
            World_Evolutions_IEvolutionHandler_TypeInfo) {
          puVar7 = (undefined8 *)
                   ((longlong)
                    (*(int *)(*(longlong *)(lVar1 + 0xb0) + 8 + (longlong)pWVar9 * 0x10) + 7) * 0x10
                    + 0x138 + lVar1);
          goto code_r0x0001805f9099;
        }
        uVar8 = (short)pWVar9 + 1;
        pWVar9 = (World_Evolutions_Abilities_Passive_CheekPouch_EvoAbility_o *)(ulonglong)uVar8;
      } while (uVar8 < *(ushort *)(lVar1 + 0x12e));
    }
    puVar7 = (undefined8 *)FUN_18044cf50(plVar6,World_Evolutions_IEvolutionHandler_TypeInfo,7);
code_r0x0001805f9099:
    cVar3 = (*(code *)*puVar7)(plVar6,0x303,auStackX_8,puVar7[1]);
    if (cVar3 != '\0') {
      lVar1 = *plVar6;
      if (*(ushort *)(lVar1 + 0x12e) != 0) {
        pWVar9 = pWVar10;
        do {
          if (*(World_Evolutions_IEvolutionHandler_c **)
               (*(longlong *)(lVar1 + 0xb0) + (longlong)pWVar9 * 0x10) ==
              World_Evolutions_IEvolutionHandler_TypeInfo) {
            puVar7 = (undefined8 *)
                     ((longlong)
                      (*(int *)(*(longlong *)(lVar1 + 0xb0) + 8 + (longlong)pWVar9 * 0x10) + 10) *
                      0x10 + 0x138 + lVar1);
            goto code_r0x0001805f90f9;
          }
          uVar8 = (short)pWVar9 + 1;
          pWVar9 = (World_Evolutions_Abilities_Passive_CheekPouch_EvoAbility_o *)(ulonglong)uVar8;
        } while (uVar8 < *(ushort *)(lVar1 + 0x12e));
      }
      puVar7 = (undefined8 *)FUN_18044cf50(plVar6,World_Evolutions_IEvolutionHandler_TypeInfo,10);
code_r0x0001805f90f9:
      cVar3 = (*(code *)*puVar7)(plVar6,0x303,&pWStackX_10,puVar7[1]);
      if (cVar3 != '\0') {
        if (pWStackX_10 == (World_Evolutions_Abilities_Passive_CheekPouch_EvoAbility_o *)0x0) {
          *cheekPouchAbility = (World_Evolutions_Abilities_Passive_CheekPouch_EvoAbility_o *)0x0;
        }
        else {
          if (pWStackX_10->klass ==
              World_Evolutions_Abilities_Passive_CheekPouch_EvoAbility_TypeInfo) {
            pWVar10 = pWStackX_10;
          }
          *cheekPouchAbility = pWVar10;
        }
        func_0x00018044ee10(cheekPouchAbility);
      }
    }
  }
  pWVar10 = *cheekPouchAbility;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar10,(UnityEngine_Object_o *)0x0);
  return bVar4;
}


// RVA 0x5f9400


void World_Items_EdibleItemConsumer__TryStopEatingSfx
               (World_Items_EdibleItemConsumer_o *__this,MethodInfo *method)

{
  AK_Wwise_Event_o *__this_00;
  UnityEngine_Animator_o *__this_01;
  System_Collections_Generic_List_ISeeminglyEdibleItem__o *pSVar1;
  System_Collections_Generic_List_MushroomConsumptionData__o *pSVar2;
  System_Collections_Generic_List_KeyValuePair_ISeeminglyEdibleItem__float___o *pSVar3;
  code *pcVar4;
  UnityEngine_GameObject_o *gameObject;
  bool bVar5;
  bool bVar6;
  
  if (cRam0000000184bdde7b == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ISeeminglyEdibleItem>_get_Count__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<ISeeminglyEdibleItem__float>>_get_Count__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MushroomConsumptionData>_get_Count__);
    cRam0000000184bdde7b = '\x01';
  }
  if (this->_isPlayingEatingSfx != false) {
    pSVar1 = this->_ediblesBeingConsumed;
    if (pSVar1 == (System_Collections_Generic_List_ISeeminglyEdibleItem__o *)0x0) {
code_r0x0001805f94c2:
      /*NullRef*/ THROW();
      return;
    }
    bVar6 = true;
    if (this->_canConsumeMushrooms == false) {
      bVar5 = true;
    }
    else {
      pSVar2 = this->_remainingMushroomsToConsume;
      if (pSVar2 == (System_Collections_Generic_List_MushroomConsumptionData__o *)0x0)
      goto code_r0x0001805f94c2;
      bVar5 = (pSVar2->fields)._size == 0;
    }
    if (this->_allowCoyoteEatingEffect != false) {
      pSVar3 = this->_coyoteEffectEdiblesBeingConsumed;
      if (pSVar3 == (System_Collections_Generic_List_KeyValuePair_ISeeminglyEdibleItem__float___o *)
                    0x0) goto code_r0x0001805f94c2;
      bVar6 = (pSVar3->fields)._size == 0;
    }
    if ((bool)(bVar5 & (pSVar1->fields)._size == 0 & bVar6)) {
      if (this->_isPlayingEatingSfx != false) {
        this->_isPlayingEatingSfx = false;
        if (this->_StatCharacter_k__BackingField !=
            (World_Characters_IStatCharacter_o *)0x0) {
          __this_00 = this->_stopEatingSfx;
          gameObject = (UnityEngine_GameObject_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo);
          if (__this_00 != (AK_Wwise_Event_o *)0x0) {
            AK_Wwise_Event__Post(__this_00,gameObject);
            if (this->super._animator == (UnityEngine_Animator_o *)0x0) {
              return;
            }
            __this_01 = this->super._animator;
            if (*(int *)&(World_Items_EdibleItemConsumer_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(World_Items_EdibleItemConsumer_TypeInfo);
            }
            UnityEngine_Animator__SetBool
                      (__this_01,
                       World_Items_EdibleItemConsumer_TypeInfo->static_fields->IS_EATING_PARAM,false
                       );
            return;
          }
        }
        /*NullRef*/ THROW();
        return;
      }
      return;
    }
  }
  return;
}


// RVA 0x5f8720


void World_Items_EdibleItemConsumer__SetIsPlayingEatingSFX
               (World_Items_EdibleItemConsumer_o *__this,bool isEating,MethodInfo *method)

{
  UnityEngine_Animator_o *__this_00;
  code *pcVar1;
  UnityEngine_GameObject_o *gameObject;
  AK_Wwise_Event_o *__this_01;
  
  if (isEating == this->_isPlayingEatingSfx) {
    return;
  }
  this->_isPlayingEatingSfx = isEating;
  if (this->_StatCharacter_k__BackingField != (World_Characters_IStatCharacter_o *)0x0) {
    if (isEating) {
      __this_01 = this->_startEatingSfx;
    }
    else {
      __this_01 = this->_stopEatingSfx;
    }
    gameObject = (UnityEngine_GameObject_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo);
    if (__this_01 != (AK_Wwise_Event_o *)0x0) {
      AK_Wwise_Event__Post(__this_01,gameObject);
      if (this->super._animator == (UnityEngine_Animator_o *)0x0) {
        return;
      }
      __this_00 = this->super._animator;
      if (*(int *)&(World_Items_EdibleItemConsumer_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_Items_EdibleItemConsumer_TypeInfo);
      }
      UnityEngine_Animator__SetBool
                (__this_00,World_Items_EdibleItemConsumer_TypeInfo->static_fields->IS_EATING_PARAM,
                 isEating);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5f70e0


void World_Items_EdibleItemConsumer__BindToStatChange
               (World_Items_EdibleItemConsumer_o *__this,
               World_Stats_StatValueTypes_AStatValue_o *stat,System_Action_o *onChanged,
               int32_t priority,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  code *pcVar1;
  
  if ((stat != (World_Stats_StatValueTypes_AStatValue_o *)0x0) &&
     (__this_00 = this->_eventBinder, __this_00 != (Helpers_Events_EventBinder_o *)0x0))
  {
    Helpers_Events_EventBinder__Bind
              (__this_00,(stat->fields).OnChanged,onChanged,false,priority);
    if (onChanged != (System_Action_o *)0x0) {
                                              (*(code *)(onChanged->fields).super.super.invoke_impl)
                ((onChanged->fields).super.super.method_code,(onChanged->fields).super.super.method)
      ;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5f80c0


void World_Items_EdibleItemConsumer__OnFeedingDistanceChanged
               (World_Items_EdibleItemConsumer_o *__this,MethodInfo *method)

{
  UnityEngine_CircleCollider2D_o *obj;
  code *pcVar1;
  longlong lVar2;
  undefined4 extraout_XMM0_Da;
  
  if (this->_StatCharacter_k__BackingField != (World_Characters_IStatCharacter_o *)0x0) {
    obj = this->_feedingCollider;
    lVar2 = FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo);
    if ((lVar2 != 0) &&
       (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar2 + 0xe0) !=
        (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar2 + 0xe0),
                 _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      if (obj != (UnityEngine_CircleCollider2D_o *)0x0) {
        if (cRam0000000184bf5a11 == '\0') {
          il2cpp_init_metadata(&
                        Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<CircleCollider2D>__
                        ,extraout_XMM0_Da,0);
          cRam0000000184bf5a11 = '\x01';
        }
        if (obj != (UnityEngine_CircleCollider2D_o *)0x0) {
          lVar2 = (obj->fields).super.super.super.super.m_CachedPtr;
          if (lVar2 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)obj);
          }
          if (pcRam0000000184bf5a20 == (code *)0x0) {
            pcRam0000000184bf5a20 = (code *)FUN_18044fe30(&UNK_183aeae10);
          }
                                                  (*pcRam0000000184bf5a20)(lVar2,extraout_XMM0_Da);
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


// RVA 0x5f8170


void World_Items_EdibleItemConsumer__OnPlayerSizeChanged
               (World_Items_EdibleItemConsumer_o *__this,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar1;
  code *pcVar2;
  UnityEngine_Transform_o *__this_01;
  float fVar3;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  __this_00 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (__this_00 != (World_Characters_PlayerCharacter_o *)0x0) {
    fVar3 = World_Characters_PlayerCharacter__CalculateScaleCompensationFactor
                      (__this_00);
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
    aUStack_28[0].fields.x = fVar3 * (pUVar1->oneVector).fields.x;
    aUStack_28[0].fields.y = fVar3 * (pUVar1->oneVector).fields.y;
    aUStack_28[0].fields.z = fVar3 * (pUVar1->oneVector).fields.z;
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      UnityEngine_Transform__set_localScale(__this_01,aUStack_28);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5f8820


void World_Items_EdibleItemConsumer__StartConsumingMushroom
               (World_Items_EdibleItemConsumer_o *__this,int32_t mushroomVariant,MethodInfo *method)

{
  int32_t *piVar1;
  World_Mushrooms_MushroomConsumptionData_o *pWVar2;
  float fVar3;
  int32_t iVar4;
  uint uVar5;
  AK_Wwise_Event_o *__this_00;
  UnityEngine_Animator_o *__this_01;
  System_Collections_Generic_List_MushroomConsumptionData__o *__this_02;
  World_Mushrooms_MushroomConsumptionData_array *pWVar6;
  code *pcVar7;
  int iVar8;
  int32_t iVar9;
  UnityEngine_GameObject_o *gameObject;
  longlong lVar10;
  World_WorldStats_o *__this_03;
  float fVar11;
  float fVar12;
  float fVar13;
  UnityEngine_UIElements_Painter2D_Painter2DJobData_o aUStack_58 [2];
  undefined1 *puStack_30;
  
  fVar11 = World_Items_EdibleItemConsumer__GetMushroomConsumptionTime(__this);
  fVar12 = UnityEngine_Time__get_time();
  lVar10 = *(longlong *)(_Method_AMonoBehaviourSingleton<MushroomManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = FUN_18044d630(lVar10);
  }
  lVar10 = *(longlong *)(*(longlong *)(lVar10 + 0xc0) + 0x10);
  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = FUN_18044d630(lVar10);
  }
  if ((**(longlong **)(lVar10 + 0xb8) != 0) &&
     (lVar10 = *(longlong *)(**(longlong **)(lVar10 + 0xb8) + 0x30), lVar10 != 0)) {
    iVar4 = *(int32_t *)(lVar10 + 0x40);
    lVar10 = *(longlong *)(_Method_AMonoBehaviourSingleton<MushroomManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
      lVar10 = FUN_18044d630(lVar10);
    }
    lVar10 = *(longlong *)(*(longlong *)(lVar10 + 0xc0) + 0x10);
    if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
      lVar10 = FUN_18044d630(lVar10);
    }
    if (((**(longlong **)(lVar10 + 0xb8) != 0) &&
        (lVar10 = *(longlong *)(**(longlong **)(lVar10 + 0xb8) + 0x30), lVar10 != 0)) &&
       (this->_StatCharacter_k__BackingField != (World_Characters_IStatCharacter_o *)0x0)
       ) {
      fVar3 = *(float *)(lVar10 + 0x34);
      lVar10 = FUN_180003600(2,World_Characters_IVisualStatCharacter_TypeInfo);
      if (lVar10 != 0) {
        iVar8 = FUN_180003600(3,World_Evolutions_IEvolutionHandler_TypeInfo,lVar10);
        __this_03 = World_WorldStats__get_Instance();
        if (__this_03 != (World_WorldStats_o *)0x0) {
          fVar13 = World_WorldStats__CalculatePercentageBasedXPGainMultiplier
                             (__this_03);
          iVar9 = RoundingHelpers__RoundWithChanceToInt
                            (fVar13 * (float)iVar8 * fVar3);
          lVar10 = _Method_System_Collections_Generic_List<MushroomConsumptionData>_Add__;
          __this_02 = this->_remainingMushroomsToConsume;
          if (__this_02 != (System_Collections_Generic_List_MushroomConsumptionData__o *)0x0) {
            piVar1 = &(__this_02->fields)._version;
            *piVar1 = *piVar1 + 1;
            pWVar6 = (__this_02->fields)._items;
            if (pWVar6 != (World_Mushrooms_MushroomConsumptionData_array *)0x0) {
              uVar5 = (__this_02->fields)._size;
              if (uVar5 < (uint)pWVar6->max_length) {
                (__this_02->fields)._size = uVar5 + 1;
                if ((uint)pWVar6->max_length <= uVar5) {
                  /*IndexOutOfRange*/ THROW();
                  return;
                }
                pWVar2 = pWVar6->m_Items + (int)uVar5;
                *(int32_t *)
                 &(((UnityEngine_UIElements_UnsafeMeshGenerationNode_o *)&(pWVar2->fields).Variant)
                  ->fields).m_Handle = mushroomVariant;
                (pWVar2->fields).BitesRemaining = iVar4;
                (pWVar2->fields).TimeOfNextBite = fVar12 + fVar11;
                (pWVar2->fields).DynamicXpToAwardEachTime = iVar9;
              }
              else {
                aUStack_58[0].fields.node.fields.m_Handle.fields.handle._0_4_ = mushroomVariant;
                aUStack_58[0].fields.node.fields.m_Handle.fields.handle._4_4_ = iVar4;
                aUStack_58[0].fields.snapshotIndex = (int32_t)(fVar12 + fVar11);
                aUStack_58[0].fields._12_4_ = iVar9;
                System_Collections_Generic_List<NativeArray<ConvertMeshJobData>>__AddWithResize
                          ((System_Collections_Generic_List_Painter2D_Painter2DJobData__o *)
                           __this_02,aUStack_58,
                           *(MethodInfo_DF2020 **)
                            (*(longlong *)(*(longlong *)(lVar10 + 0x20) + 0xc0) + 0x70));
              }
              if (DAT_184bdde7c == '\0') {
                puStack_30 = (undefined1 *)0x1805f8745;
                il2cpp_init_metadata(&World_Items_EdibleItemConsumer_TypeInfo,1,0);
                puStack_30 = (undefined1 *)0x1805f8751;
                il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
                DAT_184bdde7c = '\x01';
              }
              if (this->_isPlayingEatingSfx == true) {
                return;
              }
              this->_isPlayingEatingSfx = true;
              if (this->_StatCharacter_k__BackingField !=
                  (World_Characters_IStatCharacter_o *)0x0) {
                __this_00 = this->_startEatingSfx;
                puStack_30 = (undefined1 *)0x1805f87a7;
                gameObject = (UnityEngine_GameObject_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo);
                if (__this_00 != (AK_Wwise_Event_o *)0x0) {
                  puStack_30 = (undefined1 *)0x1805f87ba;
                  AK_Wwise_Event__Post(__this_00,gameObject);
                  if (this->super._animator == (UnityEngine_Animator_o *)0x0) {
                    return;
                  }
                  __this_01 = this->super._animator;
                  if (*(int *)&(World_Items_EdibleItemConsumer_TypeInfo->_2).field_0x1c == 0) {
                    puStack_30 = (undefined1 *)0x1805f87e3;
                    func_0x00018044fe60(World_Items_EdibleItemConsumer_TypeInfo);
                  }
                  puStack_30 = &LAB_1805f8802;
                  UnityEngine_Animator__SetBool
                            (__this_01,
                             World_Items_EdibleItemConsumer_TypeInfo->static_fields->IS_EATING_PARAM
                             ,true);
                  return;
                }
              }
              puStack_30 = (undefined1 *)0x1805f8817;
              /*NullRef*/ THROW();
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


// RVA 0x5f7140


int32_t World_Items_EdibleItemConsumer__CalculateDynamicMushroomXpPerBite
                  (World_Items_EdibleItemConsumer_o *__this,MethodInfo *method)

{
  World_Characters_IStatCharacter_o *pWVar1;
  code *pcVar2;
  int iVar3;
  int32_t iVar4;
  longlong lVar5;
  World_WorldStats_o *__this_00;
  undefined8 in_R9;
  float fVar6;
  float fVar7;
  float fVar8;
  double dVar9;
  undefined4 unaff_XMM6_Da;
  undefined4 unaff_XMM6_Db;
  undefined4 unaff_XMM6_Dc;
  undefined4 unaff_XMM6_Dd;
  
  lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<MushroomManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  if (((**(longlong **)(lVar5 + 0xb8) != 0) &&
      (lVar5 = *(longlong *)(**(longlong **)(lVar5 + 0xb8) + 0x30), lVar5 != 0)) &&
     (pWVar1 = this->_StatCharacter_k__BackingField,
     pWVar1 != (World_Characters_IStatCharacter_o *)0x0)) {
    fVar7 = *(float *)(lVar5 + 0x34);
    lVar5 = FUN_180003600(2,World_Characters_IVisualStatCharacter_TypeInfo,pWVar1,in_R9,
                          CONCAT44(unaff_XMM6_Db,unaff_XMM6_Da),
                          CONCAT44(unaff_XMM6_Dd,unaff_XMM6_Dc));
    if (lVar5 != 0) {
      iVar3 = FUN_180003600();
      __this_00 = World_WorldStats__get_Instance();
      if (__this_00 != (World_WorldStats_o *)0x0) {
        fVar6 = World_WorldStats__CalculatePercentageBasedXPGainMultiplier
                          (__this_00);
        fVar6 = fVar6 * (float)iVar3 * fVar7;
        fVar7 = UnityEngine_Random__Range(0.0,1.0);
        fVar8 = (float)func_0x0001804e4f20(fVar6);
        if (fVar7 <= fVar6 - fVar8) {
          dVar9 = (double)func_0x0001804e2e80((double)fVar6);
          return (int)dVar9;
        }
        dVar9 = (double)func_0x0001804e3410((double)fVar6);
        return (int)dVar9;
      }
    }
  }
  /*NullRef*/ THROW();
  return iVar4;
}


// RVA 0x5f7740


float World_Items_EdibleItemConsumer__GetMushroomConsumptionTime
                (World_Items_EdibleItemConsumer_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  float extraout_XMM0_Da;
  float fVar3;
  float fVar4;
  
  lVar2 = *(longlong *)(_Method_AMonoBehaviourSingleton<MushroomManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  if (((**(longlong **)(lVar2 + 0xb8) != 0) &&
      (lVar2 = *(longlong *)(**(longlong **)(lVar2 + 0xb8) + 0x30), lVar2 != 0)) &&
     (this->_StatCharacter_k__BackingField != (World_Characters_IStatCharacter_o *)0x0))
  {
    fVar4 = *(float *)(lVar2 + 0x3c);
    lVar2 = FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo);
    if ((lVar2 != 0) &&
       (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar2 + 0xd8) !=
        (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar2 + 0xd8),
                 _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      fVar3 = extraout_XMM0_Da;
      if (extraout_XMM0_Da <= 0.1) {
        fVar3 = 0.1;
      }
      fVar4 = fVar4 / fVar3;
      if (fVar4 <= 0.05) {
        fVar4 = 0.05;
      }
      return fVar4;
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  fVar4 = (float)(*pcVar1)();
  return fVar4;
}


// RVA 0x5f9b70


void World_Items_EdibleItemConsumer__UpdateMushroomConsumptionTimes
               (World_Items_EdibleItemConsumer_o *__this,MethodInfo *method)

{
  int index;
  System_Collections_Generic_List_MushroomConsumptionData__o *pSVar1;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_00;
  code *pcVar2;
  undefined4 variant;
  int32_t iVar3;
  World_Mushrooms_MushroomManager_o *__this_01;
  int iVar4;
  float fVar5;
  float fVar6;
  undefined1 auStack_78 [12];
  int32_t iStack_6c;
  World_Mushrooms_MushroomConsumptionData_o WStack_68;
  UnityEngine_UIElements_Painter2D_Painter2DJobData_o UStack_58;
  int iStack_44;
  
  if (this->_canConsumeMushrooms != false) {
    fVar5 = UnityEngine_Time__get_time();
    pSVar1 = this->_remainingMushroomsToConsume;
    if (pSVar1 == (System_Collections_Generic_List_MushroomConsumptionData__o *)0x0) {
DAT_1805f9d60:
      /*NullRef*/ THROW();
      return;
    }
    index = (pSVar1->fields)._size;
    while (index = index + -1, -1 < index) {
      pSVar1 = this->_remainingMushroomsToConsume;
      if (pSVar1 == (System_Collections_Generic_List_MushroomConsumptionData__o *)0x0)
      goto DAT_1805f9d60;
      System_Collections_Generic_List<DataPoint<object>>__get_Item
                ((UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o *)auStack_78,
                 (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)pSVar1,index,
                 _Method_System_Collections_Generic_List<MushroomConsumptionData>_get_Item__);
      iVar3 = iStack_6c;
      variant = auStack_78._0_4_;
      iStack_44 = auStack_78._4_4_;
      if ((float)auStack_78._8_4_ <= fVar5) {
        WStack_68.fields.DynamicXpToAwardEachTime = iStack_6c;
        WStack_68.fields.Variant = auStack_78._0_4_;
        WStack_68.fields.BitesRemaining = auStack_78._4_4_;
        WStack_68.fields.TimeOfNextBite = (float)auStack_78._8_4_;
        World_Items_EdibleItemConsumer__GrantMushroomXp(__this,&WStack_68);
        iVar4 = iStack_44 + -1;
        if (iVar4 == 0) {
          __this_01 = (World_Mushrooms_MushroomManager_o *)
                      Singleton_get_Instance(_Method_AMonoBehaviourSingleton<MushroomManager>_get_Instance__)
          ;
          if (__this_01 == (World_Mushrooms_MushroomManager_o *)0x0) goto DAT_1805f9d60;
          World_Mushrooms_MushroomManager__ConsumeMushroom(__this_01,variant);
          __this_00 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                       *)this->_remainingMushroomsToConsume;
          if (__this_00 ==
              (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)0x0
             ) goto DAT_1805f9d60;
          System_Collections_Generic_List<DataPoint<int>>__RemoveAt
                    (__this_00,index,
                     _Method_System_Collections_Generic_List<MushroomConsumptionData>_RemoveAt__);
          World_Items_EdibleItemConsumer__TryStopEatingSfx(__this);
        }
        else {
          fVar6 = World_Items_EdibleItemConsumer__GetMushroomConsumptionTime
                            (__this);
          pSVar1 = this->_remainingMushroomsToConsume;
          if (pSVar1 == (System_Collections_Generic_List_MushroomConsumptionData__o *)0x0)
          goto DAT_1805f9d60;
          UStack_58.fields.snapshotIndex = (int32_t)(fVar6 + fVar5);
          UStack_58.fields.node.fields.m_Handle.fields.handle._0_4_ = variant;
          UStack_58.fields._12_4_ = iVar3;
          UStack_58.fields.node.fields.m_Handle.fields.handle._4_4_ = iVar4;
          System_Collections_Generic_List<NativeArray<ConvertMeshJobData>>__set_Item
                    ((System_Collections_Generic_List_Painter2D_Painter2DJobData__o *)pSVar1,index,
                     &UStack_58,
                     _Method_System_Collections_Generic_List<MushroomConsumptionData>_set_Item__);
        }
      }
    }
  }
  return;
}


// RVA 0x5f7840


void World_Items_EdibleItemConsumer__GrantMushroomXp
               (World_Items_EdibleItemConsumer_o *__this,
               World_Mushrooms_MushroomConsumptionData_o *data,MethodInfo *method)

{
  int iVar1;
  MoreMountains_InventoryEngine_Inventory_o *pMVar2;
  UnityEngine_AnimationCurve_o *__this_00;
  code *pcVar3;
  char cVar4;
  longlong lVar5;
  World_Stats_PlayerStats_o *pWVar6;
  World_WorldStats_o *pWVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  ushort uVar10;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  float fVar11;
  float fVar12;
  
  lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<MushroomManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630();
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630();
  }
  if ((**(longlong **)(lVar5 + 0xb8) != 0) &&
     (lVar5 = *(longlong *)(**(longlong **)(lVar5 + 0xb8) + 0x30), lVar5 != 0)) {
    iVar1 = *(int *)(lVar5 + 0x30);
    if (this->_StatCharacter_k__BackingField != (World_Characters_IStatCharacter_o *)0x0)
    {
      cVar4 = FUN_180003600(0,World_Characters_IStatCharacter_TypeInfo);
      if (cVar4 == '\0') {
        fVar11 = (float)iVar1;
      }
      else {
        pWVar6 = World_Stats_PlayerStats__get_Instance();
        pWVar7 = World_WorldStats__get_Instance();
        if ((pWVar6 == (World_Stats_PlayerStats_o *)0x0) ||
           (pMVar2 = (MoreMountains_InventoryEngine_Inventory_o *)
                     (pWVar6->fields).FoodContributionMultiplier,
           pMVar2 == (MoreMountains_InventoryEngine_Inventory_o *)0x0)) goto code_r0x0001805f7af0;
        World_Stats_StatValueTypes_AStatValue<int>__get_Value
                  (pMVar2,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
        pMVar2 = (MoreMountains_InventoryEngine_Inventory_o *)
                 (pWVar6->fields).VegetationFoodContributionMultiplier;
        if (pMVar2 == (MoreMountains_InventoryEngine_Inventory_o *)0x0) goto code_r0x0001805f7af0;
        World_Stats_StatValueTypes_AStatValue<int>__get_Value
                  (pMVar2,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
        if ((pWVar7 == (World_WorldStats_o *)0x0) ||
           (__this_00 = (pWVar7->fields)._foodContributionMultiplierForDiminishingReturnsCurve,
           __this_00 == (UnityEngine_AnimationCurve_o *)0x0)) goto code_r0x0001805f7af0;
        fVar11 = UnityEngine_AnimationCurve__Evaluate
                           (__this_00,extraout_XMM0_Da_00 + extraout_XMM0_Da);
        fVar11 = (float)iVar1 * (pWVar7->fields)._globalFoodContributionMultiplier * fVar11;
      }
      fVar12 = World_Items_EdibleItemConsumer__CalculateMushroomXp
                         (__this,(data->fields).DynamicXpToAwardEachTime,*(bool *)(lVar5 + 0x38),
                          *(bool *)(lVar5 + 0x39),*(bool *)(lVar5 + 0x3a),*(bool *)(lVar5 + 0x3b));
      if (this->_StatCharacter_k__BackingField !=
          (World_Characters_IStatCharacter_o *)0x0) {
        plVar8 = (longlong *)FUN_180003600(2,World_Characters_IVisualStatCharacter_TypeInfo);
        if (plVar8 != (longlong *)0x0) {
          lVar5 = *plVar8;
          if (*(ushort *)(lVar5 + 0x12e) != 0) {
            uVar10 = 0;
            do {
              if (*(World_Evolutions_IEvolutionHandler_c **)
                   (*(longlong *)(lVar5 + 0xb0) + (ulonglong)uVar10 * 0x10) ==
                  World_Evolutions_IEvolutionHandler_TypeInfo) {
                puVar9 = (undefined8 *)
                         ((longlong)
                          (*(int *)(*(longlong *)(lVar5 + 0xb0) + 8 + (ulonglong)uVar10 * 0x10) +
                          0xd) * 0x10 + 0x138 + lVar5);
                goto code_r0x0001805f7a97;
              }
              uVar10 = uVar10 + 1;
            } while (uVar10 < *(ushort *)(lVar5 + 0x12e));
          }
          puVar9 = (undefined8 *)
                   FUN_18044cf50(plVar8,World_Evolutions_IEvolutionHandler_TypeInfo,0xd);
code_r0x0001805f7a97:
                                                  (*(code *)*puVar9)(plVar8,fVar12 + fVar11,1,puVar9[1]);
          return;
        }
      }
    }
  }
code_r0x0001805f7af0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5f7250


float World_Items_EdibleItemConsumer__CalculateMushroomXp
                (World_Items_EdibleItemConsumer_o *__this,int32_t baseXp,
                bool shouldApplyFoodMultiplier,bool shouldApplyVegetationMultiplier,
                bool shouldApplyDiminishingReturns,bool shouldApplyGlobalFoodMultiplier,
                MethodInfo *method)

{
  MoreMountains_InventoryEngine_Inventory_o *pMVar1;
  UnityEngine_AnimationCurve_o *__this_00;
  code *pcVar2;
  char cVar3;
  World_Stats_PlayerStats_o *pWVar4;
  World_WorldStats_o *pWVar5;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (this->_StatCharacter_k__BackingField != (World_Characters_IStatCharacter_o *)0x0) {
    cVar3 = FUN_180003600(0,World_Characters_IStatCharacter_TypeInfo);
    if (cVar3 == '\0') {
      fVar6 = (float)baseXp;
    }
    else {
      pWVar4 = World_Stats_PlayerStats__get_Instance();
      pWVar5 = World_WorldStats__get_Instance();
      fVar7 = 1.0;
      if (shouldApplyFoodMultiplier) {
        if ((pWVar4 == (World_Stats_PlayerStats_o *)0x0) ||
           (pMVar1 = (MoreMountains_InventoryEngine_Inventory_o *)
                     (pWVar4->fields).FoodContributionMultiplier,
           pMVar1 == (MoreMountains_InventoryEngine_Inventory_o *)0x0)) goto code_r0x0001805f73b6;
        World_Stats_StatValueTypes_AStatValue<int>__get_Value
                  (pMVar1,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
        fVar8 = extraout_XMM0_Da;
      }
      else {
        fVar8 = 1.0;
      }
      if (shouldApplyVegetationMultiplier) {
        if ((pWVar4 == (World_Stats_PlayerStats_o *)0x0) ||
           (pMVar1 = (MoreMountains_InventoryEngine_Inventory_o *)
                     (pWVar4->fields).VegetationFoodContributionMultiplier,
           pMVar1 == (MoreMountains_InventoryEngine_Inventory_o *)0x0)) goto code_r0x0001805f73b6;
        World_Stats_StatValueTypes_AStatValue<int>__get_Value
                  (pMVar1,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
        fVar6 = extraout_XMM0_Da_00;
      }
      else {
        fVar6 = 0.0;
      }
      fVar6 = fVar6 + fVar8;
      if (shouldApplyDiminishingReturns) {
        if ((pWVar5 == (World_WorldStats_o *)0x0) ||
           (__this_00 = (pWVar5->fields)._foodContributionMultiplierForDiminishingReturnsCurve,
           __this_00 == (UnityEngine_AnimationCurve_o *)0x0)) goto code_r0x0001805f73b6;
        fVar6 = UnityEngine_AnimationCurve__Evaluate(__this_00,fVar6);
      }
      if (shouldApplyGlobalFoodMultiplier) {
        if (pWVar5 == (World_WorldStats_o *)0x0) goto code_r0x0001805f73b6;
        fVar7 = (pWVar5->fields)._globalFoodContributionMultiplier;
      }
      fVar6 = (float)baseXp * fVar7 * fVar6;
    }
    return fVar6;
  }
code_r0x0001805f73b6:
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar6 = (float)(*pcVar2)();
  return fVar6;
}


// RVA 0x5f8150


void World_Items_EdibleItemConsumer__OnMMEvent
               (World_Items_EdibleItemConsumer_o *__this,
               MoreMountains_TopDownEngine_TopDownEngineEvent_o *engineEvent,MethodInfo *method)

{
  AK_Wwise_Event_o *__this_00;
  UnityEngine_Animator_o *__this_01;
  code *pcVar1;
  UnityEngine_GameObject_o *gameObject;
  
  if ((engineEvent->fields).EventType != 4) {
    return;
  }
  if (this->_isPlayingEatingSfx == false) {
    return;
  }
  this->_isPlayingEatingSfx = false;
  if (this->_StatCharacter_k__BackingField != (World_Characters_IStatCharacter_o *)0x0) {
    __this_00 = this->_stopEatingSfx;
    gameObject = (UnityEngine_GameObject_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo);
    if (__this_00 != (AK_Wwise_Event_o *)0x0) {
      AK_Wwise_Event__Post(__this_00,gameObject);
      if (this->super._animator == (UnityEngine_Animator_o *)0x0) {
        return;
      }
      __this_01 = this->super._animator;
      if (*(int *)&(World_Items_EdibleItemConsumer_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_Items_EdibleItemConsumer_TypeInfo);
      }
      UnityEngine_Animator__SetBool
                (__this_01,World_Items_EdibleItemConsumer_TypeInfo->static_fields->IS_EATING_PARAM,
                 false);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5f9ff0


void World_Items_EdibleItemConsumer___ctor
               (World_Items_EdibleItemConsumer_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_T0__T1__T2__T3__o *__this_00;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_01;
  System_Collections_Generic_HashSet_object__o *__this_02;
  System_Collections_Generic_Dictionary_ISeeminglyEdibleItem__float__o *__this_03;
  Helpers_Events_EventBinder_o *__this_04;
  System_Collections_Generic_List_MushroomConsumptionData__o *__this_05;
  
  if (cRam0000000184bdde85 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<ISeeminglyEdibleItem__float>__ctor__
                 );
    il2cpp_init_metadata(&System_Collections_Generic_Dictionary<ISeeminglyEdibleItem__float>_TypeInfo);
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<ISeeminglyEdibleItem>__ctor__);
    il2cpp_init_metadata(&Helpers_Events_Event<ISeeminglyEdibleItem>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<ISeeminglyEdibleItem>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_HashSet<ISeeminglyEdibleItem>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<ISeeminglyEdibleItem>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MushroomConsumptionData>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<ISeeminglyEdibleItem>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_List<MushroomConsumptionData>_TypeInfo);
    cRam0000000184bdde85 = '\x01';
  }
  __this_00 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
              func_0x00018044fd60(Helpers_Events_Event<ISeeminglyEdibleItem>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (__this_00,_Method_Helpers_Events_Event<ISeeminglyEdibleItem>__ctor__);
  this->OnEdibleEaten = (Helpers_Events_Event_ISeeminglyEdibleItem__o *)__this_00;
  func_0x00018044ee10(&this->OnEdibleEaten,__this_00);
  this->_coyoteEatingEffectDuration = 0.5;
  __this_01 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
              func_0x00018044fd60(System_Collections_Generic_List<ISeeminglyEdibleItem>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            (__this_01,0x14,_Method_System_Collections_Generic_List<ISeeminglyEdibleItem>__ctor__);
  this->_ediblesBeingConsumed =
       (System_Collections_Generic_List_ISeeminglyEdibleItem__o *)__this_01;
  func_0x00018044ee10(&this->_ediblesBeingConsumed,__this_01);
  __this_02 = (System_Collections_Generic_HashSet_object__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<ISeeminglyEdibleItem>_TypeInfo)
  ;
  System_Collections_Generic_HashSet<object>___ctor
            (__this_02,0x14,_Method_System_Collections_Generic_HashSet<ISeeminglyEdibleItem>__ctor__
            );
  this->_ediblesBeingStoredInCheekPouch =
       (System_Collections_Generic_HashSet_ISeeminglyEdibleItem__o *)__this_02;
  func_0x00018044ee10(&this->_ediblesBeingStoredInCheekPouch,__this_02);
  __this_03 = (System_Collections_Generic_Dictionary_ISeeminglyEdibleItem__float__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_Dictionary<ISeeminglyEdibleItem__float>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_03,
             _Method_System_Collections_Generic_Dictionary<ISeeminglyEdibleItem__float>__ctor__);
  this->_edibleConsumptionTimes = __this_03;
  func_0x00018044ee10(&this->_edibleConsumptionTimes);
  __this_04 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_04);
  this->_eventBinder = __this_04;
  func_0x00018044ee10(&this->_eventBinder,__this_04);
  __this_05 = (System_Collections_Generic_List_MushroomConsumptionData__o *)
              func_0x00018044fd60(System_Collections_Generic_List<MushroomConsumptionData>_TypeInfo)
  ;
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_05,
             _Method_System_Collections_Generic_List<MushroomConsumptionData>__ctor__);
  this->_remainingMushroomsToConsume = __this_05;
  func_0x00018044ee10(&this->_remainingMushroomsToConsume,__this_05);
  this->super.AbilityPermitted = true;
  return;
}


// RVA 0x5f9fa0


void World_Items_EdibleItemConsumer___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_IsEating);
  World_Items_EdibleItemConsumer_TypeInfo->static_fields->IS_EATING_PARAM = iVar1;
  return;
}


