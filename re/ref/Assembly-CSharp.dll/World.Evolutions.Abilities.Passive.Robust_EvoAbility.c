// RVA 0x6828d0


int32_t World_Evolutions_Abilities_Passive_Robust_EvoAbility__get_EvolutionAbilityId
                  (World_Evolutions_Abilities_Passive_Robust_EvoAbility_o *__this,MethodInfo *method
                  )

{
  return 0x4b2;
}


// RVA 0x6826a0


void World_Evolutions_Abilities_Passive_Robust_EvoAbility__OnDestroy
               (World_Evolutions_Abilities_Passive_Robust_EvoAbility_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  Helpers_Events_EventBinder_o *pHVar2;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  
  if (cRam0000000184bde333 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Robust_EvoAbilityData>_OnDestroy__
                 );
    cRam0000000184bde333 = '\x01';
  }
  World_Evolutions_Abilities_AEvolutionAbility<object>__OnDestroy
            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Robust_EvoAbilityData>_OnDestroy__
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


// RVA 0x682470


void World_Evolutions_Abilities_Passive_Robust_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Passive_Robust_EvoAbility_o *__this,int32_t levelUpRarity
               ,MethodInfo *method)

{
  float fVar1;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *pWVar2;
  Helpers_Events_Event_o *source;
  Helpers_Events_EventBinder_o *__this_00;
  World_Stats_PlayerStats_o *pWVar3;
  MoreMountains_InventoryEngine_Inventory_o *pMVar4;
  World_Stats_StatValueTypes_HybridStatValue_o *pWVar5;
  Il2CppObject *pIVar6;
  code *pcVar7;
  char cVar8;
  World_Stats_PlayerStats_o *pWVar9;
  System_Action_o *listener;
  World_WorldStats_o *pWVar10;
  undefined4 in_register_00000014;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  
  if (cRam0000000184bde334 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Robust_EvoAbilityData>_get_CurrentLevel__
                  ,CONCAT44(in_register_00000014,levelUpRarity));
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata();
    cRam0000000184bde334 = '\x01';
  }
  pWVar9 = World_Stats_PlayerStats__get_Instance();
  if (this->super.super._CurrentLevel_k__BackingField != 1) {
    return;
  }
  if ((pWVar9 != (World_Stats_PlayerStats_o *)0x0) &&
     (pWVar2 = (pWVar9->fields).super.Size,
     pWVar2 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) {
    source = (pWVar2->fields).super.super.OnChanged;
    __this_00 = this->_eventBinder;
    listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind(__this_00,source,listener,false,1000);
      pWVar9 = World_Stats_PlayerStats__get_Instance();
      pWVar10 = World_WorldStats__get_Instance();
      if ((((pWVar10 != (World_WorldStats_o *)0x0) &&
           (pWVar3 = (pWVar10->fields)._originalPlayerStats,
           pWVar3 != (World_Stats_PlayerStats_o *)0x0)) &&
          (pMVar4 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar3->fields).super.Size,
          pMVar4 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)) &&
         ((World_Stats_StatValueTypes_AStatValue<int>__get_Value
                     (pMVar4,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__),
          pWVar9 != (World_Stats_PlayerStats_o *)0x0 &&
          (pMVar4 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar9->fields).super.Size,
          pMVar4 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)))) {
        World_Stats_StatValueTypes_AStatValue<int>__get_Value
                  (pMVar4,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
        cVar8 = FUN_18058b250(this->_currentHpModifier,0);
        if (cVar8 == '\0') {
          pWVar5 = (pWVar9->fields).super.MaxHp;
          if (pWVar5 == (World_Stats_StatValueTypes_HybridStatValue_o *)0x0) goto DAT_180682690;
          World_Stats_StatValueTypes_HybridStatValue__set_PercentageMultiplier
                    (pWVar5,(pWVar5->fields)._percentageMultiplier -
                            this->_currentHpModifier);
          this->_currentHpModifier = 0.0;
        }
        if (extraout_XMM0_Da_00 <= extraout_XMM0_Da) {
          return;
        }
        pIVar6 = this->super.super._evolutionAbilityData;
        if ((pIVar6 != (Il2CppObject *)0x0) &&
           (pWVar5 = (pWVar9->fields).super.MaxHp,
           pWVar5 != (World_Stats_StatValueTypes_HybridStatValue_o *)0x0)) {
          fVar1 = (pWVar5->fields)._percentageMultiplier;
          World_Stats_StatValueTypes_HybridStatValue__set_PercentageMultiplier
                    (pWVar5,(extraout_XMM0_Da_00 - extraout_XMM0_Da) * *(float *)&pIVar6[2].klass +
                            fVar1);
          pWVar5 = (pWVar9->fields).super.MaxHp;
          if (pWVar5 != (World_Stats_StatValueTypes_HybridStatValue_o *)0x0) {
            this->_currentHpModifier = (pWVar5->fields)._percentageMultiplier - fVar1;
            return;
          }
        }
      }
    }
  }
DAT_180682690:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6826f0


void World_Evolutions_Abilities_Passive_Robust_EvoAbility__OnSizeChanged
               (World_Evolutions_Abilities_Passive_Robust_EvoAbility_o *__this,MethodInfo *method)

{
  float fVar1;
  World_Stats_PlayerStats_o *pWVar2;
  MoreMountains_InventoryEngine_Inventory_o *pMVar3;
  World_Stats_StatValueTypes_HybridStatValue_o *pWVar4;
  Il2CppObject *pIVar5;
  code *pcVar6;
  char cVar7;
  World_Stats_PlayerStats_o *pWVar8;
  World_WorldStats_o *pWVar9;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  
  pWVar8 = World_Stats_PlayerStats__get_Instance();
  pWVar9 = World_WorldStats__get_Instance();
  if ((((pWVar9 != (World_WorldStats_o *)0x0) &&
       (pWVar2 = (pWVar9->fields)._originalPlayerStats, pWVar2 != (World_Stats_PlayerStats_o *)0x0))
      && (pMVar3 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar2->fields).super.Size,
         pMVar3 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)) &&
     ((World_Stats_StatValueTypes_AStatValue<int>__get_Value
                 (pMVar3,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__),
      pWVar8 != (World_Stats_PlayerStats_o *)0x0 &&
      (pMVar3 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar8->fields).super.Size,
      pMVar3 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)))) {
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (pMVar3,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    cVar7 = FUN_18058b250(this->_currentHpModifier,0);
    if (cVar7 == '\0') {
      pWVar4 = (pWVar8->fields).super.MaxHp;
      if (pWVar4 == (World_Stats_StatValueTypes_HybridStatValue_o *)0x0) goto code_r0x000180682840;
      World_Stats_StatValueTypes_HybridStatValue__set_PercentageMultiplier
                (pWVar4,(pWVar4->fields)._percentageMultiplier - this->_currentHpModifier
                 );
      this->_currentHpModifier = 0.0;
    }
    if (extraout_XMM0_Da_00 <= extraout_XMM0_Da) {
      return;
    }
    pIVar5 = this->super.super._evolutionAbilityData;
    if ((pIVar5 != (Il2CppObject *)0x0) &&
       (pWVar4 = (pWVar8->fields).super.MaxHp,
       pWVar4 != (World_Stats_StatValueTypes_HybridStatValue_o *)0x0)) {
      fVar1 = (pWVar4->fields)._percentageMultiplier;
      World_Stats_StatValueTypes_HybridStatValue__set_PercentageMultiplier
                (pWVar4,(extraout_XMM0_Da_00 - extraout_XMM0_Da) * *(float *)&pIVar5[2].klass +
                        fVar1);
      pWVar4 = (pWVar8->fields).super.MaxHp;
      if (pWVar4 != (World_Stats_StatValueTypes_HybridStatValue_o *)0x0) {
        this->_currentHpModifier = (pWVar4->fields)._percentageMultiplier - fVar1;
        return;
      }
    }
  }
code_r0x000180682840:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x682410


void World_Evolutions_Abilities_Passive_Robust_EvoAbility__DoResetToInitialLevel
               (World_Evolutions_Abilities_Passive_Robust_EvoAbility_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  code *pcVar1;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde336 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Robust_EvoAbilityData>_DoResetToInitialLevel__
                 );
    cRam0000000184bde336 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Robust_EvoAbilityData>_DoResetToInitialLevel__
             ,in_R8);
  __this_00 = this->_eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    this->_currentHpModifier = 0.0;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x682850


void World_Evolutions_Abilities_Passive_Robust_EvoAbility___ctor
               (World_Evolutions_Abilities_Passive_Robust_EvoAbility_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde337 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_APassiveEvolutionAbility<Robust_EvoAbilityData>__ctor__
                 );
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    cRam0000000184bde337 = '\x01';
  }
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  return;
}


