// RVA 0x6c10d0


int32_t World_Evolutions_Abilities_Attacks_Ultimates_PistolPincer_EvoAbility__get_AttackAbilityId
                  (World_Evolutions_Abilities_Attacks_Ultimates_PistolPincer_EvoAbility_o *__this,
                  MethodInfo *method)

{
  return 0x12e;
}


// RVA 0x6c0b50


void World_Evolutions_Abilities_Attacks_Ultimates_PistolPincer_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Attacks_Ultimates_PistolPincer_EvoAbility_o *__this,
               int32_t levelUpRarity,MethodInfo *method)

{
  float fVar1;
  byte bVar2;
  Il2CppObject *pIVar3;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar4;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_c *pWVar5;
  code *pcVar6;
  bool bVar7;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar8;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *x;
  
  if (cRam0000000184bde5f4 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<PistolPincer_EvoAbilityData>_OnAddedLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<PistolPincer_EvoAbilityData>_GetValueForCurrentLevel<ForceImpactDataWrapper__ForceImpactDataRarityMappings>__
                 );
    cRam0000000184bde5f4 = '\x01';
  }
  World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<object>__OnAddedLevel
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,levelUpRarity,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<PistolPincer_EvoAbilityData>_OnAddedLevel__
            );
  pIVar3 = this->super.super.super._evolutionAbilityData;
  if (pIVar3 != (Il2CppObject *)0x0) {
    WVar8 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (System_Object_array *)pIVar3[5].monitor,
                       (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                       (System_Nullable_ERarity__o)0x0,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<PistolPincer_EvoAbilityData>_GetValueForCurrentLevel<ForceImpactDataWrapper__ForceImpactDataRarityMappings>__
                      );
    this->_forceToPushEnemy = (float)WVar8.fields.Value;
    if (cRam0000000184bde5f9 == '\0') {
      il2cpp_init_metadata(&
                    Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<PistolPincer_EvoAbilityData>_get_CurrentLinkedWeapon__
                    ,0);
      il2cpp_init_metadata(&World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_TypeInfo);
      il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
      cRam0000000184bde5f9 = '\x01';
    }
    pWVar4 = this->super.super._CurrentLinkedWeapon_k__BackingField;
    if (pWVar4 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
      x = (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0;
    }
    else {
      bVar2 = (World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_TypeInfo->_2).naturalAligment
      ;
      if (((pWVar4->klass->_2).naturalAligment < bVar2) ||
         ((pWVar4->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_TypeInfo)) {
        bVar7 = false;
      }
      else {
        bVar7 = true;
      }
      x = (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0;
      if (bVar7) {
        x = pWVar4;
      }
    }
    bVar7 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if (bVar7) {
      if ((x == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) ||
         (pWVar5 = x[1].klass,
         pWVar5 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_c *)0x0)) {
        /*NullRef*/ THROW();
        return;
      }
      fVar1 = this->_forceToPushEnemy;
      *(float *)((longlong)&(pWVar5->_1).declaringType + 4) = fVar1;
      *(float *)&(pWVar5->_1).parent = fVar1;
      *(undefined4 *)((longlong)&(pWVar5->_1).parent + 4) = 0;
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6c0d30


void World_Evolutions_Abilities_Attacks_Ultimates_PistolPincer_EvoAbility__OnLinkedToNewWeapon
               (World_Evolutions_Abilities_Attacks_Ultimates_PistolPincer_EvoAbility_o *__this,
               MethodInfo *method)

{
  longlong *plVar1;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar2;
  code *pcVar3;
  char cVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  if (cRam0000000184bde5f5 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<PistolPincer_EvoAbilityData>_OnLinkedToNewWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<PistolPincer_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Ultimates_PistolPincer_EvoAbility_OnDamagedEnemy__
                 );
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<Health>_TypeInfo);
    cRam0000000184bde5f5 = '\x01';
  }
  World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<object>__OnLinkedToNewWeapon
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<PistolPincer_EvoAbilityData>_OnLinkedToNewWeapon__
            );
  World_Evolutions_Abilities_Attacks_Ultimates_PistolPincer_EvoAbility__RefreshKnockbackForce
            (__this);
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
    cVar4 = (**(code **)(*plVar1 + 0x1e8))(plVar1,0x3b7,*(undefined8 *)(*plVar1 + 0x1f0));
    if (cVar4 == '\0') {
      pWVar2 = this->super.super._CurrentLinkedWeapon_k__BackingField;
      uVar6 = func_0x00018044fd60(UnityEngine_Events_UnityAction<Health>_TypeInfo);
      System_Action<object>___ctor();
      if (pWVar2 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0)
      goto code_r0x0001806c0e5c;
      (*(pWVar2->klass->vtable)._61_ListenForHitHealthDamageable.methodPtr)
                (pWVar2,uVar6,(pWVar2->klass->vtable)._61_ListenForHitHealthDamageable.method);
    }
    return;
  }
code_r0x0001806c0e5c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6c0e70


void World_Evolutions_Abilities_Attacks_Ultimates_PistolPincer_EvoAbility__OnUnlinkedFromOldWeapon
               (World_Evolutions_Abilities_Attacks_Ultimates_PistolPincer_EvoAbility_o *__this,
               MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar1;
  code *pcVar2;
  undefined8 uVar3;
  bool bVar4;
  
  if (cRam0000000184bde5f6 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<PistolPincer_EvoAbilityData>_OnUnlinkedFromOldWeapon__
                 );
    cRam0000000184bde5f6 = '\x01';
  }
  Unlockables_UnlockableHelper__OnDestroy
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<PistolPincer_EvoAbilityData>_OnUnlinkedFromOldWeapon__
            );
  if (cRam0000000184bde5f7 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<PistolPincer_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Ultimates_PistolPincer_EvoAbility_OnDamagedEnemy__
                 );
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<Health>_TypeInfo);
    cRam0000000184bde5f7 = '\x01';
  }
  pWVar1 = this->super.super._CurrentLinkedWeapon_k__BackingField;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pWVar1 = this->super.super._CurrentLinkedWeapon_k__BackingField;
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


// RVA 0x6c0fb0


void World_Evolutions_Abilities_Attacks_Ultimates_PistolPincer_EvoAbility__UnlistenToHitDamageable
               (World_Evolutions_Abilities_Attacks_Ultimates_PistolPincer_EvoAbility_o *__this,
               MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar1;
  code *pcVar2;
  undefined8 uVar3;
  bool bVar4;
  
  if (cRam0000000184bde5f7 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<PistolPincer_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Ultimates_PistolPincer_EvoAbility_OnDamagedEnemy__
                 );
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<Health>_TypeInfo);
    cRam0000000184bde5f7 = '\x01';
  }
  pWVar1 = this->super.super._CurrentLinkedWeapon_k__BackingField;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pWVar1 = this->super.super._CurrentLinkedWeapon_k__BackingField;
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


// RVA 0x6c0bf0


void World_Evolutions_Abilities_Attacks_Ultimates_PistolPincer_EvoAbility__OnDamagedEnemy
               (World_Evolutions_Abilities_Attacks_Ultimates_PistolPincer_EvoAbility_o *__this,
               MoreMountains_TopDownEngine_Health_o *targetHealth,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  World_AI_AIDetectionController_o *__this_00;
  longlong *plVar4;
  float fVar5;
  
  if (targetHealth == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x0001806c0d26;
  bVar2 = MoreMountains_TopDownEngine_Health__get_IsAlive(targetHealth);
  if (!bVar2) {
    fVar5 = (float)(*(targetHealth->klass->vtable)._6_get_LastDamageActuallyTaken.methodPtr)
                             (targetHealth,
                              (targetHealth->klass->vtable)._6_get_LastDamageActuallyTaken.method);
    if (0.0 < fVar5) {
      __this_00 = (World_AI_AIDetectionController_o *)
                  UnityEngine_Component__GetComponentInParent<object>
                            ((UnityEngine_Component_o *)targetHealth,
                             _Method_UnityEngine_Component_GetComponentInParent<AIDetectionController>__
                            );
      bVar2 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
      if (!bVar2) {
        if (__this_00 == (World_AI_AIDetectionController_o *)0x0) {
code_r0x0001806c0d26:
          /*NullRef*/ THROW();
          return;
        }
        bVar2 = World_AI_AIDetectionController__get_IsBossOrBabyBoss(__this_00);
        if (bVar2) {
          plVar4 = (longlong *)
                   Singleton_get_Instance(
                                _Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__
                                );
          if (plVar4 == (longlong *)0x0) goto code_r0x0001806c0d26;
          (**(code **)(*plVar4 + 0x1f8))(plVar4,0x3b7,1,0,*(undefined8 *)(*plVar4 + 0x200));
          cVar3 = (**(code **)(*plVar4 + 0x1e8))(plVar4,0x3b7,*(undefined8 *)(*plVar4 + 0x1f0));
          if (cVar3 != '\0') {
            World_Evolutions_Abilities_Attacks_Ultimates_PistolPincer_EvoAbility__UnlistenToHitDamageable
                      (__this);
          }
        }
      }
    }
  }
  return;
}


// RVA 0x6c0ec0


void World_Evolutions_Abilities_Attacks_Ultimates_PistolPincer_EvoAbility__RefreshKnockbackForce
               (World_Evolutions_Abilities_Attacks_Ultimates_PistolPincer_EvoAbility_o *__this,
               MethodInfo *method)

{
  float fVar1;
  byte bVar2;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar3;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_c *pWVar4;
  code *pcVar5;
  bool bVar6;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *x;
  
  if (cRam0000000184bde5f9 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<PistolPincer_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde5f9 = '\x01';
  }
  pWVar3 = this->super.super._CurrentLinkedWeapon_k__BackingField;
  if (pWVar3 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
    x = (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0;
  }
  else {
    bVar2 = (World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_TypeInfo->_2).naturalAligment;
    if (((pWVar3->klass->_2).naturalAligment < bVar2) ||
       ((pWVar3->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
        (Il2CppClass *)World_Evolutions_Abilities_Attacks_CharacterMeleeAttack_TypeInfo)) {
      bVar6 = false;
    }
    else {
      bVar6 = true;
    }
    x = (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0;
    if (bVar6) {
      x = pWVar3;
    }
  }
  bVar6 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (bVar6) {
    if ((x == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) ||
       (pWVar4 = x[1].klass,
       pWVar4 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_c *)0x0)) {
      /*NullRef*/ THROW();
      return;
    }
    fVar1 = this->_forceToPushEnemy;
    *(float *)((longlong)&(pWVar4->_1).declaringType + 4) = fVar1;
    *(float *)&(pWVar4->_1).parent = fVar1;
    *(undefined4 *)((longlong)&(pWVar4->_1).parent + 4) = 0;
  }
  return;
}


// RVA 0x6c0b00


void World_Evolutions_Abilities_Attacks_Ultimates_PistolPincer_EvoAbility__DoResetToInitialLevel
               (World_Evolutions_Abilities_Attacks_Ultimates_PistolPincer_EvoAbility_o *__this,
               MethodInfo *method)

{
  MethodInfo *in_R8;
  
  if (cRam0000000184bde5fa == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<PistolPincer_EvoAbilityData>_DoResetToInitialLevel__
                 );
    cRam0000000184bde5fa = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<PistolPincer_EvoAbilityData>_DoResetToInitialLevel__
             ,in_R8);
  this->_forceToPushEnemy = 0.0;
  return;
}


// RVA 0x6c1090


void World_Evolutions_Abilities_Attacks_Ultimates_PistolPincer_EvoAbility___ctor
               (World_Evolutions_Abilities_Attacks_Ultimates_PistolPincer_EvoAbility_o *__this,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde5fb == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Ultimates_AUltimateAttackEvolutionAbility<PistolPincer_EvoAbilityData>__ctor__
                 );
    cRam0000000184bde5fb = '\x01';
  }
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->super.super._linkedWeaponEventBinder = __this_00;
  func_0x00018044ee10(&this->super.super._linkedWeaponEventBinder,__this_00);
  return;
}


