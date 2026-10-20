// RVA 0x6b8780


UnityEngine_UI_InputField_OnValidateInput_o *
World_Evolutions_Abilities_Attacks_CharacterAttackManager__get_QuaternaryAttackHandler
          (UnityEngine_UI_InputField_o *__this,MethodInfo *method)

{
  return this->m_OnValidateInput;
}


// RVA 0x6b8790


MoreMountains_InventoryEngine_Inventory_o *
World_Evolutions_Abilities_Attacks_CharacterAttackManager__get_QuinaryAttackHandler
          (MoreMountains_TopDownEngine_CharacterInventory_o *__this,MethodInfo *method)

{
  return this->_MainInventory_k__BackingField;
}


// RVA 0x6b8770


MoreMountains_InventoryEngine_InventorySlot_o *
World_Evolutions_Abilities_Attacks_CharacterAttackManager__get_LastUsedAttack
          (MoreMountains_InventoryEngine_InventoryDisplay_o *__this,MethodInfo *method)

{
  return this->_currentlySelectedSlot;
}


// RVA 0x6b87c0


void World_Evolutions_Abilities_Attacks_CharacterAttackManager__set_LastUsedAttack
               (MoreMountains_InventoryEngine_InventoryDisplay_o *__this,
               MoreMountains_InventoryEngine_InventorySlot_o *slot,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_InventoryEngine_InventorySlot_o **ppMVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_currentlySelectedSlot = slot;
  ppMVar3 = &this->_currentlySelectedSlot;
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


// RVA 0x6b8750


bool World_Evolutions_Abilities_Attacks_CharacterAttackManager__get_IsCurrentlyAttacking
               (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this,
               MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *obj;
  UnityEngine_Object_Fields UVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  if (this->_CurrentActiveAttack_k__BackingField ==
      (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
    return false;
  }
  obj = this->_CurrentActiveAttack_k__BackingField;
  if (obj != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
    UVar1.m_CachedPtr = (obj->fields).super.super.super.super.super.super.m_CachedPtr;
    if (UVar1.m_CachedPtr == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf3050 == (code *)0x0) {
      _DAT_184bf3050 = (code *)FUN_18044fe30(&UNK_183acf150);
    }
                                            uVar3 = (*_DAT_184bf3050)(UVar1.m_CachedPtr);
    return (bool)uVar3;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x6b8740


float World_Evolutions_Abilities_Attacks_CharacterAttackManager__get_GlobalAttackDamageMultiplier
                (UnityEngine_EventSystems_PointerEventData_o *__this,MethodInfo *method)

{
  return this->_tangentialPressure_k__BackingField;
}


// RVA 0x6b87b0


void World_Evolutions_Abilities_Attacks_CharacterAttackManager__set_GlobalAttackDamageMultiplier
               (UnityEngine_TextCore_Text_FontAsset_o *__this,float value,MethodInfo *method)

{
  this->m_RegularStyleWeight = value;
  return;
}


// RVA 0x6b6280


float World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetNormalizedCooldownForAttackOfType
                (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this,
                int32_t attackSlot,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
  *__this_00;
  code *pcVar1;
  float fVar2;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_Fields aWStack_28 [2]
  ;
  
  if (cRam0000000184bde52b == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TryGetValue__
                 );
    cRam0000000184bde52b = '\x01';
  }
  __this_00 = this->_attackSlotTypeCooldown;
  aWStack_28[0].LastUsedTime = 0.0;
  aWStack_28[0].TimeWhenWeCanNextUse = 0.0;
  aWStack_28[0].IsGlobalCooldown = false;
  aWStack_28[0].IsPaused = false;
  aWStack_28[0]._10_2_ = 0;
  aWStack_28[0]._frozenNormalizedTime = 0.0;
  if (__this_00 ==
      (System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
       *)0x0) {
    FUN_18044fdc0();
    pcVar1 = (code *)swi(3);
    fVar2 = (float)(*pcVar1)();
    return fVar2;
  }
  System_Collections_Generic_Dictionary<Int32Enum__Color>__TryGetValue
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,attackSlot,
             (World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o *)
             aWStack_28,
             _Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TryGetValue__
            );
  if (aWStack_28[0].IsPaused != false) {
    return aWStack_28[0]._frozenNormalizedTime;
  }
  if (0.0 < aWStack_28[0].TimeWhenWeCanNextUse) {
    fVar2 = UnityEngine_Time__get_time();
    if (fVar2 < aWStack_28[0].TimeWhenWeCanNextUse) {
      fVar2 = (fVar2 - aWStack_28[0].LastUsedTime) /
              (aWStack_28[0].TimeWhenWeCanNextUse - aWStack_28[0].LastUsedTime);
      if (fVar2 < 0.0) {
        return 0.0;
      }
      if (fVar2 <= 1.0) {
        return fVar2;
      }
      return 1.0;
    }
  }
  return 1.0;
}


// RVA 0x6b60d0


World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o *
World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetCooldownDataForAttackOfType
          (World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o
           *__return_storage_ptr__,
          World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this,int32_t attackSlot,
          MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
  *__this_00;
  code *pcVar1;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o *pWVar2;
  
  if (cRam0000000184bde52c == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TryGetValue__
                 );
    cRam0000000184bde52c = '\x01';
  }
  (__return_storage_ptr__->fields).LastUsedTime = 0.0;
  (__return_storage_ptr__->fields).TimeWhenWeCanNextUse = 0.0;
  (__return_storage_ptr__->fields).IsGlobalCooldown = false;
  (__return_storage_ptr__->fields).IsPaused = false;
  *(undefined2 *)&(__return_storage_ptr__->fields).field_0xa = 0;
  (__return_storage_ptr__->fields)._frozenNormalizedTime = 0.0;
  __this_00 = this->_attackSlotTypeCooldown;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
       *)0x0) {
    System_Collections_Generic_Dictionary<Int32Enum__Color>__TryGetValue
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,attackSlot,
               __return_storage_ptr__,
               _Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TryGetValue__
              );
    return __return_storage_ptr__;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pWVar2 = (World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o *)
           (*pcVar1)();
  return pWVar2;
}


// RVA 0x6b5ac0


bool World_Evolutions_Abilities_Attacks_CharacterAttackManager__CanUseAttackOfType
               (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this,
               int32_t attackSlot,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar1;
  System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
  *__this_00;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *pWVar5;
  float fVar6;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_Fields WStack_18;
  
  if (cRam0000000184bde52d == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TryGetValue__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde52d = '\x01';
  }
  pWVar1 = this->_CurrentActiveAttack_k__BackingField;
  WStack_18.LastUsedTime = 0.0;
  WStack_18.TimeWhenWeCanNextUse = 0.0;
  WStack_18.IsGlobalCooldown = false;
  WStack_18.IsPaused = false;
  WStack_18._10_2_ = 0;
  WStack_18._frozenNormalizedTime = 0.0;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    return false;
  }
  __this_00 = this->_attackSlotTypeCooldown;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
       *)0x0) {
    System_Collections_Generic_Dictionary<Int32Enum__Color>__TryGetValue
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,attackSlot,
               (World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o *)
               &WStack_18,
               _Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TryGetValue__
              );
    fVar6 = UnityEngine_Time__get_time();
    if (fVar6 < WStack_18.TimeWhenWeCanNextUse) {
      return false;
    }
    pWVar5 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetAttackHandlerForSlot
                       (__this,attackSlot);
    if (pWVar5 != (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0) {
      pWVar1 = (pWVar5->fields)._CurrentAttack_k__BackingField;
      bVar3 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
      if (!bVar3) {
        return false;
      }
      pWVar1 = (pWVar5->fields)._CurrentAttack_k__BackingField;
      if (pWVar1 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
        return (pWVar1->fields).super.WeaponCurrentlyActive;
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x6b7380


void World_Evolutions_Abilities_Attacks_CharacterAttackManager__OnEnable
               (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  MoreMountains_Tools_MMCircularList_KeyValuePair_EICCharacterAttack__float___o *pMVar2;
  code *pcVar3;
  MethodInfo *in_R8;
  float fVar4;
  
  if (cRam0000000184bde52e == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EICCharacterAttack__float>>_Clear__
                 );
    cRam0000000184bde52e = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  pMVar2 = this->LastUsedAttacks;
  if (pMVar2 != (MoreMountains_Tools_MMCircularList_KeyValuePair_EICCharacterAttack__float___o *)0x0
     ) {
    length = (pMVar2->fields).super._size;
    piVar1 = &(pMVar2->fields).super._version;
    *piVar1 = *piVar1 + 1;
    (pMVar2->fields).super._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pMVar2->fields).super._items,0,length,(MethodInfo *)0x0
                         );
    }
    fVar4 = UnityEngine_Time__get_time();
    this->_TimeAttackManagerLastBecameActive_k__BackingField = fVar4;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b7030


void World_Evolutions_Abilities_Attacks_CharacterAttackManager__OnDeath
               (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this,
               MoreMountains_TopDownEngine_Health_o *health,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_PrimaryAttack_Handler_o *pWVar1;
  World_Evolutions_Abilities_Attacks_SecondaryAttack_Handler_o *pWVar2;
  World_Evolutions_Abilities_Attacks_TertiaryAttack_Handler_o *pWVar3;
  World_Evolutions_Abilities_Attacks_QuaternaryAttack_Handler_o *pWVar4;
  World_Evolutions_Abilities_Attacks_QuinaryAttack_Handler_o *pWVar5;
  code *pcVar6;
  bool bVar7;
  
  MoreMountains_TopDownEngine_CharacterAbility__OnDeath
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this,health);
  pWVar1 = this->_primaryAttackHandler;
  bVar7 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar7) {
    pWVar1 = this->_primaryAttackHandler;
    if (pWVar1 == (World_Evolutions_Abilities_Attacks_PrimaryAttack_Handler_o *)0x0)
    goto code_r0x0001806b71ee;
    (*(pWVar1->klass->vtable)._53_ShootStop.methodPtr)();
  }
  pWVar2 = this->_secondaryAttackHandler;
  bVar7 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0);
  if (bVar7) {
    pWVar2 = this->_secondaryAttackHandler;
    if (pWVar2 == (World_Evolutions_Abilities_Attacks_SecondaryAttack_Handler_o *)0x0)
    goto code_r0x0001806b71ee;
    (*(pWVar2->klass->vtable)._53_ShootStop.methodPtr)();
  }
  pWVar3 = this->_tertiaryAttackHandler;
  bVar7 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar3,(UnityEngine_Object_o *)0x0);
  if (bVar7) {
    pWVar3 = this->_tertiaryAttackHandler;
    if (pWVar3 == (World_Evolutions_Abilities_Attacks_TertiaryAttack_Handler_o *)0x0)
    goto code_r0x0001806b71ee;
    (*(pWVar3->klass->vtable)._53_ShootStop.methodPtr)();
  }
  pWVar4 = this->_quaternaryAttackHandler;
  bVar7 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar4,(UnityEngine_Object_o *)0x0);
  if (bVar7) {
    pWVar4 = this->_quaternaryAttackHandler;
    if (pWVar4 == (World_Evolutions_Abilities_Attacks_QuaternaryAttack_Handler_o *)0x0)
    goto code_r0x0001806b71ee;
    (*(pWVar4->klass->vtable)._53_ShootStop.methodPtr)();
  }
  pWVar5 = this->_quinaryAttackHandler;
  bVar7 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar5,(UnityEngine_Object_o *)0x0);
  if (bVar7) {
    pWVar5 = this->_quinaryAttackHandler;
    if (pWVar5 == (World_Evolutions_Abilities_Attacks_QuinaryAttack_Handler_o *)0x0) {
code_r0x0001806b71ee:
      /*NullRef*/ THROW();
      return;
    }
    (*(pWVar5->klass->vtable)._53_ShootStop.methodPtr)
              (pWVar5,(pWVar5->klass->vtable)._53_ShootStop.method);
  }
  return;
}


// RVA 0x6b6dd0


void World_Evolutions_Abilities_Attacks_CharacterAttackManager__MarkAttackStarted
               (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this,
               World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *attack,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar1;
  Helpers_Events_Event_EICCharacterAttack__o *__this_00;
  World_Characters_IStatCharacter_o *pWVar2;
  code *pcVar3;
  bool bVar4;
  System_Type_o *arg0;
  Il2CppObject *arg1;
  Il2CppObject *arg2;
  System_String_o *message;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWStack_28;
  System_String_o *pSStack_20;
  
  pWVar1 = this->_CurrentActiveAttack_k__BackingField;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    if (attack == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
DAT_1806b701b:
      /*NullRef*/ THROW();
      return;
    }
    if ((attack->fields)._PlayerAttackAbilityId_k__BackingField == 0xf2) goto code_r0x0001806b6f16;
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    arg1 = (Il2CppObject *)func_0x00018347d990(attack,0);
    pWVar1 = this->_CurrentActiveAttack_k__BackingField;
    if (pWVar1 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0)
    goto DAT_1806b701b;
    arg2 = (Il2CppObject *)func_0x00018347d990(pWVar1,0);
    message = System_String__Format
                        (_Str___0___Tried_using_a_second_attack___1___while_still_having_a,
                         (Il2CppObject *)arg0,arg1,arg2);
    UnityEngine_Debug__LogError((Il2CppObject *)message);
  }
  World_Evolutions_Abilities_Attacks_CharacterAttackManager__RefreshAttackCooldownTime
            (__this,attack,true,true);
  this->_CurrentActiveAttack_k__BackingField = attack;
  func_0x00018044ee10(&this->_CurrentActiveAttack_k__BackingField,attack);
code_r0x0001806b6f16:
  __this_00 = this->OnBeforeAttack;
  if (__this_00 != (Helpers_Events_Event_EICCharacterAttack__o *)0x0) {
    Helpers_Events_Event<object>__Invoke
              ((Helpers_Events_Event_T0__o *)__this_00,(Il2CppObject *)attack,
               _Method_Helpers_Events_Event<EICCharacterAttack>_Invoke__);
  }
  pWVar2 = this->_StatCharacter_k__BackingField;
  (World_Evolutions_Abilities_Attacks_AttackTriggeredEvent_TypeInfo->static_fields->e).fields.
  AssociatedAttack = attack;
  func_0x00018044ee10(World_Evolutions_Abilities_Attacks_AttackTriggeredEvent_TypeInfo->
                      static_fields,attack);
  (World_Evolutions_Abilities_Attacks_AttackTriggeredEvent_TypeInfo->static_fields->e).fields.Owner
       = pWVar2;
  func_0x00018044ee10(&(World_Evolutions_Abilities_Attacks_AttackTriggeredEvent_TypeInfo->
                        static_fields->e).fields.Owner,pWVar2);
  pWStack_28 = (World_Evolutions_Abilities_Attacks_AttackTriggeredEvent_TypeInfo->static_fields->e).
               fields.AssociatedAttack;
  pSStack_20 = (System_String_o *)
               (World_Evolutions_Abilities_Attacks_AttackTriggeredEvent_TypeInfo->static_fields->e).
               fields.Owner;
  MoreMountains_Tools_MMEventManager__TriggerEvent<AttackTriggeredEvent>
            ((MoreMountains_Tools_MMSceneLoadingManager_LoadingSceneEvent_o *)&pWStack_28,
             _Method_MoreMountains_Tools_MMEventManager_TriggerEvent<AttackTriggeredEvent>__);
  return;
}


// RVA 0x6b6920


void World_Evolutions_Abilities_Attacks_CharacterAttackManager__MarkAttackEnded
               (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this,
               World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *attack,MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_TextCore_LowLevel_LigatureSubstitutionRecord_o *pUVar2;
  int iVar3;
  uint uVar4;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar5;
  MoreMountains_Tools_MMCircularList_KeyValuePair_EICCharacterAttack__float___o *pMVar6;
  UnityEngine_TextCore_LowLevel_LigatureSubstitutionRecord_array *pUVar7;
  Helpers_Events_Event_EICCharacterAttack__o *__this_00;
  UnityEngine_ILogger_o *pUVar8;
  code *pcVar9;
  longlong lVar10;
  bool bVar11;
  int32_t index;
  UnityEngine_GameObject_o *__this_01;
  System_Type_o *pSVar12;
  Il2CppObject *pIVar13;
  System_String_o *pSVar14;
  Il2CppObject *arg2;
  float fVar15;
  Unity_Properties_IndexedCollectionPropertyBagEnumerable_TContainer__o UStack_28;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_18;
  
  if (cRam0000000184bde531 == '\0') {
    il2cpp_init_metadata(&
                  Method_ContainerExtensions_EnsureCapacity<KeyValuePair<EICCharacterAttack__float>>__
                 );
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<EICCharacterAttack>_Invoke__);
    il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<EICCharacterAttack__float>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EICCharacterAttack__float>>_Add__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EICCharacterAttack__float>>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EICCharacterAttack__float>>_set_Item__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_MMCircularList<KeyValuePair<EICCharacterAttack__float>>_get_CurrentIndex__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Str___0___Tried_stopping_a_null_attack);
    il2cpp_init_metadata(&Str___0___Tried_stopping_a_different_attack___1___while_still_ha);
    il2cpp_init_metadata(&Str___0___Tried_stopping_a_different_attack___1___when_no_attack);
    cRam0000000184bde531 = '\x01';
  }
  bVar11 = UnityEngine_Object__op_Equality
                     ((UnityEngine_Object_o *)attack,(UnityEngine_Object_o *)0x0);
  if (bVar11) {
    pSVar12 = System_Object__GetType((Il2CppObject *)__this);
    pSVar14 = System_String__Format
                        (_Str___0___Tried_stopping_a_null_attack,(Il2CppObject *)pSVar12);
    pUVar8 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
    if (pUVar8 == (UnityEngine_ILogger_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UStack_18.fields.displayName = pSVar14;
    FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar8,0);
    return;
  }
  if (attack != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
    iVar3 = (attack->fields)._PlayerAttackAbilityId_k__BackingField;
    if (iVar3 != 0xf2) {
      pWVar5 = this->_CurrentActiveAttack_k__BackingField;
      bVar11 = UnityEngine_Object__op_Equality
                         ((UnityEngine_Object_o *)pWVar5,(UnityEngine_Object_o *)0x0);
      if (bVar11) {
        if ((this->_StatCharacter_k__BackingField !=
             (World_Characters_IStatCharacter_o *)0x0) &&
           (__this_01 = (UnityEngine_GameObject_o *)FUN_180003600(1),
           __this_01 != (UnityEngine_GameObject_o *)0x0)) {
          bVar11 = UnityEngine_GameObject__get_activeInHierarchy(__this_01);
          if (!bVar11) {
            return;
          }
          pSVar12 = System_Object__GetType((Il2CppObject *)__this);
          pIVar13 = (Il2CppObject *)func_0x00018347d990(attack,0);
          pSVar14 = System_String__Format
                              (_Str___0___Tried_stopping_a_different_attack___1___when_no_attack,
                               (Il2CppObject *)pSVar12,pIVar13);
          UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar14);
          return;
        }
        goto code_r0x0001806b6dc5;
      }
    }
    pWVar5 = this->_CurrentActiveAttack_k__BackingField;
    bVar11 = UnityEngine_Object__op_Equality
                       ((UnityEngine_Object_o *)attack,(UnityEngine_Object_o *)pWVar5);
    if (bVar11) {
      World_Evolutions_Abilities_Attacks_CharacterAttackManager__RefreshAttackCooldownTime
                (__this,attack,false,true);
      this->_CurrentActiveAttack_k__BackingField =
           (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0;
      func_0x00018044ee10(&this->_CurrentActiveAttack_k__BackingField,0);
      this->_LastUsedAttack_k__BackingField = attack;
      func_0x00018044ee10(&this->_LastUsedAttack_k__BackingField,attack);
    }
    else if (iVar3 != 0xf2) {
      pSVar12 = System_Object__GetType((Il2CppObject *)__this);
      pIVar13 = (Il2CppObject *)func_0x00018347d990(attack,0);
      pWVar5 = this->_CurrentActiveAttack_k__BackingField;
      if (pWVar5 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
        arg2 = (Il2CppObject *)func_0x00018347d990(pWVar5,0);
        pSVar14 = System_String__Format
                            (_Str___0___Tried_stopping_a_different_attack___1___while_still_ha,
                             (Il2CppObject *)pSVar12,pIVar13,arg2);
        UnityEngine_Debug__LogError((Il2CppObject *)pSVar14);
        return;
      }
      goto code_r0x0001806b6dc5;
    }
    pMVar6 = this->LastUsedAttacks;
    if (pMVar6 != (MoreMountains_Tools_MMCircularList_KeyValuePair_EICCharacterAttack__float___o *)
                  0x0) {
      if (9 < (pMVar6->fields).super._size) {
        (*(pMVar6->klass->vtable)._37_IncrementCurrentIndex.methodPtr)
                  (pMVar6,(pMVar6->klass->vtable)._37_IncrementCurrentIndex.method);
        pMVar6 = this->LastUsedAttacks;
        if (pMVar6 == (MoreMountains_Tools_MMCircularList_KeyValuePair_EICCharacterAttack__float___o
                       *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        index = Mono_CSharp_Constant__GetTypedValue
                          ((MoreMountains_Tools_MMCircularList_T__o *)pMVar6,
                           _Method_MoreMountains_Tools_MMCircularList<KeyValuePair<EICCharacterAttack__float>>_get_CurrentIndex__
                          );
        fVar15 = UnityEngine_Time__get_time();
        UStack_28.fields.m_Impl =
             (Unity_Properties_IIndexedCollectionPropertyBagEnumerator_TContainer__o *)0x0;
        UStack_28.fields.m_Container = (Il2CppObject *)0x0;
        System_ValueTuple<object__float>___ctor
                  (&UStack_28,
                   (Unity_Properties_IIndexedCollectionPropertyBagEnumerator_TContainer__o *)attack,
                   fVar15,
                   _Method_System_Collections_Generic_KeyValuePair<EICCharacterAttack__float>__ctor__
                  );
        UStack_18.fields.displayName = (System_String_o *)UStack_28.fields.m_Impl;
        UStack_18.fields.action = (System_Action_o *)UStack_28.fields.m_Container;
        System_Collections_Generic_List<KeyValuePair<object__bool>>__set_Item
                  ((System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)pMVar6,
                   index,&UStack_18,
                   _Method_System_Collections_Generic_List<KeyValuePair<EICCharacterAttack__float>>_set_Item__
                  );
code_r0x0001806b6d42:
        __this_00 = this->OnAfterAttack;
        if (__this_00 != (Helpers_Events_Event_EICCharacterAttack__o *)0x0) {
          Helpers_Events_Event<object>__Invoke
                    ((Helpers_Events_Event_T0__o *)__this_00,(Il2CppObject *)attack,
                     _Method_Helpers_Events_Event<EICCharacterAttack>_Invoke__);
        }
        return;
      }
      ContainerExtensions__EnsureCapacity<KeyValuePair<Int32Enum__float>>
                ((System_Collections_Generic_List_T__o *)pMVar6,10,
                 _Method_ContainerExtensions_EnsureCapacity<KeyValuePair<EICCharacterAttack__float>>__
                );
      pMVar6 = this->LastUsedAttacks;
      fVar15 = UnityEngine_Time__get_time();
      UStack_28.fields.m_Impl =
           (Unity_Properties_IIndexedCollectionPropertyBagEnumerator_TContainer__o *)0x0;
      UStack_28.fields.m_Container = (Il2CppObject *)0x0;
      System_ValueTuple<object__float>___ctor
                (&UStack_28,
                 (Unity_Properties_IIndexedCollectionPropertyBagEnumerator_TContainer__o *)attack,
                 fVar15,
                 _Method_System_Collections_Generic_KeyValuePair<EICCharacterAttack__float>__ctor__)
      ;
      lVar10 = 
      _Method_System_Collections_Generic_List<KeyValuePair<EICCharacterAttack__float>>_Add__;
      if (pMVar6 != (MoreMountains_Tools_MMCircularList_KeyValuePair_EICCharacterAttack__float___o *
                    )0x0) {
        piVar1 = &(pMVar6->fields).super._version;
        *piVar1 = *piVar1 + 1;
        pUVar7 = (UnityEngine_TextCore_LowLevel_LigatureSubstitutionRecord_array *)
                 (pMVar6->fields).super._items;
        if (pUVar7 != (UnityEngine_TextCore_LowLevel_LigatureSubstitutionRecord_array *)0x0) {
          uVar4 = (pMVar6->fields).super._size;
          if (uVar4 < (uint)pUVar7->max_length) {
            (pMVar6->fields).super._size = uVar4 + 1;
            if ((uint)pUVar7->max_length <= uVar4) {
              /*IndexOutOfRange*/ THROW();
              return;
            }
            pUVar2 = pUVar7->m_Items + (int)uVar4;
            *(undefined4 *)&(pUVar2->fields).m_ComponentGlyphIDs = UStack_28.fields.m_Impl._0_4_;
            *(undefined4 *)((longlong)&(pUVar2->fields).m_ComponentGlyphIDs + 4) =
                 UStack_28.fields.m_Impl._4_4_;
            (pUVar2->fields).m_LigatureGlyphID = (uint32_t)UStack_28.fields.m_Container;
            *(undefined4 *)&(pUVar2->fields).field_0xc = UStack_28.fields.m_Container._4_4_;
            func_0x00018044ee10(pUVar7->m_Items + (int)uVar4,0);
          }
          else {
            UStack_18.fields.displayName = (System_String_o *)UStack_28.fields.m_Impl;
            UStack_18.fields.action = (System_Action_o *)UStack_28.fields.m_Container;
            System_Collections_Generic_List<KeyValuePair<object__float>>__AddWithResize
                      ((System_Collections_Generic_List_LigatureSubstitutionRecord__o *)pMVar6,
                       (UnityEngine_TextCore_LowLevel_LigatureSubstitutionRecord_o *)&UStack_18,
                       *(MethodInfo_DF1F40 **)
                        (*(longlong *)(*(longlong *)(lVar10 + 0x20) + 0xc0) + 0x70));
          }
          goto code_r0x0001806b6d42;
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
code_r0x0001806b6dc5:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b6230


float World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetGlobalCooldownMultiplier
                (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this,
                MethodInfo *method)

{
  ushort uVar1;
  World_Characters_IStatCharacter_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  World_Characters_IStatCharacter_o *pWVar4;
  code *pcVar5;
  VirtualInvokeData *pVVar6;
  ushort uVar7;
  float fVar8;
  
  pWVar4 = this->_StatCharacter_k__BackingField;
  if (pWVar4 == (World_Characters_IStatCharacter_o *)0x0) {
    FUN_18044fdc0();
    pcVar5 = (code *)swi(3);
    fVar8 = (float)(*pcVar5)();
    return fVar8;
  }
  pWVar2 = pWVar4->klass;
  uVar1._0_1_ = (pWVar2->_2).rank;
  uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar3 = (pWVar2->_1).interfaceOffsets;
    uVar7 = 0;
    do {
      if (pIVar3[uVar7].interfaceType == (Il2CppClass *)World_Characters_IStatCharacter_TypeInfo) {
        pVVar6 = pWVar2->vtable + (pIVar3[uVar7].offset + 10);
        goto LAB_180003653;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar1);
  }
  pVVar6 = (VirtualInvokeData *)FUN_18044cf50(pWVar4,World_Characters_IStatCharacter_TypeInfo,10);
LAB_180003653:
                                          fVar8 = (float)(*pVVar6->methodPtr)(pWVar4,pVVar6->method);
  return fVar8;
}


// RVA 0x6b77a0


void World_Evolutions_Abilities_Attacks_CharacterAttackManager__RefreshAttackCooldownTime
               (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this,
               World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *attack,
               bool isFromStartOfAttack,bool setGlobalCooldown,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *pWVar1;
  System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
  *__this_00;
  Helpers_Events_Event_EAttackSlot__CharacterAttackManager_AttackCooldownData__o *__this_01;
  code *pcVar2;
  undefined8 uVar3;
  int key;
  float fVar4;
  float fVar5;
  float fVar6;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_Fields aWStack_98 [7]
  ;
  
  if (DAT_184bde533 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_set_Item__
                 );
    il2cpp_init_metadata(&
                  Method_Helpers_Events_Event<EAttackSlot__CharacterAttackManager_AttackCooldownData>_Invoke__
                 );
    DAT_184bde533 = '\x01';
  }
  aWStack_98[0].LastUsedTime = 0.0;
  aWStack_98[0].TimeWhenWeCanNextUse = 0.0;
  aWStack_98[0].IsGlobalCooldown = false;
  aWStack_98[0].IsPaused = false;
  aWStack_98[0]._10_2_ = 0;
  aWStack_98[0]._frozenNormalizedTime = 0.0;
  fVar4 = (float)(*(__this->klass->vtable)._40_GetGlobalCooldownMultiplier.methodPtr)
                           (__this,(__this->klass->vtable)._40_GetGlobalCooldownMultiplier.method);
  if ((attack != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) &&
     (pWVar1 = (attack->fields)._AttackHandler_k__BackingField,
     pWVar1 != (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0)) {
    key = (*(code *)pWVar1->klass[1]._1.image)(pWVar1,pWVar1->klass[1]._1.gc_desc);
    fVar5 = UnityEngine_Time__get_time();
    uVar3 = aWStack_98[0]._8_8_;
    if (isFromStartOfAttack) {
      fVar6 = 1000.0;
    }
    else {
      fVar6 = fVar4 * (attack->fields).AttackCooldown;
      if (fVar6 <= 0.1) {
        fVar6 = 0.1;
      }
    }
    aWStack_98[0]._8_8_ = aWStack_98[0]._8_8_ & 0xffffffffffff0000;
    __this_00 = this->_attackSlotTypeCooldown;
    if (__this_00 !=
        (System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
         *)0x0) {
      aWStack_98[0].TimeWhenWeCanNextUse = fVar6 + fVar5;
      aWStack_98[0].LastUsedTime = fVar5;
      aWStack_98[0]._8_8_ = uVar3 & 0xffff0000;
      System_Collections_Generic_Dictionary<Int32Enum__CharacterAttackManager_AttackCooldownData>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,key,
                 (World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o *)
                 aWStack_98,
                 _Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_set_Item__
                );
      __this_01 = this->OnAttackCooldownSlotTimeChanged;
      if (__this_01 !=
          (Helpers_Events_Event_EAttackSlot__CharacterAttackManager_AttackCooldownData__o *)0x0) {
        aWStack_98[0]._8_8_ = uVar3 & 0xffff0000;
        Helpers_Events_Event<Int32Enum__CharacterAttackManager_AttackCooldownData>__Invoke
                  ((Helpers_Events_Event_T0__T1__o *)__this_01,key,
                   (World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o *
                   )aWStack_98,
                   _Method_Helpers_Events_Event<EAttackSlot__CharacterAttackManager_AttackCooldownData>_Invoke__
                  );
      }
      fVar4 = fVar4 * (attack->fields).AllOtherAttacksCooldown;
      if (fVar4 <= 0.1) {
        fVar4 = 0.1;
      }
      if (!setGlobalCooldown || isFromStartOfAttack) {
        return;
      }
      if (fVar4 <= 0.0) {
        return;
      }
      fVar4 = fVar4 + fVar5;
      if ((((key != 1) &&
           (World_Evolutions_Abilities_Attacks_CharacterAttackManager__SetGlobalCooldown
                      (__this,1,fVar4), key == 2)) ||
          (World_Evolutions_Abilities_Attacks_CharacterAttackManager__SetGlobalCooldown
                     (__this,2,fVar4), key != 3)) &&
         (World_Evolutions_Abilities_Attacks_CharacterAttackManager__SetGlobalCooldown
                    (__this,3,fVar4), key == 4)) {
        return;
      }
      World_Evolutions_Abilities_Attacks_CharacterAttackManager__SetGlobalCooldown
                (__this,4,fVar4);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b79f0


void World_Evolutions_Abilities_Attacks_CharacterAttackManager__ResetAllCooldowns
               (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this,float cooldown,
               MethodInfo *method)

{
  code *pcVar1;
  char cVar2;
  
  World_Evolutions_Abilities_Attacks_CharacterAttackManager__ResetCooldown
            (__this,1,cooldown,0.0,false);
  World_Evolutions_Abilities_Attacks_CharacterAttackManager__ResetCooldown
            (__this,2,cooldown,0.0,false);
  World_Evolutions_Abilities_Attacks_CharacterAttackManager__ResetCooldown
            (__this,3,cooldown,0.0,false);
  if (this->_StatCharacter_k__BackingField != (World_Characters_IStatCharacter_o *)0x0) {
    cVar2 = FUN_180003600(0,World_Characters_IStatCharacter_TypeInfo);
    if (cVar2 == '\0') {
      World_Evolutions_Abilities_Attacks_CharacterAttackManager__ResetCooldown
                (__this,4,cooldown,0.0,false);
      World_Evolutions_Abilities_Attacks_CharacterAttackManager__ResetCooldown
                (__this,5,cooldown,0.0,false);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b7cb0


void World_Evolutions_Abilities_Attacks_CharacterAttackManager__ResetCooldown
               (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this,
               int32_t attackSlot,float cooldown,float normalizedTimeToStart,bool forceCooldown,
               MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *x;
  System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
  *pSVar1;
  Helpers_Events_Event_EAttackSlot__CharacterAttackManager_AttackCooldownData__o *__this_00;
  code *pcVar2;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar3;
  undefined8 uVar4;
  bool bVar5;
  int32_t key;
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *pWVar6;
  float fVar7;
  float fVar8;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *apWStack_68 [2];
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_Fields WStack_58;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_Fields aWStack_48 [4]
  ;
  
  apWStack_68[0] = (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0;
  pWVar6 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetAttackHandlerForSlot
                     (__this,attackSlot);
  if (pWVar6 == (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  apWStack_68[0] = (pWVar6->fields)._CurrentAttack_k__BackingField;
  func_0x00018044ee10(apWStack_68);
  pWVar3 = apWStack_68[0];
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar3,(UnityEngine_Object_o *)0x0);
  pWVar3 = apWStack_68[0];
  if (bVar5) {
    x = this->_CurrentActiveAttack_k__BackingField;
    bVar5 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)pWVar3);
    pWVar3 = apWStack_68[0];
    if (bVar5) {
      if (cRam0000000184bde536 == '\0') {
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TryGetValue__
                     );
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_set_Item__
                     );
        il2cpp_init_metadata(&
                      Method_Helpers_Events_Event<EAttackSlot__CharacterAttackManager_AttackCooldownData>_Invoke__
                     );
        cRam0000000184bde536 = '\x01';
      }
      aWStack_48[0].LastUsedTime = 0.0;
      aWStack_48[0].TimeWhenWeCanNextUse = 0.0;
      aWStack_48[0].IsGlobalCooldown = false;
      aWStack_48[0].IsPaused = false;
      aWStack_48[0]._10_2_ = 0;
      aWStack_48[0]._frozenNormalizedTime = 0.0;
      WStack_58.LastUsedTime = 0.0;
      WStack_58.TimeWhenWeCanNextUse = 0.0;
      WStack_58.IsGlobalCooldown = false;
      WStack_58.IsPaused = false;
      WStack_58._10_2_ = 0;
      WStack_58._frozenNormalizedTime = 0.0;
      if ((pWVar3 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) &&
         (pWVar6 = (pWVar3->fields)._AttackHandler_k__BackingField,
         pWVar6 != (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0)) {
        key = (*(code *)pWVar6->klass[1]._1.image)(pWVar6,pWVar6->klass[1]._1.gc_desc);
        fVar7 = UnityEngine_Time__get_time();
        pSVar1 = this->_attackSlotTypeCooldown;
        if (pSVar1 != (System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
                       *)0x0) {
          bVar5 = System_Collections_Generic_Dictionary<Int32Enum__Color>__TryGetValue
                            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,key,
                             (World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o
                              *)aWStack_48,
                             _Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TryGetValue__
                            );
          uVar4 = WStack_58._8_8_;
          if (!bVar5) {
            return;
          }
          if (aWStack_48[0].TimeWhenWeCanNextUse <= fVar7) {
            return;
          }
          if (normalizedTimeToStart < 0.0) {
            normalizedTimeToStart = 0.0;
          }
          else if (1.0 < normalizedTimeToStart) {
            normalizedTimeToStart = 1.0;
          }
          fVar8 = 0.0;
          if (0.0 <= normalizedTimeToStart * cooldown) {
            fVar8 = normalizedTimeToStart * cooldown;
          }
          fVar7 = fVar7 - fVar8;
          WStack_58._8_8_ = WStack_58._8_8_ & 0xffffffffffff0000;
          pSVar1 = this->_attackSlotTypeCooldown;
          if (pSVar1 != (System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
                         *)0x0) {
            WStack_58.TimeWhenWeCanNextUse = fVar7 + cooldown;
            WStack_58.LastUsedTime = fVar7;
            WStack_58._8_8_ = uVar4 & 0xffff0000;
            System_Collections_Generic_Dictionary<Int32Enum__CharacterAttackManager_AttackCooldownData>__set_Item
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,key,
                       (World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o
                        *)&WStack_58,
                       _Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_set_Item__
                      );
            __this_00 = this->OnAttackCooldownSlotTimeChanged;
            if (__this_00 ==
                (Helpers_Events_Event_EAttackSlot__CharacterAttackManager_AttackCooldownData__o *)
                0x0) {
              return;
            }
            WStack_58._8_8_ = uVar4 & 0xffff0000;
            Helpers_Events_Event<Int32Enum__CharacterAttackManager_AttackCooldownData>__Invoke
                      ((Helpers_Events_Event_T0__T1__o *)__this_00,key,
                       (World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o
                        *)&WStack_58,
                       _Method_Helpers_Events_Event<EAttackSlot__CharacterAttackManager_AttackCooldownData>_Invoke__
                      );
            return;
          }
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x6b7af0


void World_Evolutions_Abilities_Attacks_CharacterAttackManager__ResetCooldown
               (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this,
               World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *attack,float cooldown,
               float normalizedTimeToStart,bool forceCooldown,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *pWVar1;
  System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
  *pSVar2;
  Helpers_Events_Event_EAttackSlot__CharacterAttackManager_AttackCooldownData__o *__this_00;
  code *pcVar3;
  undefined8 uVar4;
  bool bVar5;
  int32_t key;
  float fVar6;
  float fVar7;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_Fields WStack_58;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_Fields aWStack_48 [4]
  ;
  
  if (cRam0000000184bde536 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_set_Item__
                 );
    il2cpp_init_metadata(&
                  Method_Helpers_Events_Event<EAttackSlot__CharacterAttackManager_AttackCooldownData>_Invoke__
                 );
    cRam0000000184bde536 = '\x01';
  }
  aWStack_48[0].LastUsedTime = 0.0;
  aWStack_48[0].TimeWhenWeCanNextUse = 0.0;
  aWStack_48[0].IsGlobalCooldown = false;
  aWStack_48[0].IsPaused = false;
  aWStack_48[0]._10_2_ = 0;
  aWStack_48[0]._frozenNormalizedTime = 0.0;
  WStack_58.LastUsedTime = 0.0;
  WStack_58.TimeWhenWeCanNextUse = 0.0;
  WStack_58.IsGlobalCooldown = false;
  WStack_58.IsPaused = false;
  WStack_58._10_2_ = 0;
  WStack_58._frozenNormalizedTime = 0.0;
  if ((attack != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) &&
     (pWVar1 = (attack->fields)._AttackHandler_k__BackingField,
     pWVar1 != (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0)) {
    key = (*(code *)pWVar1->klass[1]._1.image)(pWVar1,pWVar1->klass[1]._1.gc_desc);
    fVar6 = UnityEngine_Time__get_time();
    if (!forceCooldown) {
      pSVar2 = this->_attackSlotTypeCooldown;
      if (pSVar2 == (System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
                     *)0x0) goto code_r0x0001806b7caa;
      bVar5 = System_Collections_Generic_Dictionary<Int32Enum__Color>__TryGetValue
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,key,
                         (World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o
                          *)aWStack_48,
                         _Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TryGetValue__
                        );
      if (!bVar5) {
        return;
      }
      if (aWStack_48[0].TimeWhenWeCanNextUse <= fVar6) {
        return;
      }
    }
    uVar4 = WStack_58._8_8_;
    if (normalizedTimeToStart < 0.0) {
      normalizedTimeToStart = 0.0;
    }
    else if (1.0 < normalizedTimeToStart) {
      normalizedTimeToStart = 1.0;
    }
    fVar7 = 0.0;
    if (0.0 <= normalizedTimeToStart * cooldown) {
      fVar7 = normalizedTimeToStart * cooldown;
    }
    fVar6 = fVar6 - fVar7;
    WStack_58._8_8_ = WStack_58._8_8_ & 0xffffffffffff0000;
    pSVar2 = this->_attackSlotTypeCooldown;
    if (pSVar2 != (System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
                   *)0x0) {
      WStack_58.TimeWhenWeCanNextUse = fVar6 + cooldown;
      WStack_58.LastUsedTime = fVar6;
      WStack_58._8_8_ = uVar4 & 0xffff0000;
      System_Collections_Generic_Dictionary<Int32Enum__CharacterAttackManager_AttackCooldownData>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,key,
                 (World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o *)
                 &WStack_58,
                 _Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_set_Item__
                );
      __this_00 = this->OnAttackCooldownSlotTimeChanged;
      if (__this_00 !=
          (Helpers_Events_Event_EAttackSlot__CharacterAttackManager_AttackCooldownData__o *)0x0) {
        WStack_58._8_8_ = uVar4 & 0xffff0000;
        Helpers_Events_Event<Int32Enum__CharacterAttackManager_AttackCooldownData>__Invoke
                  ((Helpers_Events_Event_T0__T1__o *)__this_00,key,
                   (World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o *
                   )&WStack_58,
                   _Method_Helpers_Events_Event<EAttackSlot__CharacterAttackManager_AttackCooldownData>_Invoke__
                  );
      }
      return;
    }
  }
code_r0x0001806b7caa:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b7540


void World_Evolutions_Abilities_Attacks_CharacterAttackManager__PauseCooldown
               (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this,
               World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *attack,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *pWVar1;
  System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
  *__this_00;
  Helpers_Events_Event_EAttackSlot__CharacterAttackManager_AttackCooldownData__o *__this_01;
  code *pcVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  float fVar6;
  bool bVar7;
  int32_t key;
  float fVar8;
  float fVar9;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_Fields WStack_58;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_Fields aWStack_48 [4]
  ;
  
  if (cRam0000000184bde537 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_Helpers_Events_Event<EAttackSlot__CharacterAttackManager_AttackCooldownData>_Invoke__
                 );
    cRam0000000184bde537 = '\x01';
  }
  aWStack_48[0].LastUsedTime = 0.0;
  aWStack_48[0].TimeWhenWeCanNextUse = 0.0;
  aWStack_48[0].IsGlobalCooldown = false;
  aWStack_48[0].IsPaused = false;
  aWStack_48[0]._10_2_ = 0;
  aWStack_48[0]._frozenNormalizedTime = 0.0;
  WStack_58.LastUsedTime = 0.0;
  WStack_58.TimeWhenWeCanNextUse = 0.0;
  WStack_58.IsGlobalCooldown = false;
  WStack_58.IsPaused = false;
  WStack_58._10_2_ = 0;
  WStack_58._frozenNormalizedTime = 0.0;
  if ((attack != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) &&
     (pWVar1 = (attack->fields)._AttackHandler_k__BackingField,
     pWVar1 != (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0)) {
    key = (*(code *)pWVar1->klass[1]._1.image)(pWVar1,pWVar1->klass[1]._1.gc_desc);
    __this_00 = this->_attackSlotTypeCooldown;
    if (__this_00 !=
        (System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
         *)0x0) {
      bVar7 = System_Collections_Generic_Dictionary<Int32Enum__Color>__TryGetValue
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,key,
                         (World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o
                          *)aWStack_48,
                         _Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TryGetValue__
                        );
      uVar4 = aWStack_48[0]._0_8_;
      if (bVar7) {
        fVar6 = aWStack_48[0].TimeWhenWeCanNextUse;
        fVar9 = aWStack_48[0].LastUsedTime;
        WStack_58._8_8_ = WStack_58._8_8_ & 0xffffffffffffff00;
        if ((aWStack_48[0].TimeWhenWeCanNextUse <= 0.0) ||
           (fVar8 = UnityEngine_Time__get_time(), fVar6 <= fVar8)) {
          fVar9 = 1.0;
        }
        else {
          fVar9 = (fVar8 - fVar9) / (fVar6 - fVar9);
          if (fVar9 < 0.0) {
            fVar9 = 0.0;
          }
          else if (1.0 < fVar9) {
            fVar9 = 1.0;
          }
        }
        uVar5 = aWStack_48[0]._0_8_;
        WStack_58.IsPaused = true;
        __this_01 = this->OnAttackCooldownSlotTimeChanged;
        if (__this_01 !=
            (Helpers_Events_Event_EAttackSlot__CharacterAttackManager_AttackCooldownData__o *)0x0) {
          uVar3 = WStack_58._8_4_;
          aWStack_48[0].LastUsedTime = (float)uVar4;
          aWStack_48[0].TimeWhenWeCanNextUse = SUB84(uVar4,4);
          WStack_58.LastUsedTime = aWStack_48[0].LastUsedTime;
          WStack_58.TimeWhenWeCanNextUse = aWStack_48[0].TimeWhenWeCanNextUse;
          WStack_58._frozenNormalizedTime = fVar9;
          WStack_58._8_4_ = uVar3;
          aWStack_48[0]._0_8_ = uVar5;
          Helpers_Events_Event<Int32Enum__CharacterAttackManager_AttackCooldownData>__Invoke
                    ((Helpers_Events_Event_T0__T1__o *)__this_01,key,
                     (World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o
                      *)&WStack_58,
                     _Method_Helpers_Events_Event<EAttackSlot__CharacterAttackManager_AttackCooldownData>_Invoke__
                    );
        }
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b7f60


void World_Evolutions_Abilities_Attacks_CharacterAttackManager__SetGlobalCooldown
               (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this,
               int32_t attackSlot,float nextPossibleOtherAttackTimeFromGlobalCooldown,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
  *pSVar1;
  Helpers_Events_Event_EAttackSlot__CharacterAttackManager_AttackCooldownData__o *__this_00;
  code *pcVar2;
  undefined8 uVar3;
  float fVar4;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_Fields WStack_58;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_Fields aWStack_48 [4]
  ;
  
  if (DAT_184bde538 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_set_Item__
                 );
    il2cpp_init_metadata(&
                  Method_Helpers_Events_Event<EAttackSlot__CharacterAttackManager_AttackCooldownData>_Invoke__
                 );
    DAT_184bde538 = '\x01';
  }
  pSVar1 = this->_attackSlotTypeCooldown;
  aWStack_48[0].LastUsedTime = 0.0;
  aWStack_48[0].TimeWhenWeCanNextUse = 0.0;
  aWStack_48[0].IsGlobalCooldown = false;
  aWStack_48[0].IsPaused = false;
  aWStack_48[0]._10_2_ = 0;
  aWStack_48[0]._frozenNormalizedTime = 0.0;
  WStack_58.LastUsedTime = 0.0;
  WStack_58.TimeWhenWeCanNextUse = 0.0;
  WStack_58.IsGlobalCooldown = false;
  WStack_58.IsPaused = false;
  WStack_58._10_2_ = 0;
  WStack_58._frozenNormalizedTime = 0.0;
  if (pSVar1 == (System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
                 *)0x0) {
LAB_1806b80a2:
    /*NullRef*/ THROW();
    return;
  }
  System_Collections_Generic_Dictionary<Int32Enum__Color>__TryGetValue
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,attackSlot,
             (World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o *)
             aWStack_48,
             _Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TryGetValue__
            );
  if (aWStack_48[0].TimeWhenWeCanNextUse < nextPossibleOtherAttackTimeFromGlobalCooldown) {
    fVar4 = UnityEngine_Time__get_time();
    WStack_58._8_2_ = 1;
    uVar3 = WStack_58._8_8_;
    pSVar1 = this->_attackSlotTypeCooldown;
    if (pSVar1 == (System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
                   *)0x0) goto LAB_1806b80a2;
    WStack_58.TimeWhenWeCanNextUse = nextPossibleOtherAttackTimeFromGlobalCooldown;
    WStack_58.LastUsedTime = fVar4;
    WStack_58._8_8_ = WStack_58._8_8_ & 0xffffffff;
    System_Collections_Generic_Dictionary<Int32Enum__CharacterAttackManager_AttackCooldownData>__set_Item
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,attackSlot,
               (World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o *)
               &WStack_58,
               _Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_set_Item__
              );
    __this_00 = this->OnAttackCooldownSlotTimeChanged;
    if (__this_00 !=
        (Helpers_Events_Event_EAttackSlot__CharacterAttackManager_AttackCooldownData__o *)0x0) {
      WStack_58._8_8_ = uVar3 & 0xffffffff;
      Helpers_Events_Event<Int32Enum__CharacterAttackManager_AttackCooldownData>__Invoke
                ((Helpers_Events_Event_T0__T1__o *)__this_00,attackSlot,
                 (World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o *)
                 &WStack_58,
                 _Method_Helpers_Events_Event<EAttackSlot__CharacterAttackManager_AttackCooldownData>_Invoke__
                );
    }
  }
  return;
}


// RVA 0x6b8440


bool World_Evolutions_Abilities_Attacks_CharacterAttackManager__TryGetUtilityValueForAttackInSlot
               (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this,
               int32_t attackSlot,float *score,MethodInfo *method)

{
  code *pcVar1;
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *x;
  bool bVar2;
  undefined1 uVar3;
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *apWStack_18 [2];
  
  apWStack_18[0] = (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0;
  apWStack_18[0] =
       World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetAttackHandlerForSlot
                 (__this,attackSlot);
  func_0x00018044ee10(apWStack_18);
  x = apWStack_18[0];
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    *score = -3.4028235e+38;
    return bVar2;
  }
  if (apWStack_18[0] != (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0) {
    bVar2 = MoreMountains_TopDownEngine_CharacterHandleWeapon__TryGetWeaponUtilityValue
                      ((MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)apWStack_18[0],score);
    return bVar2;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x6b67e0


void World_Evolutions_Abilities_Attacks_CharacterAttackManager__Initialization
               (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar1;
  World_Characters_IStatCharacter_o *pWVar2;
  longlong lVar3;
  Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *__this_01;
  
  if (cRam0000000184bde539 == '\0') {
    il2cpp_init_metadata(&System_Action<EAppliedStatus>_TypeInfo);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_CharacterAttackManager_OnStatusAdded__)
    ;
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<EAppliedStatus>__);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    cRam0000000184bde539 = '\x01';
  }
  MoreMountains_TopDownEngine_CharacterAbility__Initialization
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  pWVar2 = (World_Characters_IStatCharacter_o *)
           func_0x00018044ee30(this->super._character,
                               World_Characters_IStatCharacter_TypeInfo);
  this->_StatCharacter_k__BackingField = pWVar2;
  func_0x00018044ee10(&this->_StatCharacter_k__BackingField,pWVar2);
  if (this->_StatCharacter_k__BackingField != (World_Characters_IStatCharacter_o *)0x0) {
    __this_00 = this->_eventBinder;
    lVar3 = FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo);
    if (lVar3 != 0) {
      source = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(lVar3 + 0x78);
      __this_01 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *)
                  func_0x00018044fd60(System_Action<EAppliedStatus>_TypeInfo);
      System_Action<int>___ctor
                (__this_01,(Il2CppObject *)__this,
                 _Method_World_Evolutions_Abilities_Attacks_CharacterAttackManager_OnStatusAdded__);
      if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                  (__this_00,source,(System_Action_T0__T1__T2__T3__o *)__this_01,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<EAppliedStatus>__);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b7200


void World_Evolutions_Abilities_Attacks_CharacterAttackManager__OnDestroy
               (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_EICCharacterAttack__o *pHVar3;
  MoreMountains_Tools_MMCircularList_KeyValuePair_EICCharacterAttack__float___o *pMVar4;
  Helpers_Events_Event_EAttackSlot__CharacterAttackManager_AttackCooldownData__o *__this_01;
  Helpers_Events_Event_AAttackHandler__Health__o *__this_02;
  System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
  *pSVar5;
  System_Int32_array *pSVar6;
  code *pcVar7;
  
  if (cRam0000000184bde53a == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_Clear__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EICCharacterAttack__float>>_Clear__
                 );
    cRam0000000184bde53a = '\x01';
  }
  MoreMountains_TopDownEngine_CharacterAbility__OnDestroy
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  __this_00 = this->_eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    this->_StatCharacter_k__BackingField = (World_Characters_IStatCharacter_o *)0x0;
    func_0x00018044ee10(&this->_StatCharacter_k__BackingField);
    pHVar3 = this->OnBeforeAttack;
    if (pHVar3 != (Helpers_Events_Event_EICCharacterAttack__o *)0x0) {
      Helpers_Events_BaseEvent__RemoveAllListeners
                ((Helpers_Events_BaseEvent_o *)pHVar3);
      pHVar3 = this->OnAfterAttack;
      if (pHVar3 != (Helpers_Events_Event_EICCharacterAttack__o *)0x0) {
        Helpers_Events_BaseEvent__RemoveAllListeners
                  ((Helpers_Events_BaseEvent_o *)pHVar3);
        this->_primaryAttackAbility =
             (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0;
        func_0x00018044ee10(&this->_primaryAttackAbility);
        this->_secondaryAttackAbility =
             (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0;
        func_0x00018044ee10(&this->_secondaryAttackAbility);
        this->_tertiaryAttackAbility =
             (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0;
        func_0x00018044ee10(&this->_tertiaryAttackAbility);
        this->_quaternaryAttackAbility =
             (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0;
        func_0x00018044ee10(&this->_quaternaryAttackAbility);
        this->_quinaryAttackAbility =
             (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0;
        func_0x00018044ee10(&this->_quinaryAttackAbility);
        pMVar4 = this->LastUsedAttacks;
        if (pMVar4 != (MoreMountains_Tools_MMCircularList_KeyValuePair_EICCharacterAttack__float___o
                       *)0x0) {
          iVar2 = (pMVar4->fields).super._size;
          piVar1 = &(pMVar4->fields).super._version;
          *piVar1 = *piVar1 + 1;
          (pMVar4->fields).super._size = 0;
          if (0 < iVar2) {
            System_Array__Clear((System_Array_o *)(pMVar4->fields).super._items,0,iVar2);
          }
          __this_01 = this->OnAttackCooldownSlotTimeChanged;
          if (__this_01 !=
              (Helpers_Events_Event_EAttackSlot__CharacterAttackManager_AttackCooldownData__o *)0x0)
          {
            Helpers_Events_BaseEvent__RemoveAllListeners
                      ((Helpers_Events_BaseEvent_o *)__this_01);
            __this_02 = this->OnDealtDamage;
            if (__this_02 != (Helpers_Events_Event_AAttackHandler__Health__o *)0x0) {
              Helpers_Events_BaseEvent__RemoveAllListeners
                        ((Helpers_Events_BaseEvent_o *)__this_02);
              pSVar5 = this->_attackSlotTypeCooldown;
              if (pSVar5 != (System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
                             *)0x0) {
                iVar2 = (pSVar5->fields)._count;
                if (0 < iVar2) {
                  pSVar6 = (pSVar5->fields)._buckets;
                  if (pSVar6 == (System_Int32_array *)0x0) {
                    /*NullRef*/ THROW();
                    return;
                  }
                  System_Array__Clear((System_Array_o *)(pSVar5->fields)._buckets,0,
                                      (int32_t)pSVar6->max_length);
                  (pSVar5->fields)._count = 0;
                  (pSVar5->fields)._freeCount = 0;
                  (pSVar5->fields)._freeList = -1;
                  System_Array__Clear((System_Array_o *)(pSVar5->fields)._entries,0,iVar2);
                }
                piVar1 = &(pSVar5->fields)._version;
                *piVar1 = *piVar1 + 1;
                return;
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


// RVA 0x6b6760


bool World_Evolutions_Abilities_Attacks_CharacterAttackManager__HasAttackInSlot
               (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this,
               int32_t attackSlot,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar1;
  code *pcVar2;
  undefined1 uVar3;
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *pWVar4;
  undefined8 unaff_RDI;
  undefined8 in_R9;
  
  pWVar4 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetAttackHandlerForSlot
                     (__this,attackSlot);
  if (pWVar4 == (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  pWVar1 = (pWVar4->fields)._CurrentAttack_k__BackingField;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(UnityEngine_Object_TypeInfo);
  }
  if (pWVar1 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
    return false;
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(UnityEngine_Object_TypeInfo);
  }
  if (pWVar1 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  return (pWVar1->fields).super.super.super.super.super.super.m_CachedPtr != 0;
}


// RVA 0x6b80b0


bool World_Evolutions_Abilities_Attacks_CharacterAttackManager__TryGetAttackHandlerInSlot
               (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this,
               int32_t attackSlot,
               World_Evolutions_Abilities_Attacks_AAttackHandler_o **weaponHandler,
               MethodInfo *method)

{
  code *pcVar1;
  undefined1 uVar2;
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *pWVar3;
  
  pWVar3 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetAttackHandlerForSlot
                     (__this,attackSlot);
  *weaponHandler = pWVar3;
  func_0x00018044ee10(weaponHandler);
  pWVar3 = *weaponHandler;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(UnityEngine_Object_TypeInfo);
  }
  if (pWVar3 != (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0) {
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(UnityEngine_Object_TypeInfo);
    }
    if (pWVar3 == (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0) {
      /*NullRef*/ THROW();
      return (bool)uVar2;
    }
    return (intptr_t)(pWVar3->fields).super.super.super.super.super.super.super != 0;
  }
  return false;
}


// RVA 0x6b8140


bool World_Evolutions_Abilities_Attacks_CharacterAttackManager__TryGetAttackInSlot
               (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this,
               int32_t attackSlot,World_Evolutions_Abilities_Attacks_EICCharacterAttack_o **attack,
               MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar1;
  code *pcVar2;
  undefined1 uVar3;
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *pWVar4;
  
  pWVar4 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetAttackHandlerForSlot
                     (__this,attackSlot);
  if (pWVar4 == (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  *attack = (pWVar4->fields)._CurrentAttack_k__BackingField;
  func_0x00018044ee10(attack);
  pWVar1 = *attack;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(UnityEngine_Object_TypeInfo);
  }
  if (pWVar1 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
    return false;
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(UnityEngine_Object_TypeInfo);
  }
  if (pWVar1 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  return (pWVar1->fields).super.super.super.super.super.super.m_CachedPtr != 0;
}


// RVA 0x6b81e0


bool World_Evolutions_Abilities_Attacks_CharacterAttackManager__TryGetEvolutionAttackAbility
               (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this,
               int32_t attackAbilityId,
               World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o **attackAbility,
               MethodInfo *method)

{
  longlong lVar1;
  Il2CppObject *arg1;
  code *pcVar2;
  char cVar3;
  undefined1 uVar4;
  ushort uVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *pWVar8;
  System_Type_o *pSVar9;
  System_String_o *pSVar10;
  undefined8 uVar11;
  System_Exception_o *pSVar12;
  
  if (attackAbilityId == 0) {
    *attackAbility = (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0;
    func_0x00018044ee10(attackAbility,0);
    return false;
  }
  if (this->_StatCharacter_k__BackingField != (World_Characters_IStatCharacter_o *)0x0) {
    plVar6 = (longlong *)FUN_180003600(2,World_Characters_IVisualStatCharacter_TypeInfo);
    if (plVar6 != (longlong *)0x0) {
      lVar1 = *plVar6;
      uVar5 = 0;
      if (*(ushort *)(lVar1 + 0x12e) != 0) {
        do {
          if (*(World_Evolutions_IEvolutionHandler_c **)
               (*(longlong *)(lVar1 + 0xb0) + (ulonglong)uVar5 * 0x10) ==
              World_Evolutions_IEvolutionHandler_TypeInfo) {
            puVar7 = (undefined8 *)
                     ((longlong)
                      (*(int *)(*(longlong *)(lVar1 + 0xb0) + 8 + (ulonglong)uVar5 * 0x10) + 10) *
                      0x10 + 0x138 + lVar1);
            goto code_r0x0001806b82b5;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(ushort *)(lVar1 + 0x12e));
      }
      puVar7 = (undefined8 *)FUN_18044cf50(plVar6,World_Evolutions_IEvolutionHandler_TypeInfo,10);
code_r0x0001806b82b5:
      cVar3 = (*(code *)*puVar7)(plVar6);
      if (cVar3 == '\0') {
        pSVar9 = System_Object__GetType((Il2CppObject *)__this);
        pSVar10 = (System_String_o *)
                  func_0x00018044faf0(&Str___0___Unable_to_find_evolution_ability_of_);
        pSVar10 = System_String__Format(pSVar10,(Il2CppObject *)pSVar9);
        uVar11 = func_0x00018044faf0(&System_Exception_TypeInfo);
        pSVar12 = (System_Exception_o *)func_0x00018044fd60(uVar11);
        System_Exception___ctor(pSVar12,pSVar10);
        uVar11 = func_0x00018044faf0(&
                                     Method_World_Evolutions_Abilities_Attacks_CharacterAttackManager_TryGetEvolutionAttackAbility__
                                    );
        FUN_18044fd80(pSVar12,uVar11);
        pcVar2 = (code *)swi(3);
        uVar4 = (*pcVar2)();
        return (bool)uVar4;
      }
      pWVar8 = (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)
               func_0x00018044ee30(0,
                                   World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo
                                  );
      *attackAbility = pWVar8;
      func_0x00018044ee30(0,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo);
      func_0x00018044ee10(attackAbility);
      if (*attackAbility != (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
        return true;
      }
      pSVar9 = System_Object__GetType((Il2CppObject *)__this);
      arg1 = (Il2CppObject *)*attackAbility;
      pSVar10 = (System_String_o *)
                func_0x00018044faf0(&Str___0___Unable_to_find_evolution_attack_ability_of_type__1_);
      pSVar10 = System_String__Format(pSVar10,(Il2CppObject *)pSVar9,arg1);
      uVar11 = func_0x00018044faf0(&System_Exception_TypeInfo);
      pSVar12 = (System_Exception_o *)func_0x00018044fd60(uVar11);
      System_Exception___ctor(pSVar12,pSVar10);
      uVar11 = func_0x00018044faf0(&
                                   Method_World_Evolutions_Abilities_Attacks_CharacterAttackManager_TryGetEvolutionAttackAbility__
                                  );
      FUN_18044fd80(pSVar12,uVar11);
      pcVar2 = (code *)swi(3);
      uVar4 = (*pcVar2)();
      return (bool)uVar4;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x6b5fe0


World_Evolutions_Abilities_Attacks_AAttackHandler_o *
World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetAttackHandlerForSlot
          (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this,int32_t attackSlot,
          MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  Il2CppObject *arg0;
  System_String_o *pSVar3;
  System_NotSupportedException_o *__this_00;
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *pWVar4;
  int32_t aiStackX_10 [6];
  
  if (attackSlot == 1) {
    return (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)
           this->_primaryAttackHandler;
  }
  if (attackSlot == 2) {
    return (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)
           this->_secondaryAttackHandler;
  }
  if (attackSlot == 3) {
    return (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)
           this->_tertiaryAttackHandler;
  }
  if (attackSlot != 4) {
    if (attackSlot == 5) {
      return (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)
             this->_quinaryAttackHandler;
    }
    aiStackX_10[0] = attackSlot;
    uVar2 = func_0x00018044faf0(&World_Evolutions_Abilities_Attacks_EAttackSlot_TypeInfo);
    arg0 = (Il2CppObject *)func_0x00018044ede0(uVar2,aiStackX_10);
    pSVar3 = (System_String_o *)func_0x00018044faf0(&Str_Invalid_AttackSlot___0_);
    pSVar3 = System_String__Format(pSVar3,arg0);
    uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
    __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
    System_NotSupportedException___ctor(__this_00,pSVar3);
    uVar2 = func_0x00018044faf0(&
                                Method_World_Evolutions_Abilities_Attacks_CharacterAttackManager_GetAttackHandlerForSlot__
                               );
    FUN_18044fd80(__this_00,uVar2);
    pcVar1 = (code *)swi(3);
    pWVar4 = (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)(*pcVar1)();
    return pWVar4;
  }
  return (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)
         this->_quaternaryAttackHandler;
}


// RVA 0x6b6140


World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o **
World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetEvolutionAttackAbilityRefForSlot
          (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this,int32_t attackSlot,
          MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  Il2CppObject *arg0;
  System_String_o *pSVar3;
  System_NotSupportedException_o *__this_00;
  World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o **ppWVar4;
  int32_t aiStackX_10 [6];
  
  if (attackSlot == 1) {
    return &this->_primaryAttackAbility;
  }
  if (attackSlot == 2) {
    return &this->_secondaryAttackAbility;
  }
  if (attackSlot == 3) {
    return &this->_tertiaryAttackAbility;
  }
  if (attackSlot != 4) {
    if (attackSlot == 5) {
      return &this->_quinaryAttackAbility;
    }
    aiStackX_10[0] = attackSlot;
    uVar2 = func_0x00018044faf0(&World_Evolutions_Abilities_Attacks_EAttackSlot_TypeInfo);
    arg0 = (Il2CppObject *)func_0x00018044ede0(uVar2,aiStackX_10);
    pSVar3 = (System_String_o *)func_0x00018044faf0(&Str_Invalid_AttackSlot___0_);
    pSVar3 = System_String__Format(pSVar3,arg0);
    uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
    __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
    System_NotSupportedException___ctor(__this_00,pSVar3);
    uVar2 = func_0x00018044faf0(&
                                Method_World_Evolutions_Abilities_Attacks_CharacterAttackManager_GetEvolutionAttackAbilityRefForSlot__
                               );
    FUN_18044fd80(__this_00,uVar2);
    pcVar1 = (code *)swi(3);
    ppWVar4 = (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o **)(*pcVar1)();
    return ppWVar4;
  }
  return &this->_quaternaryAttackAbility;
}


// RVA 0x6b5e20


int32_t World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetAttackAbilityForSlot
                  (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this,
                  int32_t attackSlot,MethodInfo *method)

{
  ushort uVar1;
  World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  code *pcVar4;
  int32_t iVar5;
  VirtualInvokeData *pVVar6;
  undefined8 uVar7;
  Il2CppObject *arg0;
  System_String_o *pSVar8;
  System_NotSupportedException_o *__this_00;
  World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *pWVar9;
  ushort uVar10;
  int32_t aiStackX_10 [6];
  
  if (attackSlot == 1) {
    if (this->_primaryAttackAbility ==
        (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
      return 0;
    }
    pWVar9 = this->_primaryAttackAbility;
  }
  else if (attackSlot == 2) {
    if (this->_secondaryAttackAbility ==
        (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
      return 0;
    }
    pWVar9 = this->_secondaryAttackAbility;
  }
  else if (attackSlot == 3) {
    if (this->_tertiaryAttackAbility ==
        (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
      return 0;
    }
    pWVar9 = this->_tertiaryAttackAbility;
  }
  else if (attackSlot == 4) {
    if (this->_quaternaryAttackAbility ==
        (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
      return 0;
    }
    pWVar9 = this->_quaternaryAttackAbility;
  }
  else {
    if (attackSlot != 5) {
      aiStackX_10[0] = attackSlot;
      uVar7 = func_0x00018044faf0(&World_Evolutions_Abilities_Attacks_EAttackSlot_TypeInfo);
      arg0 = (Il2CppObject *)func_0x00018044ede0(uVar7,aiStackX_10);
      pSVar8 = (System_String_o *)func_0x00018044faf0(&Str_Invalid_AttackSlot___0_);
      pSVar8 = System_String__Format(pSVar8,arg0);
      uVar7 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
      __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar7);
      System_NotSupportedException___ctor(__this_00,pSVar8);
      uVar7 = func_0x00018044faf0(&
                                  Method_World_Evolutions_Abilities_Attacks_CharacterAttackManager_GetAttackAbilityForSlot__
                                 );
      FUN_18044fd80(__this_00,uVar7);
      pcVar4 = (code *)swi(3);
      iVar5 = (*pcVar4)();
      return iVar5;
    }
    if (this->_quinaryAttackAbility ==
        (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
      return 0;
    }
    pWVar9 = this->_quinaryAttackAbility;
  }
  pWVar2 = pWVar9->klass;
  uVar1._0_1_ = (pWVar2->_2).rank;
  uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar3 = (pWVar2->_1).interfaceOffsets;
    uVar10 = 0;
    do {
      if (pIVar3[uVar10].interfaceType ==
          (Il2CppClass *)World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo) {
        pVVar6 = pWVar2->vtable + pIVar3[uVar10].offset;
        goto LAB_180003653;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < uVar1);
  }
  pVVar6 = (VirtualInvokeData *)
           FUN_18044cf50(pWVar9,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo,
                         0);
LAB_180003653:
                                          iVar5 = (*pVVar6->methodPtr)(pWVar9,pVVar6->method);
  return iVar5;
}


// RVA 0x6b5bf0


void World_Evolutions_Abilities_Attacks_CharacterAttackManager__EquipAttackToSlot
               (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this,
               World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *attackPrefab,
               int32_t attackSlot,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *pWVar3;
  undefined8 uVar4;
  World_Evolutions_Abilities_Attacks_AAttackHandler_c *pWVar5;
  MethodInfo *pMVar6;
  
  pWVar3 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetAttackHandlerForSlot
                     (__this,attackSlot);
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)attackPrefab,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    if (attackPrefab != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
      uVar4 = (*(attackPrefab->klass->vtable)._4_get_WeaponID.methodPtr)
                        (attackPrefab,(attackPrefab->klass->vtable)._4_get_WeaponID.method);
      if (pWVar3 != (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0) {
        pWVar5 = pWVar3->klass;
        pMVar6 = (pWVar5->vtable)._57_ChangeWeapon.method;
        goto code_r0x0001806b5c84;
      }
    }
  }
  else if (pWVar3 != (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0) {
    pWVar5 = pWVar3->klass;
    attackPrefab = (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0;
    pMVar6 = (pWVar5->vtable)._57_ChangeWeapon.method;
    uVar4 = **(undefined8 **)(_DAT_184bf8b80 + 0xb8);
code_r0x0001806b5c84:
    (*(pWVar5->vtable)._57_ChangeWeapon.methodPtr)(pWVar3,attackPrefab,uVar4,0,pMVar6);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b6740


bool World_Evolutions_Abilities_Attacks_CharacterAttackManager__HasAttackEquipped
               (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this,
               int32_t attackAbilityId,MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetSlotAssociatedWithAttack
                    (__this,attackAbilityId);
  return iVar1 != 0;
}


// RVA 0x6b6580


int32_t World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetSlotAssociatedWithAttack
                  (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this,
                  int32_t attackAbilityId,MethodInfo *method)

{
  int iVar1;
  int32_t iVar2;
  
  if (this->_primaryAttackAbility !=
      (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
    iVar1 = FUN_180003600(0,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo,
                          this->_primaryAttackAbility);
    if (iVar1 == attackAbilityId) {
      return 1;
    }
  }
  if (this->_secondaryAttackAbility !=
      (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
    iVar1 = FUN_180003600(0,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo,
                          this->_secondaryAttackAbility);
    if (iVar1 == attackAbilityId) {
      return 2;
    }
  }
  if (this->_tertiaryAttackAbility !=
      (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
    iVar1 = FUN_180003600(0,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo,
                          this->_tertiaryAttackAbility);
    if (iVar1 == attackAbilityId) {
      return 3;
    }
  }
  if (this->_quaternaryAttackAbility !=
      (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
    iVar1 = FUN_180003600(0,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo,
                          this->_quaternaryAttackAbility);
    if (iVar1 == attackAbilityId) {
      return 4;
    }
  }
  if (this->_quinaryAttackAbility !=
      (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
    iVar1 = FUN_180003600(0,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo,
                          this->_quinaryAttackAbility);
    iVar2 = 5;
    if (iVar1 != attackAbilityId) {
      iVar2 = 0;
    }
    return iVar2;
  }
  return 0;
}


// RVA 0x6b6380


int32_t World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetNumUnlockedAttacks
                  (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this,
                  bool includeNormalAttackSlots,bool includeUltimateAttackSlots,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  longlong *plVar3;
  char cVar4;
  ushort uVar5;
  int32_t iVar6;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_00;
  undefined8 *puVar7;
  int iVar8;
  undefined7 in_register_00000081;
  MethodInfo *method_00;
  longlong *aplStack_38 [2];
  undefined8 uStack_28;
  longlong **pplStack_20;
  
  method_00 = (MethodInfo *)CONCAT71(in_register_00000081,includeUltimateAttackSlots);
  if (cRam0000000184bde542 == '\0') {
    il2cpp_init_metadata(&System_IDisposable_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_IEnumerable<KeyValuePair<EAttackAbilityId__int>>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_IEnumerator<KeyValuePair<EAttackAbilityId__int>>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_IEnumerator_TypeInfo);
    cRam0000000184bde542 = '\x01';
  }
  aplStack_38[0] = (longlong *)0x0;
  if (cRam0000000184bde543 == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_CharacterAttackManager_<GetUnlockedAttacks>d__79_TypeInfo
                 );
    cRam0000000184bde543 = '\x01';
  }
  __this_00 = (System_Configuration_ConfigurationCollectionAttribute_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Attacks_CharacterAttackManager_<GetUnlockedAttacks>d__79_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this_00,(System_Type_o *)0x0,method_00);
  *(undefined4 *)&__this_00[1].klass = 0xfffffffe;
  iVar6 = System_Environment__get_CurrentManagedThreadId();
  *(int32_t *)((longlong)&__this_00[1].monitor + 4) = iVar6;
  iVar8 = 0;
  __this_00[2].klass = (System_Configuration_ConfigurationCollectionAttribute_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  *(bool *)((longlong)&__this_00[2].monitor + 1) = includeNormalAttackSlots;
  *(bool *)((longlong)&__this_00[2].monitor + 3) = includeUltimateAttackSlots;
  aplStack_38[0] =
       (longlong *)
       FUN_180003600(0,
                     System_Collections_Generic_IEnumerable<KeyValuePair<EAttackAbilityId__int>>_TypeInfo
                     ,__this_00);
  uStack_28 = 0;
  pplStack_20 = aplStack_38;
  do {
    if (aplStack_38[0] == (longlong *)0x0) {
code_r0x0001806b6571:
      FUN_18044fdc0();
      FUN_18044bb50();
      pcVar2 = (code *)swi(3);
      iVar6 = (*pcVar2)();
      return iVar6;
    }
    cVar4 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
    plVar3 = aplStack_38[0];
    if (cVar4 == '\0') {
      if (aplStack_38[0] != (longlong *)0x0) {
        FUN_180002010(0,System_IDisposable_TypeInfo,aplStack_38[0]);
      }
      return iVar8;
    }
    if (aplStack_38[0] == (longlong *)0x0) {
      FUN_18044fdc0();
      goto code_r0x0001806b6571;
    }
    lVar1 = *aplStack_38[0];
    uVar5 = 0;
    if (*(ushort *)(lVar1 + 0x12e) != 0) {
      do {
        if (*(System_Collections_Generic_IEnumerator_KeyValuePair_EAttackAbilityId__int___c **)
             (*(longlong *)(lVar1 + 0xb0) + (ulonglong)uVar5 * 0x10) ==
            System_Collections_Generic_IEnumerator<KeyValuePair<EAttackAbilityId__int>>_TypeInfo) {
          puVar7 = (undefined8 *)
                   ((longlong)*(int *)(*(longlong *)(lVar1 + 0xb0) + 8 + (ulonglong)uVar5 * 0x10) *
                    0x10 + 0x138 + lVar1);
          goto code_r0x0001806b64e4;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(ushort *)(lVar1 + 0x12e));
    }
    puVar7 = (undefined8 *)
             FUN_18044cf50(aplStack_38[0],
                           System_Collections_Generic_IEnumerator<KeyValuePair<EAttackAbilityId__int>>_TypeInfo
                           ,0);
code_r0x0001806b64e4:
    (*(code *)*puVar7)(plVar3,puVar7[1]);
    iVar8 = iVar8 + 1;
  } while( true );
}


// RVA 0x6b66c0


System_Collections_Generic_IEnumerable_KeyValuePair_EAttackAbilityId__int___o *
World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetUnlockedAttacks
          (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this,
          bool includeNormalAttackSlots,bool includeUltimateAttackSlots,MethodInfo *method)

{
  int32_t iVar1;
  System_Collections_Generic_IEnumerable_KeyValuePair_EAttackAbilityId__int___o *__this_00;
  undefined1 uVar2;
  undefined7 in_register_00000081;
  
  uVar2 = includeUltimateAttackSlots;
  if (cRam0000000184bde543 == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_CharacterAttackManager_<GetUnlockedAttacks>d__79_TypeInfo
                 );
    cRam0000000184bde543 = '\x01';
  }
  __this_00 = (System_Collections_Generic_IEnumerable_KeyValuePair_EAttackAbilityId__int___o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Attacks_CharacterAttackManager_<GetUnlockedAttacks>d__79_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,(MethodInfo *)CONCAT71(in_register_00000081,uVar2));
  *(undefined4 *)&__this_00[1].klass = 0xfffffffe;
  iVar1 = System_Environment__get_CurrentManagedThreadId();
  *(int32_t *)((longlong)&__this_00[1].monitor + 4) = iVar1;
  __this_00[2].klass =
       (System_Collections_Generic_IEnumerable_KeyValuePair_EAttackAbilityId__int___c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  *(bool *)((longlong)&__this_00[2].monitor + 1) = includeNormalAttackSlots;
  *(bool *)((longlong)&__this_00[2].monitor + 3) = includeUltimateAttackSlots;
  return __this_00;
}


// RVA 0x6b76c0


void World_Evolutions_Abilities_Attacks_CharacterAttackManager__RecalculateDamage
               (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this,
               MethodInfo *method)

{
  ushort uVar1;
  World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *pWVar4;
  ushort uVar5;
  undefined8 *puVar6;
  undefined8 unaff_RBX;
  
  if (this->_primaryAttackAbility !=
      (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
    FUN_180002010(9,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo,
                  this->_primaryAttackAbility);
  }
  if (this->_secondaryAttackAbility !=
      (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
    FUN_180002010(9,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo,
                  this->_secondaryAttackAbility);
  }
  if (this->_tertiaryAttackAbility !=
      (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
    FUN_180002010(9,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo,
                  this->_tertiaryAttackAbility);
  }
  if (this->_quaternaryAttackAbility !=
      (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
    FUN_180002010(9,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo,
                  this->_quaternaryAttackAbility);
  }
  if (this->_quinaryAttackAbility !=
      (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
    pWVar4 = this->_quinaryAttackAbility;
    pWVar2 = pWVar4->klass;
    uVar5 = 0;
    uVar1._0_1_ = (pWVar2->_2).rank;
    uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar3 = (pWVar2->_1).interfaceOffsets;
      do {
        if (pIVar3[uVar5].interfaceType ==
            (Il2CppClass *)World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo) {
                                                  (*pWVar2->vtable[pIVar3[uVar5].offset + 9].methodPtr)
                    (pWVar4,pWVar2->vtable[pIVar3[uVar5].offset + 9].method);
          return;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar1);
    }
    puVar6 = (undefined8 *)
             FUN_18044cf50(pWVar4,
                           World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo,9,
                           uVar1,unaff_RBX);
                                            (*(code *)*puVar6)(pWVar4,puVar6[1]);
    return;
  }
  return;
}


// RVA 0x6b7400


void World_Evolutions_Abilities_Attacks_CharacterAttackManager__OnStatusAdded
               (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this,int32_t status,
               MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *x;
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *x_00;
  World_Statuses_StatusController_o *__this_00;
  
  if ((status & 4U) != 0) {
    x = this->_CurrentActiveAttack_k__BackingField;
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      if (x == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
DAT_1806b7539:
        /*NullRef*/ THROW();
        return;
      }
      if ((x->fields).CanBeUsedWhenStunned == false) {
        if (this->_StatCharacter_k__BackingField ==
            (World_Characters_IStatCharacter_o *)0x0) goto DAT_1806b7539;
        x_00 = (UnityEngine_Object_o *)FUN_180003600(3);
        bVar3 = UnityEngine_Object__op_Inequality
                          (x_00,(UnityEngine_Object_o *)0x0);
        if (bVar3) {
          if ((this->_StatCharacter_k__BackingField ==
               (World_Characters_IStatCharacter_o *)0x0) ||
             (__this_00 = (World_Statuses_StatusController_o *)
                          FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo),
             __this_00 == (World_Statuses_StatusController_o *)0x0)) goto DAT_1806b7539;
          bVar3 = World_Statuses_StatusController__HasCausedStatus
                            (__this_00,4,(World_Statuses_IStatusChanger_o *)x);
          if (!bVar3) {
            pWVar1 = (x->fields)._AttackHandler_k__BackingField;
            if (pWVar1 == (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0)
            goto DAT_1806b7539;
            (*(pWVar1->klass->vtable)._54_ForceStop.methodPtr)
                      (pWVar1,(pWVar1->klass->vtable)._54_ForceStop.method);
          }
        }
      }
    }
  }
  return;
}


// RVA 0x6b5ce0


void World_Evolutions_Abilities_Attacks_CharacterAttackManager__ForceStopAttacksDueToStun
               (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this,
               MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *x;
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *x_00;
  World_Statuses_StatusController_o *__this_00;
  
  x = this->_CurrentActiveAttack_k__BackingField;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    return;
  }
  if (x != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
    if ((x->fields).CanBeUsedWhenStunned != false) {
      return;
    }
    if (this->_StatCharacter_k__BackingField != (World_Characters_IStatCharacter_o *)0x0)
    {
      x_00 = (UnityEngine_Object_o *)FUN_180003600(3);
      bVar3 = UnityEngine_Object__op_Inequality(x_00,(UnityEngine_Object_o *)0x0);
      if (!bVar3) {
        return;
      }
      if ((this->_StatCharacter_k__BackingField !=
           (World_Characters_IStatCharacter_o *)0x0) &&
         (__this_00 = (World_Statuses_StatusController_o *)
                      FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo),
         __this_00 != (World_Statuses_StatusController_o *)0x0)) {
        bVar3 = World_Statuses_StatusController__HasCausedStatus
                          (__this_00,4,(World_Statuses_IStatusChanger_o *)x);
        if (bVar3) {
          return;
        }
        pWVar1 = (x->fields)._AttackHandler_k__BackingField;
        if (pWVar1 != (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0) {
          (*(pWVar1->klass->vtable)._54_ForceStop.methodPtr)
                    (pWVar1,(pWVar1->klass->vtable)._54_ForceStop.method);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b8510


void World_Evolutions_Abilities_Attacks_CharacterAttackManager___ctor
               (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this,
               MethodInfo *method)

{
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar1;
  MoreMountains_Tools_MMCircularList_KeyValuePair_EICCharacterAttack__float___o *__this_00;
  System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
  *__this_01;
  Helpers_Events_EventBinder_o *__this_02;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (DAT_184bde546 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>__ctor__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TypeInfo
                 );
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<EICCharacterAttack>__ctor__);
    il2cpp_init_metadata(&Helpers_Events_Event<EICCharacterAttack>_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<AAttackHandler__Health>__ctor__);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_Event<EAttackSlot__CharacterAttackManager_AttackCooldownData>__ctor__
                 );
    il2cpp_init_metadata(&Helpers_Events_Event<AAttackHandler__Health>_TypeInfo);
    il2cpp_init_metadata(&
                  Helpers_Events_Event<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_MMCircularList<KeyValuePair<EICCharacterAttack__float>>__ctor__
                 );
    il2cpp_init_metadata(&
                  MoreMountains_Tools_MMCircularList<KeyValuePair<EICCharacterAttack__float>>_TypeInfo
                 );
    DAT_184bde546 = '\x01';
  }
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<EICCharacterAttack>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<EICCharacterAttack>__ctor__);
  this->OnBeforeAttack = (Helpers_Events_Event_EICCharacterAttack__o *)pHVar1;
  func_0x00018044ee10(&this->OnBeforeAttack,pHVar1);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<EICCharacterAttack>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<EICCharacterAttack>__ctor__);
  this->OnAfterAttack = (Helpers_Events_Event_EICCharacterAttack__o *)pHVar1;
  func_0x00018044ee10(&this->OnAfterAttack,pHVar1);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(
                              Helpers_Events_Event<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TypeInfo
                              );
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,
             _Method_Helpers_Events_Event<EAttackSlot__CharacterAttackManager_AttackCooldownData>__ctor__
            );
  this->OnAttackCooldownSlotTimeChanged =
       (Helpers_Events_Event_EAttackSlot__CharacterAttackManager_AttackCooldownData__o *)pHVar1;
  func_0x00018044ee10(&this->OnAttackCooldownSlotTimeChanged,pHVar1);
  __this_00 = (MoreMountains_Tools_MMCircularList_KeyValuePair_EICCharacterAttack__float___o *)
              func_0x00018044fd60(
                                 MoreMountains_Tools_MMCircularList<KeyValuePair<EICCharacterAttack__float>>_TypeInfo
                                 );
  MoreMountains_Tools_MMCircularList<KeyValuePair<int__float>>___ctor
            ((MoreMountains_Tools_MMCircularList_T__o *)__this_00,
             _Method_MoreMountains_Tools_MMCircularList<KeyValuePair<EICCharacterAttack__float>>__ctor__
            );
  this->LastUsedAttacks = __this_00;
  func_0x00018044ee10(&this->LastUsedAttacks,__this_00);
  this->_GlobalAttackDamageMultiplier_k__BackingField = 1.0;
  __this_01 = (System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
               *)func_0x00018044fd60(
                                    System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TypeInfo
                                    );
  System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
             _Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>__ctor__
            );
  this->_attackSlotTypeCooldown = __this_01;
  func_0x00018044ee10(&this->_attackSlotTypeCooldown,__this_01);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<AAttackHandler__Health>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<AAttackHandler__Health>__ctor__);
  this->OnDealtDamage = (Helpers_Events_Event_AAttackHandler__Health__o *)pHVar1;
  func_0x00018044ee10(&this->OnDealtDamage);
  __this_02 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_02);
  this->_eventBinder = __this_02;
  func_0x00018044ee10(&this->_eventBinder,__this_02);
  this->super.AbilityPermitted = true;
  return;
}


