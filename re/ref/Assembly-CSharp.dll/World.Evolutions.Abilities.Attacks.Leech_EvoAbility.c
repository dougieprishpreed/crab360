// RVA 0x6be260


int32_t World_Evolutions_Abilities_Attacks_Leech_EvoAbility__get_AttackAbilityId
                  (World_Evolutions_Abilities_Attacks_Leech_EvoAbility_o *__this,MethodInfo *method)

{
  return 0xb5;
}


// RVA 0x6bdb80


void World_Evolutions_Abilities_Attacks_Leech_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Attacks_Leech_EvoAbility_o *__this,int32_t levelUpRarity,
               MethodInfo *method)

{
  Il2CppObject *pIVar1;
  code *pcVar2;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar3;
  
  if (cRam0000000184bde568 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Leech_EvoAbilityData>_OnAddedLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Leech_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                 );
    cRam0000000184bde568 = '\x01';
  }
  World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<object>__OnAddedLevel
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,levelUpRarity,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Leech_EvoAbilityData>_OnAddedLevel__
            );
  pIVar1 = this->super.super._evolutionAbilityData;
  if (pIVar1 != (Il2CppObject *)0x0) {
    WVar3 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (System_Object_array *)pIVar1[5].monitor,
                       (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                       (System_Nullable_ERarity__o)0x0,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<Leech_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                      );
    pIVar1 = this->super.super._evolutionAbilityData;
    this->_leechAmount = (float)WVar3.fields.Value;
    if (pIVar1 != (Il2CppObject *)0x0) {
      WVar3 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                        ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                         (System_Object_array *)pIVar1[6].klass,
                         (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                         (System_Nullable_ERarity__o)0x0,
                         _Method_World_Evolutions_Abilities_AEvolutionAbility<Leech_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                        );
      this->_feedingSpeedBonusMultiplier = (float)WVar3.fields.Value;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6be090


void World_Evolutions_Abilities_Attacks_Leech_EvoAbility__OnLinkedToNewWeapon
               (World_Evolutions_Abilities_Attacks_Leech_EvoAbility_o *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if (cRam0000000184bde569 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Leech_EvoAbilityData>_OnLinkedToNewWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Leech_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_Leech_EvoAbility_OnAttackMade__);
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<Health>_TypeInfo);
    cRam0000000184bde569 = '\x01';
  }
  World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<object>__OnLinkedToNewWeapon
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Leech_EvoAbilityData>_OnLinkedToNewWeapon__
            );
  pWVar1 = this->super._CurrentLinkedWeapon_k__BackingField;
  uVar3 = func_0x00018044fd60(UnityEngine_Events_UnityAction<Health>_TypeInfo);
  System_Action<object>___ctor();
  if (pWVar1 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
                                            (*(pWVar1->klass->vtable)._61_ListenForHitHealthDamageable.methodPtr)
              (pWVar1,uVar3,(pWVar1->klass->vtable)._61_ListenForHitHealthDamageable.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6be150


void World_Evolutions_Abilities_Attacks_Leech_EvoAbility__OnUnlinkedFromOldWeapon
               (World_Evolutions_Abilities_Attacks_Leech_EvoAbility_o *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if (cRam0000000184bde56a == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Leech_EvoAbilityData>_OnUnlinkedFromOldWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Leech_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_Leech_EvoAbility_OnAttackMade__);
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<Health>_TypeInfo);
    cRam0000000184bde56a = '\x01';
  }
  Unlockables_UnlockableHelper__OnDestroy
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Leech_EvoAbilityData>_OnUnlinkedFromOldWeapon__
            );
  pWVar1 = this->super._CurrentLinkedWeapon_k__BackingField;
  uVar3 = func_0x00018044fd60(UnityEngine_Events_UnityAction<Health>_TypeInfo);
  System_Action<object>___ctor();
  if (pWVar1 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
                                            (*(pWVar1->klass->vtable)._62_UnlistenForHitHealthDamageable.methodPtr)
              (pWVar1,uVar3,(pWVar1->klass->vtable)._62_UnlistenForHitHealthDamageable.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6bdc50


void World_Evolutions_Abilities_Attacks_Leech_EvoAbility__OnAttackMade
               (World_Evolutions_Abilities_Attacks_Leech_EvoAbility_o *__this,
               MoreMountains_TopDownEngine_Health_o *enemyHealth,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  MoreMountains_InventoryEngine_Inventory_o *__this_00;
  EvolutionHandler_o *pEVar4;
  World_Characters_IStatCharacter_o *pWVar5;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *pWVar6;
  UnityEngine_Vector3_StaticFields *pUVar7;
  code *pcVar8;
  bool bVar9;
  int32_t amountOfRepeats;
  World_Stats_PlayerStats_o *pWVar10;
  MoreMountains_TopDownEngine_Health_o *__this_01;
  Unlockables_Challenges_ChallengeRuntimeManager_o *__this_02;
  longlong *plVar11;
  World_Damage_DamageStatusController_o *__this_03;
  UnityEngine_GameObject_o *instigator;
  World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility_o *__this_04;
  float fVar12;
  float extraout_XMM0_Da;
  float fVar13;
  float fVar14;
  World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility_o *pWStackX_10;
  UnityEngine_Vector3_Fields aUStack_58 [5];
  
  if (cRam0000000184bde56b == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Leech_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Leech_EvoAbilityData>_get_CharacterGameObject__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Leech_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Leech_EvoAbilityData>_get_SpecializationAbilityId__
                 );
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_NonAllocExtensions_GetComponentNonAlloc<DamageStatusController>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility_TypeInfo);
    cRam0000000184bde56b = '\x01';
  }
  pWStackX_10 = (World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility_o *)0x0;
  if (enemyHealth == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x0001806be08a;
  fVar12 = (float)(*(enemyHealth->klass->vtable)._6_get_LastDamageActuallyTaken.methodPtr)
                            (enemyHealth,
                             (enemyHealth->klass->vtable)._6_get_LastDamageActuallyTaken.method);
  fVar12 = fVar12 * this->_leechAmount;
  if (this->super.super._SpecializationAbilityId_k__BackingField == 0x96) {
    pWVar10 = World_Stats_PlayerStats__get_Instance();
    if ((pWVar10 == (World_Stats_PlayerStats_o *)0x0) ||
       (__this_00 = (MoreMountains_InventoryEngine_Inventory_o *)
                    (pWVar10->fields).super.FeedingSpeed,
       __this_00 == (MoreMountains_InventoryEngine_Inventory_o *)0x0)) goto code_r0x0001806be08a;
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    fVar12 = extraout_XMM0_Da * this->_feedingSpeedBonusMultiplier * fVar12;
  }
  if (0.0 < fVar12) {
    pEVar4 = this->super.super._evolutionHandler;
    if (((pEVar4 == (EvolutionHandler_o *)0x0) ||
        ((pEVar4->fields)._StatCharacter_k__BackingField == (World_Characters_IStatCharacter_o *)0x0
        )) || (__this_01 = (MoreMountains_TopDownEngine_Health_o *)FUN_180003600(3),
              __this_01 == (MoreMountains_TopDownEngine_Health_o *)0x0)) goto code_r0x0001806be08a;
    bVar9 = MoreMountains_TopDownEngine_Health__get_IsAlive(__this_01);
    if (bVar9) {
      __this_02 = (Unlockables_Challenges_ChallengeRuntimeManager_o *)
                  Singleton_get_Instance(
                               _Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__
                               );
      if (__this_02 == (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0)
      goto code_r0x0001806be08a;
      bVar9 = Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
                        (__this_02,0x40);
      if (!bVar9) {
        pEVar4 = this->super.super._evolutionHandler;
        if ((pEVar4 == (EvolutionHandler_o *)0x0) ||
           ((pEVar4->fields)._StatCharacter_k__BackingField ==
            (World_Characters_IStatCharacter_o *)0x0)) goto code_r0x0001806be08a;
        plVar11 = (longlong *)FUN_180003600(3);
        UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this);
        if (plVar11 == (longlong *)0x0) goto code_r0x0001806be08a;
        (**(code **)(*plVar11 + 0x378))(plVar11,fVar12);
      }
    }
  }
  pEVar4 = this->super.super._evolutionHandler;
  if (pEVar4 != (EvolutionHandler_o *)0x0) {
    bVar9 = EvolutionHandler__HasEvolution(pEVar4,0x38e);
    if (bVar9) {
      pEVar4 = this->super.super._evolutionHandler;
      if (pEVar4 == (EvolutionHandler_o *)0x0) goto code_r0x0001806be08a;
      bVar9 = EvolutionHandler__TryGetEvolutionAbility
                        (pEVar4,0x38e,(World_Evolutions_IEvolutionAbility_o **)&pWStackX_10);
      if (bVar9) {
        __this_03 = (World_Damage_DamageStatusController_o *)
                    NonAllocExtensions__GetComponentNonAlloc<object>
                              ((UnityEngine_Component_o *)enemyHealth,
                               _Method_NonAllocExtensions_GetComponentNonAlloc<DamageStatusController>__
                              );
        bVar9 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)__this_03,(UnityEngine_Object_o *)0x0);
        if (!bVar9) {
          __this_04 = (World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility_o *)0x0;
          if ((pWStackX_10 != (World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility_o *)0x0
              ) && (pWStackX_10->klass ==
                    World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility_TypeInfo)) {
            __this_04 = pWStackX_10;
          }
          pEVar4 = this->super.super._evolutionHandler;
          if (((pEVar4 != (EvolutionHandler_o *)0x0) &&
              (pWVar5 = (pEVar4->fields)._StatCharacter_k__BackingField,
              pWVar5 != (World_Characters_IStatCharacter_o *)0x0)) &&
             (fVar12 = (float)FUN_180006e10(0x12,World_Characters_IStatCharacter_TypeInfo,pWVar5,
                                            this->super.
                                            _CurrentLinkedWeapon_k__BackingField,1,1,0),
             __this_04 != (World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility_o *)0x0)) {
            fVar13 = UnityEngine_Random__Range
                               ((__this_04->fields)._PoisonDamageMultiplier_k__BackingField.fields.x
                                ,(__this_04->fields)._PoisonDamageMultiplier_k__BackingField.fields.
                                 y);
            pEVar4 = this->super.super._evolutionHandler;
            if ((pEVar4 != (EvolutionHandler_o *)0x0) &&
               (pWVar6 = (pEVar4->fields)._characterAttackManager,
               pWVar6 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0)) {
              fVar1 = (pWVar6->fields)._GlobalAttackDamageMultiplier_k__BackingField;
              fVar2 = (__this_04->fields)._DurationOfPoisonDamage_k__BackingField;
              fVar14 = World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility__get_TimeBetweenPoisonDamageApplications
                                 (__this_04);
              amountOfRepeats =
                   RoundingHelpers__RoundWithChanceToInt(fVar2 / fVar14);
              pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
              uVar3._0_4_ = (pUVar7->zeroVector).fields.x;
              uVar3._4_4_ = (pUVar7->zeroVector).fields.y;
              fVar2 = (pUVar7->zeroVector).fields.z;
              instigator = World_Evolutions_Abilities_AEvolutionAbility<object>__get_CharacterGameObject
                                     ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o
                                       *)__this,
                                      _Method_World_Evolutions_Abilities_AEvolutionAbility<Leech_EvoAbilityData>_get_CharacterGameObject__
                                     );
              fVar14 = World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility__get_TimeBetweenPoisonDamageApplications
                                 (__this_04);
              if (__this_03 != (World_Damage_DamageStatusController_o *)0x0) {
                aUStack_58[0]._0_8_ = uVar3;
                aUStack_58[0].z = fVar2;
                World_Damage_DamageStatusController__ApplyPoisonDamage
                          (__this_03,fVar13 * fVar12 * fVar1,instigator,
                           (UnityEngine_Vector3_o *)aUStack_58,amountOfRepeats,fVar14,true,0);
                return;
              }
            }
          }
          goto code_r0x0001806be08a;
        }
      }
    }
    return;
  }
code_r0x0001806be08a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6bdb30


void World_Evolutions_Abilities_Attacks_Leech_EvoAbility__DoResetToInitialLevel
               (World_Evolutions_Abilities_Attacks_Leech_EvoAbility_o *__this,MethodInfo *method)

{
  MethodInfo *in_R8;
  
  if (cRam0000000184bde56c == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Leech_EvoAbilityData>_DoResetToInitialLevel__
                 );
    cRam0000000184bde56c = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Leech_EvoAbilityData>_DoResetToInitialLevel__
             ,in_R8);
  this->_leechAmount = 0.0;
  this->_feedingSpeedBonusMultiplier = 1.0;
  return;
}


// RVA 0x6be210


void World_Evolutions_Abilities_Attacks_Leech_EvoAbility___ctor
               (World_Evolutions_Abilities_Attacks_Leech_EvoAbility_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde56d == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Leech_EvoAbilityData>__ctor__
                 );
    cRam0000000184bde56d = '\x01';
  }
  this->_feedingSpeedBonusMultiplier = 1.0;
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->super._linkedWeaponEventBinder = __this_00;
  func_0x00018044ee10(&this->super._linkedWeaponEventBinder,__this_00);
  return;
}


