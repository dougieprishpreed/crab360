// RVA 0x6c8920


int32_t World_Evolutions_Abilities_Attacks_ToeBeans_EvoAbility__get_AttackAbilityId
                  (MethodInfo_6C8920 *method)

{
  return 0x84;
}


// RVA 0x6c81c0


void World_Evolutions_Abilities_Attacks_ToeBeans_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Attacks_ToeBeans_EvoAbility_o *__this,
               int32_t levelUpRarity,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  code *pcVar2;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar3;
  
  if (cRam0000000184bde599 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<ToeBeans_EvoAbilityData>_OnAddedLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<ToeBeans_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                 );
    cRam0000000184bde599 = '\x01';
  }
  World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<object>__OnAddedLevel
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,levelUpRarity,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<ToeBeans_EvoAbilityData>_OnAddedLevel__
            );
  pIVar1 = this->super.super._evolutionAbilityData;
  if (pIVar1 != (Il2CppObject *)0x0) {
    WVar3 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (System_Object_array *)pIVar1[5].monitor,
                       (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                       (System_Nullable_ERarity__o)0x0,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<ToeBeans_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                      );
    this->_charmChanceIncrease = (float)WVar3.fields.Value;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6c84f0


void World_Evolutions_Abilities_Attacks_ToeBeans_EvoAbility__OnLinkedToNewWeapon
               (World_Evolutions_Abilities_Attacks_ToeBeans_EvoAbility_o *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar1;
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *pWVar2;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *pWVar3;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  Helpers_Events_EventBinder_o *__this_00;
  code *pcVar4;
  char cVar5;
  undefined8 uVar6;
  System_Action_T0__T1__T2__T3__o *listener;
  
  if (cRam0000000184bde59a == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<ToeBeans_EvoAbilityData>_OnLinkedToNewWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<ToeBeans_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&System_Action<EICCharacterAttack>_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<EICCharacterAttack>__);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_ToeBeans_EvoAbility_OnAfterAttack__);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_ToeBeans_EvoAbility_OnAttackMade__);
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<Health>_TypeInfo);
    cRam0000000184bde59a = '\x01';
  }
  World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<object>__OnLinkedToNewWeapon
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<ToeBeans_EvoAbilityData>_OnLinkedToNewWeapon__
            );
  pWVar1 = this->super._CurrentLinkedWeapon_k__BackingField;
  if ((pWVar1 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) &&
     ((pWVar1->fields)._StatCharacterOwner_k__BackingField !=
      (World_Characters_IStatCharacter_o *)0x0)) {
    cVar5 = FUN_180003600(0,World_Characters_IStatCharacter_TypeInfo);
    if (cVar5 == '\0') {
      return;
    }
    pWVar1 = this->super._CurrentLinkedWeapon_k__BackingField;
    uVar6 = func_0x00018044fd60(UnityEngine_Events_UnityAction<Health>_TypeInfo);
    System_Action<object>___ctor();
    if (pWVar1 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
      (*(pWVar1->klass->vtable)._61_ListenForHitHealthDamageable.methodPtr)
                (pWVar1,uVar6,(pWVar1->klass->vtable)._61_ListenForHitHealthDamageable.method);
      pWVar1 = this->super._CurrentLinkedWeapon_k__BackingField;
      if (((pWVar1 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) &&
          (pWVar2 = (pWVar1->fields)._AttackHandler_k__BackingField,
          pWVar2 != (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0)) &&
         (pWVar3 = (pWVar2->fields)._attackManager,
         pWVar3 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0)) {
        source = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar3->fields).OnAfterAttack;
        __this_00 = this->super._linkedWeaponEventBinder;
        listener = (System_Action_T0__T1__T2__T3__o *)
                   func_0x00018044fd60(System_Action<EICCharacterAttack>_TypeInfo);
        System_Action<object>___ctor();
        if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                    (__this_00,source,listener,false,1000,
                     _Method_Helpers_Events_EventBinder_Bind<EICCharacterAttack>__);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6c86a0


void World_Evolutions_Abilities_Attacks_ToeBeans_EvoAbility__OnUnlinkedFromOldWeapon
               (World_Evolutions_Abilities_Attacks_ToeBeans_EvoAbility_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar2;
  System_Collections_Generic_List_Health__o *pSVar3;
  code *pcVar4;
  undefined8 uVar5;
  
  if (cRam0000000184bde59b == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<ToeBeans_EvoAbilityData>_OnUnlinkedFromOldWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<ToeBeans_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Health>_Clear__);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_ToeBeans_EvoAbility_OnAttackMade__);
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<Health>_TypeInfo);
    cRam0000000184bde59b = '\x01';
  }
  Unlockables_UnlockableHelper__OnDestroy
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<ToeBeans_EvoAbilityData>_OnUnlinkedFromOldWeapon__
            );
  pWVar2 = this->super._CurrentLinkedWeapon_k__BackingField;
  uVar5 = func_0x00018044fd60(UnityEngine_Events_UnityAction<Health>_TypeInfo);
  System_Action<object>___ctor();
  if (pWVar2 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
    (*(pWVar2->klass->vtable)._62_UnlistenForHitHealthDamageable.methodPtr)
              (pWVar2,uVar5,(pWVar2->klass->vtable)._62_UnlistenForHitHealthDamageable.method);
    pSVar3 = this->_enemiesToDamage;
    if (pSVar3 != (System_Collections_Generic_List_Health__o *)0x0) {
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
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6c8340


void World_Evolutions_Abilities_Attacks_ToeBeans_EvoAbility__OnAttackMade
               (World_Evolutions_Abilities_Attacks_ToeBeans_EvoAbility_o *__this,
               MoreMountains_TopDownEngine_Health_o *enemyHealth,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  World_Characters_PlayerCharmController_o *__this_00;
  System_Collections_Generic_List_Health__o *list;
  code *pcVar2;
  bool bVar3;
  World_AI_AIDetectionController_o *__this_01;
  
  if (enemyHealth == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x0001806c84e6;
  if (0.0 < (enemyHealth->fields).CurrentHealth) {
    __this_01 = (World_AI_AIDetectionController_o *)
                NonAllocExtensions__GetComponentInParentNonAlloc<object>
                          ((UnityEngine_Component_o *)enemyHealth,true,
                           _Method_NonAllocExtensions_GetComponentInParentNonAlloc<AIDetectionController>__
                          );
    bVar3 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)__this_01,(UnityEngine_Object_o *)0x0);
    if (!bVar3) {
      if ((bool)cRam0000000184bde59e == bVar3) {
        il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
        cRam0000000184bde59e = '\x01';
      }
      if (__this_01 == (World_AI_AIDetectionController_o *)0x0) {
code_r0x0001806c84e6:
        /*NullRef*/ THROW();
        return;
      }
      bVar3 = World_AI_AIDetectionController__get_IsCharmedByPlayer(__this_01);
      if (!bVar3) {
        pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField
        ;
        if ((pWVar1 == (World_Characters_PlayerCharacter_o *)0x0) ||
           (__this_00 = (pWVar1->fields)._playerCharmController,
           __this_00 == (World_Characters_PlayerCharmController_o *)0x0)) goto code_r0x0001806c84e6;
        bVar3 = World_Characters_PlayerCharmController__TryCharm
                          (__this_00,__this_01,this->_charmChanceIncrease,false);
        if (bVar3) {
          return;
        }
      }
      list = this->_enemiesToDamage;
      ListExtensions__AddIfNotExists<object>
                ((System_Collections_Generic_IList_T__o *)list,(Il2CppObject *)enemyHealth,
                 _Method_ListExtensions_AddIfNotExists<Health>__);
    }
  }
  return;
}


// RVA 0x6c8250


void World_Evolutions_Abilities_Attacks_ToeBeans_EvoAbility__OnAfterAttack
               (World_Evolutions_Abilities_Attacks_ToeBeans_EvoAbility_o *__this,
               World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *attack,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Collections_Generic_List_Health__o *pSVar2;
  System_Collections_Generic_List_Health__o *__this_00;
  code *pcVar3;
  MoreMountains_TopDownEngine_Health_o *enemyHealth;
  int index;
  
  if (attack != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
    if ((attack->fields)._PlayerAttackAbilityId_k__BackingField != 0x84) {
      return;
    }
    index = 0;
    pSVar2 = this->_enemiesToDamage;
    while (pSVar2 != (System_Collections_Generic_List_Health__o *)0x0) {
      __this_00 = this->_enemiesToDamage;
      if ((pSVar2->fields)._size <= index) {
        if (__this_00 != (System_Collections_Generic_List_Health__o *)0x0) {
          length = (__this_00->fields)._size;
          piVar1 = &(__this_00->fields)._version;
          *piVar1 = *piVar1 + 1;
          (__this_00->fields)._size = 0;
          if (length < 1) {
            return;
          }
          System_Array__Clear((System_Array_o *)(__this_00->fields)._items,0,length);
          return;
        }
        break;
      }
      if (__this_00 == (System_Collections_Generic_List_Health__o *)0x0) break;
      enemyHealth = (MoreMountains_TopDownEngine_Health_o *)
                    System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)__this_00,index,
                               _Method_System_Collections_Generic_List<Health>_get_Item__);
      World_Evolutions_Abilities_Attacks_ToeBeans_EvoAbility__DamageEnemy
                (__this,enemyHealth);
      index = index + 1;
      pSVar2 = this->_enemiesToDamage;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6c87a0


bool World_Evolutions_Abilities_Attacks_ToeBeans_EvoAbility__TryCharm
               (World_Evolutions_Abilities_Attacks_ToeBeans_EvoAbility_o *__this,
               World_AI_AIDetectionController_o *aiController,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  World_Characters_PlayerCharmController_o *__this_00;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  
  if (aiController != (World_AI_AIDetectionController_o *)0x0) {
    bVar3 = World_AI_AIDetectionController__get_IsCharmedByPlayer(aiController);
    if (bVar3) {
      return false;
    }
    pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if ((pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) &&
       (__this_00 = (pWVar1->fields)._playerCharmController,
       __this_00 != (World_Characters_PlayerCharmController_o *)0x0)) {
      bVar3 = World_Characters_PlayerCharmController__TryCharm
                        (__this_00,aiController,this->_charmChanceIncrease,false);
      return bVar3;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x6c7cd0


void World_Evolutions_Abilities_Attacks_ToeBeans_EvoAbility__DamageEnemy
               (World_Evolutions_Abilities_Attacks_ToeBeans_EvoAbility_o *__this,
               MoreMountains_TopDownEngine_Health_o *enemyHealth,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  Il2CppObject *pIVar3;
  EvolutionHandler_o *pEVar4;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar5;
  code *pcVar6;
  char cVar7;
  UnityEngine_Vector2_o UVar8;
  undefined8 uVar9;
  World_Characters_IStatCharacter_o *pWVar10;
  longlong lVar11;
  UnityEngine_GameObject_o *instigator;
  float fVar12;
  float fVar13;
  float minInclusive;
  float fStackX_14;
  
  if (cRam0000000184bde59f == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<ToeBeans_EvoAbilityData>_get_CharacterGameObject__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<ToeBeans_EvoAbilityData>_get_StatCharacter__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    cRam0000000184bde59f = '\x01';
  }
  if (enemyHealth != (MoreMountains_TopDownEngine_Health_o *)0x0) {
    if ((enemyHealth->fields).CurrentHealth <= 0.0) {
      return;
    }
    if (cRam0000000184bde5a1 == '\0') {
      il2cpp_init_metadata(&
                    Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<ToeBeans_EvoAbilityData>_get_CurrentLinkedWeapon__
                   );
      il2cpp_init_metadata(&
                    Method_World_Evolutions_Abilities_AEvolutionAbility<ToeBeans_EvoAbilityData>_GetValueForCurrentLevel<AttackDamageDataWrapper__AttackDamageDataRarityMappings>__
                   );
      il2cpp_init_metadata(&
                    Method_World_Evolutions_Abilities_AEvolutionAbility<ToeBeans_EvoAbilityData>_get_EvolutionHandler__
                   );
      il2cpp_init_metadata(&System_Func<float>_TypeInfo);
      il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
      cRam0000000184bde5a1 = '\x01';
    }
    pIVar3 = this->super.super._evolutionAbilityData;
    if (pIVar3 != (Il2CppObject *)0x0) {
      UVar8 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<AttackDamageDataWrapper__object>
                        ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                         (System_Object_array *)pIVar3[6].klass,
                         (UnityEngine_Vector2_o)0x3f8000003f800000,(System_Nullable_ERarity__o)0x0,
                         _Method_World_Evolutions_Abilities_AEvolutionAbility<ToeBeans_EvoAbilityData>_GetValueForCurrentLevel<AttackDamageDataWrapper__AttackDamageDataRarityMappings>__
                        );
      pEVar4 = this->super.super._evolutionHandler;
      if ((pEVar4 != (EvolutionHandler_o *)0x0) &&
         (pIVar3 = this->super.super._evolutionAbilityData, pIVar3 != (Il2CppObject *)0x0
         )) {
        pWVar10 = (pEVar4->fields)._StatCharacter_k__BackingField;
        pWVar5 = this->super._CurrentLinkedWeapon_k__BackingField;
        uVar1 = *(undefined4 *)&pIVar3[3].klass;
        uVar2 = *(undefined4 *)((longlong)&pIVar3[3].klass + 4);
        uVar9 = func_0x00018044fd60(System_Func<float>_TypeInfo);
        System_Func<double>___ctor();
        if (pWVar10 != (World_Characters_IStatCharacter_o *)0x0) {
          fStackX_14 = UVar8.fields.y;
          fVar12 = (float)FUN_180006e10(0x12,World_Characters_IStatCharacter_TypeInfo,pWVar10,pWVar5
                                        ,uVar1,uVar2,uVar9);
          minInclusive = UVar8.fields.x * fVar12;
          fVar13 = fStackX_14 * fVar12;
          if (fStackX_14 * fVar12 <= minInclusive) {
            fVar13 = minInclusive;
          }
          fVar13 = UnityEngine_Random__Range(minInclusive,fVar13);
          pWVar10 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                              ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)
                               __this,
                               _Method_World_Evolutions_Abilities_AEvolutionAbility<ToeBeans_EvoAbilityData>_get_StatCharacter__
                              );
          if ((pWVar10 != (World_Characters_IStatCharacter_o *)0x0) &&
             (lVar11 = FUN_180003600(4,World_Characters_IStatCharacter_TypeInfo,pWVar10),
             lVar11 != 0)) {
            fVar12 = *(float *)(lVar11 + 400);
            cVar7 = (*(enemyHealth->klass->vtable)._19_CanTakeDamageThisFrame.methodPtr)
                              (enemyHealth,
                               (enemyHealth->klass->vtable)._19_CanTakeDamageThisFrame.method);
            if (cVar7 == '\0') {
              return;
            }
            instigator = World_Evolutions_Abilities_AEvolutionAbility<object>__get_CharacterGameObject
                                   ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)
                                    __this,
                                    _Method_World_Evolutions_Abilities_AEvolutionAbility<ToeBeans_EvoAbilityData>_get_CharacterGameObject__
                                   );
            MoreMountains_TopDownEngine_Health__Damage
                      (enemyHealth,fVar12 * fVar13,instigator,0.5,0);
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6c7fd0


float World_Evolutions_Abilities_Attacks_ToeBeans_EvoAbility__GetCurrentCustomDamageValue
                (World_Evolutions_Abilities_Attacks_ToeBeans_EvoAbility_o *__this,MethodInfo *method
                )

{
  World_Stats_StatValueTypes_HybridStatValue_o *pWVar1;
  code *pcVar2;
  World_Stats_PlayerStats_o *pWVar3;
  float fVar4;
  
  pWVar3 = World_Stats_PlayerStats__get_Instance();
  if ((pWVar3 != (World_Stats_PlayerStats_o *)0x0) &&
     (pWVar1 = (pWVar3->fields).Social,
     pWVar1 != (World_Stats_StatValueTypes_HybridStatValue_o *)0x0)) {
                                            fVar4 = (float)(*(pWVar1->klass->vtable)._11_DoGetValue.methodPtr)
                             (pWVar1,(pWVar1->klass->vtable)._11_DoGetValue.method);
    return fVar4;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar4 = (float)(*pcVar2)();
  return fVar4;
}


// RVA 0x6c8020


UnityEngine_Vector2_o
World_Evolutions_Abilities_Attacks_ToeBeans_EvoAbility__GetDamageRangeForFailedCharmAttack
          (World_Evolutions_Abilities_Attacks_ToeBeans_EvoAbility_o *__this,MethodInfo *method)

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
  
  if (cRam0000000184bde5a1 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<ToeBeans_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<ToeBeans_EvoAbilityData>_GetValueForCurrentLevel<AttackDamageDataWrapper__AttackDamageDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<ToeBeans_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&System_Func<float>_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    cRam0000000184bde5a1 = '\x01';
  }
  pIVar3 = this->super.super._evolutionAbilityData;
  if (pIVar3 != (Il2CppObject *)0x0) {
    UVar8 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<AttackDamageDataWrapper__object>
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (System_Object_array *)pIVar3[6].klass,
                       (UnityEngine_Vector2_o)0x3f8000003f800000,(System_Nullable_ERarity__o)0x0,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<ToeBeans_EvoAbilityData>_GetValueForCurrentLevel<AttackDamageDataWrapper__AttackDamageDataRarityMappings>__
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


// RVA 0x6c7f50


void World_Evolutions_Abilities_Attacks_ToeBeans_EvoAbility__DoResetToInitialLevel
               (World_Evolutions_Abilities_Attacks_ToeBeans_EvoAbility_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined1 auVar2 [32];
  int iVar3;
  System_Collections_Generic_List_Health__o *pSVar4;
  MoreMountains_TopDownEngine_Health_array *__this_00;
  code *pcVar5;
  int iVar6;
  int iVar7;
  int32_t iVar8;
  System_ArgumentNullException_o *__this_01;
  undefined8 uVar9;
  System_IndexOutOfRangeException_o *pSVar10;
  System_String_o *pSVar11;
  undefined1 (*pauVar12) [32];
  undefined1 (*pauVar13) [32];
  undefined1 (*pauVar14) [16];
  MoreMountains_TopDownEngine_Health_o **ppMVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  MethodInfo *in_R8;
  longlong lVar18;
  undefined1 auVar19 [32];
  
  if (cRam0000000184bde5a2 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<ToeBeans_EvoAbilityData>_DoResetToInitialLevel__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Health>_Clear__);
    cRam0000000184bde5a2 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<ToeBeans_EvoAbilityData>_DoResetToInitialLevel__
             ,in_R8);
  pSVar4 = this->_enemiesToDamage;
  this->_charmChanceIncrease = 0.0;
  if (pSVar4 == (System_Collections_Generic_List_Health__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  iVar3 = (pSVar4->fields)._size;
  piVar1 = &(pSVar4->fields)._version;
  *piVar1 = *piVar1 + 1;
  (pSVar4->fields)._size = 0;
  if (iVar3 < 1) {
    return;
  }
  __this_00 = (pSVar4->fields)._items;
  if (__this_00 == (MoreMountains_TopDownEngine_Health_array *)0x0) {
    uVar9 = func_0x00018044faf0(&System_ArgumentNullException_TypeInfo,0,iVar3,0);
    __this_01 = (System_ArgumentNullException_o *)func_0x00018044fd60(uVar9);
    pSVar11 = (System_String_o *)func_0x00018044faf0(&Str_array);
    System_ArgumentNullException___ctor(__this_01,pSVar11);
    uVar9 = func_0x00018044faf0(&Method_System_Array_Clear__);
    FUN_18044fd80(__this_01,uVar9);
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  if (iVar3 < 0) {
    uVar9 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo,0,iVar3,0);
    pSVar10 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar9);
    pSVar11 = (System_String_o *)func_0x00018044faf0(&Str_length_<_0);
    System_IndexOutOfRangeException___ctor(pSVar10,pSVar11);
    uVar9 = func_0x00018044faf0(&Method_System_Array_Clear__);
    FUN_18044fd80(pSVar10,uVar9);
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  iVar7 = FUN_18047e630();
  if (0 < iVar7) {
    uVar9 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
    pSVar10 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar9);
    pSVar11 = (System_String_o *)func_0x00018044faf0(&Str_index_<_lower_bound);
    System_IndexOutOfRangeException___ctor(pSVar10,pSVar11);
    uVar9 = func_0x00018044faf0(&Method_System_Array_Clear__);
    FUN_18044fd80(pSVar10,uVar9);
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  iVar8 = System_Array__System_Collections_ICollection_get_Count
                    ((System_Array_o *)__this_00);
  if (iVar8 - iVar3 < -iVar7) {
    uVar9 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
    pSVar10 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar9);
    pSVar11 = (System_String_o *)func_0x00018044faf0(&Str_index___length_>_size);
    System_IndexOutOfRangeException___ctor(pSVar10,pSVar11);
    uVar9 = func_0x00018044faf0(&Method_System_Array_Clear__);
    FUN_18044fd80(pSVar10,uVar9);
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  iVar6 = func_0x0001804af750((__this_00->obj).klass);
  uVar16 = (ulonglong)(iVar6 * iVar3);
  ppMVar15 = (MoreMountains_TopDownEngine_Health_o **)
             ((longlong)__this_00->m_Items + (longlong)iVar6 * (longlong)-iVar7);
  switch(uVar16) {
  case 0:
    return;
  case 8:
    *(undefined8 *)((longlong)ppMVar15 + (uVar16 - 8)) = 0;
    return;
  case 9:
    *(undefined8 *)((longlong)ppMVar15 + (uVar16 - 9)) = 0;
    *(undefined1 *)((longlong)ppMVar15 + (uVar16 - 1)) = 0;
    return;
  case 10:
    *(undefined8 *)((longlong)ppMVar15 + (uVar16 - 10)) = 0;
    *(undefined2 *)((longlong)ppMVar15 + (uVar16 - 2)) = 0;
    return;
  case 0xb:
    *(undefined8 *)((longlong)ppMVar15 + (uVar16 - 0xb)) = 0;
    *(undefined2 *)((longlong)ppMVar15 + (uVar16 - 3)) = 0;
    *(undefined1 *)((longlong)ppMVar15 + (uVar16 - 1)) = 0;
    return;
  case 0xc:
    *(undefined8 *)((longlong)ppMVar15 + (uVar16 - 0xc)) = 0;
  case 4:
    *(undefined4 *)((longlong)ppMVar15 + (uVar16 - 4)) = 0;
    return;
  case 0xd:
    *(undefined8 *)((longlong)ppMVar15 + (uVar16 - 0xd)) = 0;
  case 5:
    *(undefined4 *)((longlong)ppMVar15 + (uVar16 - 5)) = 0;
    *(undefined1 *)((longlong)ppMVar15 + (uVar16 - 1)) = 0;
    return;
  case 0xe:
    *(undefined8 *)((longlong)ppMVar15 + (uVar16 - 0xe)) = 0;
  case 6:
    *(undefined4 *)((longlong)ppMVar15 + (uVar16 - 6)) = 0;
  case 2:
    *(undefined2 *)((longlong)ppMVar15 + (uVar16 - 2)) = 0;
    return;
  case 0xf:
    *(undefined8 *)((longlong)ppMVar15 + (uVar16 - 0xf)) = 0;
  case 7:
    *(undefined4 *)((longlong)ppMVar15 + (uVar16 - 7)) = 0;
  case 3:
    *(undefined2 *)((longlong)ppMVar15 + (uVar16 - 3)) = 0;
  case 1:
    *(undefined1 *)((longlong)ppMVar15 + (uVar16 - 1)) = 0;
    return;
  }
  auVar19._0_16_ = ZEXT816(0);
  if (uVar16 < 0x21) {
    *(undefined1 (*) [16])ppMVar15 = auVar19._0_16_;
    *(undefined1 (*) [16])((longlong)ppMVar15 + (uVar16 - 0x10)) = auVar19._0_16_;
    return;
  }
  if (_DAT_184bd99f8 < 3) {
    if ((uVar16 <= _DAT_184bd9a00) || ((DAT_184bfaf34 & 2) == 0)) {
      lVar18 = ((ulonglong)ppMVar15 & 0xf) - 0x10;
      pauVar14 = (undefined1 (*) [16])((longlong)ppMVar15 - lVar18);
      uVar16 = uVar16 + lVar18;
      if (0x80 < uVar16) {
        do {
          *pauVar14 = auVar19._0_16_;
          pauVar14[1] = auVar19._0_16_;
          pauVar14[2] = auVar19._0_16_;
          pauVar14[3] = auVar19._0_16_;
          pauVar14[4] = auVar19._0_16_;
          pauVar14[5] = auVar19._0_16_;
          pauVar14[6] = auVar19._0_16_;
          pauVar14[7] = auVar19._0_16_;
          pauVar14 = pauVar14 + 8;
          uVar16 = uVar16 - 0x80;
        } while (0x7f < uVar16);
      }
                                              (*(code *)((ulonglong)*(uint *)(&UNK_184549338 + (uVar16 + 0xf >> 4) * 4) + 0x180000000))
                (pauVar14,-lVar18);
      return;
    }
  }
  else if (((uVar16 <= _DAT_184bd9a00) || (_DAT_184bd9a08 < uVar16)) || ((DAT_184bfaf34 & 2) == 0))
  {
    auVar19._16_16_ = auVar19._0_16_;
    lVar18 = ((ulonglong)ppMVar15 & 0x1f) - 0x20;
    pauVar12 = (undefined1 (*) [32])((longlong)ppMVar15 - lVar18);
    uVar16 = uVar16 + lVar18;
    if (0x100 < uVar16) {
      if (_DAT_184bd9a08 < uVar16) {
        do {
          uVar17 = uVar16;
          pauVar13 = pauVar12;
          auVar2 = vmovntdq_avx(auVar19);
          *pauVar13 = auVar2;
          auVar2 = vmovntdq_avx(auVar19);
          pauVar13[1] = auVar2;
          auVar2 = vmovntdq_avx(auVar19);
          pauVar13[2] = auVar2;
          auVar2 = vmovntdq_avx(auVar19);
          pauVar13[3] = auVar2;
          auVar2 = vmovntdq_avx(auVar19);
          pauVar13[4] = auVar2;
          auVar2 = vmovntdq_avx(auVar19);
          pauVar13[5] = auVar2;
          auVar2 = vmovntdq_avx(auVar19);
          pauVar13[6] = auVar2;
          auVar2 = vmovntdq_avx(auVar19);
          pauVar13[7] = auVar2;
          pauVar12 = pauVar13 + 8;
          uVar16 = uVar17 - 0x100;
        } while (0xff < uVar17 - 0x100);
        uVar16 = uVar17 - 0xe1 & 0xffffffffffffffe0;
        switch(uVar17) {
        case 0x1e1:
        case 0x1e2:
        case 0x1e3:
        case 0x1e4:
        case 0x1e5:
        case 0x1e6:
        case 0x1e7:
        case 0x1e8:
        case 0x1e9:
        case 0x1ea:
        case 0x1eb:
        case 0x1ec:
        case 0x1ed:
        case 0x1ee:
        case 0x1ef:
        case 0x1f0:
        case 0x1f1:
        case 0x1f2:
        case 499:
        case 500:
        case 0x1f5:
        case 0x1f6:
        case 0x1f7:
        case 0x1f8:
        case 0x1f9:
        case 0x1fa:
        case 0x1fb:
        case 0x1fc:
        case 0x1fd:
        case 0x1fe:
        case 0x1ff:
          auVar2 = vmovntdq_avx(auVar19);
          *(undefined1 (*) [32])(*pauVar13 + uVar16) = auVar2;
        case 0x1c1:
        case 0x1c2:
        case 0x1c3:
        case 0x1c4:
        case 0x1c5:
        case 0x1c6:
        case 0x1c7:
        case 0x1c8:
        case 0x1c9:
        case 0x1ca:
        case 0x1cb:
        case 0x1cc:
        case 0x1cd:
        case 0x1ce:
        case 0x1cf:
        case 0x1d0:
        case 0x1d1:
        case 0x1d2:
        case 0x1d3:
        case 0x1d4:
        case 0x1d5:
        case 0x1d6:
        case 0x1d7:
        case 0x1d8:
        case 0x1d9:
        case 0x1da:
        case 0x1db:
        case 0x1dc:
        case 0x1dd:
        case 0x1de:
        case 0x1df:
        case 0x1e0:
          auVar2 = vmovntdq_avx(auVar19);
          *(undefined1 (*) [32])(pauVar13[1] + uVar16) = auVar2;
        case 0x1a1:
        case 0x1a2:
        case 0x1a3:
        case 0x1a4:
        case 0x1a5:
        case 0x1a6:
        case 0x1a7:
        case 0x1a8:
        case 0x1a9:
        case 0x1aa:
        case 0x1ab:
        case 0x1ac:
        case 0x1ad:
        case 0x1ae:
        case 0x1af:
        case 0x1b0:
        case 0x1b1:
        case 0x1b2:
        case 0x1b3:
        case 0x1b4:
        case 0x1b5:
        case 0x1b6:
        case 0x1b7:
        case 0x1b8:
        case 0x1b9:
        case 0x1ba:
        case 0x1bb:
        case 0x1bc:
        case 0x1bd:
        case 0x1be:
        case 0x1bf:
        case 0x1c0:
          auVar2 = vmovntdq_avx(auVar19);
          *(undefined1 (*) [32])(pauVar13[2] + uVar16) = auVar2;
        case 0x181:
        case 0x182:
        case 0x183:
        case 0x184:
        case 0x185:
        case 0x186:
        case 0x187:
        case 0x188:
        case 0x189:
        case 0x18a:
        case 0x18b:
        case 0x18c:
        case 0x18d:
        case 0x18e:
        case 399:
        case 400:
        case 0x191:
        case 0x192:
        case 0x193:
        case 0x194:
        case 0x195:
        case 0x196:
        case 0x197:
        case 0x198:
        case 0x199:
        case 0x19a:
        case 0x19b:
        case 0x19c:
        case 0x19d:
        case 0x19e:
        case 0x19f:
        case 0x1a0:
          auVar2 = vmovntdq_avx(auVar19);
          *(undefined1 (*) [32])(pauVar13[3] + uVar16) = auVar2;
        case 0x161:
        case 0x162:
        case 0x163:
        case 0x164:
        case 0x165:
        case 0x166:
        case 0x167:
        case 0x168:
        case 0x169:
        case 0x16a:
        case 0x16b:
        case 0x16c:
        case 0x16d:
        case 0x16e:
        case 0x16f:
        case 0x170:
        case 0x171:
        case 0x172:
        case 0x173:
        case 0x174:
        case 0x175:
        case 0x176:
        case 0x177:
        case 0x178:
        case 0x179:
        case 0x17a:
        case 0x17b:
        case 0x17c:
        case 0x17d:
        case 0x17e:
        case 0x17f:
        case 0x180:
          auVar2 = vmovntdq_avx(auVar19);
          *(undefined1 (*) [32])(pauVar13[4] + uVar16) = auVar2;
        case 0x141:
        case 0x142:
        case 0x143:
        case 0x144:
        case 0x145:
        case 0x146:
        case 0x147:
        case 0x148:
        case 0x149:
        case 0x14a:
        case 0x14b:
        case 0x14c:
        case 0x14d:
        case 0x14e:
        case 0x14f:
        case 0x150:
        case 0x151:
        case 0x152:
        case 0x153:
        case 0x154:
        case 0x155:
        case 0x156:
        case 0x157:
        case 0x158:
        case 0x159:
        case 0x15a:
        case 0x15b:
        case 0x15c:
        case 0x15d:
        case 0x15e:
        case 0x15f:
        case 0x160:
          auVar2 = vmovntdq_avx(auVar19);
          *(undefined1 (*) [32])(pauVar13[5] + uVar16) = auVar2;
        case 0x121:
        case 0x122:
        case 0x123:
        case 0x124:
        case 0x125:
        case 0x126:
        case 0x127:
        case 0x128:
        case 0x129:
        case 0x12a:
        case 299:
        case 300:
        case 0x12d:
        case 0x12e:
        case 0x12f:
        case 0x130:
        case 0x131:
        case 0x132:
        case 0x133:
        case 0x134:
        case 0x135:
        case 0x136:
        case 0x137:
        case 0x138:
        case 0x139:
        case 0x13a:
        case 0x13b:
        case 0x13c:
        case 0x13d:
        case 0x13e:
        case 0x13f:
        case 0x140:
          auVar2 = vmovntdq_avx(auVar19);
          *(undefined1 (*) [32])(pauVar13[6] + uVar16) = auVar2;
        default:
          *(undefined1 (*) [32])(pauVar13[-1] + uVar17) = auVar19;
        case 0x100:
          *(undefined1 (*) [32])ppMVar15 = auVar19;
          return;
        }
      }
      do {
        *pauVar12 = auVar19;
        pauVar12[1] = auVar19;
        pauVar12[2] = auVar19;
        pauVar12[3] = auVar19;
        pauVar12[4] = auVar19;
        pauVar12[5] = auVar19;
        pauVar12[6] = auVar19;
        pauVar12[7] = auVar19;
        pauVar12 = pauVar12 + 8;
        uVar16 = uVar16 - 0x100;
      } while (0xff < uVar16);
    }
                                            (*(code *)((ulonglong)*(uint *)(&UNK_1845492f0 + (uVar16 + 0x1f >> 5) * 4) + 0x180000000))
              (0,-lVar18);
    return;
  }
  for (; uVar16 != 0; uVar16 = uVar16 - 1) {
    *(undefined1 *)ppMVar15 = 0;
    ppMVar15 = (MoreMountains_TopDownEngine_Health_o **)((longlong)ppMVar15 + 1);
  }
  return;
}


// RVA 0x6c8890


void World_Evolutions_Abilities_Attacks_ToeBeans_EvoAbility___ctor
               (World_Evolutions_Abilities_Attacks_ToeBeans_EvoAbility_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Health__o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  undefined8 unaff_RBX;
  undefined8 unaff_RDI;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde5a3 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<ToeBeans_EvoAbilityData>__ctor__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Health>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<Health>_TypeInfo);
    cRam0000000184bde5a3 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_Health__o *)
              func_0x00018044fd60(System_Collections_Generic_List<Health>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<Health>__ctor__);
  this->_enemiesToDamage = __this_00;
  func_0x00018044ee10(&this->_enemiesToDamage,__this_00);
  __this_01 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_01);
  this->super._linkedWeaponEventBinder = __this_01;
  func_0x00018044ee10(&this->super._linkedWeaponEventBinder,__this_01,in_R8,in_R9,
                      unaff_RDI);
  return;
}


