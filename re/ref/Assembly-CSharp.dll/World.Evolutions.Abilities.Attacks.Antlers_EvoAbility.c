// RVA 0x6b28e0


int32_t World_Evolutions_Abilities_Attacks_Antlers_EvoAbility__get_AttackAbilityId
                  (World_Evolutions_Abilities_Attacks_Antlers_EvoAbility_o *__this,
                  MethodInfo *method)

{
  return 0xb6;
}


// RVA 0x6b21f0


void World_Evolutions_Abilities_Attacks_Antlers_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Attacks_Antlers_EvoAbility_o *__this,
               int32_t levelUpRarity,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  code *pcVar2;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar3;
  
  if (cRam0000000184bde504 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Antlers_EvoAbilityData>_OnAddedLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Antlers_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Antlers_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                 );
    cRam0000000184bde504 = '\x01';
  }
  World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<object>__OnAddedLevel
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,levelUpRarity,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Antlers_EvoAbilityData>_OnAddedLevel__
            );
  pIVar1 = this->super.super._evolutionAbilityData;
  if (pIVar1 != (Il2CppObject *)0x0) {
    WVar3 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (System_Object_array *)pIVar1[5].monitor,
                       (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                       (System_Nullable_ERarity__o)0x0,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<Antlers_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                      );
    pIVar1 = this->super.super._evolutionAbilityData;
    this->_selfDamageWhenDealingAnAttackPercentage = (float)WVar3.fields.Value;
    if (pIVar1 != (Il2CppObject *)0x0) {
      WVar3 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                        ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                         (System_Object_array *)pIVar1[6].klass,
                         (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                         (System_Nullable_ERarity__o)0x0,
                         _Method_World_Evolutions_Abilities_AEvolutionAbility<Antlers_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                        );
      pIVar1 = this->super.super._evolutionAbilityData;
      this->_damageToTimeConversionWhenHittingAFoodSpawner = (float)WVar3.fields.Value;
      if (pIVar1 != (Il2CppObject *)0x0) {
        WVar3 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                          ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                           (System_Object_array *)pIVar1[6].monitor,
                           (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                           (System_Nullable_ERarity__o)0x0,
                           _Method_World_Evolutions_Abilities_AEvolutionAbility<Antlers_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                          );
        this->_selfDamageMultiplierWhenHittingAFoodSpawner = (float)WVar3.fields.Value;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b2660


void World_Evolutions_Abilities_Attacks_Antlers_EvoAbility__OnLinkedToNewWeapon
               (World_Evolutions_Abilities_Attacks_Antlers_EvoAbility_o *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if (cRam0000000184bde505 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Antlers_EvoAbilityData>_OnLinkedToNewWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Antlers_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_Antlers_EvoAbility_OnAttackMade__);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_Antlers_EvoAbility_OnHitNonDamageable__
                 );
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<Health>_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<GameObject>_TypeInfo);
    cRam0000000184bde505 = '\x01';
  }
  World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<object>__OnLinkedToNewWeapon
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Antlers_EvoAbilityData>_OnLinkedToNewWeapon__
            );
  pWVar1 = this->super._CurrentLinkedWeapon_k__BackingField;
  uVar3 = func_0x00018044fd60(UnityEngine_Events_UnityAction<Health>_TypeInfo);
  System_Action<object>___ctor();
  if (pWVar1 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
    (*(pWVar1->klass->vtable)._61_ListenForHitHealthDamageable.methodPtr)
              (pWVar1,uVar3,(pWVar1->klass->vtable)._61_ListenForHitHealthDamageable.method);
    pWVar1 = this->super._CurrentLinkedWeapon_k__BackingField;
    uVar3 = func_0x00018044fd60(UnityEngine_Events_UnityAction<GameObject>_TypeInfo);
    System_Action<object>___ctor();
    if (pWVar1 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
                                              (*(pWVar1->klass->vtable)._63_ListenForHitNonDamageable.methodPtr)
                (pWVar1,uVar3,(pWVar1->klass->vtable)._63_ListenForHitNonDamageable.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b2780


void World_Evolutions_Abilities_Attacks_Antlers_EvoAbility__OnUnlinkedFromOldWeapon
               (World_Evolutions_Abilities_Attacks_Antlers_EvoAbility_o *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if (cRam0000000184bde506 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Antlers_EvoAbilityData>_OnUnlinkedFromOldWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Antlers_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_Antlers_EvoAbility_OnAttackMade__);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_Antlers_EvoAbility_OnHitNonDamageable__
                 );
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<Health>_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<GameObject>_TypeInfo);
    cRam0000000184bde506 = '\x01';
  }
  Unlockables_UnlockableHelper__OnDestroy
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Antlers_EvoAbilityData>_OnUnlinkedFromOldWeapon__
            );
  pWVar1 = this->super._CurrentLinkedWeapon_k__BackingField;
  uVar3 = func_0x00018044fd60(UnityEngine_Events_UnityAction<Health>_TypeInfo);
  System_Action<object>___ctor();
  if (pWVar1 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
    (*(pWVar1->klass->vtable)._62_UnlistenForHitHealthDamageable.methodPtr)
              (pWVar1,uVar3,(pWVar1->klass->vtable)._62_UnlistenForHitHealthDamageable.method);
    pWVar1 = this->super._CurrentLinkedWeapon_k__BackingField;
    uVar3 = func_0x00018044fd60(UnityEngine_Events_UnityAction<GameObject>_TypeInfo);
    System_Action<object>___ctor();
    if (pWVar1 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
                                              (*(pWVar1->klass->vtable)._64_UnlistenForHitNonDamageable.methodPtr)
                (pWVar1,uVar3,(pWVar1->klass->vtable)._64_UnlistenForHitNonDamageable.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b2300


void World_Evolutions_Abilities_Attacks_Antlers_EvoAbility__OnAttackMade
               (World_Evolutions_Abilities_Attacks_Antlers_EvoAbility_o *__this,
               MoreMountains_TopDownEngine_Health_o *enemyHealth,MethodInfo *method)

{
  EvolutionHandler_o *pEVar1;
  code *pcVar2;
  longlong *plVar3;
  UnityEngine_GameObject_o *pUVar4;
  float fVar5;
  undefined8 uStack_38;
  undefined4 uStack_30;
  
  if (cRam0000000184bde507 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Antlers_EvoAbilityData>_get_CharacterGameObject__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Antlers_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    cRam0000000184bde507 = '\x01';
  }
  if (enemyHealth != (MoreMountains_TopDownEngine_Health_o *)0x0) {
    fVar5 = (float)(*(enemyHealth->klass->vtable)._6_get_LastDamageActuallyTaken.methodPtr)
                             (enemyHealth,
                              (enemyHealth->klass->vtable)._6_get_LastDamageActuallyTaken.method);
    fVar5 = fVar5 * this->_selfDamageWhenDealingAnAttackPercentage;
    if (fVar5 <= 0.0) {
      return;
    }
    pEVar1 = this->super.super._evolutionHandler;
    if ((pEVar1 != (EvolutionHandler_o *)0x0) &&
       ((pEVar1->fields)._StatCharacter_k__BackingField != (World_Characters_IStatCharacter_o *)0x0)
       ) {
      plVar3 = (longlong *)FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo);
      pUVar4 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_CharacterGameObject
                         ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                          _Method_World_Evolutions_Abilities_AEvolutionAbility<Antlers_EvoAbilityData>_get_CharacterGameObject__
                         );
      if (plVar3 != (longlong *)0x0) {
        uStack_38 = 0;
        uStack_30 = 0;
        (**(code **)(*plVar3 + 0x278))
                  (plVar3,fVar5,pUVar4,0,0,&uStack_38,0xbbe,*(undefined8 *)(*plVar3 + 0x280));
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b2430


void World_Evolutions_Abilities_Attacks_Antlers_EvoAbility__OnHitNonDamageable
               (World_Evolutions_Abilities_Attacks_Antlers_EvoAbility_o *__this,
               UnityEngine_GameObject_o *gameObjectHit,MethodInfo *method)

{
  EvolutionHandler_o *pEVar1;
  AK_Wwise_Event_o *pAVar2;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  World_Items_FoodSpawner_o *__this_00;
  UnityEngine_Vector2_o UVar6;
  longlong *plVar7;
  UnityEngine_GameObject_o *pUVar8;
  float fVar9;
  float fVar10;
  float fStackX_14;
  undefined8 uStack_38;
  undefined4 uStack_30;
  
  if (cRam0000000184bde508 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Antlers_EvoAbilityData>_GetDamageRangeForCurrentAttack__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Antlers_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_NonAllocExtensions_GetComponentInParentNonAlloc<FoodSpawner>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde508 = '\x01';
  }
  __this_00 = (World_Items_FoodSpawner_o *)
              NonAllocExtensions__GetComponentInParentNonAlloc<object>
                        (gameObjectHit,true,
                         _Method_NonAllocExtensions_GetComponentInParentNonAlloc<FoodSpawner>__);
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                    );
  if (!bVar4) {
    if (__this_00 != (World_Items_FoodSpawner_o *)0x0) {
      bVar4 = World_Items_FoodSpawner__get_IsAttackableToReduceFood(__this_00);
      if (!bVar4) {
        return;
      }
      UVar6 = World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<object>__GetDamageRangeForCurrentAttack
                        ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o
                          *)__this,
                         _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Antlers_EvoAbilityData>_GetDamageRangeForCurrentAttack__
                        );
      fStackX_14 = UVar6.fields.y;
      fVar9 = UnityEngine_Random__Range(UVar6.fields.x,fStackX_14);
      fVar10 = RoundingHelpers__RoundWithChance(fVar9);
      fVar9 = this->_selfDamageMultiplierWhenHittingAFoodSpawner;
      fVar10 = fVar10 * this->_selfDamageWhenDealingAnAttackPercentage;
      World_Items_FoodSpawner__TryReduceFoodCooldown
                (__this_00,fVar10 * this->_damageToTimeConversionWhenHittingAFoodSpawner);
      pEVar1 = this->super.super._evolutionHandler;
      if ((pEVar1 != (EvolutionHandler_o *)0x0) &&
         ((pEVar1->fields)._StatCharacter_k__BackingField !=
          (World_Characters_IStatCharacter_o *)0x0)) {
        plVar7 = (longlong *)FUN_180003600(3);
        pUVar8 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
        if (plVar7 != (longlong *)0x0) {
          uStack_38 = 0;
          uStack_30 = 0;
          (**(code **)(*plVar7 + 0x278))
                    (plVar7,fVar9 * fVar10,pUVar8,0,0,&uStack_38,0,*(undefined8 *)(*plVar7 + 0x280))
          ;
          pAVar2 = this->_hitFoodSpawnerSfx;
          if (pAVar2 != (AK_Wwise_Event_o *)0x0) {
            cVar5 = (*(pAVar2->klass->vtable)._8_IsValid.methodPtr)
                              (pAVar2,(pAVar2->klass->vtable)._8_IsValid.method);
            if (cVar5 == '\0') {
              return;
            }
            pEVar1 = this->super.super._evolutionHandler;
            if ((pEVar1 != (EvolutionHandler_o *)0x0) &&
               ((pEVar1->fields)._StatCharacter_k__BackingField !=
                (World_Characters_IStatCharacter_o *)0x0)) {
              pAVar2 = this->_hitFoodSpawnerSfx;
              pUVar8 = (UnityEngine_GameObject_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo);
              if (pAVar2 != (AK_Wwise_Event_o *)0x0) {
                AK_Wwise_Event__Post(pAVar2,pUVar8);
                return;
              }
            }
          }
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x6b21a0


void World_Evolutions_Abilities_Attacks_Antlers_EvoAbility__DoResetToInitialLevel
               (World_Evolutions_Abilities_Attacks_Antlers_EvoAbility_o *__this,MethodInfo *method)

{
  MethodInfo *in_R8;
  
  if (cRam0000000184bde509 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Antlers_EvoAbilityData>_DoResetToInitialLevel__
                 );
    cRam0000000184bde509 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Antlers_EvoAbilityData>_DoResetToInitialLevel__
             ,in_R8);
  this->_selfDamageWhenDealingAnAttackPercentage = 0.0;
  this->_damageToTimeConversionWhenHittingAFoodSpawner = 0.0;
  this->_selfDamageMultiplierWhenHittingAFoodSpawner = 0.0;
  return;
}


// RVA 0x6b28a0


void World_Evolutions_Abilities_Attacks_Antlers_EvoAbility___ctor
               (World_Evolutions_Abilities_Attacks_Antlers_EvoAbility_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde50a == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Antlers_EvoAbilityData>__ctor__
                 );
    cRam0000000184bde50a = '\x01';
  }
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->super._linkedWeaponEventBinder = __this_00;
  func_0x00018044ee10(&this->super._linkedWeaponEventBinder,__this_00);
  return;
}


