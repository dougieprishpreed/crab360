// RVA 0x6b4d70


int32_t World_Evolutions_Abilities_Attacks_BodySlam_EvoAbility__get_AttackAbilityId
                  (World_Evolutions_Abilities_Attacks_BodySlam_EvoAbility_o *__this,
                  MethodInfo *method)

{
  return 0xf1;
}


// RVA 0x6b4a60


void World_Evolutions_Abilities_Attacks_BodySlam_EvoAbility__OnDestroy
               (World_Evolutions_Abilities_Attacks_BodySlam_EvoAbility_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  Helpers_Events_EventBinder_o *pHVar2;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  
  if (cRam0000000184bde521 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<BodySlam_EvoAbilityData>_OnDestroy__
                 );
    cRam0000000184bde521 = '\x01';
  }
  World_Evolutions_Abilities_Dashes_ADashEvolutionAbility<object>__OnDestroy
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<BodySlam_EvoAbilityData>_OnDestroy__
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


// RVA 0x6b4920


void World_Evolutions_Abilities_Attacks_BodySlam_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Attacks_BodySlam_EvoAbility_o *__this,
               int32_t levelUpRarity,MethodInfo *method)

{
  EvolutionHandler_o *pEVar1;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_o *source;
  code *pcVar2;
  longlong lVar3;
  System_Action_o *listener;
  
  if (cRam0000000184bde522 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<BodySlam_EvoAbilityData>_OnAddedLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<BodySlam_EvoAbilityData>_get_CurrentLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<BodySlam_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_BodySlam_EvoAbility_OnMaxHpChanged__);
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    cRam0000000184bde522 = '\x01';
  }
  World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<object>__OnAddedLevel
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,levelUpRarity,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<BodySlam_EvoAbilityData>_OnAddedLevel__
            );
  if (this->super.super._CurrentLevel_k__BackingField != 1) {
    return;
  }
  pEVar1 = this->super.super._evolutionHandler;
  if ((pEVar1 != (EvolutionHandler_o *)0x0) &&
     ((pEVar1->fields)._StatCharacter_k__BackingField != (World_Characters_IStatCharacter_o *)0x0))
  {
    __this_00 = this->_eventBinder;
    lVar3 = FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo);
    if ((lVar3 != 0) && (*(longlong *)(lVar3 + 0x78) != 0)) {
      source = *(Helpers_Events_Event_o **)(*(longlong *)(lVar3 + 0x78) + 0x20);
      listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind(__this_00,source,listener,false,1000);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b4ac0


void World_Evolutions_Abilities_Attacks_BodySlam_EvoAbility__OnLinkedToNewWeapon
               (World_Evolutions_Abilities_Attacks_BodySlam_EvoAbility_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  EvolutionHandler_o *pEVar2;
  Helpers_Events_Event_o *source;
  code *pcVar3;
  longlong lVar4;
  System_Action_o *listener;
  
  if (cRam0000000184bde523 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<BodySlam_EvoAbilityData>_OnLinkedToNewWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<BodySlam_EvoAbilityData>_get_CurrentLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<BodySlam_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_BodySlam_EvoAbility_OnMaxHpChanged__);
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    cRam0000000184bde523 = '\x01';
  }
  World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<object>__OnLinkedToNewWeapon
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<BodySlam_EvoAbilityData>_OnLinkedToNewWeapon__
            );
  if (this->super.super._CurrentLevel_k__BackingField < 1) {
    return;
  }
  pHVar1 = this->_eventBinder;
  if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar1);
    pEVar2 = this->super.super._evolutionHandler;
    if ((pEVar2 != (EvolutionHandler_o *)0x0) &&
       ((pEVar2->fields)._StatCharacter_k__BackingField != (World_Characters_IStatCharacter_o *)0x0)
       ) {
      pHVar1 = this->_eventBinder;
      lVar4 = FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo);
      if ((lVar4 != 0) && (*(longlong *)(lVar4 + 0x78) != 0)) {
        source = *(Helpers_Events_Event_o **)(*(longlong *)(lVar4 + 0x78) + 0x20);
        listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__Bind(pHVar1,source,listener,false,1000);
          if (cRam0000000184bde525 == '\0') {
            il2cpp_init_metadata(&
                          Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<BodySlam_EvoAbilityData>_OnDamageChanged__
                         );
            cRam0000000184bde525 = '\x01';
          }
          World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<object>__OnDamageChanged
                    ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o
                      *)__this,
                     _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<BodySlam_EvoAbilityData>_OnDamageChanged__
                    );
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b4c80


void World_Evolutions_Abilities_Attacks_BodySlam_EvoAbility__OnUnlinkedFromOldWeapon
               (World_Evolutions_Abilities_Attacks_BodySlam_EvoAbility_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  Helpers_Events_EventBinder_o *pHVar2;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  
  if (cRam0000000184bde524 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<BodySlam_EvoAbilityData>_OnUnlinkedFromOldWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<BodySlam_EvoAbilityData>_get_CurrentLevel__
                 );
    cRam0000000184bde524 = '\x01';
  }
  Unlockables_UnlockableHelper__OnDestroy
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<BodySlam_EvoAbilityData>_OnUnlinkedFromOldWeapon__
            );
  if (this->super.super._CurrentLevel_k__BackingField < 1) {
    return;
  }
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


// RVA 0x6b4c40


void World_Evolutions_Abilities_Attacks_BodySlam_EvoAbility__OnMaxHpChanged
               (World_Evolutions_Abilities_Attacks_BodySlam_EvoAbility_o *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar1;
  code *pcVar2;
  longlong lVar3;
  bool bVar4;
  UnityEngine_Vector2_o UVar5;
  
  if (cRam0000000184bde525 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<BodySlam_EvoAbilityData>_OnDamageChanged__
                 );
    cRam0000000184bde525 = '\x01';
  }
  lVar3 = 
  _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<BodySlam_EvoAbilityData>_OnDamageChanged__
  ;
  UVar5 = World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<object>__GetDamageRangeForCurrentAttack
                    ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o
                      *)__this,
                     *(MethodInfo_16EECC0 **)
                      (*(longlong *)(*(longlong *)(lVar3 + 0x20) + 0xc0) + 0x98));
  pWVar1 = this->super._CurrentLinkedWeapon_k__BackingField;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pWVar1 = this->super._CurrentLinkedWeapon_k__BackingField;
    if (pWVar1 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (*(pWVar1->klass->vtable)._60_SetDamage.methodPtr)
              (pWVar1,UVar5.fields,(pWVar1->klass->vtable)._60_SetDamage.method);
  }
  return;
}


// RVA 0x6b47c0


float World_Evolutions_Abilities_Attacks_BodySlam_EvoAbility__GetCurrentCustomDamageValue
                (World_Evolutions_Abilities_Attacks_BodySlam_EvoAbility_o *__this,MethodInfo *method
                )

{
  EvolutionHandler_o *pEVar1;
  Il2CppObject *pIVar2;
  World_Characters_IStatCharacter_o *pWVar3;
  code *pcVar4;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar5;
  longlong lVar6;
  float fVar7;
  float extraout_XMM0_Da;
  ulonglong in_stack_ffffffffffffffb8;
  
  if (cRam0000000184bde526 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<BodySlam_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<BodySlam_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<BodySlam_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    cRam0000000184bde526 = '\x01';
  }
  pEVar1 = this->super.super._evolutionHandler;
  if (((pEVar1 != (EvolutionHandler_o *)0x0) &&
      (pIVar2 = this->super.super._evolutionAbilityData, pIVar2 != (Il2CppObject *)0x0))
     && (pWVar3 = (pEVar1->fields)._StatCharacter_k__BackingField,
        pWVar3 != (World_Characters_IStatCharacter_o *)0x0)) {
    fVar7 = (float)FUN_180006e10(0x12,World_Characters_IStatCharacter_TypeInfo,pWVar3,
                                 this->super._CurrentLinkedWeapon_k__BackingField,
                                 in_stack_ffffffffffffffb8 & 0xffffffff00000000,
                                 *(undefined4 *)((longlong)&pIVar2[3].klass + 4),0);
    pIVar2 = this->super.super._evolutionAbilityData;
    if (pIVar2 != (Il2CppObject *)0x0) {
      WVar5 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                        ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                         (System_Object_array *)pIVar2[5].monitor,
                         (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                         (System_Nullable_ERarity__o)0x0,
                         _Method_World_Evolutions_Abilities_AEvolutionAbility<BodySlam_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                        );
      pEVar1 = this->super.super._evolutionHandler;
      if ((pEVar1 != (EvolutionHandler_o *)0x0) &&
         ((pEVar1->fields)._StatCharacter_k__BackingField !=
          (World_Characters_IStatCharacter_o *)0x0)) {
        lVar6 = FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo);
        if ((lVar6 != 0) &&
           (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar6 + 0x78) !=
            (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
          World_Stats_StatValueTypes_AStatValue<int>__get_Value
                    (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar6 + 0x78),
                     _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
          return extraout_XMM0_Da * (float)WVar5.fields.Value + fVar7;
        }
      }
    }
  }
  FUN_18044fdc0();
  pcVar4 = (code *)swi(3);
  fVar7 = (float)(*pcVar4)();
  return fVar7;
}


// RVA 0x6b4cf0


void World_Evolutions_Abilities_Attacks_BodySlam_EvoAbility___ctor
               (World_Evolutions_Abilities_Attacks_BodySlam_EvoAbility_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  undefined8 unaff_RBX;
  undefined8 unaff_RDI;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde527 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<BodySlam_EvoAbilityData>__ctor__
                 );
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    cRam0000000184bde527 = '\x01';
  }
  pHVar1 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar1);
  this->_eventBinder = pHVar1;
  func_0x00018044ee10(&this->_eventBinder,pHVar1);
  pHVar1 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar1);
  this->super._linkedWeaponEventBinder = pHVar1;
  func_0x00018044ee10(&this->super._linkedWeaponEventBinder,pHVar1,in_R8,in_R9,unaff_RDI)
  ;
  return;
}


