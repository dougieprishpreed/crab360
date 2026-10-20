// RVA 0x6c49c0


int32_t World_Evolutions_Abilities_Attacks_Stinger_EvoAbilityAttack__get_AttackAbilityId
                  (World_Evolutions_Abilities_Attacks_Stinger_EvoAbilityAttack_o *__this,
                  MethodInfo *method)

{
  return 0xf0;
}


// RVA 0x6c4800


void World_Evolutions_Abilities_Attacks_Stinger_EvoAbilityAttack__OnLinkedToNewWeapon
               (World_Evolutions_Abilities_Attacks_Stinger_EvoAbilityAttack_o *__this,
               MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if (cRam0000000184bde585 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Stinger_EvoAbilityAttackData>_OnLinkedToNewWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Stinger_EvoAbilityAttackData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Stinger_EvoAbilityAttack_OnAttackedEnemy__
                 );
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<Health>_TypeInfo);
    cRam0000000184bde585 = '\x01';
  }
  World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<object>__OnLinkedToNewWeapon
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Stinger_EvoAbilityAttackData>_OnLinkedToNewWeapon__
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


// RVA 0x6c48c0


void World_Evolutions_Abilities_Attacks_Stinger_EvoAbilityAttack__OnUnlinkedFromOldWeapon
               (World_Evolutions_Abilities_Attacks_Stinger_EvoAbilityAttack_o *__this,
               MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if (cRam0000000184bde586 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Stinger_EvoAbilityAttackData>_OnUnlinkedFromOldWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Stinger_EvoAbilityAttackData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Stinger_EvoAbilityAttack_OnAttackedEnemy__
                 );
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<Health>_TypeInfo);
    cRam0000000184bde586 = '\x01';
  }
  Unlockables_UnlockableHelper__OnDestroy
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Stinger_EvoAbilityAttackData>_OnUnlinkedFromOldWeapon__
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


// RVA 0x6c4570


void World_Evolutions_Abilities_Attacks_Stinger_EvoAbilityAttack__OnAttackedEnemy
               (World_Evolutions_Abilities_Attacks_Stinger_EvoAbilityAttack_o *__this,
               MoreMountains_TopDownEngine_Health_o *enemyHealth,MethodInfo *method)

{
  float fVar1;
  undefined8 uVar2;
  int32_t amountOfRepeats;
  float fVar3;
  EvolutionHandler_o *pEVar4;
  World_Characters_IStatCharacter_o *pWVar5;
  Il2CppObject *pIVar6;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *pWVar7;
  UnityEngine_Vector3_StaticFields *pUVar8;
  code *pcVar9;
  bool bVar10;
  World_Damage_DamageStatusController_o *__this_00;
  UnityEngine_Vector2_o UVar11;
  UnityEngine_GameObject_o *instigator;
  float fVar12;
  float fVar13;
  float fStackX_14;
  UnityEngine_Vector3_Fields aUStack_48 [5];
  
  if (cRam0000000184bde587 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Stinger_EvoAbilityAttackData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Stinger_EvoAbilityAttackData>_GetValueForCurrentLevel<AttackDamageDataWrapper__AttackDamageDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Stinger_EvoAbilityAttackData>_get_CharacterGameObject__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Stinger_EvoAbilityAttackData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_NonAllocExtensions_GetComponentNonAlloc<DamageStatusController>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde587 = '\x01';
  }
  __this_00 = (World_Damage_DamageStatusController_o *)
              NonAllocExtensions__GetComponentNonAlloc<object>
                        ((UnityEngine_Component_o *)enemyHealth,
                         _Method_NonAllocExtensions_GetComponentNonAlloc<DamageStatusController>__);
  bVar10 = UnityEngine_Object__op_Equality
                     ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
  if (bVar10) {
    return;
  }
  pEVar4 = this->super.super._evolutionHandler;
  if ((pEVar4 != (EvolutionHandler_o *)0x0) &&
     (pWVar5 = (pEVar4->fields)._StatCharacter_k__BackingField,
     pWVar5 != (World_Characters_IStatCharacter_o *)0x0)) {
    fVar12 = (float)FUN_180006e10(0x12,World_Characters_IStatCharacter_TypeInfo,pWVar5,
                                  this->super._CurrentLinkedWeapon_k__BackingField,1,1,0)
    ;
    pIVar6 = this->super.super._evolutionAbilityData;
    if (pIVar6 != (Il2CppObject *)0x0) {
      UVar11 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<AttackDamageDataWrapper__object>
                         ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                          (System_Object_array *)pIVar6[5].monitor,(UnityEngine_Vector2_o)0x0,
                          (System_Nullable_ERarity__o)0x0,
                          _Method_World_Evolutions_Abilities_AEvolutionAbility<Stinger_EvoAbilityAttackData>_GetValueForCurrentLevel<AttackDamageDataWrapper__AttackDamageDataRarityMappings>__
                         );
      fStackX_14 = UVar11.fields.y;
      fVar13 = UnityEngine_Random__Range(UVar11.fields.x,fStackX_14);
      pEVar4 = this->super.super._evolutionHandler;
      if ((pEVar4 != (EvolutionHandler_o *)0x0) &&
         (pWVar7 = (pEVar4->fields)._characterAttackManager,
         pWVar7 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0)) {
        pIVar6 = this->super.super._evolutionAbilityData;
        if (pIVar6 != (Il2CppObject *)0x0) {
          fVar1 = (pWVar7->fields)._GlobalAttackDamageMultiplier_k__BackingField;
          amountOfRepeats = *(int32_t *)&pIVar6[6].klass;
          pUVar8 = UnityEngine_Vector3_TypeInfo->static_fields;
          uVar2._0_4_ = (pUVar8->zeroVector).fields.x;
          uVar2._4_4_ = (pUVar8->zeroVector).fields.y;
          fVar3 = (pUVar8->zeroVector).fields.z;
          instigator = World_Evolutions_Abilities_AEvolutionAbility<object>__get_CharacterGameObject
                                 ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)
                                  __this,
                                  _Method_World_Evolutions_Abilities_AEvolutionAbility<Stinger_EvoAbilityAttackData>_get_CharacterGameObject__
                                 );
          pIVar6 = this->super.super._evolutionAbilityData;
          if ((pIVar6 != (Il2CppObject *)0x0) &&
             (__this_00 != (World_Damage_DamageStatusController_o *)0x0)) {
            aUStack_48[0]._0_8_ = uVar2;
            aUStack_48[0].z = fVar3;
            World_Damage_DamageStatusController__ApplyPoisonDamage
                      (__this_00,fVar13 * fVar12 * fVar1,instigator,
                       (UnityEngine_Vector3_o *)aUStack_48,amountOfRepeats,
                       *(float *)((longlong)&pIVar6[6].klass + 4),true,0);
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6c4980


void World_Evolutions_Abilities_Attacks_Stinger_EvoAbilityAttack___ctor
               (World_Evolutions_Abilities_Attacks_Stinger_EvoAbilityAttack_o *__this,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde588 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Stinger_EvoAbilityAttackData>__ctor__
                 );
    cRam0000000184bde588 = '\x01';
  }
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->super._linkedWeaponEventBinder = __this_00;
  func_0x00018044ee10(&this->super._linkedWeaponEventBinder,__this_00);
  return;
}


