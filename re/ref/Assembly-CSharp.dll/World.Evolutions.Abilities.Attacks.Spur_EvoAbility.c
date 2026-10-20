// RVA 0x6c4530


int32_t World_Evolutions_Abilities_Attacks_Spur_EvoAbility__get_AttackAbilityId
                  (World_Evolutions_Abilities_Attacks_Spur_EvoAbility_o *__this,MethodInfo *method)

{
  return 0xf2;
}


// RVA 0x6c3e60


void World_Evolutions_Abilities_Attacks_Spur_EvoAbility__OnLinkedToNewWeapon
               (World_Evolutions_Abilities_Attacks_Spur_EvoAbility_o *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar1;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar2;
  longlong lVar3;
  System_Action_T0__T1__T2__T3__o *listener;
  
  if (cRam0000000184bde57a == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Spur_EvoAbilityData>_OnLinkedToNewWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Spur_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Spur_EvoAbilityData>_get_CurrentLevel__
                 );
    il2cpp_init_metadata(&System_Action<EICCharacterAttack>_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<EICCharacterAttack>__);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_Spur_EvoAbility_OnBeforeAttack__);
    cRam0000000184bde57a = '\x01';
  }
  World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<object>__OnLinkedToNewWeapon
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Spur_EvoAbilityData>_OnLinkedToNewWeapon__
            );
  pWVar1 = this->super._CurrentLinkedWeapon_k__BackingField;
  if ((pWVar1 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) &&
     ((pWVar1->fields)._StatCharacterOwner_k__BackingField !=
      (World_Characters_IStatCharacter_o *)0x0)) {
    __this_00 = this->super._linkedWeaponEventBinder;
    lVar3 = FUN_180003600(4,World_Characters_IStatCharacter_TypeInfo);
    if (lVar3 != 0) {
      source = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(lVar3 + 0x108);
      listener = (System_Action_T0__T1__T2__T3__o *)
                 func_0x00018044fd60(System_Action<EICCharacterAttack>_TypeInfo);
      System_Action<object>___ctor();
      if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                  (__this_00,source,listener,false,0x7ffffff5,
                   _Method_Helpers_Events_EventBinder_Bind<EICCharacterAttack>__);
        if (0 < this->super.super._CurrentLevel_k__BackingField) {
          World_Evolutions_Abilities_Attacks_Spur_EvoAbility__RefreshSpecializationData
                    (__this);
        }
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6c3ff0


void World_Evolutions_Abilities_Attacks_Spur_EvoAbility__OnUnlinkedFromOldWeapon
               (World_Evolutions_Abilities_Attacks_Spur_EvoAbility_o *__this,MethodInfo *method)

{
  byte bVar1;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar2;
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *pWVar3;
  code *pcVar4;
  bool bVar5;
  UnityEngine_Object_o *pUVar6;
  UnityEngine_Object_o *x;
  
  if (cRam0000000184bde57b == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Spur_EvoAbilityData>_OnUnlinkedFromOldWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Spur_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&World_Evolutions_Abilities_Attacks_AAttackHandler_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Spur_EvoAbilityData>_get_CurrentLevel__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_Spur_EvoAbility_OnAttackedEnemy__);
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<Health>_TypeInfo);
    cRam0000000184bde57b = '\x01';
  }
  Unlockables_UnlockableHelper__OnDestroy
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Spur_EvoAbilityData>_OnUnlinkedFromOldWeapon__
            );
  pWVar2 = this->super._CurrentLinkedWeapon_k__BackingField;
  if (pWVar2 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
code_r0x0001806c416a:
    /*NullRef*/ THROW();
    return;
  }
  pUVar6 = (UnityEngine_Object_o *)
           (*(pWVar2->klass->vtable)._8_get_CharacterHandleWeapon.methodPtr)();
  x = (UnityEngine_Object_o *)0x0;
  if (pUVar6 != (UnityEngine_Object_o *)0x0) {
    bVar1 = (World_Evolutions_Abilities_Attacks_AAttackHandler_TypeInfo->_2).naturalAligment;
    if (((pUVar6->klass->_2).naturalAligment < bVar1) ||
       (bVar5 = true,
       (pUVar6->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
       (Il2CppClass *)World_Evolutions_Abilities_Attacks_AAttackHandler_TypeInfo)) {
      bVar5 = false;
    }
    if (bVar5) {
      x = pUVar6;
    }
  }
  bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    if (x == (UnityEngine_Object_o *)0x0) goto code_r0x0001806c416a;
    *(undefined1 *)&x[0x16].monitor = 0;
  }
  if (0 < this->super.super._CurrentLevel_k__BackingField) {
    pWVar2 = this->super._CurrentLinkedWeapon_k__BackingField;
    func_0x00018044fd60(UnityEngine_Events_UnityAction<Health>_TypeInfo);
    System_Action<object>___ctor();
    if (pWVar2 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0)
    goto code_r0x0001806c416a;
    (*(pWVar2->klass->vtable)._62_UnlistenForHitHealthDamageable.methodPtr)(pWVar2);
  }
  if (cRam0000000184bde582 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Spur_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde582 = '\x01';
  }
  if (this->_mainAttackTypeAnimationToPlay != 0) {
    pWVar2 = this->super._CurrentLinkedWeapon_k__BackingField;
    bVar5 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar5) {
      pWVar2 = this->super._CurrentLinkedWeapon_k__BackingField;
      if (pWVar2 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
DAT_1806c44e2:
        /*NullRef*/ THROW();
        return;
      }
      pWVar3 = (pWVar2->fields)._AttackHandler_k__BackingField;
      bVar5 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pWVar3,(UnityEngine_Object_o *)0x0);
      if (bVar5) {
        pWVar2 = this->super._CurrentLinkedWeapon_k__BackingField;
        if ((pWVar2 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) ||
           (pWVar3 = (pWVar2->fields)._AttackHandler_k__BackingField,
           pWVar3 == (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0))
        goto DAT_1806c44e2;
        if ((pWVar3->fields).super.MainAttackTypeAnimationToPlay == 0) {
          (pWVar3->fields).super.MainAttackTypeAnimationToPlay =
               this->_mainAttackTypeAnimationToPlay;
          this->_mainAttackTypeAnimationToPlay = 0;
        }
      }
    }
  }
  return;
}


// RVA 0x6c38d0


void World_Evolutions_Abilities_Attacks_Spur_EvoAbility__DoSetSpecialization
               (World_Evolutions_Abilities_Attacks_Spur_EvoAbility_o *__this,
               int32_t specializationAbilityId,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar1;
  Il2CppObject *pIVar2;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar3;
  bool bVar4;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar5;
  undefined8 uVar6;
  World_WorldStats_o *pWVar7;
  System_Action_o *listener;
  
  if (cRam0000000184bde57c == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Spur_EvoAbilityData>_DoSetSpecialization__
                 );
    cRam0000000184bde57c = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             (System_Type_o *)(ulonglong)(uint)specializationAbilityId,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Spur_EvoAbilityData>_DoSetSpecialization__
            );
  if (cRam0000000184bde57d == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Spur_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Spur_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Spur_EvoAbilityData>_get_SpecializationAbilityId__
                 );
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<int__int>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_Spur_EvoAbility_OnAttackedEnemy__);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_Spur_EvoAbility_OnMpChangedChanged__);
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<Health>_TypeInfo);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bde57d = '\x01';
  }
  pWVar1 = this->super._CurrentLinkedWeapon_k__BackingField;
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar4) {
    pWVar1 = this->super._CurrentLinkedWeapon_k__BackingField;
    uVar6 = func_0x00018044fd60(UnityEngine_Events_UnityAction<Health>_TypeInfo);
    System_Action<object>___ctor();
    if (pWVar1 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0)
    goto DAT_1806c43ec;
    (*(pWVar1->klass->vtable)._62_UnlistenForHitHealthDamageable.methodPtr)
              (pWVar1,uVar6,(pWVar1->klass->vtable)._62_UnlistenForHitHealthDamageable.method);
    if (this->super.super._SpecializationAbilityId_k__BackingField == 0xa0) {
      pWVar7 = World_WorldStats__get_Instance();
      pIVar2 = this->super.super._evolutionAbilityData;
      if ((pIVar2 == (Il2CppObject *)0x0) ||
         (WVar5 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                             (System_Object_array *)pIVar2[5].monitor,
                             (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                             (System_Nullable_ERarity__o)0x0,
                             _Method_World_Evolutions_Abilities_AEvolutionAbility<Spur_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                            ), pWVar7 == (World_WorldStats_o *)0x0)) goto DAT_1806c43ec;
      (pWVar7->fields)._TrackedEnemiesCharmMultiplier_k__BackingField = (float)WVar5.fields.Value;
      pWVar1 = this->super._CurrentLinkedWeapon_k__BackingField;
      uVar6 = func_0x00018044fd60(UnityEngine_Events_UnityAction<Health>_TypeInfo);
      System_Action<object>___ctor();
      if (pWVar1 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0)
      goto DAT_1806c43ec;
      (*(pWVar1->klass->vtable)._61_ListenForHitHealthDamageable.methodPtr)
                (pWVar1,uVar6,(pWVar1->klass->vtable)._61_ListenForHitHealthDamageable.method);
    }
    if (this->super.super._SpecializationAbilityId_k__BackingField == 0xa1) {
      __this_00 = this->super._linkedWeaponEventBinder;
      if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_WorldEvents_TypeInfo);
      }
      source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
               World_WorldEvents_TypeInfo->static_fields->NumMutagenPointsAvailableChanged;
      listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (__this_00 == (Helpers_Events_EventBinder_o *)0x0) {
DAT_1806c43ec:
        /*NullRef*/ THROW();
        return;
      }
      Helpers_Events_EventBinder__Bind<int>
                (__this_00,source,listener,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<int__int>__);
      if (cRam0000000184bde580 == '\0') {
        il2cpp_init_metadata(&
                      Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Spur_EvoAbilityData>_OnDamageChanged__
                     );
        cRam0000000184bde580 = '\x01';
      }
      World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<object>__OnDamageChanged
                ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *
                 )__this,
                 _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Spur_EvoAbilityData>_OnDamageChanged__
                );
    }
  }
  return;
}


// RVA 0x6c4170


void World_Evolutions_Abilities_Attacks_Spur_EvoAbility__RefreshSpecializationData
               (World_Evolutions_Abilities_Attacks_Spur_EvoAbility_o *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar1;
  Il2CppObject *pIVar2;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar3;
  bool bVar4;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar5;
  undefined8 uVar6;
  World_WorldStats_o *pWVar7;
  System_Action_o *listener;
  
  if (cRam0000000184bde57d == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Spur_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Spur_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Spur_EvoAbilityData>_get_SpecializationAbilityId__
                 );
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<int__int>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_Spur_EvoAbility_OnAttackedEnemy__);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_Spur_EvoAbility_OnMpChangedChanged__);
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<Health>_TypeInfo);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bde57d = '\x01';
  }
  pWVar1 = this->super._CurrentLinkedWeapon_k__BackingField;
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar4) {
    pWVar1 = this->super._CurrentLinkedWeapon_k__BackingField;
    uVar6 = func_0x00018044fd60(UnityEngine_Events_UnityAction<Health>_TypeInfo);
    System_Action<object>___ctor();
    if (pWVar1 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0)
    goto DAT_1806c43ec;
    (*(pWVar1->klass->vtable)._62_UnlistenForHitHealthDamageable.methodPtr)
              (pWVar1,uVar6,(pWVar1->klass->vtable)._62_UnlistenForHitHealthDamageable.method);
    if (this->super.super._SpecializationAbilityId_k__BackingField == 0xa0) {
      pWVar7 = World_WorldStats__get_Instance();
      pIVar2 = this->super.super._evolutionAbilityData;
      if ((pIVar2 == (Il2CppObject *)0x0) ||
         (WVar5 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                             (System_Object_array *)pIVar2[5].monitor,
                             (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                             (System_Nullable_ERarity__o)0x0,
                             _Method_World_Evolutions_Abilities_AEvolutionAbility<Spur_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                            ), pWVar7 == (World_WorldStats_o *)0x0)) goto DAT_1806c43ec;
      (pWVar7->fields)._TrackedEnemiesCharmMultiplier_k__BackingField = (float)WVar5.fields.Value;
      pWVar1 = this->super._CurrentLinkedWeapon_k__BackingField;
      uVar6 = func_0x00018044fd60(UnityEngine_Events_UnityAction<Health>_TypeInfo);
      System_Action<object>___ctor();
      if (pWVar1 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0)
      goto DAT_1806c43ec;
      (*(pWVar1->klass->vtable)._61_ListenForHitHealthDamageable.methodPtr)
                (pWVar1,uVar6,(pWVar1->klass->vtable)._61_ListenForHitHealthDamageable.method);
    }
    if (this->super.super._SpecializationAbilityId_k__BackingField == 0xa1) {
      __this_00 = this->super._linkedWeaponEventBinder;
      if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_WorldEvents_TypeInfo);
      }
      source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
               World_WorldEvents_TypeInfo->static_fields->NumMutagenPointsAvailableChanged;
      listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (__this_00 == (Helpers_Events_EventBinder_o *)0x0) {
DAT_1806c43ec:
        /*NullRef*/ THROW();
        return;
      }
      Helpers_Events_EventBinder__Bind<int>
                (__this_00,source,listener,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<int__int>__);
      if (cRam0000000184bde580 == '\0') {
        il2cpp_init_metadata(&
                      Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Spur_EvoAbilityData>_OnDamageChanged__
                     );
        cRam0000000184bde580 = '\x01';
      }
      World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<object>__OnDamageChanged
                ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *
                 )__this,
                 _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Spur_EvoAbilityData>_OnDamageChanged__
                );
    }
  }
  return;
}


// RVA 0x6c3bf0


void World_Evolutions_Abilities_Attacks_Spur_EvoAbility__OnBeforeAttack
               (World_Evolutions_Abilities_Attacks_Spur_EvoAbility_o *__this,
               World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *characterAttack,
               MethodInfo *method)

{
  byte bVar1;
  int32_t evolutionAbilityId;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar2;
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *pWVar3;
  longlong lVar4;
  code *pcVar5;
  bool bVar6;
  longlong *plVar7;
  
  if (cRam0000000184bde57e == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Spur_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&World_Evolutions_Abilities_Attacks_AAttackHandler_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_Abilities_Attacks_EAttackAbilityIdExt_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde57e = '\x01';
  }
  bVar6 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)characterAttack,(UnityEngine_Object_o *)0x0);
  if (bVar6) {
    return;
  }
  if (characterAttack == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0)
  goto code_r0x0001806c3e58;
  if ((characterAttack->fields).IsConsideredAnActualAttack == bVar6) {
    return;
  }
  evolutionAbilityId = (characterAttack->fields)._PlayerAttackAbilityId_k__BackingField;
  if (*(int *)&(World_Evolutions_Abilities_Attacks_EAttackAbilityIdExt_TypeInfo->_2).field_0x1c == 0
     ) {
    func_0x00018044fe60();
  }
  bVar6 = World_Evolutions_EEvolutionAbilityIdExt__IsUltimateAttack
                    (evolutionAbilityId);
  if (bVar6) {
    return;
  }
  if ((characterAttack->fields)._PlayerAttackAbilityId_k__BackingField == 0xf2) {
    if (cRam0000000184bde582 == '\0') {
      il2cpp_init_metadata(&
                    Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Spur_EvoAbilityData>_get_CurrentLinkedWeapon__
                   );
      il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
      cRam0000000184bde582 = '\x01';
    }
    if (this->_mainAttackTypeAnimationToPlay != 0) {
      pWVar2 = this->super._CurrentLinkedWeapon_k__BackingField;
      bVar6 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0);
      if (bVar6) {
        pWVar2 = this->super._CurrentLinkedWeapon_k__BackingField;
        if (pWVar2 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
DAT_1806c44e2:
          /*NullRef*/ THROW();
          return;
        }
        pWVar3 = (pWVar2->fields)._AttackHandler_k__BackingField;
        bVar6 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pWVar3,(UnityEngine_Object_o *)0x0);
        if (bVar6) {
          pWVar2 = this->super._CurrentLinkedWeapon_k__BackingField;
          if ((pWVar2 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) ||
             (pWVar3 = (pWVar2->fields)._AttackHandler_k__BackingField,
             pWVar3 == (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0))
          goto DAT_1806c44e2;
          if ((pWVar3->fields).super.MainAttackTypeAnimationToPlay == 0) {
            (pWVar3->fields).super.MainAttackTypeAnimationToPlay =
                 this->_mainAttackTypeAnimationToPlay;
            this->_mainAttackTypeAnimationToPlay = 0;
          }
        }
      }
    }
    return;
  }
  pWVar2 = this->super._CurrentLinkedWeapon_k__BackingField;
  bVar6 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0);
  if (bVar6) {
    pWVar2 = this->super._CurrentLinkedWeapon_k__BackingField;
    if (pWVar2 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0)
    goto code_r0x0001806c3e58;
    pWVar3 = (pWVar2->fields)._AttackHandler_k__BackingField;
    bVar6 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pWVar3,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar6) {
      pWVar2 = this->super._CurrentLinkedWeapon_k__BackingField;
      if ((pWVar2 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) ||
         (pWVar3 = (pWVar2->fields)._AttackHandler_k__BackingField,
         pWVar3 == (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0))
      goto code_r0x0001806c3e58;
      if ((pWVar3->fields).super.MainAttackTypeAnimationToPlay != 0) {
        this->_mainAttackTypeAnimationToPlay =
             (pWVar3->fields).super.MainAttackTypeAnimationToPlay;
        pWVar2 = this->super._CurrentLinkedWeapon_k__BackingField;
        if ((pWVar2 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) ||
           (pWVar3 = (pWVar2->fields)._AttackHandler_k__BackingField,
           pWVar3 == (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0))
        goto code_r0x0001806c3e58;
        (pWVar3->fields).super.MainAttackTypeAnimationToPlay = 0;
      }
    }
  }
  pWVar2 = this->super._CurrentLinkedWeapon_k__BackingField;
  if ((pWVar2 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) &&
     (plVar7 = (longlong *)
               (*(pWVar2->klass->vtable)._8_get_CharacterHandleWeapon.methodPtr)
                         (pWVar2,(pWVar2->klass->vtable)._8_get_CharacterHandleWeapon.method),
     plVar7 != (longlong *)0x0)) {
    lVar4 = *plVar7;
    bVar1 = (World_Evolutions_Abilities_Attacks_AAttackHandler_TypeInfo->_2).naturalAligment;
    if ((bVar1 <= *(byte *)(lVar4 + 0x130)) &&
       (*(World_Evolutions_Abilities_Attacks_AAttackHandler_c **)
         (*(longlong *)(lVar4 + 200) + -8 + (ulonglong)bVar1 * 8) ==
        World_Evolutions_Abilities_Attacks_AAttackHandler_TypeInfo)) {
      *(undefined1 *)(plVar7 + 0x43) = 1;
      (**(code **)(lVar4 + 0x488))(plVar7,*(undefined8 *)(lVar4 + 0x490));
      (**(code **)(*plVar7 + 0x458))(plVar7,*(undefined8 *)(*plVar7 + 0x460));
      *(undefined1 *)(plVar7 + 0x43) = 0;
      return;
    }
  }
code_r0x0001806c3e58:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6c3a90


void World_Evolutions_Abilities_Attacks_Spur_EvoAbility__OnAttackedEnemy
               (World_Evolutions_Abilities_Attacks_Spur_EvoAbility_o *__this,
               MoreMountains_TopDownEngine_Health_o *targetHealth,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *statusChanger;
  code *pcVar1;
  bool bVar2;
  char cVar3;
  UnityEngine_GameObject_o *gameObject;
  Il2CppObject *pIVar4;
  longlong lVar5;
  World_Statuses_StatusController_o *__this_00;
  
  if (targetHealth != (MoreMountains_TopDownEngine_Health_o *)0x0) {
    bVar2 = MoreMountains_TopDownEngine_Health__get_IsAlive(targetHealth);
    if (!bVar2) {
      return;
    }
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)targetHealth);
    pIVar4 = NonAllocExtensions__GetComponentInParentNonAlloc<object>
                       (gameObject,true,
                        _Method_NonAllocExtensions_GetComponentInParentNonAlloc<IAttackableEntity>__
                       );
    if (pIVar4 != (Il2CppObject *)0x0) {
      cVar3 = FUN_180003600(7,World_Characters_IAttackableEntity_TypeInfo,pIVar4);
      if (cVar3 != '\0') {
        return;
      }
      statusChanger =
           World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
      lVar5 = FUN_180003600(8,World_Characters_IAttackableEntity_TypeInfo,pIVar4);
      if ((lVar5 != 0) &&
         (__this_00 = (World_Statuses_StatusController_o *)
                      FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo,lVar5),
         __this_00 != (World_Statuses_StatusController_o *)0x0)) {
        World_Statuses_StatusController__AddStatus
                  (__this_00,0x100,(World_Statuses_IStatusChanger_o *)statusChanger);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6c3fb0


void World_Evolutions_Abilities_Attacks_Spur_EvoAbility__OnMpChangedChanged
               (World_Evolutions_Abilities_Attacks_Spur_EvoAbility_o *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar1;
  code *pcVar2;
  longlong lVar3;
  bool bVar4;
  UnityEngine_Vector2_o UVar5;
  
  if (cRam0000000184bde580 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Spur_EvoAbilityData>_OnDamageChanged__
                 );
    cRam0000000184bde580 = '\x01';
  }
  lVar3 = 
  _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Spur_EvoAbilityData>_OnDamageChanged__
  ;
  UVar5 = World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<object>__GetDamageRangeForCurrentAttack
                    ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o
                      *)__this,
                     *(MethodInfo_16EECC0 **)
                      (*(longlong *)(*(longlong *)(lVar3 + 0x20) + 0xc0) + 0x98));
  pWVar1 = this->super._CurrentLinkedWeapon_k__BackingField;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pWVar1 = this->super._CurrentLinkedWeapon_k__BackingField;
    if (pWVar1 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (*(pWVar1->klass->vtable)._60_SetDamage.methodPtr)
              (pWVar1,UVar5.fields,(pWVar1->klass->vtable)._60_SetDamage.method);
  }
  return;
}


// RVA 0x6c3920


float World_Evolutions_Abilities_Attacks_Spur_EvoAbility__GetCurrentCustomDamageValue
                (World_Evolutions_Abilities_Attacks_Spur_EvoAbility_o *__this,MethodInfo *method)

{
  int iVar1;
  EvolutionHandler_o *pEVar2;
  Il2CppObject *pIVar3;
  World_Characters_IStatCharacter_o *pWVar4;
  code *pcVar5;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar6;
  World_WorldStats_o *pWVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  ulonglong in_stack_ffffffffffffffc8;
  
  if (cRam0000000184bde581 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Spur_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Spur_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Spur_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Spur_EvoAbilityData>_get_SpecializationAbilityId__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    cRam0000000184bde581 = '\x01';
  }
  pEVar2 = this->super.super._evolutionHandler;
  if (((pEVar2 != (EvolutionHandler_o *)0x0) &&
      (pIVar3 = this->super.super._evolutionAbilityData, pIVar3 != (Il2CppObject *)0x0))
     && (pWVar4 = (pEVar2->fields)._StatCharacter_k__BackingField,
        pWVar4 != (World_Characters_IStatCharacter_o *)0x0)) {
    fVar8 = (float)FUN_180006e10(0x12,World_Characters_IStatCharacter_TypeInfo,pWVar4,
                                 this->super._CurrentLinkedWeapon_k__BackingField,
                                 in_stack_ffffffffffffffc8 & 0xffffffff00000000,
                                 *(undefined4 *)((longlong)&pIVar3[3].klass + 4),0);
    if (this->super.super._SpecializationAbilityId_k__BackingField != 0xa1) {
      return fVar8 * 1.0;
    }
    pWVar7 = World_WorldStats__get_Instance();
    if ((pWVar7 != (World_WorldStats_o *)0x0) &&
       (pIVar3 = this->super.super._evolutionAbilityData, pIVar3 != (Il2CppObject *)0x0))
    {
      iVar1 = (pWVar7->fields).__currentNumMutagenPoints;
      WVar6 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                        ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                         (System_Object_array *)pIVar3[6].klass,
                         (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                         (System_Nullable_ERarity__o)0x0,
                         _Method_World_Evolutions_Abilities_AEvolutionAbility<Spur_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                        );
      fVar9 = (float)iVar1 * (float)WVar6.fields.Value + 1.0;
      fVar10 = 1.0;
      if (1.0 <= fVar9) {
        fVar10 = fVar9;
      }
      return fVar8 * fVar10;
    }
  }
  FUN_18044fdc0();
  pcVar5 = (code *)swi(3);
  fVar8 = (float)(*pcVar5)();
  return fVar8;
}


// RVA 0x6c4400


void World_Evolutions_Abilities_Attacks_Spur_EvoAbility__TryRestoreAttackAnimationType
               (World_Evolutions_Abilities_Attacks_Spur_EvoAbility_o *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar1;
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *pWVar2;
  code *pcVar3;
  bool bVar4;
  
  if (cRam0000000184bde582 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Spur_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde582 = '\x01';
  }
  if (this->_mainAttackTypeAnimationToPlay != 0) {
    pWVar1 = this->super._CurrentLinkedWeapon_k__BackingField;
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar4) {
      pWVar1 = this->super._CurrentLinkedWeapon_k__BackingField;
      if (pWVar1 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
DAT_1806c44e2:
        /*NullRef*/ THROW();
        return;
      }
      pWVar2 = (pWVar1->fields)._AttackHandler_k__BackingField;
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
        pWVar1 = this->super._CurrentLinkedWeapon_k__BackingField;
        if ((pWVar1 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) ||
           (pWVar2 = (pWVar1->fields)._AttackHandler_k__BackingField,
           pWVar2 == (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0))
        goto DAT_1806c44e2;
        if ((pWVar2->fields).super.MainAttackTypeAnimationToPlay == 0) {
          (pWVar2->fields).super.MainAttackTypeAnimationToPlay =
               this->_mainAttackTypeAnimationToPlay;
          this->_mainAttackTypeAnimationToPlay = 0;
        }
      }
    }
  }
  return;
}


// RVA 0x6c3870


void World_Evolutions_Abilities_Attacks_Spur_EvoAbility__DoResetToInitialLevel
               (World_Evolutions_Abilities_Attacks_Spur_EvoAbility_o *__this,MethodInfo *method)

{
  code *pcVar1;
  World_WorldStats_o *pWVar2;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde583 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Spur_EvoAbilityData>_DoResetToInitialLevel__
                 );
    cRam0000000184bde583 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Spur_EvoAbilityData>_DoResetToInitialLevel__
             ,in_R8);
  pWVar2 = World_WorldStats__get_Instance();
  if (pWVar2 != (World_WorldStats_o *)0x0) {
    (pWVar2->fields)._TrackedEnemiesCharmMultiplier_k__BackingField = 1.0;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6c44f0


void World_Evolutions_Abilities_Attacks_Spur_EvoAbility___ctor
               (World_Evolutions_Abilities_Attacks_Spur_EvoAbility_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde584 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Spur_EvoAbilityData>__ctor__
                 );
    cRam0000000184bde584 = '\x01';
  }
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->super._linkedWeaponEventBinder = __this_00;
  func_0x00018044ee10(&this->super._linkedWeaponEventBinder,__this_00);
  return;
}


