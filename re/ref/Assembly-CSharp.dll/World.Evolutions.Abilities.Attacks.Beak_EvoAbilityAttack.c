// RVA 0x6b47b0


int32_t World_Evolutions_Abilities_Attacks_Beak_EvoAbilityAttack__get_AttackAbilityId
                  (World_Evolutions_Abilities_Attacks_Beak_EvoAbilityAttack_o *__this,
                  MethodInfo *method)

{
  return 0xb4;
}


// RVA 0x6b3f50


void World_Evolutions_Abilities_Attacks_Beak_EvoAbilityAttack__OnDestroy
               (World_Evolutions_Abilities_Attacks_Beak_EvoAbilityAttack_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  Helpers_Events_EventBinder_o *pHVar2;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  
  if (cRam0000000184bde514 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Beak_EvoAbilityAttackData>_OnDestroy__
                 );
    cRam0000000184bde514 = '\x01';
  }
  World_Evolutions_Abilities_Dashes_ADashEvolutionAbility<object>__OnDestroy
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Beak_EvoAbilityAttackData>_OnDestroy__
            );
  pHVar2 = this->_specializationEventBinder;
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


// RVA 0x6b3990


void World_Evolutions_Abilities_Attacks_Beak_EvoAbilityAttack__OnAddedLevel
               (World_Evolutions_Abilities_Attacks_Beak_EvoAbilityAttack_o *__this,
               int32_t levelUpRarity,MethodInfo *method)

{
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this_00;
  code *pcVar1;
  World_Stats_PlayerStats_o *pWVar2;
  undefined8 uVar3;
  Il2CppObject *pIVar4;
  Il2CppObject *arg1;
  System_String_o *pSVar5;
  System_NotSupportedException_o *__this_01;
  Il2CppClass *pIVar6;
  float fVar7;
  undefined4 auStackX_8 [2];
  int32_t aiStackX_10 [2];
  
  if (cRam0000000184bde515 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Beak_EvoAbilityAttackData>_OnAddedLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Beak_EvoAbilityAttackData>_GetDeltaValueForCurrentLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Beak_EvoAbilityAttackData>_get_SpecializationAbilityId__
                 );
    cRam0000000184bde515 = '\x01';
  }
  World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<object>__OnAddedLevel
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,levelUpRarity,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Beak_EvoAbilityAttackData>_OnAddedLevel__
            );
  pWVar2 = World_Stats_PlayerStats__get_Instance();
  pIVar4 = this->super.super._evolutionAbilityData;
  if (pIVar4 != (Il2CppObject *)0x0) {
    fVar7 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetDeltaValueForCurrentLevel
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (World_Evolutions_Abilities_Attacks_PercentageDataRarityMappings_array *)
                       pIVar4[5].monitor,&this->_feedingSpeedIncreaseChangedSoFar,
                       (System_Nullable_ERarity__o)0x0,true,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<Beak_EvoAbilityAttackData>_GetDeltaValueForCurrentLevel__
                      );
    if ((pWVar2 != (World_Stats_PlayerStats_o *)0x0) &&
       (__this_00 = (pWVar2->fields).super.FeedingSpeed,
       __this_00 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) {
      World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                (__this_00,fVar7 + (__this_00->fields)._currentPercentageValue);
      pIVar4 = this->super.super._evolutionAbilityData;
      if (pIVar4 != (Il2CppObject *)0x0) {
        if (levelUpRarity == 0) {
          pIVar6 = pIVar4[6].klass;
        }
        else if (levelUpRarity == 1) {
          pIVar6 = (Il2CppClass *)pIVar4[6].monitor;
        }
        else if (levelUpRarity == 2) {
          pIVar6 = pIVar4[7].klass;
        }
        else {
          if (levelUpRarity != 3) {
            aiStackX_10[0] = levelUpRarity;
            uVar3 = func_0x00018044faf0(&General_ERarity_TypeInfo);
            pIVar4 = (Il2CppObject *)func_0x00018044ede0(uVar3,aiStackX_10);
            auStackX_8[0] = 0xb4;
            uVar3 = func_0x00018044faf0(&World_Evolutions_EEvolutionAbilityId_TypeInfo);
            arg1 = (Il2CppObject *)func_0x00018044ede0(uVar3,auStackX_8);
            pSVar5 = (System_String_o *)func_0x00018044faf0(&Str_Unsupported_rarity___0__for__1_);
            pSVar5 = System_String__Format(pSVar5,pIVar4,arg1);
            uVar3 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
            __this_01 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar3);
            System_NotSupportedException___ctor(__this_01,pSVar5);
            uVar3 = func_0x00018044faf0(&
                                        Method_World_Evolutions_Abilities_Attacks_Beak_EvoAbilityAttackData_FoodDropChances__
                                       );
            FUN_18044fd80(__this_01,uVar3);
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          pIVar6 = (Il2CppClass *)pIVar4[7].monitor;
        }
        this->_dropTypesData = (World_Items_FoodDropChancesData_o *)pIVar6;
        func_0x00018044ee10(&this->_dropTypesData);
        if (this->super.super._SpecializationAbilityId_k__BackingField == 0x15) {
          World_Evolutions_Abilities_Attacks_Beak_EvoAbilityAttack__SetupSpecializationFoodData
                    (__this);
        }
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b3fb0


void World_Evolutions_Abilities_Attacks_Beak_EvoAbilityAttack__OnLinkedToNewWeapon
               (World_Evolutions_Abilities_Attacks_Beak_EvoAbilityAttack_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  uint uVar3;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar4;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_c *__this_00;
  Il2CppClass *pIVar5;
  System_Object_array *pSVar6;
  void *pvVar7;
  UnityEngine_Component_o *__this_01;
  Helpers_Events_EventBinder_o *pHVar8;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar9;
  code *pcVar10;
  bool bVar11;
  MoreMountains_TopDownEngine_TypedDamage_o *__this_02;
  UnityEngine_GameObject_o *pUVar12;
  longlong lVar13;
  System_Action_T0__T1__T2__T3__o *pSVar14;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *x;
  
  if (cRam0000000184bde516 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Beak_EvoAbilityAttackData>_OnLinkedToNewWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Beak_EvoAbilityAttackData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_Beak_EvoAbilityAttack_OnAttackedEnemy__
                 );
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<Health>_TypeInfo);
    cRam0000000184bde516 = '\x01';
  }
  World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<object>__OnLinkedToNewWeapon
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Beak_EvoAbilityAttackData>_OnLinkedToNewWeapon__
            );
  pWVar4 = this->super._CurrentLinkedWeapon_k__BackingField;
  func_0x00018044fd60(UnityEngine_Events_UnityAction<Health>_TypeInfo);
  System_Action<object>___ctor();
  if (pWVar4 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  (*(pWVar4->klass->vtable)._61_ListenForHitHealthDamageable.methodPtr)(pWVar4);
  if (cRam0000000184bde51a == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Beak_EvoAbilityAttackData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Beak_EvoAbilityAttackData>_get_SpecializationAbilityId__
                 );
    il2cpp_init_metadata(&System_Action<EICCharacterAttack>_TypeInfo);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_Beak_EvoAbilityAttack_OnAfterAttack__);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_Beak_EvoAbilityAttack_OnBeforeAttack__)
    ;
    il2cpp_init_metadata(&World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<EICCharacterAttack>__);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<TypedDamage>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<TypedDamage>_RemoveAt__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<TypedDamage>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<TypedDamage>_set_Item__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_TypedDamage_TypeInfo);
    cRam0000000184bde51a = '\x01';
  }
  pWVar4 = this->super._CurrentLinkedWeapon_k__BackingField;
  bVar11 = UnityEngine_Object__op_Equality
                     ((UnityEngine_Object_o *)pWVar4,(UnityEngine_Object_o *)0x0);
  if (!bVar11) {
    pWVar4 = this->super._CurrentLinkedWeapon_k__BackingField;
    if (pWVar4 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
      x = (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0;
    }
    else {
      bVar2 = (World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_TypeInfo->_2).naturalAligment
      ;
      if (((pWVar4->klass->_2).naturalAligment < bVar2) ||
         ((pWVar4->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_TypeInfo)) {
        bVar11 = false;
      }
      else {
        bVar11 = true;
      }
      x = (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0;
      if (bVar11) {
        x = pWVar4;
      }
    }
    bVar11 = UnityEngine_Object__op_Equality
                       ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if (bVar11) {
      return;
    }
    if (x == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) goto DAT_1806b46a5;
    __this_00 = x[1].klass;
    if (this->super.super._SpecializationAbilityId_k__BackingField == 0x14) {
      __this_02 = (MoreMountains_TopDownEngine_TypedDamage_o *)
                  func_0x00018044fd60(MoreMountains_TopDownEngine_TypedDamage_TypeInfo);
      MoreMountains_TopDownEngine_TypedDamage___ctor(__this_02);
      if (__this_02 == (MoreMountains_TopDownEngine_TypedDamage_o *)0x0) goto DAT_1806b46a5;
      (__this_02->fields).PiercePlating = true;
      (__this_02->fields).MinDamageCaused = 0.0;
      lVar13 = _Method_System_Collections_Generic_List<TypedDamage>_Add__;
      (__this_02->fields).MaxDamageCaused = 0.0;
      if ((__this_00 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_c *)0x0) ||
         (pIVar5 = (__this_00->_1).element_class, pIVar5 == (Il2CppClass *)0x0)) goto DAT_1806b46a5;
      if (*(int *)&(pIVar5->_1).namespaze == 0) {
        piVar1 = (int32_t *)((longlong)&(pIVar5->_1).namespaze + 4);
        *piVar1 = *piVar1 + 1;
        pSVar6 = ((System_Collections_Generic_List_object__Fields *)&(pIVar5->_1).name)->_items;
        if (pSVar6 == (System_Object_array *)0x0) goto DAT_1806b46a5;
        uVar3 = *(uint *)&(pIVar5->_1).namespaze;
        if (uVar3 < (uint)pSVar6->max_length) {
          *(uint *)&(pIVar5->_1).namespaze = uVar3 + 1;
          if ((uint)pSVar6->max_length <= uVar3) goto code_r0x0001806b46ab;
          pSVar6->m_Items[(int)uVar3] = (Il2CppObject *)__this_02;
          func_0x00018044ee10(pSVar6->m_Items + (int)uVar3);
        }
        else {
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)pIVar5,(Il2CppObject *)__this_02,
                     *(MethodInfo_E9F6C0 **)
                      (*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x70));
        }
      }
      else {
        System_Collections_Generic_List<object>__set_Item
                  ((System_Collections_Generic_List_object__o *)pIVar5,0,(Il2CppObject *)__this_02,
                   _Method_System_Collections_Generic_List<TypedDamage>_set_Item__);
      }
    }
    else {
      if ((__this_00 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_c *)0x0) ||
         (pIVar5 = (__this_00->_1).element_class, pIVar5 == (Il2CppClass *)0x0)) goto DAT_1806b46a5;
      if (0 < *(int *)&(pIVar5->_1).namespaze) {
        System_Collections_Generic_List<CustomModifiers>__RemoveAt
                  ((System_Collections_Generic_List_UsageHint__o *)pIVar5,0,
                   _Method_System_Collections_Generic_List<TypedDamage>_RemoveAt__);
      }
    }
    pvVar7 = x[1].monitor;
    if (pvVar7 == (void *)0x0) goto DAT_1806b46a5;
    if (*(int *)((longlong)pvVar7 + 0x18) == 0) {
code_r0x0001806b46ab:
      /*IndexOutOfRange*/ THROW();
      return;
    }
    __this_01 = *(UnityEngine_Component_o **)((longlong)pvVar7 + 0x20);
    if (this->super.super._SpecializationAbilityId_k__BackingField == 0x15) {
      pUVar12 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00);
      if (((pUVar12 == (UnityEngine_GameObject_o *)0x0) ||
          (UnityEngine_GameObject__SetActive(pUVar12,false),
          __this_01 == (UnityEngine_Component_o *)0x0)) ||
         (pUVar12 = UnityEngine_Component__get_gameObject(__this_01),
         pUVar12 == (UnityEngine_GameObject_o *)0x0)) goto DAT_1806b46a5;
      bVar11 = true;
    }
    else {
      pUVar12 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00);
      if (((pUVar12 == (UnityEngine_GameObject_o *)0x0) ||
          (UnityEngine_GameObject__SetActive(pUVar12,true),
          __this_01 == (UnityEngine_Component_o *)0x0)) ||
         (pUVar12 = UnityEngine_Component__get_gameObject(__this_01),
         pUVar12 == (UnityEngine_GameObject_o *)0x0)) goto DAT_1806b46a5;
      bVar11 = false;
    }
    UnityEngine_GameObject__SetActive(pUVar12,bVar11);
    pHVar8 = this->_specializationEventBinder;
    if (pHVar8 == (Helpers_Events_EventBinder_o *)0x0) goto DAT_1806b46a5;
    Helpers_Events_EventBinder__UnBind(pHVar8);
    if (this->super.super._SpecializationAbilityId_k__BackingField == 0x15) {
      pWVar4 = this->super._CurrentLinkedWeapon_k__BackingField;
      if ((pWVar4 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) ||
         ((pWVar4->fields)._StatCharacterOwner_k__BackingField ==
          (World_Characters_IStatCharacter_o *)0x0)) {
DAT_1806b46a5:
        /*NullRef*/ THROW();
        return;
      }
      pHVar8 = this->_specializationEventBinder;
      lVar13 = FUN_180003600(4,World_Characters_IStatCharacter_TypeInfo);
      if (lVar13 == 0) goto DAT_1806b46a5;
      pHVar9 = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(lVar13 + 0x108);
      pSVar14 = (System_Action_T0__T1__T2__T3__o *)
                func_0x00018044fd60(System_Action<EICCharacterAttack>_TypeInfo);
      System_Action<object>___ctor();
      if (pHVar8 == (Helpers_Events_EventBinder_o *)0x0) goto DAT_1806b46a5;
      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                (pHVar8,pHVar9,pSVar14,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<EICCharacterAttack>__);
      pWVar4 = this->super._CurrentLinkedWeapon_k__BackingField;
      if ((pWVar4 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) ||
         ((pWVar4->fields)._StatCharacterOwner_k__BackingField ==
          (World_Characters_IStatCharacter_o *)0x0)) goto DAT_1806b46a5;
      pHVar8 = this->_specializationEventBinder;
      lVar13 = FUN_180003600(4,World_Characters_IStatCharacter_TypeInfo);
      if (lVar13 == 0) goto DAT_1806b46a5;
      pHVar9 = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(lVar13 + 0x110);
      pSVar14 = (System_Action_T0__T1__T2__T3__o *)
                func_0x00018044fd60(System_Action<EICCharacterAttack>_TypeInfo);
      System_Action<object>___ctor();
      if (pHVar8 == (Helpers_Events_EventBinder_o *)0x0) goto DAT_1806b46a5;
      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                (pHVar8,pHVar9,pSVar14,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<EICCharacterAttack>__);
      World_Evolutions_Abilities_Attacks_Beak_EvoAbilityAttack__SetupSpecializationFoodData
                (__this);
    }
    World_Evolutions_Abilities_Attacks_Beak_EvoAbilityAttack__ToggleBurrowScooperAbility
              (__this,this->super._CurrentLinkedWeapon_k__BackingField,false);
  }
  return;
}


// RVA 0x6b4080


void World_Evolutions_Abilities_Attacks_Beak_EvoAbilityAttack__OnUnlinkedFromOldWeapon
               (World_Evolutions_Abilities_Attacks_Beak_EvoAbilityAttack_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar2;
  Helpers_Events_EventBinder_o *pHVar3;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar4;
  code *pcVar5;
  undefined8 uVar6;
  Il2CppObject *pIVar7;
  
  if (cRam0000000184bde517 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Beak_EvoAbilityAttackData>_OnUnlinkedFromOldWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Beak_EvoAbilityAttackData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_Beak_EvoAbilityAttack_OnAttackedEnemy__
                 );
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<Health>_TypeInfo);
    cRam0000000184bde517 = '\x01';
  }
  Unlockables_UnlockableHelper__OnDestroy
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Beak_EvoAbilityAttackData>_OnUnlinkedFromOldWeapon__
            );
  pWVar2 = this->super._CurrentLinkedWeapon_k__BackingField;
  uVar6 = func_0x00018044fd60(UnityEngine_Events_UnityAction<Health>_TypeInfo);
  System_Action<object>___ctor();
  if (pWVar2 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
    (*(pWVar2->klass->vtable)._62_UnlistenForHitHealthDamageable.methodPtr)
              (pWVar2,uVar6,(pWVar2->klass->vtable)._62_UnlistenForHitHealthDamageable.method);
    pHVar3 = this->_specializationEventBinder;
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
      pSVar4 = (pHVar3->fields).m_Listeners;
      if (pSVar4 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
        index = (pSVar4->fields)._size;
        while (index = index + -1, -1 < index) {
          pSVar4 = (pHVar3->fields).m_Listeners;
          if ((pSVar4 == (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0)
             || (pIVar7 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    ((System_Collections_Generic_List_object__o *)pSVar4,index,
                                     _Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                                    ), pIVar7 == (Il2CppObject *)0x0)) goto LAB_1807d9f9c;
          (*pIVar7->klass->vtable[5].methodPtr)(pIVar7);
        }
        pSVar4 = (pHVar3->fields).m_Listeners;
        if (pSVar4 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
          length = (pSVar4->fields)._size;
          piVar1 = &(pSVar4->fields)._version;
          *piVar1 = *piVar1 + 1;
          (pSVar4->fields)._size = 0;
          if (0 < length) {
            System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,length,(MethodInfo *)0x0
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


// RVA 0x6b3bf0


void World_Evolutions_Abilities_Attacks_Beak_EvoAbilityAttack__OnAttackedEnemy
               (World_Evolutions_Abilities_Attacks_Beak_EvoAbilityAttack_o *__this,
               MoreMountains_TopDownEngine_Health_o *enemyHealth,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  EvolutionHandler_o *pEVar4;
  World_Characters_IStatCharacter_o *pWVar5;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *pWVar6;
  UnityEngine_Vector3_StaticFields *pUVar7;
  code *pcVar8;
  bool bVar9;
  int32_t amountOfRepeats;
  World_Damage_DamageStatusController_o *__this_00;
  UnityEngine_GameObject_o *instigator;
  World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility_o *__this_01;
  float fVar10;
  float fVar11;
  float fVar12;
  World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility_o *pWStackX_8;
  UnityEngine_Vector3_Fields aUStack_58 [5];
  
  if (cRam0000000184bde518 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Beak_EvoAbilityAttackData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Beak_EvoAbilityAttackData>_get_CharacterGameObject__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Beak_EvoAbilityAttackData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_NonAllocExtensions_GetComponentNonAlloc<DamageStatusController>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility_TypeInfo);
    cRam0000000184bde518 = '\x01';
  }
  pEVar4 = this->super.super._evolutionHandler;
  pWStackX_8 = (World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility_o *)0x0;
  if (pEVar4 != (EvolutionHandler_o *)0x0) {
    bVar9 = EvolutionHandler__HasEvolution(pEVar4,0x38e);
    if (!bVar9) {
      return;
    }
    pEVar4 = this->super.super._evolutionHandler;
    if (pEVar4 != (EvolutionHandler_o *)0x0) {
      bVar9 = EvolutionHandler__TryGetEvolutionAbility
                        (pEVar4,0x38e,(World_Evolutions_IEvolutionAbility_o **)&pWStackX_8);
      if (!bVar9) {
        return;
      }
      __this_01 = (World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility_o *)0x0;
      if ((pWStackX_8 != (World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility_o *)0x0) &&
         (__this_01 = (World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility_o *)0x0,
         pWStackX_8->klass == World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility_TypeInfo
         )) {
        __this_01 = pWStackX_8;
      }
      pEVar4 = this->super.super._evolutionHandler;
      if (((pEVar4 != (EvolutionHandler_o *)0x0) &&
          (pWVar5 = (pEVar4->fields)._StatCharacter_k__BackingField,
          pWVar5 != (World_Characters_IStatCharacter_o *)0x0)) &&
         (fVar10 = (float)FUN_180006e10(0x12,World_Characters_IStatCharacter_TypeInfo,pWVar5,
                                        this->super._CurrentLinkedWeapon_k__BackingField,
                                        1,1,0),
         __this_01 != (World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility_o *)0x0)) {
        fVar11 = UnityEngine_Random__Range
                           ((__this_01->fields)._PoisonDamageMultiplier_k__BackingField.fields.x,
                            (__this_01->fields)._PoisonDamageMultiplier_k__BackingField.fields.y);
        pEVar4 = this->super.super._evolutionHandler;
        if ((pEVar4 != (EvolutionHandler_o *)0x0) &&
           (pWVar6 = (pEVar4->fields)._characterAttackManager,
           pWVar6 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0)) {
          fVar1 = (pWVar6->fields)._GlobalAttackDamageMultiplier_k__BackingField;
          fVar2 = (__this_01->fields)._DurationOfPoisonDamage_k__BackingField;
          fVar12 = World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility__get_TimeBetweenPoisonDamageApplications
                             (__this_01);
          amountOfRepeats = RoundingHelpers__RoundWithChanceToInt(fVar2 / fVar12);
          pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
          uVar3._0_4_ = (pUVar7->zeroVector).fields.x;
          uVar3._4_4_ = (pUVar7->zeroVector).fields.y;
          fVar2 = (pUVar7->zeroVector).fields.z;
          __this_00 = (World_Damage_DamageStatusController_o *)
                      NonAllocExtensions__GetComponentNonAlloc<object>
                                ((UnityEngine_Component_o *)enemyHealth,
                                 _Method_NonAllocExtensions_GetComponentNonAlloc<DamageStatusController>__
                                );
          bVar9 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
          if (!bVar9) {
            return;
          }
          instigator = World_Evolutions_Abilities_AEvolutionAbility<object>__get_CharacterGameObject
                                 ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)
                                  __this,
                                  _Method_World_Evolutions_Abilities_AEvolutionAbility<Beak_EvoAbilityAttackData>_get_CharacterGameObject__
                                 );
          fVar12 = World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility__get_TimeBetweenPoisonDamageApplications
                             (__this_01);
          if (__this_00 != (World_Damage_DamageStatusController_o *)0x0) {
            aUStack_58[0]._0_8_ = uVar3;
            aUStack_58[0].z = fVar2;
            World_Damage_DamageStatusController__ApplyPoisonDamage
                      (__this_00,fVar11 * fVar10 * fVar1,instigator,
                       (UnityEngine_Vector3_o *)aUStack_58,amountOfRepeats,fVar12,true,0);
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b3940


void World_Evolutions_Abilities_Attacks_Beak_EvoAbilityAttack__DoSetSpecialization
               (World_Evolutions_Abilities_Attacks_Beak_EvoAbilityAttack_o *__this,
               int32_t specializationAbilityId,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  uint uVar3;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar4;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_c *__this_00;
  Il2CppClass *pIVar5;
  System_Object_array *pSVar6;
  void *pvVar7;
  UnityEngine_Component_o *__this_01;
  Helpers_Events_EventBinder_o *pHVar8;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar9;
  code *pcVar10;
  bool bVar11;
  MoreMountains_TopDownEngine_TypedDamage_o *__this_02;
  UnityEngine_GameObject_o *pUVar12;
  longlong lVar13;
  System_Action_T0__T1__T2__T3__o *pSVar14;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *x;
  
  if (cRam0000000184bde519 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Beak_EvoAbilityAttackData>_DoSetSpecialization__
                 );
    cRam0000000184bde519 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             (System_Type_o *)(ulonglong)(uint)specializationAbilityId,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Beak_EvoAbilityAttackData>_DoSetSpecialization__
            );
  if (cRam0000000184bde51a == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Beak_EvoAbilityAttackData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Beak_EvoAbilityAttackData>_get_SpecializationAbilityId__
                 );
    il2cpp_init_metadata(&System_Action<EICCharacterAttack>_TypeInfo);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_Beak_EvoAbilityAttack_OnAfterAttack__);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_Beak_EvoAbilityAttack_OnBeforeAttack__)
    ;
    il2cpp_init_metadata(&World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<EICCharacterAttack>__);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<TypedDamage>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<TypedDamage>_RemoveAt__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<TypedDamage>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<TypedDamage>_set_Item__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_TypedDamage_TypeInfo);
    cRam0000000184bde51a = '\x01';
  }
  pWVar4 = this->super._CurrentLinkedWeapon_k__BackingField;
  bVar11 = UnityEngine_Object__op_Equality
                     ((UnityEngine_Object_o *)pWVar4,(UnityEngine_Object_o *)0x0);
  if (!bVar11) {
    pWVar4 = this->super._CurrentLinkedWeapon_k__BackingField;
    if (pWVar4 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
      x = (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0;
    }
    else {
      bVar2 = (World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_TypeInfo->_2).naturalAligment
      ;
      if (((pWVar4->klass->_2).naturalAligment < bVar2) ||
         ((pWVar4->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_TypeInfo)) {
        bVar11 = false;
      }
      else {
        bVar11 = true;
      }
      x = (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0;
      if (bVar11) {
        x = pWVar4;
      }
    }
    bVar11 = UnityEngine_Object__op_Equality
                       ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if (bVar11) {
      return;
    }
    if (x == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) goto DAT_1806b46a5;
    __this_00 = x[1].klass;
    if (this->super.super._SpecializationAbilityId_k__BackingField == 0x14) {
      __this_02 = (MoreMountains_TopDownEngine_TypedDamage_o *)
                  func_0x00018044fd60(MoreMountains_TopDownEngine_TypedDamage_TypeInfo);
      MoreMountains_TopDownEngine_TypedDamage___ctor(__this_02);
      if (__this_02 == (MoreMountains_TopDownEngine_TypedDamage_o *)0x0) goto DAT_1806b46a5;
      (__this_02->fields).PiercePlating = true;
      (__this_02->fields).MinDamageCaused = 0.0;
      lVar13 = _Method_System_Collections_Generic_List<TypedDamage>_Add__;
      (__this_02->fields).MaxDamageCaused = 0.0;
      if ((__this_00 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_c *)0x0) ||
         (pIVar5 = (__this_00->_1).element_class, pIVar5 == (Il2CppClass *)0x0)) goto DAT_1806b46a5;
      if (*(int *)&(pIVar5->_1).namespaze == 0) {
        piVar1 = (int32_t *)((longlong)&(pIVar5->_1).namespaze + 4);
        *piVar1 = *piVar1 + 1;
        pSVar6 = ((System_Collections_Generic_List_object__Fields *)&(pIVar5->_1).name)->_items;
        if (pSVar6 == (System_Object_array *)0x0) goto DAT_1806b46a5;
        uVar3 = *(uint *)&(pIVar5->_1).namespaze;
        if (uVar3 < (uint)pSVar6->max_length) {
          *(uint *)&(pIVar5->_1).namespaze = uVar3 + 1;
          if ((uint)pSVar6->max_length <= uVar3) goto code_r0x0001806b46ab;
          pSVar6->m_Items[(int)uVar3] = (Il2CppObject *)__this_02;
          func_0x00018044ee10(pSVar6->m_Items + (int)uVar3);
        }
        else {
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)pIVar5,(Il2CppObject *)__this_02,
                     *(MethodInfo_E9F6C0 **)
                      (*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x70));
        }
      }
      else {
        System_Collections_Generic_List<object>__set_Item
                  ((System_Collections_Generic_List_object__o *)pIVar5,0,(Il2CppObject *)__this_02,
                   _Method_System_Collections_Generic_List<TypedDamage>_set_Item__);
      }
    }
    else {
      if ((__this_00 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_c *)0x0) ||
         (pIVar5 = (__this_00->_1).element_class, pIVar5 == (Il2CppClass *)0x0)) goto DAT_1806b46a5;
      if (0 < *(int *)&(pIVar5->_1).namespaze) {
        System_Collections_Generic_List<CustomModifiers>__RemoveAt
                  ((System_Collections_Generic_List_UsageHint__o *)pIVar5,0,
                   _Method_System_Collections_Generic_List<TypedDamage>_RemoveAt__);
      }
    }
    pvVar7 = x[1].monitor;
    if (pvVar7 == (void *)0x0) goto DAT_1806b46a5;
    if (*(int *)((longlong)pvVar7 + 0x18) == 0) {
code_r0x0001806b46ab:
      /*IndexOutOfRange*/ THROW();
      return;
    }
    __this_01 = *(UnityEngine_Component_o **)((longlong)pvVar7 + 0x20);
    if (this->super.super._SpecializationAbilityId_k__BackingField == 0x15) {
      pUVar12 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00);
      if (((pUVar12 == (UnityEngine_GameObject_o *)0x0) ||
          (UnityEngine_GameObject__SetActive(pUVar12,false),
          __this_01 == (UnityEngine_Component_o *)0x0)) ||
         (pUVar12 = UnityEngine_Component__get_gameObject(__this_01),
         pUVar12 == (UnityEngine_GameObject_o *)0x0)) goto DAT_1806b46a5;
      bVar11 = true;
    }
    else {
      pUVar12 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00);
      if (((pUVar12 == (UnityEngine_GameObject_o *)0x0) ||
          (UnityEngine_GameObject__SetActive(pUVar12,true),
          __this_01 == (UnityEngine_Component_o *)0x0)) ||
         (pUVar12 = UnityEngine_Component__get_gameObject(__this_01),
         pUVar12 == (UnityEngine_GameObject_o *)0x0)) goto DAT_1806b46a5;
      bVar11 = false;
    }
    UnityEngine_GameObject__SetActive(pUVar12,bVar11);
    pHVar8 = this->_specializationEventBinder;
    if (pHVar8 == (Helpers_Events_EventBinder_o *)0x0) goto DAT_1806b46a5;
    Helpers_Events_EventBinder__UnBind(pHVar8);
    if (this->super.super._SpecializationAbilityId_k__BackingField == 0x15) {
      pWVar4 = this->super._CurrentLinkedWeapon_k__BackingField;
      if ((pWVar4 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) ||
         ((pWVar4->fields)._StatCharacterOwner_k__BackingField ==
          (World_Characters_IStatCharacter_o *)0x0)) {
DAT_1806b46a5:
        /*NullRef*/ THROW();
        return;
      }
      pHVar8 = this->_specializationEventBinder;
      lVar13 = FUN_180003600(4,World_Characters_IStatCharacter_TypeInfo);
      if (lVar13 == 0) goto DAT_1806b46a5;
      pHVar9 = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(lVar13 + 0x108);
      pSVar14 = (System_Action_T0__T1__T2__T3__o *)
                func_0x00018044fd60(System_Action<EICCharacterAttack>_TypeInfo);
      System_Action<object>___ctor();
      if (pHVar8 == (Helpers_Events_EventBinder_o *)0x0) goto DAT_1806b46a5;
      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                (pHVar8,pHVar9,pSVar14,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<EICCharacterAttack>__);
      pWVar4 = this->super._CurrentLinkedWeapon_k__BackingField;
      if ((pWVar4 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) ||
         ((pWVar4->fields)._StatCharacterOwner_k__BackingField ==
          (World_Characters_IStatCharacter_o *)0x0)) goto DAT_1806b46a5;
      pHVar8 = this->_specializationEventBinder;
      lVar13 = FUN_180003600(4,World_Characters_IStatCharacter_TypeInfo);
      if (lVar13 == 0) goto DAT_1806b46a5;
      pHVar9 = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(lVar13 + 0x110);
      pSVar14 = (System_Action_T0__T1__T2__T3__o *)
                func_0x00018044fd60(System_Action<EICCharacterAttack>_TypeInfo);
      System_Action<object>___ctor();
      if (pHVar8 == (Helpers_Events_EventBinder_o *)0x0) goto DAT_1806b46a5;
      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                (pHVar8,pHVar9,pSVar14,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<EICCharacterAttack>__);
      World_Evolutions_Abilities_Attacks_Beak_EvoAbilityAttack__SetupSpecializationFoodData
                (__this);
    }
    World_Evolutions_Abilities_Attacks_Beak_EvoAbilityAttack__ToggleBurrowScooperAbility
              (__this,this->super._CurrentLinkedWeapon_k__BackingField,false);
  }
  return;
}


// RVA 0x6b4200


void World_Evolutions_Abilities_Attacks_Beak_EvoAbilityAttack__SetupSpecialization
               (World_Evolutions_Abilities_Attacks_Beak_EvoAbilityAttack_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  uint uVar3;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar4;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_c *__this_00;
  Il2CppClass *pIVar5;
  System_Object_array *pSVar6;
  void *pvVar7;
  UnityEngine_Component_o *__this_01;
  Helpers_Events_EventBinder_o *pHVar8;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar9;
  code *pcVar10;
  bool bVar11;
  MoreMountains_TopDownEngine_TypedDamage_o *__this_02;
  UnityEngine_GameObject_o *pUVar12;
  longlong lVar13;
  System_Action_T0__T1__T2__T3__o *pSVar14;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *x;
  
  if (cRam0000000184bde51a == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Beak_EvoAbilityAttackData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Beak_EvoAbilityAttackData>_get_SpecializationAbilityId__
                 );
    il2cpp_init_metadata(&System_Action<EICCharacterAttack>_TypeInfo);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_Beak_EvoAbilityAttack_OnAfterAttack__);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_Beak_EvoAbilityAttack_OnBeforeAttack__)
    ;
    il2cpp_init_metadata(&World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<EICCharacterAttack>__);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<TypedDamage>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<TypedDamage>_RemoveAt__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<TypedDamage>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<TypedDamage>_set_Item__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_TypedDamage_TypeInfo);
    cRam0000000184bde51a = '\x01';
  }
  pWVar4 = this->super._CurrentLinkedWeapon_k__BackingField;
  bVar11 = UnityEngine_Object__op_Equality
                     ((UnityEngine_Object_o *)pWVar4,(UnityEngine_Object_o *)0x0);
  if (!bVar11) {
    pWVar4 = this->super._CurrentLinkedWeapon_k__BackingField;
    if (pWVar4 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
      x = (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0;
    }
    else {
      bVar2 = (World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_TypeInfo->_2).naturalAligment
      ;
      if (((pWVar4->klass->_2).naturalAligment < bVar2) ||
         ((pWVar4->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_TypeInfo)) {
        bVar11 = false;
      }
      else {
        bVar11 = true;
      }
      x = (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0;
      if (bVar11) {
        x = pWVar4;
      }
    }
    bVar11 = UnityEngine_Object__op_Equality
                       ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if (bVar11) {
      return;
    }
    if (x == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) goto DAT_1806b46a5;
    __this_00 = x[1].klass;
    if (this->super.super._SpecializationAbilityId_k__BackingField == 0x14) {
      __this_02 = (MoreMountains_TopDownEngine_TypedDamage_o *)
                  func_0x00018044fd60(MoreMountains_TopDownEngine_TypedDamage_TypeInfo);
      MoreMountains_TopDownEngine_TypedDamage___ctor(__this_02);
      if (__this_02 == (MoreMountains_TopDownEngine_TypedDamage_o *)0x0) goto DAT_1806b46a5;
      (__this_02->fields).PiercePlating = true;
      (__this_02->fields).MinDamageCaused = 0.0;
      lVar13 = _Method_System_Collections_Generic_List<TypedDamage>_Add__;
      (__this_02->fields).MaxDamageCaused = 0.0;
      if ((__this_00 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_c *)0x0) ||
         (pIVar5 = (__this_00->_1).element_class, pIVar5 == (Il2CppClass *)0x0)) goto DAT_1806b46a5;
      if (*(int *)&(pIVar5->_1).namespaze == 0) {
        piVar1 = (int32_t *)((longlong)&(pIVar5->_1).namespaze + 4);
        *piVar1 = *piVar1 + 1;
        pSVar6 = ((System_Collections_Generic_List_object__Fields *)&(pIVar5->_1).name)->_items;
        if (pSVar6 == (System_Object_array *)0x0) goto DAT_1806b46a5;
        uVar3 = *(uint *)&(pIVar5->_1).namespaze;
        if (uVar3 < (uint)pSVar6->max_length) {
          *(uint *)&(pIVar5->_1).namespaze = uVar3 + 1;
          if ((uint)pSVar6->max_length <= uVar3) goto code_r0x0001806b46ab;
          pSVar6->m_Items[(int)uVar3] = (Il2CppObject *)__this_02;
          func_0x00018044ee10(pSVar6->m_Items + (int)uVar3);
        }
        else {
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)pIVar5,(Il2CppObject *)__this_02,
                     *(MethodInfo_E9F6C0 **)
                      (*(longlong *)(*(longlong *)(lVar13 + 0x20) + 0xc0) + 0x70));
        }
      }
      else {
        System_Collections_Generic_List<object>__set_Item
                  ((System_Collections_Generic_List_object__o *)pIVar5,0,(Il2CppObject *)__this_02,
                   _Method_System_Collections_Generic_List<TypedDamage>_set_Item__);
      }
    }
    else {
      if ((__this_00 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_c *)0x0) ||
         (pIVar5 = (__this_00->_1).element_class, pIVar5 == (Il2CppClass *)0x0)) goto DAT_1806b46a5;
      if (0 < *(int *)&(pIVar5->_1).namespaze) {
        System_Collections_Generic_List<CustomModifiers>__RemoveAt
                  ((System_Collections_Generic_List_UsageHint__o *)pIVar5,0,
                   _Method_System_Collections_Generic_List<TypedDamage>_RemoveAt__);
      }
    }
    pvVar7 = x[1].monitor;
    if (pvVar7 == (void *)0x0) goto DAT_1806b46a5;
    if (*(int *)((longlong)pvVar7 + 0x18) == 0) {
code_r0x0001806b46ab:
      /*IndexOutOfRange*/ THROW();
      return;
    }
    __this_01 = *(UnityEngine_Component_o **)((longlong)pvVar7 + 0x20);
    if (this->super.super._SpecializationAbilityId_k__BackingField == 0x15) {
      pUVar12 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00);
      if (((pUVar12 == (UnityEngine_GameObject_o *)0x0) ||
          (UnityEngine_GameObject__SetActive(pUVar12,false),
          __this_01 == (UnityEngine_Component_o *)0x0)) ||
         (pUVar12 = UnityEngine_Component__get_gameObject(__this_01),
         pUVar12 == (UnityEngine_GameObject_o *)0x0)) goto DAT_1806b46a5;
      bVar11 = true;
    }
    else {
      pUVar12 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00);
      if (((pUVar12 == (UnityEngine_GameObject_o *)0x0) ||
          (UnityEngine_GameObject__SetActive(pUVar12,true),
          __this_01 == (UnityEngine_Component_o *)0x0)) ||
         (pUVar12 = UnityEngine_Component__get_gameObject(__this_01),
         pUVar12 == (UnityEngine_GameObject_o *)0x0)) goto DAT_1806b46a5;
      bVar11 = false;
    }
    UnityEngine_GameObject__SetActive(pUVar12,bVar11);
    pHVar8 = this->_specializationEventBinder;
    if (pHVar8 == (Helpers_Events_EventBinder_o *)0x0) goto DAT_1806b46a5;
    Helpers_Events_EventBinder__UnBind(pHVar8);
    if (this->super.super._SpecializationAbilityId_k__BackingField == 0x15) {
      pWVar4 = this->super._CurrentLinkedWeapon_k__BackingField;
      if ((pWVar4 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) ||
         ((pWVar4->fields)._StatCharacterOwner_k__BackingField ==
          (World_Characters_IStatCharacter_o *)0x0)) {
DAT_1806b46a5:
        /*NullRef*/ THROW();
        return;
      }
      pHVar8 = this->_specializationEventBinder;
      lVar13 = FUN_180003600(4,World_Characters_IStatCharacter_TypeInfo);
      if (lVar13 == 0) goto DAT_1806b46a5;
      pHVar9 = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(lVar13 + 0x108);
      pSVar14 = (System_Action_T0__T1__T2__T3__o *)
                func_0x00018044fd60(System_Action<EICCharacterAttack>_TypeInfo);
      System_Action<object>___ctor();
      if (pHVar8 == (Helpers_Events_EventBinder_o *)0x0) goto DAT_1806b46a5;
      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                (pHVar8,pHVar9,pSVar14,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<EICCharacterAttack>__);
      pWVar4 = this->super._CurrentLinkedWeapon_k__BackingField;
      if ((pWVar4 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) ||
         ((pWVar4->fields)._StatCharacterOwner_k__BackingField ==
          (World_Characters_IStatCharacter_o *)0x0)) goto DAT_1806b46a5;
      pHVar8 = this->_specializationEventBinder;
      lVar13 = FUN_180003600(4,World_Characters_IStatCharacter_TypeInfo);
      if (lVar13 == 0) goto DAT_1806b46a5;
      pHVar9 = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(lVar13 + 0x110);
      pSVar14 = (System_Action_T0__T1__T2__T3__o *)
                func_0x00018044fd60(System_Action<EICCharacterAttack>_TypeInfo);
      System_Action<object>___ctor();
      if (pHVar8 == (Helpers_Events_EventBinder_o *)0x0) goto DAT_1806b46a5;
      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                (pHVar8,pHVar9,pSVar14,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<EICCharacterAttack>__);
      World_Evolutions_Abilities_Attacks_Beak_EvoAbilityAttack__SetupSpecializationFoodData
                (__this);
    }
    World_Evolutions_Abilities_Attacks_Beak_EvoAbilityAttack__ToggleBurrowScooperAbility
              (__this,this->super._CurrentLinkedWeapon_k__BackingField,false);
  }
  return;
}


// RVA 0x6b3ec0


void World_Evolutions_Abilities_Attacks_Beak_EvoAbilityAttack__OnBeforeAttack
               (World_Evolutions_Abilities_Attacks_Beak_EvoAbilityAttack_o *__this,
               World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *characterAttack,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)characterAttack,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    if (characterAttack == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    if ((characterAttack->fields)._PlayerAttackAbilityId_k__BackingField == 0xb4) {
      World_Evolutions_Abilities_Attacks_Beak_EvoAbilityAttack__ToggleBurrowScooperAbility
                (__this,characterAttack,true);
    }
  }
  return;
}


// RVA 0x6b3b60


void World_Evolutions_Abilities_Attacks_Beak_EvoAbilityAttack__OnAfterAttack
               (World_Evolutions_Abilities_Attacks_Beak_EvoAbilityAttack_o *__this,
               World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *characterAttack,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)characterAttack,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    if (characterAttack == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    if ((characterAttack->fields)._PlayerAttackAbilityId_k__BackingField == 0xb4) {
      World_Evolutions_Abilities_Attacks_Beak_EvoAbilityAttack__ToggleBurrowScooperAbility
                (__this,characterAttack,false);
    }
  }
  return;
}


// RVA 0x6b46c0


void World_Evolutions_Abilities_Attacks_Beak_EvoAbilityAttack__ToggleBurrowScooperAbility
               (World_Evolutions_Abilities_Attacks_Beak_EvoAbilityAttack_o *__this,
               World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *characterAttack,bool isOn,
               MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  UnityEngine_Component_o *__this_00;
  UnityEngine_GameObject_o *obj;
  
  if (cRam0000000184bde51d == '\0') {
    il2cpp_init_metadata(&Method_NonAllocExtensions_GetComponentInChildrenNonAlloc<BeakLongBurrowScooper>__
                 );
    cRam0000000184bde51d = '\x01';
  }
  __this_00 = (UnityEngine_Component_o *)
              NonAllocExtensions__GetComponentInChildrenNonAlloc<object>
                        ((UnityEngine_Component_o *)characterAttack,true,
                         _Method_NonAllocExtensions_GetComponentInChildrenNonAlloc<BeakLongBurrowScooper>__
                        );
  if (__this_00 != (UnityEngine_Component_o *)0x0) {
    obj = UnityEngine_Component__get_gameObject(__this_00);
    if (obj != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_184bf30c0 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                      isOn,0);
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
                                                (*_DAT_184bf3140)(lVar1,isOn);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b4150


void World_Evolutions_Abilities_Attacks_Beak_EvoAbilityAttack__SetupSpecializationFoodData
               (World_Evolutions_Abilities_Attacks_Beak_EvoAbilityAttack_o *__this,
               MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *x;
  code *pcVar1;
  bool bVar2;
  Il2CppObject *pIVar3;
  
  if (cRam0000000184bde51e == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Beak_EvoAbilityAttackData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&Method_NonAllocExtensions_GetComponentInChildrenNonAlloc<BeakLongBurrowScooper>__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde51e = '\x01';
  }
  x = this->super._CurrentLinkedWeapon_k__BackingField;
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    pIVar3 = NonAllocExtensions__GetComponentInChildrenNonAlloc<object>
                       ((UnityEngine_Component_o *)
                        this->super._CurrentLinkedWeapon_k__BackingField,true,
                        _Method_NonAllocExtensions_GetComponentInChildrenNonAlloc<BeakLongBurrowScooper>__
                       );
    if (pIVar3 == (Il2CppObject *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pIVar3[2].monitor = this->_dropTypesData;
    func_0x00018044ee10(&pIVar3[2].monitor);
  }
  return;
}


// RVA 0x6b38c0


void World_Evolutions_Abilities_Attacks_Beak_EvoAbilityAttack__DoResetToInitialLevel
               (World_Evolutions_Abilities_Attacks_Beak_EvoAbilityAttack_o *__this,
               MethodInfo *method)

{
  float *pfVar1;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this_00;
  code *pcVar2;
  char cVar3;
  World_Stats_PlayerStats_o *pWVar4;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde51f == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Beak_EvoAbilityAttackData>_DoResetToInitialLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Beak_EvoAbilityAttackData>_ResetStat__
                 );
    cRam0000000184bde51f = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Beak_EvoAbilityAttackData>_DoResetToInitialLevel__
             ,in_R8);
  pWVar4 = World_Stats_PlayerStats__get_Instance();
  if (pWVar4 != (World_Stats_PlayerStats_o *)0x0) {
    pfVar1 = &this->_feedingSpeedIncreaseChangedSoFar;
    __this_00 = (pWVar4->fields).super.FeedingSpeed;
    cVar3 = FUN_18058b250(*pfVar1,0,0,
                          _Method_World_Evolutions_Abilities_AEvolutionAbility<Beak_EvoAbilityAttackData>_ResetStat__
                         );
    if (cVar3 == '\0') {
      if (__this_00 == (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                (__this_00,(__this_00->fields)._currentPercentageValue - *pfVar1);
      *pfVar1 = 0.0;
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b4730


void World_Evolutions_Abilities_Attacks_Beak_EvoAbilityAttack___ctor
               (World_Evolutions_Abilities_Attacks_Beak_EvoAbilityAttack_o *__this,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  undefined8 unaff_RBX;
  undefined8 unaff_RDI;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde520 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Beak_EvoAbilityAttackData>__ctor__
                 );
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    cRam0000000184bde520 = '\x01';
  }
  pHVar1 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar1);
  this->_specializationEventBinder = pHVar1;
  func_0x00018044ee10(&this->_specializationEventBinder,pHVar1);
  pHVar1 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar1);
  this->super._linkedWeaponEventBinder = pHVar1;
  func_0x00018044ee10(&this->super._linkedWeaponEventBinder,pHVar1,in_R8,in_R9,unaff_RDI)
  ;
  return;
}


