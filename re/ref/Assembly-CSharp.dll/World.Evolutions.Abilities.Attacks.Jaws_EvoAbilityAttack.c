// RVA 0x6bdb20


int32_t World_Evolutions_Abilities_Attacks_Jaws_EvoAbilityAttack__get_AttackAbilityId
                  (World_Evolutions_Abilities_Attacks_Jaws_EvoAbilityAttack_o *__this,
                  MethodInfo *method)

{
  return 0xb7;
}


// RVA 0x6bd3b0


void World_Evolutions_Abilities_Attacks_Jaws_EvoAbilityAttack__OnAddedLevel
               (World_Evolutions_Abilities_Attacks_Jaws_EvoAbilityAttack_o *__this,
               int32_t levelUpRarity,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this_00;
  code *pcVar2;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar3;
  World_Stats_PlayerStats_o *pWVar4;
  float fVar5;
  
  if (cRam0000000184bde55c == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Jaws_EvoAbilityAttackData>_OnAddedLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Jaws_EvoAbilityAttackData>_GetDeltaValueForCurrentLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Jaws_EvoAbilityAttackData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                 );
    cRam0000000184bde55c = '\x01';
  }
  World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<object>__OnAddedLevel
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,levelUpRarity,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Jaws_EvoAbilityAttackData>_OnAddedLevel__
            );
  pWVar4 = World_Stats_PlayerStats__get_Instance();
  pIVar1 = this->super.super._evolutionAbilityData;
  if (pIVar1 != (Il2CppObject *)0x0) {
    fVar5 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetDeltaValueForCurrentLevel
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (World_Evolutions_Abilities_Attacks_PercentageDataRarityMappings_array *)
                       pIVar1[6].monitor,&this->_feedingSpeedIncreaseChangedSoFar,
                       (System_Nullable_ERarity__o)0x0,true,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<Jaws_EvoAbilityAttackData>_GetDeltaValueForCurrentLevel__
                      );
    if ((pWVar4 != (World_Stats_PlayerStats_o *)0x0) &&
       (__this_00 = (pWVar4->fields).super.FeedingSpeed,
       __this_00 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) {
      World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                (__this_00,fVar5 + (__this_00->fields)._currentPercentageValue);
      pIVar1 = this->super.super._evolutionAbilityData;
      if (pIVar1 != (Il2CppObject *)0x0) {
        WVar3 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                          ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                           (System_Object_array *)pIVar1[6].klass,
                           (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                           (System_Nullable_ERarity__o)0x0,
                           _Method_World_Evolutions_Abilities_AEvolutionAbility<Jaws_EvoAbilityAttackData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                          );
        this->_stunDamageMultiplier = (float)WVar3.fields.Value;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6bd650


void World_Evolutions_Abilities_Attacks_Jaws_EvoAbilityAttack__OnLinkedToNewWeapon
               (World_Evolutions_Abilities_Attacks_Jaws_EvoAbilityAttack_o *__this,
               MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar1;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  Il2CppObject *pIVar2;
  code *pcVar3;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar4;
  undefined8 uVar5;
  longlong lVar6;
  System_Action_T0__T1__T2__T3__o *listener;
  
  if (cRam0000000184bde55d == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Jaws_EvoAbilityAttackData>_OnLinkedToNewWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Jaws_EvoAbilityAttackData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&System_Action<EICCharacterAttack>_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<EICCharacterAttack>__);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_Jaws_EvoAbilityAttack_OnAfterAttack__);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_Jaws_EvoAbilityAttack_OnAttackedEnemy__
                 );
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<Health>_TypeInfo);
    cRam0000000184bde55d = '\x01';
  }
  World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<object>__OnLinkedToNewWeapon
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Jaws_EvoAbilityAttackData>_OnLinkedToNewWeapon__
            );
  pWVar1 = this->super._CurrentLinkedWeapon_k__BackingField;
  uVar5 = func_0x00018044fd60(UnityEngine_Events_UnityAction<Health>_TypeInfo);
  System_Action<object>___ctor();
  if (pWVar1 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
    (*(pWVar1->klass->vtable)._61_ListenForHitHealthDamageable.methodPtr)
              (pWVar1,uVar5,(pWVar1->klass->vtable)._61_ListenForHitHealthDamageable.method);
    pWVar1 = this->super._CurrentLinkedWeapon_k__BackingField;
    if ((pWVar1 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) &&
       ((pWVar1->fields)._StatCharacterOwner_k__BackingField !=
        (World_Characters_IStatCharacter_o *)0x0)) {
      __this_00 = this->super._linkedWeaponEventBinder;
      lVar6 = FUN_180003600(4,World_Characters_IStatCharacter_TypeInfo);
      if (lVar6 != 0) {
        source = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(lVar6 + 0x110);
        listener = (System_Action_T0__T1__T2__T3__o *)
                   func_0x00018044fd60(System_Action<EICCharacterAttack>_TypeInfo);
        System_Action<object>___ctor();
        if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                    (__this_00,source,listener,false,1000,
                     _Method_Helpers_Events_EventBinder_Bind<EICCharacterAttack>__);
          if (cRam0000000184bde560 == '\0') {
            il2cpp_init_metadata(&
                          Method_World_Evolutions_Abilities_AEvolutionAbility<Jaws_EvoAbilityAttackData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                          ,0);
            il2cpp_init_metadata(&
                          Method_World_Evolutions_Abilities_AEvolutionAbility<Jaws_EvoAbilityAttackData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                         );
            cRam0000000184bde560 = '\x01';
          }
          pIVar2 = this->super.super._evolutionAbilityData;
          if (pIVar2 != (Il2CppObject *)0x0) {
            WVar4 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                              ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)
                               __this,(System_Object_array *)pIVar2[7].klass,
                               (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                               (System_Nullable_ERarity__o)0x0,
                               _Method_World_Evolutions_Abilities_AEvolutionAbility<Jaws_EvoAbilityAttackData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                              );
            pIVar2 = this->super.super._evolutionAbilityData;
            this->_neckBiteDamageReduction = (float)WVar4.fields.Value;
            if (pIVar2 != (Il2CppObject *)0x0) {
              WVar4 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                                ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)
                                 __this,(System_Object_array *)pIVar2[7].monitor,
                                 (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                                 (System_Nullable_ERarity__o)0x0,
                                 _Method_World_Evolutions_Abilities_AEvolutionAbility<Jaws_EvoAbilityAttackData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                                );
              pIVar2 = this->super.super._evolutionAbilityData;
              this->_neckBiteFoodDropMultiplier = (float)WVar4.fields.Value;
              if (pIVar2 != (Il2CppObject *)0x0) {
                WVar4 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                                  ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)
                                   __this,(System_Object_array *)pIVar2[8].klass,
                                   (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                                   (System_Nullable_ERarity__o)0x0,
                                   _Method_World_Evolutions_Abilities_AEvolutionAbility<Jaws_EvoAbilityAttackData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                                  );
                this->_stalkerDamageIncrease = (float)WVar4.fields.Value;
                return;
              }
            }
          }
          /*NullRef*/ THROW();
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6bd7e0


void World_Evolutions_Abilities_Attacks_Jaws_EvoAbilityAttack__OnUnlinkedFromOldWeapon
               (World_Evolutions_Abilities_Attacks_Jaws_EvoAbilityAttack_o *__this,
               MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if (cRam0000000184bde55e == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Jaws_EvoAbilityAttackData>_OnUnlinkedFromOldWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Jaws_EvoAbilityAttackData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_Jaws_EvoAbilityAttack_OnAttackedEnemy__
                 );
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<Health>_TypeInfo);
    cRam0000000184bde55e = '\x01';
  }
  Unlockables_UnlockableHelper__OnDestroy
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Jaws_EvoAbilityAttackData>_OnUnlinkedFromOldWeapon__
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


// RVA 0x6bd1c0


void World_Evolutions_Abilities_Attacks_Jaws_EvoAbilityAttack__DoSetSpecialization
               (World_Evolutions_Abilities_Attacks_Jaws_EvoAbilityAttack_o *__this,
               int32_t specializationAbilityId,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  code *pcVar2;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar3;
  
  if (cRam0000000184bde55f == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Jaws_EvoAbilityAttackData>_DoSetSpecialization__
                 );
    cRam0000000184bde55f = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             (System_Type_o *)(ulonglong)(uint)specializationAbilityId,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Jaws_EvoAbilityAttackData>_DoSetSpecialization__
            );
  if (cRam0000000184bde560 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Jaws_EvoAbilityAttackData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                  ,0);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Jaws_EvoAbilityAttackData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                 );
    cRam0000000184bde560 = '\x01';
  }
  pIVar1 = this->super.super._evolutionAbilityData;
  if (pIVar1 != (Il2CppObject *)0x0) {
    WVar3 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (System_Object_array *)pIVar1[7].klass,
                       (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                       (System_Nullable_ERarity__o)0x0,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<Jaws_EvoAbilityAttackData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                      );
    pIVar1 = this->super.super._evolutionAbilityData;
    this->_neckBiteDamageReduction = (float)WVar3.fields.Value;
    if (pIVar1 != (Il2CppObject *)0x0) {
      WVar3 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                        ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                         (System_Object_array *)pIVar1[7].monitor,
                         (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                         (System_Nullable_ERarity__o)0x0,
                         _Method_World_Evolutions_Abilities_AEvolutionAbility<Jaws_EvoAbilityAttackData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                        );
      pIVar1 = this->super.super._evolutionAbilityData;
      this->_neckBiteFoodDropMultiplier = (float)WVar3.fields.Value;
      if (pIVar1 != (Il2CppObject *)0x0) {
        WVar3 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                          ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                           (System_Object_array *)pIVar1[8].klass,
                           (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                           (System_Nullable_ERarity__o)0x0,
                           _Method_World_Evolutions_Abilities_AEvolutionAbility<Jaws_EvoAbilityAttackData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                          );
        this->_stalkerDamageIncrease = (float)WVar3.fields.Value;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6bd8a0


void World_Evolutions_Abilities_Attacks_Jaws_EvoAbilityAttack__RefreshSpecializationData
               (World_Evolutions_Abilities_Attacks_Jaws_EvoAbilityAttack_o *__this,
               MethodInfo *method)

{
  Il2CppObject *pIVar1;
  code *pcVar2;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar3;
  
  if (cRam0000000184bde560 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Jaws_EvoAbilityAttackData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Jaws_EvoAbilityAttackData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                 );
    cRam0000000184bde560 = '\x01';
  }
  pIVar1 = this->super.super._evolutionAbilityData;
  if (pIVar1 != (Il2CppObject *)0x0) {
    WVar3 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (System_Object_array *)pIVar1[7].klass,
                       (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                       (System_Nullable_ERarity__o)0x0,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<Jaws_EvoAbilityAttackData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                      );
    pIVar1 = this->super.super._evolutionAbilityData;
    this->_neckBiteDamageReduction = (float)WVar3.fields.Value;
    if (pIVar1 != (Il2CppObject *)0x0) {
      WVar3 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                        ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                         (System_Object_array *)pIVar1[7].monitor,
                         (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                         (System_Nullable_ERarity__o)0x0,
                         _Method_World_Evolutions_Abilities_AEvolutionAbility<Jaws_EvoAbilityAttackData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                        );
      pIVar1 = this->super.super._evolutionAbilityData;
      this->_neckBiteFoodDropMultiplier = (float)WVar3.fields.Value;
      if (pIVar1 != (Il2CppObject *)0x0) {
        WVar3 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                          ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                           (System_Object_array *)pIVar1[8].klass,
                           (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                           (System_Nullable_ERarity__o)0x0,
                           _Method_World_Evolutions_Abilities_AEvolutionAbility<Jaws_EvoAbilityAttackData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                          );
        this->_stalkerDamageIncrease = (float)WVar3.fields.Value;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6bd510


void World_Evolutions_Abilities_Attacks_Jaws_EvoAbilityAttack__OnAttackedEnemy
               (World_Evolutions_Abilities_Attacks_Jaws_EvoAbilityAttack_o *__this,
               MoreMountains_TopDownEngine_Health_o *enemyHealth,MethodInfo *method)

{
  System_Collections_Generic_List_DropItemsOnDeath__o *list;
  code *pcVar1;
  bool bVar2;
  UnityEngine_Object_o *x;
  
  if (cRam0000000184bde561 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Jaws_EvoAbilityAttackData>_get_SpecializationAbilityId__
                 );
    il2cpp_init_metadata(&Method_ListExtensions_AddIfNotExists<DropItemsOnDeath>__);
    il2cpp_init_metadata(&ListExtensions_TypeInfo);
    il2cpp_init_metadata(&Method_NonAllocExtensions_GetComponentInParentNonAlloc<DropItemsOnDeath>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde561 = '\x01';
  }
  if (enemyHealth != (MoreMountains_TopDownEngine_Health_o *)0x0) {
    if (0.0 < (enemyHealth->fields).CurrentHealth) {
      if (this->super.super._SpecializationAbilityId_k__BackingField == 0x78) {
        x = (UnityEngine_Object_o *)
            NonAllocExtensions__GetComponentInParentNonAlloc<object>
                      ((UnityEngine_Component_o *)enemyHealth,true,
                       _Method_NonAllocExtensions_GetComponentInParentNonAlloc<DropItemsOnDeath>__);
        bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
        if (bVar2) {
          list = this->_enemiesDamagedThisAttackDropChances;
          bVar2 = ListExtensions__AddIfNotExists<object>
                            ((System_Collections_Generic_IList_T__o *)list,(Il2CppObject *)x,
                             _Method_ListExtensions_AddIfNotExists<DropItemsOnDeath>__);
          if (bVar2) {
            if (x == (UnityEngine_Object_o *)0x0) goto code_r0x0001806bd642;
            *(float *)((longlong)&x[0xc].monitor + 4) =
                 *(float *)((longlong)&x[0xc].monitor + 4) *
                 this->_neckBiteFoodDropMultiplier;
          }
        }
      }
      World_Evolutions_Abilities_Attacks_Jaws_EvoAbilityAttack__DamageEnemy
                (__this,enemyHealth);
    }
    return;
  }
code_r0x0001806bd642:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6bd4b0


void World_Evolutions_Abilities_Attacks_Jaws_EvoAbilityAttack__OnAfterAttack
               (World_Evolutions_Abilities_Attacks_Jaws_EvoAbilityAttack_o *__this,
               World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *attack,MethodInfo *method)

{
  code *pcVar1;
  
  if (cRam0000000184bde562 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Jaws_EvoAbilityAttackData>_get_SpecializationAbilityId__
                 );
    cRam0000000184bde562 = '\x01';
  }
  if (attack != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
    if (((attack->fields)._PlayerAttackAbilityId_k__BackingField == 0xb7) &&
       (this->super.super._SpecializationAbilityId_k__BackingField == 0x78)) {
      World_Evolutions_Abilities_Attacks_Jaws_EvoAbilityAttack__ResetNeckBiteDropChances
                (__this);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6bcaf0


void World_Evolutions_Abilities_Attacks_Jaws_EvoAbilityAttack__DamageEnemy
               (World_Evolutions_Abilities_Attacks_Jaws_EvoAbilityAttack_o *__this,
               MoreMountains_TopDownEngine_Health_o *enemyHealth,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  EvolutionHandler_o *pEVar3;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *pWVar4;
  UnityEngine_Vector3_StaticFields *pUVar5;
  Il2CppObject *pIVar6;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar7;
  code *pcVar8;
  char cVar9;
  bool bVar10;
  int32_t amountOfRepeats;
  World_Damage_DamageStatusController_o *__this_00;
  UnityEngine_GameObject_o *pUVar11;
  UnityEngine_Vector2_Fields UVar12;
  undefined8 uVar13;
  World_Characters_IStatCharacter_o *pWVar14;
  longlong lVar15;
  World_AI_AIDetectionController_o *__this_01;
  World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility_o *__this_02;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility_o *apWStackX_10 [2];
  UnityEngine_Vector2_Fields UStackX_20;
  UnityEngine_Vector3_Fields aUStack_88 [6];
  
  if (cRam0000000184bde563 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Jaws_EvoAbilityAttackData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Jaws_EvoAbilityAttackData>_get_CharacterGameObject__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Jaws_EvoAbilityAttackData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Jaws_EvoAbilityAttackData>_get_SpecializationAbilityId__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Jaws_EvoAbilityAttackData>_get_StatCharacter__
                 );
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<DayAndNightCycleManager>_get_Instance__);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_NonAllocExtensions_GetComponentInParentNonAlloc<AIDetectionController>__);
    il2cpp_init_metadata(&Method_NonAllocExtensions_GetComponentNonAlloc<DamageStatusController>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility_TypeInfo);
    cRam0000000184bde563 = '\x01';
  }
  apWStackX_10[0] = (World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility_o *)0x0;
  if (enemyHealth != (MoreMountains_TopDownEngine_Health_o *)0x0) {
    if (((enemyHealth->fields).CurrentHealth <= 0.0) ||
       (cVar9 = (*(enemyHealth->klass->vtable)._19_CanTakeDamageThisFrame.methodPtr)
                          (enemyHealth,
                           (enemyHealth->klass->vtable)._19_CanTakeDamageThisFrame.method),
       cVar9 == '\0')) {
      return;
    }
    pEVar3 = this->super.super._evolutionHandler;
    if (pEVar3 != (EvolutionHandler_o *)0x0) {
      bVar10 = EvolutionHandler__HasEvolution(pEVar3,0x38e);
      if (bVar10) {
        pEVar3 = this->super.super._evolutionHandler;
        if (pEVar3 == (EvolutionHandler_o *)0x0) goto code_r0x0001806bd114;
        bVar10 = EvolutionHandler__TryGetEvolutionAbility
                           (pEVar3,0x38e,(World_Evolutions_IEvolutionAbility_o **)apWStackX_10);
        if (bVar10) {
          __this_02 = (World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility_o *)0x0;
          if ((apWStackX_10[0] !=
               (World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility_o *)0x0) &&
             (__this_02 = (World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility_o *)0x0,
             apWStackX_10[0]->klass ==
             World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility_TypeInfo)) {
            __this_02 = apWStackX_10[0];
          }
          pEVar3 = this->super.super._evolutionHandler;
          if (((pEVar3 == (EvolutionHandler_o *)0x0) ||
              (pWVar14 = (pEVar3->fields)._StatCharacter_k__BackingField,
              pWVar14 == (World_Characters_IStatCharacter_o *)0x0)) ||
             (fVar16 = (float)FUN_180006e10(0x12,World_Characters_IStatCharacter_TypeInfo,pWVar14,
                                            this->super.
                                            _CurrentLinkedWeapon_k__BackingField,1,1,0),
             __this_02 == (World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility_o *)0x0))
          goto code_r0x0001806bd114;
          fVar17 = UnityEngine_Random__Range
                             ((__this_02->fields)._PoisonDamageMultiplier_k__BackingField.fields.x,
                              (__this_02->fields)._PoisonDamageMultiplier_k__BackingField.fields.y);
          pEVar3 = this->super.super._evolutionHandler;
          if ((pEVar3 == (EvolutionHandler_o *)0x0) ||
             (pWVar4 = (pEVar3->fields)._characterAttackManager,
             pWVar4 == (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0))
          goto code_r0x0001806bd114;
          fVar19 = (pWVar4->fields)._GlobalAttackDamageMultiplier_k__BackingField;
          fVar20 = (__this_02->fields)._DurationOfPoisonDamage_k__BackingField;
          fVar18 = World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility__get_TimeBetweenPoisonDamageApplications
                             (__this_02);
          amountOfRepeats = RoundingHelpers__RoundWithChanceToInt(fVar20 / fVar18)
          ;
          pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
          uVar13._0_4_ = (pUVar5->zeroVector).fields.x;
          uVar13._4_4_ = (pUVar5->zeroVector).fields.y;
          fVar20 = (pUVar5->zeroVector).fields.z;
          __this_00 = (World_Damage_DamageStatusController_o *)
                      NonAllocExtensions__GetComponentNonAlloc<object>
                                ((UnityEngine_Component_o *)enemyHealth,
                                 _Method_NonAllocExtensions_GetComponentNonAlloc<DamageStatusController>__
                                );
          bVar10 = UnityEngine_Object__op_Inequality
                             ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
          if (bVar10) {
            pUVar11 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_CharacterGameObject
                                ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)
                                 __this,
                                 _Method_World_Evolutions_Abilities_AEvolutionAbility<Jaws_EvoAbilityAttackData>_get_CharacterGameObject__
                                );
            fVar18 = World_Evolutions_Abilities_Passive_PoisonousSaliva_EvoAbility__get_TimeBetweenPoisonDamageApplications
                               (__this_02);
            if (__this_00 == (World_Damage_DamageStatusController_o *)0x0)
            goto code_r0x0001806bd114;
            aUStack_88[0]._0_8_ = uVar13;
            aUStack_88[0].z = fVar20;
            World_Damage_DamageStatusController__ApplyPoisonDamage
                      (__this_00,fVar17 * fVar16 * fVar19,pUVar11,
                       (UnityEngine_Vector3_o *)aUStack_88,amountOfRepeats,fVar18,true,0);
          }
        }
      }
      if (cRam0000000184bde564 == '\0') {
        il2cpp_init_metadata(&
                      Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Jaws_EvoAbilityAttackData>_get_CurrentLinkedWeapon__
                     );
        il2cpp_init_metadata(&
                      Method_World_Evolutions_Abilities_AEvolutionAbility<Jaws_EvoAbilityAttackData>_GetValueForCurrentLevel<AttackDamageDataWrapper__AttackDamageDataRarityMappings>__
                     );
        il2cpp_init_metadata(&
                      Method_World_Evolutions_Abilities_AEvolutionAbility<Jaws_EvoAbilityAttackData>_get_EvolutionHandler__
                     );
        il2cpp_init_metadata(&System_Func<float>_TypeInfo);
        il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
        cRam0000000184bde564 = '\x01';
      }
      pIVar6 = this->super.super._evolutionAbilityData;
      if (pIVar6 != (Il2CppObject *)0x0) {
        UVar12 = (UnityEngine_Vector2_Fields)
                 World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<AttackDamageDataWrapper__object>
                           ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                            (System_Object_array *)pIVar6[5].monitor,
                            (UnityEngine_Vector2_o)0x3f8000003f800000,
                            (System_Nullable_ERarity__o)0x0,
                            _Method_World_Evolutions_Abilities_AEvolutionAbility<Jaws_EvoAbilityAttackData>_GetValueForCurrentLevel<AttackDamageDataWrapper__AttackDamageDataRarityMappings>__
                           );
        pEVar3 = this->super.super._evolutionHandler;
        UStackX_20 = UVar12;
        if ((pEVar3 != (EvolutionHandler_o *)0x0) &&
           (pIVar6 = this->super.super._evolutionAbilityData,
           pIVar6 != (Il2CppObject *)0x0)) {
          pWVar14 = (pEVar3->fields)._StatCharacter_k__BackingField;
          pWVar7 = this->super._CurrentLinkedWeapon_k__BackingField;
          uVar1 = *(undefined4 *)&pIVar6[3].klass;
          uVar2 = *(undefined4 *)((longlong)&pIVar6[3].klass + 4);
          uVar13 = func_0x00018044fd60(System_Func<float>_TypeInfo);
          System_Func<double>___ctor();
          if (pWVar14 != (World_Characters_IStatCharacter_o *)0x0) {
            fVar16 = UStackX_20.y;
            fVar19 = (float)FUN_180006e10(0x12,World_Characters_IStatCharacter_TypeInfo,pWVar14,
                                          pWVar7,uVar1,uVar2,uVar13);
            fVar20 = UVar12.x * fVar19;
            fVar17 = fVar16 * fVar19;
            if (fVar16 * fVar19 <= fVar20) {
              fVar17 = fVar20;
            }
            fVar16 = UnityEngine_Random__Range(fVar20,fVar17);
            pWVar14 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                                ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)
                                 __this,
                                 _Method_World_Evolutions_Abilities_AEvolutionAbility<Jaws_EvoAbilityAttackData>_get_StatCharacter__
                                );
            if ((pWVar14 != (World_Characters_IStatCharacter_o *)0x0) &&
               (lVar15 = FUN_180003600(4,World_Characters_IStatCharacter_TypeInfo,pWVar14),
               lVar15 != 0)) {
              fVar16 = fVar16 * *(float *)(lVar15 + 400);
              __this_01 = (World_AI_AIDetectionController_o *)
                          NonAllocExtensions__GetComponentInParentNonAlloc<object>
                                    ((UnityEngine_Component_o *)enemyHealth,true,
                                     _Method_NonAllocExtensions_GetComponentInParentNonAlloc<AIDetectionController>__
                                    );
              bVar10 = UnityEngine_Object__op_Inequality
                                 ((UnityEngine_Object_o *)__this_01,(UnityEngine_Object_o *)0x0);
              if (bVar10) {
                if (((__this_01 == (World_AI_AIDetectionController_o *)0x0) ||
                    (pWVar14 = World_AI_AIDetectionController__get_EnemyCharacter
                                         (__this_01),
                    pWVar14 == (World_Characters_IStatCharacter_o *)0x0)) ||
                   (lVar15 = FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo,pWVar14)
                   , lVar15 == 0)) goto code_r0x0001806bd114;
                if ((*(byte *)(lVar15 + 0x70) & 4) != 0) {
                  fVar16 = fVar16 * this->_stunDamageMultiplier;
                }
              }
              if (this->super.super._SpecializationAbilityId_k__BackingField == 0x78) {
                fVar16 = fVar16 * this->_neckBiteDamageReduction;
              }
              else if (this->super.super._SpecializationAbilityId_k__BackingField == 0x79
                      ) {
                lVar15 = *(longlong *)
                          (_Method_AMonoBehaviourSingleton<DayAndNightCycleManager>_get_Instance__ +
                          0x20);
                if ((*(byte *)(lVar15 + 0x135) & 1) == 0) {
                  lVar15 = FUN_18044d630(lVar15);
                }
                lVar15 = *(longlong *)(*(longlong *)(lVar15 + 0xc0) + 0x10);
                if ((*(byte *)(lVar15 + 0x135) & 1) == 0) {
                  lVar15 = FUN_18044d630(lVar15);
                }
                if ((World_TimeManagement_DayAndNightCycleManager_o *)
                    **(undefined8 **)(lVar15 + 0xb8) ==
                    (World_TimeManagement_DayAndNightCycleManager_o *)0x0)
                goto code_r0x0001806bd114;
                bVar10 = World_TimeManagement_DayAndNightCycleManager__get_IsDaytime
                                   ((World_TimeManagement_DayAndNightCycleManager_o *)
                                    **(undefined8 **)(lVar15 + 0xb8));
                if (!bVar10) {
                  fVar16 = (this->_stalkerDamageIncrease + 1.0) * fVar16;
                }
              }
              pUVar11 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_CharacterGameObject
                                  ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)
                                   __this,
                                   _Method_World_Evolutions_Abilities_AEvolutionAbility<Jaws_EvoAbilityAttackData>_get_CharacterGameObject__
                                  );
              MoreMountains_TopDownEngine_Health__Damage
                        (enemyHealth,fVar16,pUVar11,0.0,0);
              return;
            }
          }
        }
      }
    }
  }
code_r0x0001806bd114:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6bd210


UnityEngine_Vector2_o
World_Evolutions_Abilities_Attacks_Jaws_EvoAbilityAttack__GetDamageRangeForAttack
          (World_Evolutions_Abilities_Attacks_Jaws_EvoAbilityAttack_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  Il2CppObject *pIVar3;
  EvolutionHandler_o *pEVar4;
  World_Characters_IStatCharacter_o *pWVar5;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar6;
  code *pcVar7;
  UnityEngine_Vector2_o UVar8;
  undefined8 uVar9;
  float fVar10;
  UnityEngine_Vector2_Fields UVar11;
  float fStackX_c;
  
  if (cRam0000000184bde564 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Jaws_EvoAbilityAttackData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Jaws_EvoAbilityAttackData>_GetValueForCurrentLevel<AttackDamageDataWrapper__AttackDamageDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Jaws_EvoAbilityAttackData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&System_Func<float>_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    cRam0000000184bde564 = '\x01';
  }
  pIVar3 = this->super.super._evolutionAbilityData;
  if (pIVar3 != (Il2CppObject *)0x0) {
    UVar8 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<AttackDamageDataWrapper__object>
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (System_Object_array *)pIVar3[5].monitor,
                       (UnityEngine_Vector2_o)0x3f8000003f800000,(System_Nullable_ERarity__o)0x0,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<Jaws_EvoAbilityAttackData>_GetValueForCurrentLevel<AttackDamageDataWrapper__AttackDamageDataRarityMappings>__
                      );
    pEVar4 = this->super.super._evolutionHandler;
    if ((pEVar4 != (EvolutionHandler_o *)0x0) &&
       (pIVar3 = this->super.super._evolutionAbilityData, pIVar3 != (Il2CppObject *)0x0))
    {
      pWVar5 = (pEVar4->fields)._StatCharacter_k__BackingField;
      pWVar6 = this->super._CurrentLinkedWeapon_k__BackingField;
      uVar1 = *(undefined4 *)&pIVar3[3].klass;
      uVar2 = *(undefined4 *)((longlong)&pIVar3[3].klass + 4);
      uVar9 = func_0x00018044fd60(System_Func<float>_TypeInfo);
      System_Func<double>___ctor();
      if (pWVar5 != (World_Characters_IStatCharacter_o *)0x0) {
        fStackX_c = UVar8.fields.y;
        fVar10 = (float)FUN_180006e10(0x12,World_Characters_IStatCharacter_TypeInfo,pWVar5,pWVar6,
                                      uVar1,uVar2,uVar9);
        UVar11.x = UVar8.fields.x * fVar10;
        UVar11.y = fStackX_c * fVar10;
        return (UnityEngine_Vector2_o)UVar11;
      }
    }
  }
  FUN_18044fdc0();
  pcVar7 = (code *)swi(3);
  UVar8.fields = (UnityEngine_Vector2_Fields)(*pcVar7)();
  return (UnityEngine_Vector2_o)UVar8.fields;
}


// RVA 0x6bd990


void World_Evolutions_Abilities_Attacks_Jaws_EvoAbilityAttack__ResetNeckBiteDropChances
               (World_Evolutions_Abilities_Attacks_Jaws_EvoAbilityAttack_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Collections_Generic_List_DropItemsOnDeath__o *__this_00;
  code *pcVar2;
  System_Collections_Generic_List_DropItemsOnDeath__o *pSVar3;
  Il2CppObject *pIVar4;
  int index;
  
  pSVar3 = this->_enemiesDamagedThisAttackDropChances;
  index = 0;
  if (pSVar3 != (System_Collections_Generic_List_DropItemsOnDeath__o *)0x0) {
    while (__this_00 = this->_enemiesDamagedThisAttackDropChances,
          index < (pSVar3->fields)._size) {
      if ((__this_00 == (System_Collections_Generic_List_DropItemsOnDeath__o *)0x0) ||
         (pIVar4 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)__this_00,index,
                              _Method_System_Collections_Generic_List<DropItemsOnDeath>_get_Item__),
         pIVar4 == (Il2CppObject *)0x0)) goto code_r0x0001806bda60;
      index = index + 1;
      *(float *)((longlong)&pIVar4[0x12].monitor + 4) =
           *(float *)((longlong)&pIVar4[0x12].monitor + 4) /
           this->_neckBiteFoodDropMultiplier;
      pSVar3 = this->_enemiesDamagedThisAttackDropChances;
      if (pSVar3 == (System_Collections_Generic_List_DropItemsOnDeath__o *)0x0)
      goto code_r0x0001806bda60;
    }
    if (__this_00 != (System_Collections_Generic_List_DropItemsOnDeath__o *)0x0) {
      length = (__this_00->fields)._size;
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      (__this_00->fields)._size = 0;
      if (0 < length) {
        System_Array__Clear((System_Array_o *)(__this_00->fields)._items,0,length)
        ;
      }
      return;
    }
  }
code_r0x0001806bda60:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6bd120


void World_Evolutions_Abilities_Attacks_Jaws_EvoAbilityAttack__DoResetToInitialLevel
               (World_Evolutions_Abilities_Attacks_Jaws_EvoAbilityAttack_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  World_Stats_PlayerStats_o *pWVar2;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde566 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Jaws_EvoAbilityAttackData>_DoResetToInitialLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Jaws_EvoAbilityAttackData>_ResetStat__
                 );
    cRam0000000184bde566 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Jaws_EvoAbilityAttackData>_DoResetToInitialLevel__
             ,in_R8);
  pWVar2 = World_Stats_PlayerStats__get_Instance();
  if (pWVar2 != (World_Stats_PlayerStats_o *)0x0) {
    World_Evolutions_Abilities_AEvolutionAbility<object>__ResetStat
              ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
               (pWVar2->fields).super.FeedingSpeed,
               &this->_feedingSpeedIncreaseChangedSoFar,
               _Method_World_Evolutions_Abilities_AEvolutionAbility<Jaws_EvoAbilityAttackData>_ResetStat__
              );
    this->_stunDamageMultiplier = 1.0;
    World_Evolutions_Abilities_Attacks_Jaws_EvoAbilityAttack__ResetNeckBiteDropChances
              (__this);
    this->_neckBiteDamageReduction = 1.0;
    this->_neckBiteFoodDropMultiplier = 1.0;
    this->_stalkerDamageIncrease = 0.0;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6bda70


void World_Evolutions_Abilities_Attacks_Jaws_EvoAbilityAttack___ctor
               (World_Evolutions_Abilities_Attacks_Jaws_EvoAbilityAttack_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_List_DropItemsOnDeath__o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  undefined8 unaff_RBX;
  undefined8 unaff_RDI;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde567 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Jaws_EvoAbilityAttackData>__ctor__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<DropItemsOnDeath>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<DropItemsOnDeath>_TypeInfo);
    cRam0000000184bde567 = '\x01';
  }
  this->_stunDamageMultiplier = 1.0;
  this->_neckBiteDamageReduction = 1.0;
  this->_neckBiteFoodDropMultiplier = 1.0;
  __this_00 = (System_Collections_Generic_List_DropItemsOnDeath__o *)
              func_0x00018044fd60(System_Collections_Generic_List<DropItemsOnDeath>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<DropItemsOnDeath>__ctor__);
  this->_enemiesDamagedThisAttackDropChances = __this_00;
  func_0x00018044ee10(&this->_enemiesDamagedThisAttackDropChances,__this_00);
  __this_01 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_01);
  this->super._linkedWeaponEventBinder = __this_01;
  func_0x00018044ee10(&this->super._linkedWeaponEventBinder,__this_01,in_R8,in_R9,
                      unaff_RDI);
  return;
}


