// RVA 0x686730


void World_Evolutions_Abilities_Dashes_CharacterDashManager__set_StatCharacter
               (UnityEngine_ResourceManagement_AsyncOperations_ProviderOperation_TObject__o *__this,
               UnityEngine_ResourceManagement_Util_IOperationCacheKey_o *value,
               MethodInfo_686730 *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  UnityEngine_ResourceManagement_Util_IOperationCacheKey_o **ppUVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->_UnityEngine_ResourceManagement_AsyncOperations_ICachable_Key_k__BackingField =
       value;
  ppUVar3 = &this->
             _UnityEngine_ResourceManagement_AsyncOperations_ICachable_Key_k__BackingField;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x686710


void World_Evolutions_Abilities_Dashes_CharacterDashManager__set_CurrentDashEvolutionAbility
               (UnityEngine_TextCore_Text_FontAsset_o *__this,
               System_Collections_Generic_List_Glyph__o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_Collections_Generic_List_Glyph__o **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->m_GlyphTable = value;
  ppSVar3 = &this->m_GlyphTable;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x686570


bool World_Evolutions_Abilities_Dashes_CharacterDashManager__get_IsDashing
               (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMCooldown_o *pMVar1;
  World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *pWVar2;
  World_Evolutions_Abilities_Dashes_TriggerDashOnAbilityUsed_Receiver_o *pWVar3;
  code *pcVar4;
  char cVar5;
  bool bVar6;
  undefined1 uVar7;
  
  if (this->_CurrentDashAbility_k__BackingField !=
      (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *)0x0) {
    pMVar1 = ((this->_CurrentDashAbility_k__BackingField)->fields)._cooldown;
    if (pMVar1 == (MoreMountains_Tools_MMCooldown_o *)0x0) goto LAB_180686663;
    cVar5 = (*(pMVar1->klass->vtable)._6_Ready.methodPtr)();
    if (cVar5 == '\0') {
      pWVar2 = this->_CurrentDashAbility_k__BackingField;
      if ((pWVar2 == (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *)0x0) ||
         (pMVar1 = (pWVar2->fields)._cooldown, pMVar1 == (MoreMountains_Tools_MMCooldown_o *)0x0))
      goto LAB_180686663;
      if ((pMVar1->fields).CooldownState != 3) {
        return true;
      }
    }
  }
  pWVar3 = this->_currentAttackDashBeingUsed;
  bVar6 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar3,(UnityEngine_Object_o *)0x0);
  if (!bVar6) {
    return bVar6;
  }
  pWVar3 = this->_currentAttackDashBeingUsed;
  if (((pWVar3 != (World_Evolutions_Abilities_Dashes_TriggerDashOnAbilityUsed_Receiver_o *)0x0) &&
      (pWVar2 = (pWVar3->fields)._dashCharacterAbility,
      pWVar2 != (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *)0x0)) &&
     (pMVar1 = (pWVar2->fields)._cooldown, pMVar1 != (MoreMountains_Tools_MMCooldown_o *)0x0)) {
    return (pMVar1->fields).CooldownState != 0;
  }
LAB_180686663:
  /*NullRef*/ THROW();
  return (bool)uVar7;
}


// RVA 0x6864d0


bool World_Evolutions_Abilities_Dashes_CharacterDashManager__get_IsAttackDashing
               (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Dashes_TriggerDashOnAbilityUsed_Receiver_o *pWVar1;
  World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *pWVar2;
  MoreMountains_Tools_MMCooldown_o *pMVar3;
  code *pcVar4;
  bool bVar5;
  undefined1 uVar6;
  
  pWVar1 = this->_currentAttackDashBeingUsed;
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar5) {
    return bVar5;
  }
  pWVar1 = this->_currentAttackDashBeingUsed;
  if (((pWVar1 != (World_Evolutions_Abilities_Dashes_TriggerDashOnAbilityUsed_Receiver_o *)0x0) &&
      (pWVar2 = (pWVar1->fields)._dashCharacterAbility,
      pWVar2 != (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *)0x0)) &&
     (pMVar3 = (pWVar2->fields)._cooldown, pMVar3 != (MoreMountains_Tools_MMCooldown_o *)0x0)) {
    return (pMVar3->fields).CooldownState != 0;
  }
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


// RVA 0x686670


float World_Evolutions_Abilities_Dashes_CharacterDashManager__get_NormalizedCooldownProgress
                (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *__this,MethodInfo *method
                )

{
  World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *pWVar1;
  MoreMountains_Tools_MMCooldown_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  float fVar5;
  
  pWVar1 = this->_CurrentDashAbility_k__BackingField;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pWVar1 = this->_CurrentDashAbility_k__BackingField;
    if ((pWVar1 == (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *)0x0) ||
       (pMVar2 = (pWVar1->fields)._cooldown, pMVar2 == (MoreMountains_Tools_MMCooldown_o *)0x0)) {
      FUN_18044fdc0();
      pcVar3 = (code *)swi(3);
      fVar5 = (float)(*pcVar3)();
      return fVar5;
    }
    if ((pMVar2->fields).Unlimited == false) {
      if (((pMVar2->fields).CooldownState == 1) || ((pMVar2->fields).CooldownState == 2)) {
        return 0.0;
      }
      if ((pMVar2->fields).CooldownState == 3) {
        return (pMVar2->fields).CurrentDurationLeft / (pMVar2->fields).RefillDuration;
      }
    }
    return 1.0;
  }
  return 0.0;
}


// RVA 0x685c20


void World_Evolutions_Abilities_Dashes_CharacterDashManager__Initialization
               (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *__this,MethodInfo *method)

{
  World_Characters_IStatCharacter_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  World_Characters_IStatCharacter_o *pWVar4;
  ulonglong uVar5;
  bool bVar6;
  
  MoreMountains_TopDownEngine_CharacterAbility__Initialization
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


// RVA 0x685da0


void World_Evolutions_Abilities_Dashes_CharacterDashManager__OnDestroy
               (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  Helpers_Events_Event_o *pHVar2;
  Helpers_Events_Event_ADashCharacterAbility__o *__this_00;
  System_Collections_Generic_Dictionary_EAttackAbilityId__TriggerDashOnAbilityUsed_Receiver__o
  *pSVar3;
  System_Int32_array *pSVar4;
  code *pcVar5;
  
  if (cRam0000000184bde3c2 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EAttackAbilityId__TriggerDashOnAbilityUsed_Receiver>_Clear__
                 );
    cRam0000000184bde3c2 = '\x01';
  }
  MoreMountains_TopDownEngine_CharacterAbility__OnDestroy
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  this->_StatCharacter_k__BackingField = (World_Characters_IStatCharacter_o *)0x0;
  func_0x00018044ee10(&this->_StatCharacter_k__BackingField);
  this->_CurrentDashAbility_k__BackingField =
       (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *)0x0;
  func_0x00018044ee10(&this->_CurrentDashAbility_k__BackingField);
  this->_CurrentDashEvolutionAbility_k__BackingField =
       (World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_o *)0x0;
  func_0x00018044ee10(&this->_CurrentDashEvolutionAbility_k__BackingField);
  pHVar2 = this->OnDashStarted;
  if (pHVar2 != (Helpers_Events_Event_o *)0x0) {
    Helpers_Events_BaseEvent__RemoveAllListeners
              ((Helpers_Events_BaseEvent_o *)pHVar2);
    __this_00 = this->OnDashStopped;
    if (__this_00 != (Helpers_Events_Event_ADashCharacterAbility__o *)0x0) {
      Helpers_Events_BaseEvent__RemoveAllListeners
                ((Helpers_Events_BaseEvent_o *)__this_00);
      pHVar2 = this->OnDashCooldownRefreshed;
      if (pHVar2 != (Helpers_Events_Event_o *)0x0) {
        Helpers_Events_BaseEvent__RemoveAllListeners
                  ((Helpers_Events_BaseEvent_o *)pHVar2);
        pSVar3 = this->_attackAbilityToDashMappings;
        if (pSVar3 == (System_Collections_Generic_Dictionary_EAttackAbilityId__TriggerDashOnAbilityUsed_Receiver__o
                       *)0x0) {
          return;
        }
        length = (pSVar3->fields)._count;
        if (0 < length) {
          pSVar4 = (pSVar3->fields)._buckets;
          if (pSVar4 == (System_Int32_array *)0x0) {
            /*NullRef*/ THROW();
            return;
          }
          System_Array__Clear((System_Array_o *)(pSVar3->fields)._buckets,0,
                              (int32_t)pSVar4->max_length);
          (pSVar3->fields)._count = 0;
          (pSVar3->fields)._freeCount = 0;
          (pSVar3->fields)._freeList = -1;
          System_Array__Clear((System_Array_o *)(pSVar3->fields)._entries,0,length,(MethodInfo *)0x0
                             );
        }
        piVar1 = &(pSVar3->fields)._version;
        *piVar1 = *piVar1 + 1;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x685bc0


bool World_Evolutions_Abilities_Dashes_CharacterDashManager__HasValidDashEquipped
               (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *__this,MethodInfo *method)

{
  int iVar1;
  
  if (this->_CurrentDashEvolutionAbility_k__BackingField ==
      (World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_o *)0x0) {
    return false;
  }
  iVar1 = FUN_180003600(0,World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_TypeInfo,
                        this->_CurrentDashEvolutionAbility_k__BackingField);
  return iVar1 != 0;
}


// RVA 0x685830


void World_Evolutions_Abilities_Dashes_CharacterDashManager__EquipDash
               (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *__this,
               World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_o *dashAbility,
               MethodInfo *method)

{
  World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_o *pWVar1;
  World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  code *pcVar4;
  ushort uVar8;
  ushort uVar9;
  VirtualInvokeData *pVVar5;
  World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *pWVar6;
  undefined8 uVar7;
  
  if (this->_CurrentDashEvolutionAbility_k__BackingField !=
      (World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_o *)0x0) {
    FUN_180002010(3,World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_TypeInfo,
                  this->_CurrentDashEvolutionAbility_k__BackingField);
    this->_CurrentDashAbility_k__BackingField =
         (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *)0x0;
    func_0x00018044ee10(&this->_CurrentDashAbility_k__BackingField,0);
    this->_CurrentDashEvolutionAbility_k__BackingField =
         (World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_o *)0x0;
    func_0x00018044ee10(&this->_CurrentDashEvolutionAbility_k__BackingField,0);
  }
  this->_CurrentDashEvolutionAbility_k__BackingField = dashAbility;
  func_0x00018044ee10(&this->_CurrentDashEvolutionAbility_k__BackingField,dashAbility);
  pWVar1 = this->_CurrentDashEvolutionAbility_k__BackingField;
  if (pWVar1 != (World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_o *)0x0) {
    pWVar2 = pWVar1->klass;
    uVar9._0_1_ = (pWVar2->_2).rank;
    uVar9._1_1_ = (pWVar2->_2).minimumAlignment;
    if (uVar9 != 0) {
      pIVar3 = (pWVar2->_1).interfaceOffsets;
      uVar8 = 0;
      do {
        if (pIVar3[uVar8].interfaceType ==
            (Il2CppClass *)World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_TypeInfo) {
          pVVar5 = pWVar2->vtable + (pIVar3[uVar8].offset + 1);
          goto code_r0x000180685949;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar9);
    }
    pVVar5 = (VirtualInvokeData *)
             FUN_18044cf50(pWVar1,World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_TypeInfo,1
                          );
code_r0x000180685949:
    pWVar6 = (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *)
             (*pVVar5->methodPtr)(pWVar1,pVVar5->method);
    this->_CurrentDashAbility_k__BackingField = pWVar6;
    func_0x00018044ee10(&this->_CurrentDashAbility_k__BackingField,pWVar6);
    pWVar1 = this->_CurrentDashEvolutionAbility_k__BackingField;
    uVar7 = func_0x00018044fd60(System_Action<ADashCharacterAbility>_TypeInfo);
    System_Action<object>___ctor();
    if (pWVar1 != (World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_o *)0x0) {
      pWVar2 = pWVar1->klass;
      uVar9 = 0;
      uVar8._0_1_ = (pWVar2->_2).rank;
      uVar8._1_1_ = (pWVar2->_2).minimumAlignment;
      if (uVar8 != 0) {
        pIVar3 = (pWVar2->_1).interfaceOffsets;
        do {
          if (pIVar3[uVar9].interfaceType ==
              (Il2CppClass *)World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_TypeInfo) {
            pVVar5 = pWVar2->vtable + (pIVar3[uVar9].offset + 2);
            goto code_r0x0001806859e5;
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < uVar8);
      }
      pVVar5 = (VirtualInvokeData *)
               FUN_18044cf50(pWVar1,World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_TypeInfo
                             ,2);
code_r0x0001806859e5:
      (*pVVar5->methodPtr)(pWVar1,uVar7,pVVar5->method);
                                              (*(__this->klass->vtable)._41_OnDashEquipped.methodPtr)
                (__this,dashAbility,(__this->klass->vtable)._41_OnDashEquipped.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x686320


void World_Evolutions_Abilities_Dashes_CharacterDashManager__UnequipDash
               (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *__this,MethodInfo *method)

{
  if (this->_CurrentDashEvolutionAbility_k__BackingField !=
      (World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_o *)0x0) {
    FUN_180002010(3,World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_TypeInfo,
                  this->_CurrentDashEvolutionAbility_k__BackingField);
    this->_CurrentDashAbility_k__BackingField =
         (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *)0x0;
    func_0x00018044ee10(&this->_CurrentDashAbility_k__BackingField,0);
    this->_CurrentDashEvolutionAbility_k__BackingField =
         (World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_o *)0x0;
    func_0x00018044ee10(&this->_CurrentDashEvolutionAbility_k__BackingField,0);
  }
  this->_CurrentDashEvolutionAbility_k__BackingField =
       (World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_o *)0x0;
  func_0x00018044ee10(&this->_CurrentDashEvolutionAbility_k__BackingField,0);
  this->_CurrentDashAbility_k__BackingField =
       (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *)0x0;
  func_0x00018044ee10(&this->_CurrentDashAbility_k__BackingField,0);
                                          (*(__this->klass->vtable)._41_OnDashEquipped.methodPtr)
            (__this,0,(__this->klass->vtable)._41_OnDashEquipped.method);
  return;
}


// RVA 0x6862d0


void World_Evolutions_Abilities_Dashes_CharacterDashManager__StartDash
               (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int32_t length;
  World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *__this_00;
  Helpers_Events_Event_o *__this_01;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *__this_02;
  System_Collections_Generic_List_KeyValuePair_object__int___o *pSVar3;
  code *pcVar4;
  bool bVar5;
  int index;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_20;
  
  __this_00 = this->_CurrentDashAbility_k__BackingField;
  if (__this_00 == (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  bVar5 = World_Evolutions_Abilities_Dashes_ADashCharacterAbility__StartDash
                    (__this_00);
  if ((bVar5) &&
     (__this_01 = this->OnDashStarted, __this_01 != (Helpers_Events_Event_o *)0x0)) {
    if ((__this_01->fields).super.m_IsInvoking == false) {
      (__this_01->fields).super.m_IsInvoking = true;
      if ((__this_01->fields).super.m_AreListenersDirty != false) {
        Helpers_Events_BaseEvent__UpdateCachedListeners
                  ((Helpers_Events_BaseEvent_o *)__this_01);
      }
      if ((__this_01->fields).super.m_CachedListeners !=
          (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
        iVar2 = (((__this_01->fields).super.m_CachedListeners)->fields)._size;
        for (index = 0; index < iVar2; index = index + 1) {
          __this_02 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                      (__this_01->fields).super.m_CachedListeners;
          if (__this_02 == (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0
             ) {
            FUN_18044fdc0();
            FUN_18044bb50();
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          System_Collections_Generic_List<DataPoint<object>>__get_Item
                    (&UStack_20,__this_02,index,
                     _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__);
          (*(__this_01->klass->vtable)._4_InvokeImpl.methodPtr)
                    (__this_01,UStack_20.fields.displayName,
                     (__this_01->klass->vtable)._4_InvokeImpl.method);
        }
        if (((__this_01->fields).super.m_SingleCallListeners !=
             (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) &&
           (pSVar3 = (__this_01->fields).super.m_SingleCallListeners, 0 < (pSVar3->fields)._size)) {
          piVar1 = &(pSVar3->fields)._version;
          *piVar1 = *piVar1 + 1;
          length = (pSVar3->fields)._size;
          (pSVar3->fields)._size = 0;
          if (0 < length) {
            System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length,(MethodInfo *)0x0
                               );
          }
          (__this_01->fields).super.m_AreListenersDirty = true;
        }
      }
      if ((__this_01->fields).super.m_AreListenersDirty != false) {
        Helpers_Events_BaseEvent__UpdateCachedListeners
                  ((Helpers_Events_BaseEvent_o *)__this_01);
      }
      (__this_01->fields).super.m_IsInvoking = false;
    }
    else {
      UnityEngine_Debug__LogWarning
                (_Str__BaseEvent__Tried_invoking_the_same_event_while_it_was_alrea,(MethodInfo *)0x0
                );
    }
    return;
  }
  return;
}


// RVA 0x685c80


void World_Evolutions_Abilities_Dashes_CharacterDashManager__MarkDashEnded
               (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *__this,
               World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *dashAbility,
               MethodInfo *method)

{
  World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *y;
  Helpers_Events_Event_ADashCharacterAbility__o *__this_00;
  UnityEngine_ILogger_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  System_Type_o *arg0;
  Il2CppObject *arg1;
  System_String_o *pSVar4;
  
  y = this->_CurrentDashAbility_k__BackingField;
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)dashAbility,(UnityEngine_Object_o *)y,(MethodInfo *)0x0
                    );
  if (bVar3) {
    __this_00 = this->OnDashStopped;
    if (__this_00 != (Helpers_Events_Event_ADashCharacterAbility__o *)0x0) {
      Helpers_Events_Event<object>__Invoke
                ((Helpers_Events_Event_T0__o *)__this_00,(Il2CppObject *)dashAbility,
                 _Method_Helpers_Events_Event<ADashCharacterAbility>_Invoke__);
    }
    return;
  }
  arg0 = System_Object__GetType((Il2CppObject *)__this);
  if (dashAbility == (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  arg1 = (Il2CppObject *)func_0x00018347d990(dashAbility,0);
  pSVar4 = System_String__Format
                     (_Str___0___Trying_to_stop_DashAbility_of_non_equipped_dash___1_,
                      (Il2CppObject *)arg0,arg1);
  pUVar1 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
  if (pUVar1 != (UnityEngine_ILogger_o *)0x0) {
    FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar1,2,pSVar4);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6857f0


void World_Evolutions_Abilities_Dashes_CharacterDashManager__DashInputReleased
               (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *pWVar1;
  code *pcVar2;
  
  if (this->_CurrentDashEvolutionAbility_k__BackingField ==
      (World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_o *)0x0) {
    return;
  }
  pWVar1 = this->_CurrentDashAbility_k__BackingField;
  if (pWVar1 != (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *)0x0) {
                                            (*(pWVar1->klass->vtable)._44_DashInputReleased.methodPtr)
              (pWVar1,(pWVar1->klass->vtable)._44_DashInputReleased.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x685b40


System_Collections_Generic_IEnumerable_KeyValuePair_EDashAbilityId__int___o *
World_Evolutions_Abilities_Dashes_CharacterDashManager__GetUnlockedDashes
          (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  System_Collections_Generic_IEnumerable_KeyValuePair_EDashAbilityId__int___o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde3c7 == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Dashes_CharacterDashManager_<GetUnlockedDashes>d__30_TypeInfo
                 );
    cRam0000000184bde3c7 = '\x01';
  }
  __this_00 = (System_Collections_Generic_IEnumerable_KeyValuePair_EDashAbilityId__int___o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Dashes_CharacterDashManager_<GetUnlockedDashes>d__30_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0xfffffffe;
  iVar1 = System_Environment__get_CurrentManagedThreadId();
  *(int32_t *)((longlong)&__this_00[1].monitor + 4) = iVar1;
  __this_00[2].klass =
       (System_Collections_Generic_IEnumerable_KeyValuePair_EDashAbilityId__int___c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x685a70


float World_Evolutions_Abilities_Dashes_CharacterDashManager__GetGlobalCooldownMultiplier
                (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *__this,MethodInfo *method
                )

{
  ushort uVar1;
  World_Characters_IStatCharacter_o *pWVar2;
  World_Characters_IStatCharacter_c *pWVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  undefined8 *puVar6;
  ushort uVar7;
  float fVar8;
  
  pWVar2 = this->_StatCharacter_k__BackingField;
  if (pWVar2 != (World_Characters_IStatCharacter_o *)0x0) {
    pWVar3 = pWVar2->klass;
    uVar1._0_1_ = (pWVar3->_2).rank;
    uVar1._1_1_ = (pWVar3->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar4 = (pWVar3->_1).interfaceOffsets;
      uVar7 = 0;
      do {
        if (pIVar4[uVar7].interfaceType == (Il2CppClass *)World_Characters_IStatCharacter_TypeInfo)
        {
                                                  fVar8 = (float)(*pWVar3->vtable[pIVar4[uVar7].offset + 10].methodPtr)
                                   (pWVar2,pWVar3->vtable[pIVar4[uVar7].offset + 10].method);
          return fVar8;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar1);
    }
    puVar6 = (undefined8 *)FUN_18044cf50(pWVar2,World_Characters_IStatCharacter_TypeInfo,10);
                                            fVar8 = (float)(*(code *)*puVar6)(pWVar2,puVar6[1]);
    return fVar8;
  }
  FUN_18044fdc0();
  pcVar5 = (code *)swi(3);
  fVar8 = (float)(*pcVar5)();
  return fVar8;
}


// RVA 0x686090


void World_Evolutions_Abilities_Dashes_CharacterDashManager__ResetCooldown
               (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *__this,float cooldown,
               MethodInfo *method)

{
  World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *pWVar1;
  MoreMountains_Tools_MMCooldown_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  float fVar5;
  
  pWVar1 = this->_CurrentDashAbility_k__BackingField;
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar4) {
    pWVar1 = this->_CurrentDashAbility_k__BackingField;
    if ((pWVar1 == (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *)0x0) ||
       (pMVar2 = (pWVar1->fields)._cooldown, pMVar2 == (MoreMountains_Tools_MMCooldown_o *)0x0)) {
      /*NullRef*/ THROW();
      return;
    }
    if ((pMVar2->fields).CooldownState == 3) {
      fVar5 = MoreMountains_Tools_MMCooldown__get_Progress
                        (((this->_CurrentDashAbility_k__BackingField)->fields)._cooldown);
      if (fVar5 < 1.0) {
        (pMVar2->fields).CurrentDurationLeft = (pMVar2->fields).RefillDuration - cooldown;
      }
    }
  }
  return;
}


// RVA 0x685e80


void World_Evolutions_Abilities_Dashes_CharacterDashManager__RegisterAttackDashReceiver
               (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *__this,
               World_Evolutions_Abilities_Dashes_TriggerDashOnAbilityUsed_Receiver_o
               *triggerDashOnAbilityUsed,MethodInfo *method)

{
  code *pcVar1;
  System_Collections_Generic_Dictionary_EAttackAbilityId__TriggerDashOnAbilityUsed_Receiver__o
  *pSVar2;
  
  if (cRam0000000184bde3ca == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EAttackAbilityId__TriggerDashOnAbilityUsed_Receiver>_Add__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EAttackAbilityId__TriggerDashOnAbilityUsed_Receiver>__ctor__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_Dictionary<EAttackAbilityId__TriggerDashOnAbilityUsed_Receiver>_TypeInfo
                 );
    cRam0000000184bde3ca = '\x01';
  }
  if (this->_attackAbilityToDashMappings ==
      (System_Collections_Generic_Dictionary_EAttackAbilityId__TriggerDashOnAbilityUsed_Receiver__o
       *)0x0) {
    pSVar2 = (System_Collections_Generic_Dictionary_EAttackAbilityId__TriggerDashOnAbilityUsed_Receiver__o
              *)func_0x00018044fd60(
                                   System_Collections_Generic_Dictionary<EAttackAbilityId__TriggerDashOnAbilityUsed_Receiver>_TypeInfo
                                   );
    System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>___ctor
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
               _Method_System_Collections_Generic_Dictionary<EAttackAbilityId__TriggerDashOnAbilityUsed_Receiver>__ctor__
              );
    this->_attackAbilityToDashMappings = pSVar2;
    func_0x00018044ee10(&this->_attackAbilityToDashMappings,pSVar2);
  }
  if ((triggerDashOnAbilityUsed !=
       (World_Evolutions_Abilities_Dashes_TriggerDashOnAbilityUsed_Receiver_o *)0x0) &&
     (pSVar2 = this->_attackAbilityToDashMappings,
     pSVar2 != (System_Collections_Generic_Dictionary_EAttackAbilityId__TriggerDashOnAbilityUsed_Receiver__o
                *)0x0)) {
    System_Collections_Generic_Dictionary<Int32Enum__object>__TryInsert
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
               (triggerDashOnAbilityUsed->fields)._attackAbilityId,
               (Il2CppObject *)triggerDashOnAbilityUsed,2,
               *(MethodInfo_180E490 **)
                (*(longlong *)
                  (*(longlong *)
                    (
                    _Method_System_Collections_Generic_Dictionary<EAttackAbilityId__TriggerDashOnAbilityUsed_Receiver>_Add__
                    + 0x20) + 0xc0) + 0x118));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x685f40


void World_Evolutions_Abilities_Dashes_CharacterDashManager__RequestStartDashFromAttack
               (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *__this,
               int32_t attackAbilityId,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EAttackAbilityId__TriggerDashOnAbilityUsed_Receiver__o
  *__this_00;
  code *pcVar1;
  bool bVar2;
  System_Type_o *arg0;
  undefined8 uVar3;
  Il2CppObject *arg1;
  System_String_o *pSVar4;
  System_NotImplementedException_o *__this_01;
  int32_t aiStackX_20 [2];
  World_Evolutions_Abilities_Dashes_TriggerDashOnAbilityUsed_Receiver_o *apWStack_18 [2];
  
  if (cRam0000000184bde3cb == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EAttackAbilityId__TriggerDashOnAbilityUsed_Receiver>_TryGetValue__
                 );
    cRam0000000184bde3cb = '\x01';
  }
  apWStack_18[0] = (World_Evolutions_Abilities_Dashes_TriggerDashOnAbilityUsed_Receiver_o *)0x0;
  bVar2 = World_Evolutions_Abilities_Dashes_CharacterDashManager__get_IsDashing
                    (__this);
  if (bVar2) {
    return;
  }
  __this_00 = this->_attackAbilityToDashMappings;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_EAttackAbilityId__TriggerDashOnAbilityUsed_Receiver__o
       *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       attackAbilityId,(Il2CppObject **)apWStack_18,
                       _Method_System_Collections_Generic_Dictionary<EAttackAbilityId__TriggerDashOnAbilityUsed_Receiver>_TryGetValue__
                      );
    if (!bVar2) {
      arg0 = System_Object__GetType((Il2CppObject *)__this);
      aiStackX_20[0] = attackAbilityId;
      uVar3 = func_0x00018044faf0(&World_Evolutions_Abilities_Attacks_EAttackAbilityId_TypeInfo);
      arg1 = (Il2CppObject *)func_0x00018044ede0(uVar3,aiStackX_20);
      pSVar4 = (System_String_o *)func_0x00018044faf0(&Str___0___Unable_to_find_dash_ability_of__1_)
      ;
      pSVar4 = System_String__Format(pSVar4,(Il2CppObject *)arg0,arg1);
      uVar3 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
      __this_01 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar3);
      System_NotImplementedException___ctor(__this_01,pSVar4);
      uVar3 = func_0x00018044faf0(&
                                  Method_World_Evolutions_Abilities_Dashes_CharacterDashManager_RequestStartDashFromAttack__
                                 );
      FUN_18044fd80(__this_01,uVar3);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    this->_currentAttackDashBeingUsed = apWStack_18[0];
    func_0x00018044ee10(&this->_currentAttackDashBeingUsed);
    (*(__this->klass->vtable)._44_OnStartedDashFromAttack.methodPtr)(__this);
    if (apWStack_18[0] !=
        (World_Evolutions_Abilities_Dashes_TriggerDashOnAbilityUsed_Receiver_o *)0x0) {
      World_Evolutions_Abilities_Dashes_TriggerDashOnAbilityUsed_Receiver__StartDash
                (apWStack_18[0]);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x686160


void World_Evolutions_Abilities_Dashes_CharacterDashManager__SignalEndDashFromAttack
               (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *__this,
               int32_t attackAbilityId,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EAttackAbilityId__TriggerDashOnAbilityUsed_Receiver__o
  *__this_00;
  World_Evolutions_Abilities_Dashes_TriggerDashOnAbilityUsed_Receiver_o *y;
  code *pcVar1;
  UnityEngine_Object_o *x;
  bool bVar2;
  System_Type_o *arg0;
  undefined8 uVar3;
  Il2CppObject *arg1;
  System_String_o *pSVar4;
  System_NotImplementedException_o *__this_01;
  UnityEngine_Object_o *pUStackX_8;
  int32_t aiStackX_10 [2];
  
  if (cRam0000000184bde3cc == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EAttackAbilityId__TriggerDashOnAbilityUsed_Receiver>_TryGetValue__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde3cc = '\x01';
  }
  __this_00 = this->_attackAbilityToDashMappings;
  pUStackX_8 = (UnityEngine_Object_o *)0x0;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_EAttackAbilityId__TriggerDashOnAbilityUsed_Receiver__o
       *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       attackAbilityId,(Il2CppObject **)&pUStackX_8,
                       _Method_System_Collections_Generic_Dictionary<EAttackAbilityId__TriggerDashOnAbilityUsed_Receiver>_TryGetValue__
                      );
    x = pUStackX_8;
    if (bVar2) {
      y = this->_currentAttackDashBeingUsed;
      bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)y);
      if (bVar2) {
        (*(__this->klass->vtable)._45_OnEndedDashFromAttack.methodPtr)
                  (__this,(__this->klass->vtable)._45_OnEndedDashFromAttack.method);
        this->_currentAttackDashBeingUsed =
             (World_Evolutions_Abilities_Dashes_TriggerDashOnAbilityUsed_Receiver_o *)0x0;
        func_0x00018044ee10(&this->_currentAttackDashBeingUsed,0);
      }
      return;
    }
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    aiStackX_10[0] = attackAbilityId;
    uVar3 = func_0x00018044faf0(&World_Evolutions_Abilities_Attacks_EAttackAbilityId_TypeInfo);
    arg1 = (Il2CppObject *)func_0x00018044ede0(uVar3,aiStackX_10);
    pSVar4 = (System_String_o *)func_0x00018044faf0(&Str___0___Unable_to_find_dash_ability_of__1_);
    pSVar4 = System_String__Format(pSVar4,(Il2CppObject *)arg0,arg1);
    uVar3 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
    __this_01 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar3);
    System_NotImplementedException___ctor(__this_01,pSVar4);
    uVar3 = func_0x00018044faf0(&
                                Method_World_Evolutions_Abilities_Dashes_CharacterDashManager_SignalEndDashFromAttack__
                               );
    FUN_18044fd80(__this_01,uVar3);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6863e0


void World_Evolutions_Abilities_Dashes_CharacterDashManager___ctor
               (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_o *pHVar1;
  Helpers_Events_Event_T0__T1__T2__T3__o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  pHVar1 = (Helpers_Events_Event_o *)func_0x00018044fd60(Helpers_Events_Event_TypeInfo);
  Helpers_Events_BaseEvent___ctor(pHVar1);
  this->OnDashStarted = pHVar1;
  func_0x00018044ee10(&this->OnDashStarted,pHVar1);
  __this_00 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
              func_0x00018044fd60(Helpers_Events_Event<ADashCharacterAbility>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (__this_00,_Method_Helpers_Events_Event<ADashCharacterAbility>__ctor__);
  this->OnDashStopped = (Helpers_Events_Event_ADashCharacterAbility__o *)__this_00;
  func_0x00018044ee10(&this->OnDashStopped);
  pHVar1 = (Helpers_Events_Event_o *)func_0x00018044fd60(Helpers_Events_Event_TypeInfo);
  Helpers_Events_BaseEvent___ctor(pHVar1);
  this->OnDashCooldownRefreshed = pHVar1;
  func_0x00018044ee10(&this->OnDashCooldownRefreshed,pHVar1);
  this->super.AbilityPermitted = true;
  return;
}


