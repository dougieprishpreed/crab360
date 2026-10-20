// RVA 0x6c3860


int32_t World_Evolutions_Abilities_Attacks_Spit_EvoAbility__get_AttackAbilityId
                  (World_Evolutions_Abilities_Attacks_Spit_EvoAbility_o *__this,MethodInfo *method)

{
  return 0x118;
}


// RVA 0x6c36a0


void World_Evolutions_Abilities_Attacks_Spit_EvoAbility__OnLinkedToNewWeapon
               (World_Evolutions_Abilities_Attacks_Spit_EvoAbility_o *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if (cRam0000000184bde576 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Spit_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_ARangedAttackEvolutionAbility<Spit_EvoAbilityData>_OnLinkedToNewWeapon__
                 );
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_Spit_EvoAbility_OnAttackedEnemy__);
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<Health>_TypeInfo);
    cRam0000000184bde576 = '\x01';
  }
  World_Evolutions_Abilities_Attacks_ARangedAttackEvolutionAbility<object>__OnLinkedToNewWeapon
            ((World_Evolutions_Abilities_Attacks_ARangedAttackEvolutionAbility_TAttackAbilityData__o
              *)__this,
             _Method_World_Evolutions_Abilities_Attacks_ARangedAttackEvolutionAbility<Spit_EvoAbilityData>_OnLinkedToNewWeapon__
            );
  pWVar1 = this->super.super._CurrentLinkedWeapon_k__BackingField;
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


// RVA 0x6c3760


void World_Evolutions_Abilities_Attacks_Spit_EvoAbility__OnUnlinkedFromOldWeapon
               (World_Evolutions_Abilities_Attacks_Spit_EvoAbility_o *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if (cRam0000000184bde577 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Spit_EvoAbilityData>_OnUnlinkedFromOldWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Spit_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_Spit_EvoAbility_OnAttackedEnemy__);
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<Health>_TypeInfo);
    cRam0000000184bde577 = '\x01';
  }
  Unlockables_UnlockableHelper__OnDestroy
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Spit_EvoAbilityData>_OnUnlinkedFromOldWeapon__
            );
  pWVar1 = this->super.super._CurrentLinkedWeapon_k__BackingField;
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


// RVA 0x6c33c0


void World_Evolutions_Abilities_Attacks_Spit_EvoAbility__OnAttackedEnemy
               (World_Evolutions_Abilities_Attacks_Spit_EvoAbility_o *__this,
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
  
  if (cRam0000000184bde578 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Spit_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Spit_EvoAbilityData>_get_CharacterGameObject__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Spit_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_NonAllocExtensions_GetComponentNonAlloc<DamageStatusController>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility_TypeInfo);
    cRam0000000184bde578 = '\x01';
  }
  pEVar4 = this->super.super.super._evolutionHandler;
  pWStackX_8 = (World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility_o *)0x0;
  if (pEVar4 == (EvolutionHandler_o *)0x0) {
code_r0x0001806c368b:
    /*NullRef*/ THROW();
    return;
  }
  bVar9 = EvolutionHandler__HasEvolution(pEVar4,0x38e);
  if (bVar9) {
    pEVar4 = this->super.super.super._evolutionHandler;
    if (pEVar4 == (EvolutionHandler_o *)0x0) goto code_r0x0001806c368b;
    bVar9 = EvolutionHandler__TryGetEvolutionAbility
                      (pEVar4,0x38e,(World_Evolutions_IEvolutionAbility_o **)&pWStackX_8);
    if (bVar9) {
      __this_00 = (World_Damage_DamageStatusController_o *)
                  NonAllocExtensions__GetComponentNonAlloc<object>
                            ((UnityEngine_Component_o *)enemyHealth,
                             _Method_NonAllocExtensions_GetComponentNonAlloc<DamageStatusController>__
                            );
      bVar9 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
      if (!bVar9) {
        __this_01 = (World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility_o *)0x0;
        if ((pWStackX_8 != (World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility_o *)0x0)
           && (pWStackX_8->klass ==
               World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility_TypeInfo)) {
          __this_01 = pWStackX_8;
        }
        pEVar4 = this->super.super.super._evolutionHandler;
        if (((pEVar4 != (EvolutionHandler_o *)0x0) &&
            (pWVar5 = (pEVar4->fields)._StatCharacter_k__BackingField,
            pWVar5 != (World_Characters_IStatCharacter_o *)0x0)) &&
           (fVar10 = (float)FUN_180006e10(0x12,World_Characters_IStatCharacter_TypeInfo,pWVar5,
                                          this->super.super.
                                          _CurrentLinkedWeapon_k__BackingField,1,1,0),
           __this_01 != (World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility_o *)0x0)) {
          fVar11 = UnityEngine_Random__Range
                             ((__this_01->fields)._PoisonDamageMultiplier_k__BackingField.fields.x,
                              (__this_01->fields)._PoisonDamageMultiplier_k__BackingField.fields.y);
          pEVar4 = this->super.super.super._evolutionHandler;
          if ((pEVar4 != (EvolutionHandler_o *)0x0) &&
             (pWVar6 = (pEVar4->fields)._characterAttackManager,
             pWVar6 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0)) {
            fVar1 = (pWVar6->fields)._GlobalAttackDamageMultiplier_k__BackingField;
            fVar2 = (__this_01->fields)._DurationOfPoisonDamage_k__BackingField;
            fVar12 = World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility__get_TimeBetweenPoisonDamageApplications
                               (__this_01);
            amountOfRepeats =
                 RoundingHelpers__RoundWithChanceToInt(fVar2 / fVar12);
            pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
            uVar3._0_4_ = (pUVar7->zeroVector).fields.x;
            uVar3._4_4_ = (pUVar7->zeroVector).fields.y;
            fVar2 = (pUVar7->zeroVector).fields.z;
            instigator = World_Evolutions_Abilities_AEvolutionAbility<object>__get_CharacterGameObject
                                   ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)
                                    __this,
                                    _Method_World_Evolutions_Abilities_AEvolutionAbility<Spit_EvoAbilityData>_get_CharacterGameObject__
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
        goto code_r0x0001806c368b;
      }
    }
  }
  return;
}


// RVA 0x6c3820


void World_Evolutions_Abilities_Attacks_Spit_EvoAbility___ctor
               (World_Evolutions_Abilities_Attacks_Spit_EvoAbility_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde579 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_ARangedAttackEvolutionAbility<Spit_EvoAbilityData>__ctor__
                 );
    cRam0000000184bde579 = '\x01';
  }
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->super.super._linkedWeaponEventBinder = __this_00;
  func_0x00018044ee10(&this->super.super._linkedWeaponEventBinder,__this_00);
  return;
}


