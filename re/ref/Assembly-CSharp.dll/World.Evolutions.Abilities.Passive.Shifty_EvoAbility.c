// RVA 0x693600


int32_t World_Evolutions_Abilities_Passive_Shifty_EvoAbility__get_EvolutionAbilityId
                  (World_Evolutions_Abilities_Passive_Shifty_EvoAbility_o *__this,MethodInfo *method
                  )

{
  return 0x3f5;
}


// RVA 0x693350


void World_Evolutions_Abilities_Passive_Shifty_EvoAbility__OnDestroy
               (World_Evolutions_Abilities_Passive_Shifty_EvoAbility_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  Helpers_Events_EventBinder_o *pHVar2;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  
  if (cRam0000000184bde352 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Shifty_EvoAbilityData>_OnDestroy__
                 );
    cRam0000000184bde352 = '\x01';
  }
  World_Evolutions_Abilities_AEvolutionAbility<object>__OnDestroy
            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Shifty_EvoAbilityData>_OnDestroy__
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


// RVA 0x6931e0


void World_Evolutions_Abilities_Passive_Shifty_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Passive_Shifty_EvoAbility_o *__this,int32_t levelUpRarity
               ,MethodInfo *method)

{
  int iVar1;
  Il2CppObject *pIVar2;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *pWVar3;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_o *source;
  code *pcVar4;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar5;
  World_Stats_PlayerStats_o *pWVar6;
  System_Action_o *listener;
  undefined4 in_register_00000014;
  
  if (cRam0000000184bde353 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Shifty_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                  ,CONCAT44(in_register_00000014,levelUpRarity));
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Shifty_EvoAbilityData>_get_CurrentLevel__
                 );
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata();
    cRam0000000184bde353 = '\x01';
  }
  pWVar6 = World_Stats_PlayerStats__get_Instance();
  pIVar2 = this->super.super._evolutionAbilityData;
  if (pIVar2 != (Il2CppObject *)0x0) {
    WVar5 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (System_Object_array *)pIVar2[2].klass,
                       (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                       (System_Nullable_ERarity__o)0x0,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<Shifty_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                      );
    pIVar2 = this->super.super._evolutionAbilityData;
    this->_dodgeMultiplier = (float)WVar5.fields.Value;
    if (pIVar2 != (Il2CppObject *)0x0) {
      WVar5 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                        ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                         (System_Object_array *)pIVar2[2].monitor,
                         (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                         (System_Nullable_ERarity__o)0x0,
                         _Method_World_Evolutions_Abilities_AEvolutionAbility<Shifty_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                        );
      iVar1 = this->super.super._CurrentLevel_k__BackingField;
      this->_damageMultiplier = (float)WVar5.fields.Value;
      if (iVar1 != 1) {
        return;
      }
      if ((pWVar6 != (World_Stats_PlayerStats_o *)0x0) &&
         (pWVar3 = (pWVar6->fields).super.Size,
         pWVar3 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) {
        __this_00 = this->_eventBinder;
        source = (pWVar3->fields).super.super.OnChanged;
        listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__Bind(__this_00,source,listener,false,1000);
          World_Evolutions_Abilities_Passive_Shifty_EvoAbility__OnSizeChanged
                    (__this);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6933a0


void World_Evolutions_Abilities_Passive_Shifty_EvoAbility__OnSizeChanged
               (World_Evolutions_Abilities_Passive_Shifty_EvoAbility_o *__this,MethodInfo *method)

{
  float fVar1;
  World_Stats_PlayerStats_o *pWVar2;
  MoreMountains_InventoryEngine_Inventory_o *pMVar3;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *pWVar4;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this_00;
  code *pcVar5;
  char cVar6;
  World_Stats_PlayerStats_o *pWVar7;
  World_WorldStats_o *pWVar8;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  float fVar9;
  
  pWVar7 = World_Stats_PlayerStats__get_Instance();
  pWVar8 = World_WorldStats__get_Instance();
  if ((((pWVar8 != (World_WorldStats_o *)0x0) &&
       (pWVar2 = (pWVar8->fields)._originalPlayerStats, pWVar2 != (World_Stats_PlayerStats_o *)0x0))
      && (pMVar3 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar2->fields).super.Size,
         pMVar3 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)) &&
     ((World_Stats_StatValueTypes_AStatValue<int>__get_Value
                 (pMVar3,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__),
      pWVar7 != (World_Stats_PlayerStats_o *)0x0 &&
      (pMVar3 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar7->fields).super.Size,
      pMVar3 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)))) {
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (pMVar3,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    cVar6 = FUN_18058b250(this->_currentDodgeModifier,0);
    if (cVar6 == '\0') {
      pWVar4 = (pWVar7->fields).DodgeChance;
      if (pWVar4 == (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)
      goto code_r0x000180693575;
      World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                (pWVar4,(pWVar4->fields)._currentPercentageValue -
                        this->_currentDodgeModifier);
      this->_currentDodgeModifier = 0.0;
    }
    cVar6 = FUN_18058b250(this->_currentDamageModifier,0);
    if (cVar6 == '\0') {
      pWVar4 = (pWVar7->fields).super.GeneralDamageMultiplier;
      if (pWVar4 == (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)
      goto code_r0x000180693575;
      World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                (pWVar4,(pWVar4->fields)._currentPercentageValue -
                        this->_currentDamageModifier);
      this->_currentDamageModifier = 0.0;
    }
    if (extraout_XMM0_Da <= extraout_XMM0_Da_00) {
      return;
    }
    pWVar4 = (pWVar7->fields).DodgeChance;
    fVar9 = (extraout_XMM0_Da - extraout_XMM0_Da_00) / extraout_XMM0_Da;
    if (pWVar4 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) {
      fVar1 = (pWVar4->fields)._currentPercentageValue;
      World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                (pWVar4,fVar9 * this->_dodgeMultiplier + fVar1);
      pWVar4 = (pWVar7->fields).DodgeChance;
      if (pWVar4 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) {
        __this_00 = (pWVar7->fields).super.GeneralDamageMultiplier;
        this->_currentDodgeModifier = (pWVar4->fields)._currentPercentageValue - fVar1;
        if (__this_00 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) {
          fVar1 = (__this_00->fields)._currentPercentageValue;
          World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                    (__this_00,fVar9 * this->_damageMultiplier + fVar1)
          ;
          pWVar4 = (pWVar7->fields).super.GeneralDamageMultiplier;
          if (pWVar4 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) {
            this->_currentDamageModifier =
                 (pWVar4->fields)._currentPercentageValue - fVar1;
            return;
          }
        }
      }
    }
  }
code_r0x000180693575:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x693180


void World_Evolutions_Abilities_Passive_Shifty_EvoAbility__DoResetToInitialLevel
               (World_Evolutions_Abilities_Passive_Shifty_EvoAbility_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  code *pcVar1;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde355 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Shifty_EvoAbilityData>_DoResetToInitialLevel__
                 );
    cRam0000000184bde355 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Shifty_EvoAbilityData>_DoResetToInitialLevel__
             ,in_R8);
  __this_00 = this->_eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    this->_currentDodgeModifier = 0.0;
    this->_currentDamageModifier = 0.0;
    this->_dodgeMultiplier = 0.0;
    this->_damageMultiplier = 0.0;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x693580


void World_Evolutions_Abilities_Passive_Shifty_EvoAbility___ctor
               (World_Evolutions_Abilities_Passive_Shifty_EvoAbility_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde356 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_APassiveEvolutionAbility<Shifty_EvoAbilityData>__ctor__
                 );
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    cRam0000000184bde356 = '\x01';
  }
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  return;
}


