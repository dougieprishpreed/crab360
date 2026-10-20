// RVA 0x6c8ea0


int32_t World_Evolutions_Abilities_Attacks_Trunk_EvoAbility__get_AttackAbilityId
                  (World_Evolutions_Abilities_Attacks_Trunk_EvoAbility_o *__this,MethodInfo *method)

{
  return 0xb9;
}


// RVA 0x6c89b0


void World_Evolutions_Abilities_Attacks_Trunk_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Attacks_Trunk_EvoAbility_o *__this,int32_t levelUpRarity,
               MethodInfo *method)

{
  float fVar1;
  bool bVar2;
  MoreMountains_InventoryEngine_Inventory_o *__this_00;
  SafeVector2_o *pSVar3;
  Helpers_Events_Event_o *__this_01;
  Il2CppObject *pIVar4;
  World_Stats_StatValueTypes_FlatStatValue_o *pWVar5;
  code *pcVar6;
  char cVar7;
  World_Stats_PlayerStats_o *pWVar8;
  float extraout_XMM0_Da;
  float fVar9;
  float fVar10;
  
  if (cRam0000000184bde5a5 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Trunk_EvoAbilityData>_OnAddedLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Trunk_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                 );
    cRam0000000184bde5a5 = '\x01';
  }
  World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<object>__OnAddedLevel
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,levelUpRarity,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Trunk_EvoAbilityData>_OnAddedLevel__
            );
  pWVar8 = World_Stats_PlayerStats__get_Instance();
  pIVar4 = this->super.super._evolutionAbilityData;
  if (((pIVar4 != (Il2CppObject *)0x0) &&
      (fVar9 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetDeltaValueForCurrentLevel
                         ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                          (World_Evolutions_Abilities_Attacks_FloatDataRarityMappings_array *)
                          pIVar4[5].monitor,&this->_feedingDistanceChangedSoFar,
                          (System_Nullable_ERarity__o)0x0,true,
                          _Method_World_Evolutions_Abilities_AEvolutionAbility<Trunk_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                         ), pWVar8 != (World_Stats_PlayerStats_o *)0x0)) &&
     (pWVar5 = (pWVar8->fields).super.FeedingDistance,
     pWVar5 != (World_Stats_StatValueTypes_FlatStatValue_o *)0x0)) {
    fVar1 = (pWVar5->fields)._currentFlatValue;
    __this_00 = (MoreMountains_InventoryEngine_Inventory_o *)
                (pWVar5->fields).super.super._multiplierModifier;
    fVar9 = (fVar9 + fVar1) - (pWVar5->fields)._currentFlatValue;
    if (__this_00 != (MoreMountains_InventoryEngine_Inventory_o *)0x0) {
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      fVar9 = extraout_XMM0_Da * fVar9;
    }
    bVar2 = (pWVar5->fields).super.super._ShouldEnforceRangeLimits_k__BackingField;
    fVar1 = (pWVar5->fields)._currentFlatValue;
    fVar9 = fVar9 + fVar1;
    (pWVar5->fields)._currentFlatValue = fVar9;
    if (bVar2 != false) {
      pSVar3 = (pWVar5->fields)._minMaxRange;
      if (pSVar3 == (SafeVector2_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      fVar10 = (pSVar3->fields).x;
      if ((fVar10 <= fVar9) && (fVar10 = (pSVar3->fields).y, fVar9 <= fVar10)) {
        fVar10 = fVar9;
      }
      (pWVar5->fields)._currentFlatValue = fVar10;
    }
    cVar7 = FUN_18058b250(fVar1,(pWVar5->fields)._currentFlatValue,0);
    if ((cVar7 == '\0') &&
       (__this_01 = (pWVar5->fields).super.super.OnChanged,
       __this_01 != (Helpers_Events_Event_o *)0x0)) {
      Helpers_Events_Event__Invoke(__this_01);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6c8c00


void World_Evolutions_Abilities_Attacks_Trunk_EvoAbility__OnLinkedToNewWeapon
               (World_Evolutions_Abilities_Attacks_Trunk_EvoAbility_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar2;
  code *pcVar3;
  char cVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  if (cRam0000000184bde5a6 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Trunk_EvoAbilityData>_OnLinkedToNewWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Trunk_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_Trunk_EvoAbility_OnDamagedEnemy__);
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<Health>_TypeInfo);
    cRam0000000184bde5a6 = '\x01';
  }
  World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<object>__OnLinkedToNewWeapon
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Trunk_EvoAbilityData>_OnLinkedToNewWeapon__
            );
  lVar5 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  plVar1 = (longlong *)**(longlong **)(lVar5 + 0xb8);
  if (plVar1 != (longlong *)0x0) {
    cVar4 = (**(code **)(*plVar1 + 0x1e8))(plVar1,0x3b8,*(undefined8 *)(*plVar1 + 0x1f0));
    if (cVar4 == '\0') {
      pWVar2 = this->super._CurrentLinkedWeapon_k__BackingField;
      uVar6 = func_0x00018044fd60(UnityEngine_Events_UnityAction<Health>_TypeInfo);
      System_Action<object>___ctor();
      if (pWVar2 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0)
      goto code_r0x0001806c8d22;
      (*(pWVar2->klass->vtable)._61_ListenForHitHealthDamageable.methodPtr)
                (pWVar2,uVar6,(pWVar2->klass->vtable)._61_ListenForHitHealthDamageable.method);
    }
    return;
  }
code_r0x0001806c8d22:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6c8d30


void World_Evolutions_Abilities_Attacks_Trunk_EvoAbility__OnUnlinkedFromOldWeapon
               (World_Evolutions_Abilities_Attacks_Trunk_EvoAbility_o *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar1;
  code *pcVar2;
  undefined8 uVar3;
  bool bVar4;
  
  if (cRam0000000184bde5a7 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Trunk_EvoAbilityData>_OnUnlinkedFromOldWeapon__
                 );
    cRam0000000184bde5a7 = '\x01';
  }
  Unlockables_UnlockableHelper__OnDestroy
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Trunk_EvoAbilityData>_OnUnlinkedFromOldWeapon__
            );
  if (cRam0000000184bde5a9 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Trunk_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_Trunk_EvoAbility_OnDamagedEnemy__);
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<Health>_TypeInfo);
    cRam0000000184bde5a9 = '\x01';
  }
  pWVar1 = this->super._CurrentLinkedWeapon_k__BackingField;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pWVar1 = this->super._CurrentLinkedWeapon_k__BackingField;
    uVar3 = func_0x00018044fd60(UnityEngine_Events_UnityAction<Health>_TypeInfo);
    System_Action<object>___ctor();
    if (pWVar1 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (*(pWVar1->klass->vtable)._62_UnlistenForHitHealthDamageable.methodPtr)
              (pWVar1,uVar3,(pWVar1->klass->vtable)._62_UnlistenForHitHealthDamageable.method);
  }
  return;
}


// RVA 0x6c8a70


void World_Evolutions_Abilities_Attacks_Trunk_EvoAbility__OnDamagedEnemy
               (World_Evolutions_Abilities_Attacks_Trunk_EvoAbility_o *__this,
               MoreMountains_TopDownEngine_Health_o *targetHealth,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  int32_t iVar4;
  World_AI_AIDetectionController_o *__this_00;
  longlong *plVar5;
  float fVar6;
  
  if (targetHealth == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x0001806c8bec;
  bVar2 = MoreMountains_TopDownEngine_Health__get_IsAlive(targetHealth);
  if (!bVar2) {
    fVar6 = (float)(*(targetHealth->klass->vtable)._6_get_LastDamageActuallyTaken.methodPtr)
                             (targetHealth,
                              (targetHealth->klass->vtable)._6_get_LastDamageActuallyTaken.method);
    if (0.0 < fVar6) {
      __this_00 = (World_AI_AIDetectionController_o *)
                  UnityEngine_Component__GetComponentInParent<object>
                            ((UnityEngine_Component_o *)targetHealth,
                             _Method_UnityEngine_Component_GetComponentInParent<AIDetectionController>__
                            );
      bVar2 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
      if (!bVar2) {
        if (__this_00 == (World_AI_AIDetectionController_o *)0x0) {
code_r0x0001806c8bec:
          /*NullRef*/ THROW();
          return;
        }
        bVar2 = World_AI_AIDetectionController__get_IsBossOrBabyBoss(__this_00);
        if ((bVar2) && (iVar4 = (__this_00->fields)._enemyArchetype, iVar4 != 0)) {
          iVar4 = World_Characters_Bosses_EBossExt__ToBossGroup(iVar4);
          if (iVar4 == 0xd) {
            plVar5 = (longlong *)
                     Singleton_get_Instance(
                                  _Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__
                                  );
            if (plVar5 == (longlong *)0x0) goto code_r0x0001806c8bec;
            (**(code **)(*plVar5 + 0x1f8))(plVar5,0x3b8,1,0,*(undefined8 *)(*plVar5 + 0x200));
            cVar3 = (**(code **)(*plVar5 + 0x1e8))(plVar5,0x3b8,*(undefined8 *)(*plVar5 + 0x1f0));
            if (cVar3 != '\0') {
              World_Evolutions_Abilities_Attacks_Trunk_EvoAbility__UnlistenToHitDamageable
                        (__this);
            }
          }
        }
      }
    }
  }
  return;
}


// RVA 0x6c8d80


void World_Evolutions_Abilities_Attacks_Trunk_EvoAbility__UnlistenToHitDamageable
               (World_Evolutions_Abilities_Attacks_Trunk_EvoAbility_o *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar1;
  code *pcVar2;
  undefined8 uVar3;
  bool bVar4;
  
  if (cRam0000000184bde5a9 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Trunk_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_Trunk_EvoAbility_OnDamagedEnemy__);
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<Health>_TypeInfo);
    cRam0000000184bde5a9 = '\x01';
  }
  pWVar1 = this->super._CurrentLinkedWeapon_k__BackingField;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pWVar1 = this->super._CurrentLinkedWeapon_k__BackingField;
    uVar3 = func_0x00018044fd60(UnityEngine_Events_UnityAction<Health>_TypeInfo);
    System_Action<object>___ctor();
    if (pWVar1 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (*(pWVar1->klass->vtable)._62_UnlistenForHitHealthDamageable.methodPtr)
              (pWVar1,uVar3,(pWVar1->klass->vtable)._62_UnlistenForHitHealthDamageable.method);
  }
  return;
}


// RVA 0x6c8930


void World_Evolutions_Abilities_Attacks_Trunk_EvoAbility__DoResetToInitialLevel
               (World_Evolutions_Abilities_Attacks_Trunk_EvoAbility_o *__this,MethodInfo *method)

{
  float *pfVar1;
  World_Stats_StatValueTypes_FlatStatValue_o *__this_00;
  code *pcVar2;
  char cVar3;
  World_Stats_PlayerStats_o *pWVar4;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde5aa == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Trunk_EvoAbilityData>_DoResetToInitialLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Trunk_EvoAbilityData>_ResetStat__
                 );
    cRam0000000184bde5aa = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Trunk_EvoAbilityData>_DoResetToInitialLevel__
             ,in_R8);
  pWVar4 = World_Stats_PlayerStats__get_Instance();
  if (pWVar4 != (World_Stats_PlayerStats_o *)0x0) {
    pfVar1 = &this->_feedingDistanceChangedSoFar;
    __this_00 = (pWVar4->fields).super.FeedingDistance;
    cVar3 = FUN_18058b250(*pfVar1,0,0,
                          _Method_World_Evolutions_Abilities_AEvolutionAbility<Trunk_EvoAbilityData>_ResetStat__
                         );
    if (cVar3 == '\0') {
      if (__this_00 == (World_Stats_StatValueTypes_FlatStatValue_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      World_Stats_StatValueTypes_FlatStatValue__set_FlatValue
                (__this_00,(__this_00->fields)._currentFlatValue - *pfVar1);
      *pfVar1 = 0.0;
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6c8e60


void World_Evolutions_Abilities_Attacks_Trunk_EvoAbility___ctor
               (World_Evolutions_Abilities_Attacks_Trunk_EvoAbility_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde5ab == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Trunk_EvoAbilityData>__ctor__
                 );
    cRam0000000184bde5ab = '\x01';
  }
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->super._linkedWeaponEventBinder = __this_00;
  func_0x00018044ee10(&this->super._linkedWeaponEventBinder,__this_00);
  return;
}


