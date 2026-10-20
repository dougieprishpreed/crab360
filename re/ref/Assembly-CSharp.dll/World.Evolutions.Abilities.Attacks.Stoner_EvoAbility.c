// RVA 0x6c68c0


int32_t World_Evolutions_Abilities_Attacks_Stoner_EvoAbility__get_AttackAbilityId
                  (World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_o *__this,MethodInfo *method
                  )

{
  return 0x85;
}


// RVA 0x6c5680


void World_Evolutions_Abilities_Attacks_Stoner_EvoAbility__OnDestroy
               (World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  Helpers_Events_EventBinder_o *pHVar2;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  
  if (cRam0000000184bde589 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Stoner_EvoAbilityData>_OnDestroy__
                 );
    cRam0000000184bde589 = '\x01';
  }
  World_Evolutions_Abilities_Dashes_ADashEvolutionAbility<object>__OnDestroy
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Stoner_EvoAbilityData>_OnDestroy__
            );
  pHVar2 = this->_eventBinder;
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


// RVA 0x6c4d40


void World_Evolutions_Abilities_Attacks_Stoner_EvoAbility__Initialize
               (World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_o *__this,MethodInfo *method)

{
  UnityEngine_Component_o *__this_00;
  UnityEngine_CircleCollider2D_o *__this_01;
  code *pcVar1;
  UnityEngine_GameObject_o *__this_02;
  MethodInfo *in_R8;
  float fVar2;
  
  if (cRam0000000184bde58a == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Stoner_EvoAbilityData>_Initialize__
                 );
    cRam0000000184bde58a = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Stoner_EvoAbilityData>_Initialize__
             ,in_R8);
  __this_00 = (UnityEngine_Component_o *)this->_colliderChild;
  if (__this_00 != (UnityEngine_Component_o *)0x0) {
    __this_02 = UnityEngine_Component__get_gameObject(__this_00);
    if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(__this_02,false);
      __this_01 = this->_colliderChild;
      if (__this_01 != (UnityEngine_CircleCollider2D_o *)0x0) {
        fVar2 = UnityEngine_CircleCollider2D__get_radius(__this_01);
        this->_startingRadius = fVar2;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6c4dc0


void World_Evolutions_Abilities_Attacks_Stoner_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_o *__this,int32_t levelUpRarity
               ,MethodInfo *method)

{
  byte bVar1;
  EvolutionHandler_o *pEVar2;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_o *source;
  UnityEngine_Component_o *__this_01;
  World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_o *__this_02;
  Il2CppObject *pIVar3;
  World_Characters_AmmoHandler_o *__this_03;
  Il2CppClass *distanceChargeCurve;
  code *pcVar4;
  bool bVar5;
  World_Evolutions_Abilities_Attacks_IntDataWrapper_o value;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o maxChargeTime;
  longlong lVar6;
  System_Action_o *listener;
  UnityEngine_GameObject_o *__this_04;
  UnityEngine_Vector2_o distanceRange;
  UnityEngine_Vector2_o damageMultiplierRange;
  
  if (cRam0000000184bde58b == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Stoner_EvoAbilityData>_OnAddedLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Stoner_EvoAbilityData>_get_CurrentLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Stoner_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_OnFeedingDistanceChanged__
                 );
    cRam0000000184bde58b = '\x01';
  }
  World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<object>__OnAddedLevel
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,levelUpRarity,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Stoner_EvoAbilityData>_OnAddedLevel__
            );
  if (this->super.super._CurrentLevel_k__BackingField == 1) {
    pEVar2 = this->super.super._evolutionHandler;
    if ((pEVar2 == (EvolutionHandler_o *)0x0) ||
       ((pEVar2->fields)._StatCharacter_k__BackingField == (World_Characters_IStatCharacter_o *)0x0)
       ) goto code_r0x0001806c4f2c;
    __this_00 = this->_eventBinder;
    lVar6 = FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo);
    if ((lVar6 == 0) || (*(longlong *)(lVar6 + 0xe0) == 0)) goto code_r0x0001806c4f2c;
    source = *(Helpers_Events_Event_o **)(*(longlong *)(lVar6 + 0xe0) + 0x20);
    listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (__this_00 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001806c4f2c;
    Helpers_Events_EventBinder__Bind(__this_00,source,listener,false,1000);
  }
  __this_01 = (UnityEngine_Component_o *)this->_colliderChild;
  if ((__this_01 != (UnityEngine_Component_o *)0x0) &&
     (__this_04 = UnityEngine_Component__get_gameObject(__this_01),
     __this_04 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(__this_04,true);
    if (cRam0000000184bde592 == '\0') {
      il2cpp_init_metadata(&
                    Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Stoner_EvoAbilityData>_get_CurrentLinkedWeapon__
                    ,0);
      il2cpp_init_metadata(&
                    Method_World_Evolutions_Abilities_AEvolutionAbility<Stoner_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                   );
      il2cpp_init_metadata(&
                    Method_World_Evolutions_Abilities_AEvolutionAbility<Stoner_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                   );
      il2cpp_init_metadata(&
                    Method_World_Evolutions_Abilities_AEvolutionAbility<Stoner_EvoAbilityData>_GetValueForCurrentLevel<IntDataWrapper__IntDataRarityMappings>__
                   );
      il2cpp_init_metadata(&
                    Method_World_Evolutions_Abilities_AEvolutionAbility<Stoner_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                   );
      il2cpp_init_metadata(&
                    Method_World_Evolutions_Abilities_AEvolutionAbility<Stoner_EvoAbilityData>_GetValueForCurrentLevel<Vector2__Vector2RarityMappings>__
                   );
      il2cpp_init_metadata(&
                    Method_World_Evolutions_Abilities_AEvolutionAbility<Stoner_EvoAbilityData>_get_EvolutionHandler__
                   );
      il2cpp_init_metadata(&World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_TypeInfo);
      il2cpp_init_metadata(&World_Evolutions_Abilities_Passive_CheekPouch_EvoAbilityData_TypeInfo);
      il2cpp_init_metadata(&World_Evolutions_IEvolutionAbility_TypeInfo);
      il2cpp_init_metadata(&World_Evolutions_Abilities_Passive_PrehensileTail_EvoAbilityData_TypeInfo);
      cRam0000000184bde592 = '\x01';
    }
    __this_02 = (World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_o *)
                this->super._CurrentLinkedWeapon_k__BackingField;
    if (__this_02 != (World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_o *)0x0) {
      bVar1 = (World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_TypeInfo->_2).
              naturalAligment;
      if ((bVar1 <= (__this_02->klass->_2).naturalAligment) &&
         ((__this_02->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
          (Il2CppClass *)World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_TypeInfo))
      {
        pIVar3 = this->super.super._evolutionAbilityData;
        if (pIVar3 != (Il2CppObject *)0x0) {
          value = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<IntDataWrapper__object>
                            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                             (System_Object_array *)pIVar3[5].monitor,
                             (World_Evolutions_Abilities_Attacks_IntDataWrapper_o)0x0,
                             (System_Nullable_ERarity__o)0x0,
                             _Method_World_Evolutions_Abilities_AEvolutionAbility<Stoner_EvoAbilityData>_GetValueForCurrentLevel<IntDataWrapper__IntDataRarityMappings>__
                            );
          pEVar2 = this->super.super._evolutionHandler;
          if ((pEVar2 != (EvolutionHandler_o *)0x0) &&
             (((bVar5 = EvolutionHandler__HasEvolution(pEVar2,0x303), !bVar5 ||
               ((pEVar2 = this->super.super._evolutionHandler,
                pEVar2 != (EvolutionHandler_o *)0x0 &&
                (bVar5 = EvolutionHandler__TryGetEvolutionAbility
                                   (pEVar2,0x303,
                                    (World_Evolutions_IEvolutionAbility_o **)&stack0x00000008), !bVar5)))) &&
              (__this_03 = this->_ammoHandler,
              __this_03 != (World_Characters_AmmoHandler_o *)0x0)))) {
            World_Characters_AmmoHandler__set_MaxAmmo
                      (__this_03,(int32_t)value.fields.Value);
            pIVar3 = this->super.super._evolutionAbilityData;
            if (pIVar3 != (Il2CppObject *)0x0) {
              maxChargeTime =
                   World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                             ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this
                              ,(System_Object_array *)pIVar3[6].klass,
                              (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                              (System_Nullable_ERarity__o)0x0,
                              _Method_World_Evolutions_Abilities_AEvolutionAbility<Stoner_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                             );
              pIVar3 = this->super.super._evolutionAbilityData;
              if (pIVar3 != (Il2CppObject *)0x0) {
                distanceRange =
                     World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<AttackDamageDataWrapper__object>
                               ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)
                                __this,(System_Object_array *)pIVar3[7].monitor,
                                (UnityEngine_Vector2_o)0x0,(System_Nullable_ERarity__o)0x0,
                                _Method_World_Evolutions_Abilities_AEvolutionAbility<Stoner_EvoAbilityData>_GetValueForCurrentLevel<Vector2__Vector2RarityMappings>__
                               );
                pIVar3 = this->super.super._evolutionAbilityData;
                if (pIVar3 != (Il2CppObject *)0x0) {
                  distanceChargeCurve = pIVar3[8].klass;
                  damageMultiplierRange =
                       World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<AttackDamageDataWrapper__object>
                                 ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)
                                  __this,(System_Object_array *)pIVar3[6].monitor,
                                  (UnityEngine_Vector2_o)0x0,(System_Nullable_ERarity__o)0x0,
                                  _Method_World_Evolutions_Abilities_AEvolutionAbility<Stoner_EvoAbilityData>_GetValueForCurrentLevel<Vector2__Vector2RarityMappings>__
                                 );
                  pEVar2 = this->super.super._evolutionHandler;
                  if (((pEVar2 != (EvolutionHandler_o *)0x0) &&
                      ((bVar5 = EvolutionHandler__HasEvolution(pEVar2,0x2ef),
                       !bVar5 || ((pEVar2 = this->super.super._evolutionHandler,
                                  pEVar2 != (EvolutionHandler_o *)0x0 &&
                                  (bVar5 = EvolutionHandler__TryGetEvolutionAbility
                                                     (pEVar2,0x2ef,
                                                      (World_Evolutions_IEvolutionAbility_o **)
                                                      &stack0x00000018), !bVar5)))
                       ))) && (pIVar3 = this->super.super._evolutionAbilityData,
                              pIVar3 != (Il2CppObject *)0x0)) {
                    World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack__SetData
                              (__this_02,(float)maxChargeTime.fields.Value,distanceRange,
                               (UnityEngine_AnimationCurve_o *)distanceChargeCurve,
                               damageMultiplierRange,(UnityEngine_AnimationCurve_o *)pIVar3[7].klass
                               );
                    World_Evolutions_Abilities_Attacks_Stoner_EvoAbility__RefreshAmmoCount
                              (__this);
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
    }
    return;
  }
code_r0x0001806c4f2c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6c57c0


void World_Evolutions_Abilities_Attacks_Stoner_EvoAbility__OnLinkedToNewWeapon
               (World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_o *__this,MethodInfo *method)

{
  byte bVar1;
  World_Characters_AmmoHandler_o *pWVar2;
  Helpers_Events_EventBinder_o *pHVar3;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar4;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar5;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar6;
  EvolutionHandler_o *pEVar7;
  Helpers_Events_Event_o *source;
  World_Stats_PlayerStats_o *pWVar8;
  MoreMountains_InventoryEngine_Inventory_o *pMVar9;
  UnityEngine_CircleCollider2D_o *__this_00;
  code *pcVar10;
  char cVar11;
  System_Action_o *pSVar12;
  Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *__this_01;
  System_Delegate_o *pSVar13;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_OnTriedUsingUnauthorizedAbilityDelegate_o
  *pWVar14;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_OnTriedUsingUnauthorizedAbilityDelegate_o
  *pWVar15;
  longlong lVar16;
  World_Stats_PlayerStats_o *pWVar17;
  World_WorldStats_o *pWVar18;
  longlong *plVar19;
  undefined8 uVar20;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_OnTriedUsingUnauthorizedAbilityDelegate_o
  *pWVar21;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_OnTriedUsingUnauthorizedAbilityDelegate_o
  *pWVar22;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  float fVar23;
  
  if (cRam0000000184bde58c == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Stoner_EvoAbilityData>_OnLinkedToNewWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Stoner_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Stoner_EvoAbilityData>_get_CurrentLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Stoner_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Stoner_EvoAbilityData>_get_SpecializationAbilityId__
                 );
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&System_Action<CharacterChargedRangedAttack_EChargeState>_TypeInfo);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<AmmoHandler>__);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<CharacterChargedRangedAttack_EChargeState>__
                 );
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_EICCharacterAttack_OnTriedUsingUnauthorizedAbilityDelegate_TypeInfo
                 );
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_OnChargeStateChange__
                 );
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_OnDamagedEnemy__);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_OnFeedingDistanceChanged__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_OnTriedUsingUnauthorizedAbility__
                 );
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_RefreshAmmoCount__);
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<Health>_TypeInfo);
    cRam0000000184bde58c = '\x01';
  }
  World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<object>__OnLinkedToNewWeapon
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Stoner_EvoAbilityData>_OnLinkedToNewWeapon__
            );
  pWVar2 = this->_ammoHandler;
  if (pWVar2 != (World_Characters_AmmoHandler_o *)0x0) {
    pHVar3 = this->super._linkedWeaponEventBinder;
    pHVar4 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar2->fields).OnAmmoChanged;
    pSVar12 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (pHVar3 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind<int>
                (pHVar3,pHVar4,pSVar12,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<AmmoHandler>__);
      World_Evolutions_Abilities_Attacks_Stoner_EvoAbility__RefreshAmmoCount
                (__this);
      World_Evolutions_Abilities_Attacks_Stoner_EvoAbility__RefreshWeaponStats
                (__this);
      pWVar5 = this->super._CurrentLinkedWeapon_k__BackingField;
      if (pWVar5 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
        bVar1 = (World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_TypeInfo->_2).
                naturalAligment;
        if ((bVar1 <= (pWVar5->klass->_2).naturalAligment) &&
           ((pWVar5->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
            (Il2CppClass *)World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_TypeInfo)
           ) {
          pHVar3 = this->super._linkedWeaponEventBinder;
          pHVar4 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                   pWVar5[1].fields.super.SingleUseAnimationParameter;
          __this_01 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o
                       *)func_0x00018044fd60(
                                            System_Action<CharacterChargedRangedAttack_EChargeState>_TypeInfo
                                            );
          System_Action<int>___ctor
                    (__this_01,(Il2CppObject *)__this,
                     _Method_World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_OnChargeStateChange__
                     );
          if (pHVar3 != (Helpers_Events_EventBinder_o *)0x0) {
            Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                      (pHVar3,pHVar4,(System_Action_T0__T1__T2__T3__o *)__this_01,false,1000,
                       _Method_Helpers_Events_EventBinder_Bind<CharacterChargedRangedAttack_EChargeState>__
                      );
            pWVar6 = this->super._CurrentLinkedWeapon_k__BackingField;
            if (pWVar6 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
              pWVar22 = (pWVar6->fields).OnTriedUsingUnauthorizedAbility;
              pSVar13 = (System_Delegate_o *)
                        func_0x00018044fd60(
                                           World_Evolutions_Abilities_Attacks_EICCharacterAttack_OnTriedUsingUnauthorizedAbilityDelegate_TypeInfo
                                           );
              Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
              pWVar14 = (World_Evolutions_Abilities_Attacks_EICCharacterAttack_OnTriedUsingUnauthorizedAbilityDelegate_o
                         *)System_Delegate__Remove
                                     ((System_Delegate_o *)pWVar22,pSVar13);
              pWVar22 = (World_Evolutions_Abilities_Attacks_EICCharacterAttack_OnTriedUsingUnauthorizedAbilityDelegate_o
                         *)0x0;
              pWVar15 = pWVar22;
              if (pWVar14 ==
                  (World_Evolutions_Abilities_Attacks_EICCharacterAttack_OnTriedUsingUnauthorizedAbilityDelegate_o
                   *)0x0) {
                (pWVar6->fields).OnTriedUsingUnauthorizedAbility =
                     (World_Evolutions_Abilities_Attacks_EICCharacterAttack_OnTriedUsingUnauthorizedAbilityDelegate_o
                      *)0x0;
              }
              else {
                pWVar21 = pWVar22;
                if (pWVar14->klass ==
                    World_Evolutions_Abilities_Attacks_EICCharacterAttack_OnTriedUsingUnauthorizedAbilityDelegate_TypeInfo
                   ) {
                  pWVar21 = pWVar14;
                }
                if (pWVar21 ==
                    (World_Evolutions_Abilities_Attacks_EICCharacterAttack_OnTriedUsingUnauthorizedAbilityDelegate_o
                     *)0x0) {
                  FUN_18044ee50(pWVar14);
                  pcVar10 = (code *)swi(3);
                  (*pcVar10)();
                  return;
                }
                (pWVar6->fields).OnTriedUsingUnauthorizedAbility = pWVar21;
                if (pWVar14->klass ==
                    World_Evolutions_Abilities_Attacks_EICCharacterAttack_OnTriedUsingUnauthorizedAbilityDelegate_TypeInfo
                   ) {
                  pWVar15 = pWVar14;
                }
                if (pWVar15 ==
                    (World_Evolutions_Abilities_Attacks_EICCharacterAttack_OnTriedUsingUnauthorizedAbilityDelegate_o
                     *)0x0) {
                  FUN_18044ee50(pWVar14,
                                World_Evolutions_Abilities_Attacks_EICCharacterAttack_OnTriedUsingUnauthorizedAbilityDelegate_TypeInfo
                               );
                  pcVar10 = (code *)swi(3);
                  (*pcVar10)();
                  return;
                }
              }
              func_0x00018044ee10(&(pWVar6->fields).OnTriedUsingUnauthorizedAbility,pWVar15);
              pWVar6 = this->super._CurrentLinkedWeapon_k__BackingField;
              if (pWVar6 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
                pWVar15 = (pWVar6->fields).OnTriedUsingUnauthorizedAbility;
                pSVar13 = (System_Delegate_o *)
                          func_0x00018044fd60(
                                             World_Evolutions_Abilities_Attacks_EICCharacterAttack_OnTriedUsingUnauthorizedAbilityDelegate_TypeInfo
                                             );
                Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
                pWVar15 = (World_Evolutions_Abilities_Attacks_EICCharacterAttack_OnTriedUsingUnauthorizedAbilityDelegate_o
                           *)System_Delegate__Combine
                                       ((System_Delegate_o *)pWVar15,pSVar13);
                if (pWVar15 ==
                    (World_Evolutions_Abilities_Attacks_EICCharacterAttack_OnTriedUsingUnauthorizedAbilityDelegate_o
                     *)0x0) {
                  (pWVar6->fields).OnTriedUsingUnauthorizedAbility =
                       (World_Evolutions_Abilities_Attacks_EICCharacterAttack_OnTriedUsingUnauthorizedAbilityDelegate_o
                        *)0x0;
                }
                else {
                  pWVar14 = pWVar22;
                  if (pWVar15->klass ==
                      World_Evolutions_Abilities_Attacks_EICCharacterAttack_OnTriedUsingUnauthorizedAbilityDelegate_TypeInfo
                     ) {
                    pWVar14 = pWVar15;
                  }
                  if (pWVar14 ==
                      (World_Evolutions_Abilities_Attacks_EICCharacterAttack_OnTriedUsingUnauthorizedAbilityDelegate_o
                       *)0x0) {
                    FUN_18044ee50(pWVar15);
                    pcVar10 = (code *)swi(3);
                    (*pcVar10)();
                    return;
                  }
                  (pWVar6->fields).OnTriedUsingUnauthorizedAbility = pWVar14;
                  if (pWVar15->klass ==
                      World_Evolutions_Abilities_Attacks_EICCharacterAttack_OnTriedUsingUnauthorizedAbilityDelegate_TypeInfo
                     ) {
                    pWVar22 = pWVar15;
                  }
                  if (pWVar22 ==
                      (World_Evolutions_Abilities_Attacks_EICCharacterAttack_OnTriedUsingUnauthorizedAbilityDelegate_o
                       *)0x0) {
                    FUN_18044ee50(pWVar15,
                                  World_Evolutions_Abilities_Attacks_EICCharacterAttack_OnTriedUsingUnauthorizedAbilityDelegate_TypeInfo
                                 );
                    pcVar10 = (code *)swi(3);
                    (*pcVar10)();
                    return;
                  }
                }
                func_0x00018044ee10(&(pWVar6->fields).OnTriedUsingUnauthorizedAbility);
                if (this->super.super._CurrentLevel_k__BackingField < 1) {
                  return;
                }
                pHVar3 = this->_eventBinder;
                if (pHVar3 != (Helpers_Events_EventBinder_o *)0x0) {
                  Helpers_Events_EventBinder__UnBind(pHVar3);
                  pEVar7 = this->super.super._evolutionHandler;
                  if ((pEVar7 != (EvolutionHandler_o *)0x0) &&
                     ((pEVar7->fields)._StatCharacter_k__BackingField !=
                      (World_Characters_IStatCharacter_o *)0x0)) {
                    pHVar3 = this->_eventBinder;
                    lVar16 = FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo);
                    if ((lVar16 != 0) && (*(longlong *)(lVar16 + 0xe0) != 0)) {
                      source = *(Helpers_Events_Event_o **)(*(longlong *)(lVar16 + 0xe0) + 0x20);
                      pSVar12 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
                      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
                      if (pHVar3 != (Helpers_Events_EventBinder_o *)0x0) {
                        Helpers_Events_EventBinder__Bind
                                  (pHVar3,source,pSVar12,false,1000);
                        pWVar17 = World_Stats_PlayerStats__get_Instance();
                        pWVar18 = World_WorldStats__get_Instance();
                        if ((((pWVar18 != (World_WorldStats_o *)0x0) &&
                             (pWVar8 = (pWVar18->fields)._originalPlayerStats,
                             pWVar8 != (World_Stats_PlayerStats_o *)0x0)) &&
                            (pMVar9 = (MoreMountains_InventoryEngine_Inventory_o *)
                                      (pWVar8->fields).super.FeedingDistance,
                            pMVar9 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)) &&
                           ((World_Stats_StatValueTypes_AStatValue<int>__get_Value
                                       (pMVar9,
                                        _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__
                                       ), pWVar17 != (World_Stats_PlayerStats_o *)0x0 &&
                            (pMVar9 = (MoreMountains_InventoryEngine_Inventory_o *)
                                      (pWVar17->fields).super.FeedingDistance,
                            pMVar9 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)))) {
                          World_Stats_StatValueTypes_AStatValue<int>__get_Value
                                    (pMVar9,
                                     _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__
                                    );
                          __this_00 = this->_colliderChild;
                          fVar23 = ((extraout_XMM0_Da_00 - extraout_XMM0_Da) -
                                   this->_extraReachFromFeedingDistanceSoFar) +
                                   this->_extraReachFromFeedingDistanceSoFar;
                          this->_extraReachFromFeedingDistanceSoFar = fVar23;
                          if (__this_00 != (UnityEngine_CircleCollider2D_o *)0x0) {
                            UnityEngine_CircleCollider2D__set_radius
                                      (__this_00,fVar23 + this->_startingRadius);
                            plVar19 = (longlong *)
                                      Singleton_get_Instance(
                                                  _Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__
                                                  );
                            if (plVar19 != (longlong *)0x0) {
                              cVar11 = (**(code **)(*plVar19 + 0x1e8))
                                                 (plVar19,0x13,*(undefined8 *)(*plVar19 + 0x1f0));
                              if (((cVar11 != '\0') &&
                                  (cVar11 = (**(code **)(*plVar19 + 0x1e8))
                                                      (plVar19,0x2c3,
                                                       *(undefined8 *)(*plVar19 + 0x1f0)),
                                  cVar11 != '\0')) &&
                                 ((cVar11 = (**(code **)(*plVar19 + 0x1e8))
                                                      (plVar19,0x3bb,
                                                       *(undefined8 *)(*plVar19 + 0x1f0)),
                                  cVar11 != '\0' &&
                                  (this->super.super.
                                   _SpecializationAbilityId_k__BackingField == 0)))) {
                                return;
                              }
                              uVar20 = func_0x00018044fd60(
                                                  UnityEngine_Events_UnityAction<Health>_TypeInfo);
                              System_Action<object>___ctor();
                              (*(pWVar5->klass->vtable)._61_ListenForHitHealthDamageable.methodPtr)
                                        (pWVar5,uVar20,
                                         (pWVar5->klass->vtable)._61_ListenForHitHealthDamageable.
                                         method);
                              return;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          goto code_r0x0001806c5da0;
        }
      }
      return;
    }
  }
code_r0x0001806c5da0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6c5e90


void World_Evolutions_Abilities_Attacks_Stoner_EvoAbility__OnUnlinkedFromOldWeapon
               (World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar2;
  code *pcVar3;
  System_Delegate_o *value;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_OnTriedUsingUnauthorizedAbilityDelegate_o
  *pWVar4;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_OnTriedUsingUnauthorizedAbilityDelegate_o
  *pWVar5;
  
  if (cRam0000000184bde58d == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Stoner_EvoAbilityData>_OnUnlinkedFromOldWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Stoner_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Stoner_EvoAbilityData>_get_CurrentLevel__
                 );
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_EICCharacterAttack_OnTriedUsingUnauthorizedAbilityDelegate_TypeInfo
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_OnTriedUsingUnauthorizedAbility__
                 );
    cRam0000000184bde58d = '\x01';
  }
  Unlockables_UnlockableHelper__OnDestroy
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Stoner_EvoAbilityData>_OnUnlinkedFromOldWeapon__
            );
  pHVar1 = this->super._linkedWeaponEventBinder;
  if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar1);
    pWVar2 = this->super._CurrentLinkedWeapon_k__BackingField;
    if (pWVar2 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
      pWVar4 = (pWVar2->fields).OnTriedUsingUnauthorizedAbility;
      value = (System_Delegate_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Attacks_EICCharacterAttack_OnTriedUsingUnauthorizedAbilityDelegate_TypeInfo
                                 );
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      pWVar4 = (World_Evolutions_Abilities_Attacks_EICCharacterAttack_OnTriedUsingUnauthorizedAbilityDelegate_o
                *)System_Delegate__Remove((System_Delegate_o *)pWVar4,value);
      if (pWVar4 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_OnTriedUsingUnauthorizedAbilityDelegate_o
                     *)0x0) {
        (pWVar2->fields).OnTriedUsingUnauthorizedAbility =
             (World_Evolutions_Abilities_Attacks_EICCharacterAttack_OnTriedUsingUnauthorizedAbilityDelegate_o
              *)0x0;
      }
      else {
        pWVar5 = (World_Evolutions_Abilities_Attacks_EICCharacterAttack_OnTriedUsingUnauthorizedAbilityDelegate_o
                  *)0x0;
        if (pWVar4->klass ==
            World_Evolutions_Abilities_Attacks_EICCharacterAttack_OnTriedUsingUnauthorizedAbilityDelegate_TypeInfo
           ) {
          pWVar5 = pWVar4;
        }
        if (pWVar5 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_OnTriedUsingUnauthorizedAbilityDelegate_o
                       *)0x0) {
          FUN_18044ee50(pWVar4,
                        World_Evolutions_Abilities_Attacks_EICCharacterAttack_OnTriedUsingUnauthorizedAbilityDelegate_TypeInfo
                       );
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        (pWVar2->fields).OnTriedUsingUnauthorizedAbility = pWVar5;
        pWVar5 = (World_Evolutions_Abilities_Attacks_EICCharacterAttack_OnTriedUsingUnauthorizedAbilityDelegate_o
                  *)0x0;
        if (pWVar4->klass ==
            World_Evolutions_Abilities_Attacks_EICCharacterAttack_OnTriedUsingUnauthorizedAbilityDelegate_TypeInfo
           ) {
          pWVar5 = pWVar4;
        }
        if (pWVar5 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_OnTriedUsingUnauthorizedAbilityDelegate_o
                       *)0x0) {
          FUN_18044ee50(pWVar4,
                        World_Evolutions_Abilities_Attacks_EICCharacterAttack_OnTriedUsingUnauthorizedAbilityDelegate_TypeInfo
                       );
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
      }
      func_0x00018044ee10(&(pWVar2->fields).OnTriedUsingUnauthorizedAbility);
      if (0 < this->super.super._CurrentLevel_k__BackingField) {
        pHVar1 = this->_eventBinder;
        if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001806c5fe1;
        Helpers_Events_EventBinder__UnBind(pHVar1);
        World_Evolutions_Abilities_Attacks_Stoner_EvoAbility__UnlistenToHitDamageable
                  (__this);
      }
      return;
    }
  }
code_r0x0001806c5fe1:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6c6720


void World_Evolutions_Abilities_Attacks_Stoner_EvoAbility__UnlistenToHitDamageable
               (World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_o *__this,MethodInfo *method)

{
  byte bVar1;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar2;
  undefined8 uVar3;
  
  if (cRam0000000184bde58e == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Stoner_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_TypeInfo);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_OnDamagedEnemy__);
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<Health>_TypeInfo);
    cRam0000000184bde58e = '\x01';
  }
  pWVar2 = this->super._CurrentLinkedWeapon_k__BackingField;
  if (pWVar2 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
    bVar1 = (World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_TypeInfo->_2).
            naturalAligment;
    if ((bVar1 <= (pWVar2->klass->_2).naturalAligment) &&
       ((pWVar2->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_TypeInfo)) {
      uVar3 = func_0x00018044fd60(UnityEngine_Events_UnityAction<Health>_TypeInfo);
      System_Action<object>___ctor();
      (*(pWVar2->klass->vtable)._62_UnlistenForHitHealthDamageable.methodPtr)
                (pWVar2,uVar3,(pWVar2->klass->vtable)._62_UnlistenForHitHealthDamageable.method);
    }
  }
  return;
}


// RVA 0x6c4ac0


void World_Evolutions_Abilities_Attacks_Stoner_EvoAbility__DoSetSpecialization
               (World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_o *__this,
               int32_t specializationAbilityId,MethodInfo *method)

{
  byte bVar1;
  Il2CppObject *pIVar2;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar3;
  code *pcVar4;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar5;
  World_WorldStats_o *pWVar6;
  undefined8 uVar7;
  
  if (cRam0000000184bde58f == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Stoner_EvoAbilityData>_DoSetSpecialization__
                 );
    cRam0000000184bde58f = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             (System_Type_o *)(ulonglong)(uint)specializationAbilityId,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Stoner_EvoAbilityData>_DoSetSpecialization__
            );
  if (cRam0000000184bde590 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Stoner_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Stoner_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Stoner_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                 );
    il2cpp_init_metadata(&World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_TypeInfo);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_OnDamagedEnemy__);
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<Health>_TypeInfo);
    cRam0000000184bde590 = '\x01';
  }
  pIVar2 = this->super.super._evolutionAbilityData;
  if (pIVar2 != (Il2CppObject *)0x0) {
    WVar5 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (System_Object_array *)pIVar2[8].monitor,
                       (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                       (System_Nullable_ERarity__o)0x0,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<Stoner_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                      );
    pIVar2 = this->super.super._evolutionAbilityData;
    this->_damageIncrease = (float)WVar5.fields.Value;
    if (pIVar2 != (Il2CppObject *)0x0) {
      WVar5 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                        ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                         (System_Object_array *)pIVar2[9].klass,
                         (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                         (System_Nullable_ERarity__o)0x0,
                         _Method_World_Evolutions_Abilities_AEvolutionAbility<Stoner_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                        );
      pWVar6 = World_WorldStats__get_Instance();
      if (pWVar6 != (World_WorldStats_o *)0x0) {
        (pWVar6->fields)._TrackedEnemiesDamageMultiplier_k__BackingField =
             (float)WVar5.fields.Value +
             (pWVar6->fields)._TrackedEnemiesDamageMultiplier_k__BackingField;
        World_Evolutions_Abilities_Attacks_Stoner_EvoAbility__UnlistenToHitDamageable
                  (__this);
        pWVar3 = this->super._CurrentLinkedWeapon_k__BackingField;
        if (pWVar3 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
          bVar1 = (World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_TypeInfo->_2).
                  naturalAligment;
          if ((bVar1 <= (pWVar3->klass->_2).naturalAligment) &&
             ((pWVar3->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
              (Il2CppClass *)
              World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_TypeInfo)) {
            uVar7 = func_0x00018044fd60(UnityEngine_Events_UnityAction<Health>_TypeInfo);
            System_Action<object>___ctor();
            (*(pWVar3->klass->vtable)._61_ListenForHitHealthDamageable.methodPtr)
                      (pWVar3,uVar7,(pWVar3->klass->vtable)._61_ListenForHitHealthDamageable.method)
            ;
          }
        }
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6c6580


void World_Evolutions_Abilities_Attacks_Stoner_EvoAbility__SetSpecializationData
               (World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_o *__this,MethodInfo *method)

{
  byte bVar1;
  Il2CppObject *pIVar2;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar3;
  code *pcVar4;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar5;
  World_WorldStats_o *pWVar6;
  undefined8 uVar7;
  
  if (cRam0000000184bde590 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Stoner_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Stoner_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Stoner_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                 );
    il2cpp_init_metadata(&World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_TypeInfo);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_OnDamagedEnemy__);
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<Health>_TypeInfo);
    cRam0000000184bde590 = '\x01';
  }
  pIVar2 = this->super.super._evolutionAbilityData;
  if (pIVar2 != (Il2CppObject *)0x0) {
    WVar5 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (System_Object_array *)pIVar2[8].monitor,
                       (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                       (System_Nullable_ERarity__o)0x0,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<Stoner_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                      );
    pIVar2 = this->super.super._evolutionAbilityData;
    this->_damageIncrease = (float)WVar5.fields.Value;
    if (pIVar2 != (Il2CppObject *)0x0) {
      WVar5 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                        ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                         (System_Object_array *)pIVar2[9].klass,
                         (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                         (System_Nullable_ERarity__o)0x0,
                         _Method_World_Evolutions_Abilities_AEvolutionAbility<Stoner_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                        );
      pWVar6 = World_WorldStats__get_Instance();
      if (pWVar6 != (World_WorldStats_o *)0x0) {
        (pWVar6->fields)._TrackedEnemiesDamageMultiplier_k__BackingField =
             (float)WVar5.fields.Value +
             (pWVar6->fields)._TrackedEnemiesDamageMultiplier_k__BackingField;
        World_Evolutions_Abilities_Attacks_Stoner_EvoAbility__UnlistenToHitDamageable
                  (__this);
        pWVar3 = this->super._CurrentLinkedWeapon_k__BackingField;
        if (pWVar3 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
          bVar1 = (World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_TypeInfo->_2).
                  naturalAligment;
          if ((bVar1 <= (pWVar3->klass->_2).naturalAligment) &&
             ((pWVar3->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
              (Il2CppClass *)
              World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_TypeInfo)) {
            uVar7 = func_0x00018044fd60(UnityEngine_Events_UnityAction<Health>_TypeInfo);
            System_Action<object>___ctor();
            (*(pWVar3->klass->vtable)._61_ListenForHitHealthDamageable.methodPtr)
                      (pWVar3,uVar7,(pWVar3->klass->vtable)._61_ListenForHitHealthDamageable.method)
            ;
          }
        }
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6c4f80


void World_Evolutions_Abilities_Attacks_Stoner_EvoAbility__OnDamagedEnemy
               (World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_o *__this,
               MoreMountains_TopDownEngine_Health_o *targetHealth,MethodInfo *method)

{
  byte bVar1;
  longlong *plVar2;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar3;
  System_Text_StringBuilder_o *pSVar4;
  World_Characters_PlayerCharmController_o *__this_00;
  code *pcVar5;
  double dVar6;
  char cVar7;
  bool bVar8;
  char cVar9;
  longlong lVar10;
  UnityEngine_Object_o *x;
  World_Stats_PlayerStats_o *entityStats;
  World_Stats_StatChangedResult_o *pWVar11;
  System_String_o *text;
  UnityEngine_GameObject_o *gameObject;
  Il2CppObject *pIVar12;
  World_Statuses_IStatusChanger_o *statusChanger;
  World_Statuses_StatusController_o *__this_01;
  byte bVar13;
  float fVar14;
  World_Stats_StatIncreaseInfo_Fields WStack_58;
  World_Stats_StatIncreaseInfo_Fields WStack_48;
  World_Stats_StatChangedResult_o aWStack_38 [2];
  
  if (cRam0000000184bde591 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Stoner_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Stoner_EvoAbilityData>_get_SpecializationAbilityId__
                 );
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_GenericFloatingTextInfo__
                 );
    il2cpp_init_metadata(&World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IAttackableEntity_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_NonAllocExtensions_GetComponentInParentNonAlloc<BossEntity>__);
    il2cpp_init_metadata(&Method_NonAllocExtensions_GetComponentInParentNonAlloc<IAttackableEntity>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&GameSettings_Settings_TypeInfo);
    cRam0000000184bde591 = '\x01';
  }
  WStack_58.StatToAffect = 0;
  WStack_58.StatValueType = 0;
  WStack_58.DeltaFlatValue = 0.0;
  WStack_58.DeltaPercentageValue = 0.0;
  WStack_48.StatToAffect = 0;
  WStack_48.StatValueType = 0;
  WStack_48.DeltaFlatValue = 0.0;
  WStack_48.DeltaPercentageValue = 0.0;
  lVar10 = *(longlong *)
            (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = FUN_18044d630(lVar10);
  }
  lVar10 = *(longlong *)(*(longlong *)(lVar10 + 0xc0) + 0x10);
  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = FUN_18044d630(lVar10);
  }
  plVar2 = (longlong *)**(longlong **)(lVar10 + 0xb8);
  if (plVar2 == (longlong *)0x0) goto code_r0x0001806c566d;
  bVar13 = 0;
  cVar7 = (**(code **)(*plVar2 + 0x1e8))(plVar2,0x2c3,*(undefined8 *)(*plVar2 + 0x1f0));
  if (cVar7 == '\0') {
    if (targetHealth == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x0001806c566d;
    fVar14 = (float)(*(targetHealth->klass->vtable)._5_get_LastDamage.methodPtr)
                              (targetHealth,(targetHealth->klass->vtable)._5_get_LastDamage.method);
    dVar6 = (double)func_0x0001804e2e80(SUB84((double)fVar14,0));
    if (199 < (int)dVar6) {
      (**(code **)(*plVar2 + 0x1f8))(plVar2,0x2c3,1,0,*(undefined8 *)(*plVar2 + 0x200));
      bVar13 = 1;
    }
  }
  cVar7 = (**(code **)(*plVar2 + 0x1e8))(plVar2,0x13,*(undefined8 *)(*plVar2 + 0x1f0));
  if (cVar7 == '\0') {
    if (targetHealth == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x0001806c566d;
    bVar8 = MoreMountains_TopDownEngine_Health__get_IsAlive(targetHealth);
    if (!bVar8) {
      x = (UnityEngine_Object_o *)
          NonAllocExtensions__GetComponentInParentNonAlloc<object>
                    ((UnityEngine_Component_o *)targetHealth,true,
                     _Method_NonAllocExtensions_GetComponentInParentNonAlloc<BossEntity>__);
      bVar8 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
      if (bVar8) {
        if (x == (UnityEngine_Object_o *)0x0) goto code_r0x0001806c566d;
        if (*(char *)((longlong)&x[0xe].fields.m_CachedPtr + 4) == '\0') {
          (**(code **)(*plVar2 + 0x1f8))(plVar2,0x13,1,0,*(undefined8 *)(*plVar2 + 0x200));
          bVar13 = 1;
        }
      }
    }
  }
  cVar7 = (**(code **)(*plVar2 + 0x1e8))(plVar2,0x3bb,*(undefined8 *)(*plVar2 + 0x1f0));
  if (cVar7 == '\0') {
    if (targetHealth == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x0001806c566d;
    bVar8 = MoreMountains_TopDownEngine_Health__get_IsAlive(targetHealth);
    if ((!bVar8) &&
       (pWVar3 = this->super._CurrentLinkedWeapon_k__BackingField,
       pWVar3 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0)) {
      bVar1 = (World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_TypeInfo->_2).
              naturalAligment;
      if ((bVar1 <= (pWVar3->klass->_2).naturalAligment) &&
         (((pWVar3->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
           (Il2CppClass *)World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_TypeInfo
          && (*(char *)&pWVar3[1].fields.super.DelayBeforeUseAnimationParameter != '\0')))) {
        (**(code **)(*plVar2 + 0x1f8))(plVar2,0x3bb,1,0,*(undefined8 *)(*plVar2 + 0x200));
        bVar13 = 1;
      }
    }
  }
  cVar7 = '\0';
  if (this->super.super._SpecializationAbilityId_k__BackingField == 0x8c) {
    if (targetHealth == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x0001806c566d;
    bVar8 = MoreMountains_TopDownEngine_Health__get_IsAlive(targetHealth);
    if (!bVar8) {
      entityStats = World_Stats_PlayerStats__get_Instance();
      pSVar4 = this->_stringBuilder;
      if (pSVar4 == (System_Text_StringBuilder_o *)0x0) goto code_r0x0001806c566d;
      System_Text_StringBuilder__Clear(pSVar4);
      WStack_58.StatToAffect = 0x65;
      WStack_58.StatValueType = 0;
      WStack_58.DeltaPercentageValue = 0.0;
      WStack_58.DeltaFlatValue = this->_damageIncrease;
      pWVar11 = World_Stats_StatIncreaseInfo__ApplyToStats
                          (aWStack_38,(World_Stats_StatIncreaseInfo_o *)&WStack_58,
                           (World_Stats_AEntityStats_o *)entityStats,this->_stringBuilder
                           );
      fVar14 = (pWVar11->fields).DeltaFlatValue;
      if (0.0 < fVar14) {
        pSVar4 = this->_stringBuilder;
        this->_adChangedSoFar = fVar14 + this->_adChangedSoFar;
        if (pSVar4 == (System_Text_StringBuilder_o *)0x0) goto code_r0x0001806c566d;
        System_Text_StringBuilder__AppendLine(pSVar4);
      }
      WStack_48.StatToAffect = 100;
      WStack_48.StatValueType = 0;
      WStack_48.DeltaPercentageValue = 0.0;
      WStack_48.DeltaFlatValue = this->_damageIncrease;
      pWVar11 = World_Stats_StatIncreaseInfo__ApplyToStats
                          (aWStack_38,(World_Stats_StatIncreaseInfo_o *)&WStack_48,
                           (World_Stats_AEntityStats_o *)entityStats,this->_stringBuilder
                           );
      fVar14 = (pWVar11->fields).DeltaFlatValue;
      if (0.0 < fVar14) {
        this->_pdChangedSoFar = fVar14 + this->_pdChangedSoFar;
      }
      if (0 < GameSettings_Settings_TypeInfo->static_fields->__popupTextLevel) {
        pSVar4 = this->_stringBuilder;
        if (pSVar4 == (System_Text_StringBuilder_o *)0x0) goto code_r0x0001806c566d;
        text = (System_String_o *)(*(pSVar4->klass->vtable)._3_ToString.methodPtr)();
        pSVar4 = this->_stringBuilder;
        if (pSVar4 == (System_Text_StringBuilder_o *)0x0) goto code_r0x0001806c566d;
        System_Text_StringBuilder__Clear(pSVar4);
        lVar10 = FUN_1805a2f60(0);
        if ((lVar10 == 0) ||
           (*(MoreMountains_TopDownEngine_GenericFloatingTextInfo_o **)(lVar10 + 0x200) ==
            (MoreMountains_TopDownEngine_GenericFloatingTextInfo_o *)0x0))
        goto code_r0x0001806c566d;
        MoreMountains_TopDownEngine_GenericFloatingTextInfo__TriggerStatChanged
                  (*(MoreMountains_TopDownEngine_GenericFloatingTextInfo_o **)(lVar10 + 0x200),text,
                   true);
      }
    }
  }
  if (this->super.super._SpecializationAbilityId_k__BackingField == 0x8d) {
    if (targetHealth == (MoreMountains_TopDownEngine_Health_o *)0x0) {
code_r0x0001806c566d:
      /*NullRef*/ THROW();
      return;
    }
    bVar8 = MoreMountains_TopDownEngine_Health__get_IsAlive(targetHealth);
    if (bVar8) {
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)targetHealth);
      pIVar12 = NonAllocExtensions__GetComponentInParentNonAlloc<object>
                          (gameObject,true,
                           _Method_NonAllocExtensions_GetComponentInParentNonAlloc<IAttackableEntity>__
                          );
      if (pIVar12 == (Il2CppObject *)0x0) goto code_r0x0001806c566d;
      cVar9 = FUN_180003600(7,World_Characters_IAttackableEntity_TypeInfo,pIVar12);
      if (cVar9 == '\0') {
        statusChanger = (World_Statuses_IStatusChanger_o *)FUN_1805a2f60(0);
        lVar10 = FUN_180003600(8,World_Characters_IAttackableEntity_TypeInfo,pIVar12);
        if ((((lVar10 == 0) ||
             (__this_01 = (World_Statuses_StatusController_o *)
                          FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo,lVar10),
             __this_01 == (World_Statuses_StatusController_o *)0x0)) ||
            (World_Statuses_StatusController__AddStatus
                       (__this_01,0x100,statusChanger),
            statusChanger == (World_Statuses_IStatusChanger_o *)0x0)) ||
           (__this_00 = (World_Characters_PlayerCharmController_o *)statusChanger[0x29].monitor,
           __this_00 == (World_Characters_PlayerCharmController_o *)0x0)) goto code_r0x0001806c566d;
        (__this_00->fields).super._CurrentFocusedAttackableEntity_k__BackingField =
             (World_Characters_IAttackableEntity_o *)pIVar12;
        func_0x00018044ee10(&(__this_00->fields).super.
                             _CurrentFocusedAttackableEntity_k__BackingField);
        World_Characters_PlayerCharmController__RefreshAlliesAttackTarget
                  (__this_00);
      }
    }
  }
  cVar9 = (**(code **)(*plVar2 + 0x1e8))(plVar2,0x13,*(undefined8 *)(*plVar2 + 0x1f0));
  if ((cVar9 != '\0') &&
     (cVar9 = (**(code **)(*plVar2 + 0x1e8))(plVar2,0x2c3,*(undefined8 *)(*plVar2 + 0x1f0)),
     cVar9 != '\0')) {
    cVar7 = (**(code **)(*plVar2 + 0x1e8))(plVar2,0x3bb,*(undefined8 *)(*plVar2 + 0x1f0));
  }
  bVar1 = 0;
  if (cVar7 != '\0') {
    bVar1 = bVar13;
  }
  if ((bool)(bVar1 & this->super.super._SpecializationAbilityId_k__BackingField == 0)) {
    World_Evolutions_Abilities_Attacks_Stoner_EvoAbility__UnlistenToHitDamageable
              (__this);
  }
  return;
}


// RVA 0x6c6120


void World_Evolutions_Abilities_Attacks_Stoner_EvoAbility__RefreshWeaponStats
               (World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_o *__this,MethodInfo *method)

{
  byte bVar1;
  World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_o *__this_00;
  Il2CppObject *pIVar2;
  EvolutionHandler_o *pEVar3;
  World_Characters_AmmoHandler_o *__this_01;
  Il2CppClass *distanceChargeCurve;
  code *pcVar4;
  bool bVar5;
  World_Evolutions_Abilities_Attacks_IntDataWrapper_Fields value;
  int iVar6;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o maxChargeTime;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar7;
  longlong *plVar8;
  UnityEngine_Vector2_o distanceRange;
  UnityEngine_Vector2_Fields UVar9;
  longlong *plVar10;
  float fVar11;
  UnityEngine_Vector2_o damageMultiplierRange;
  float fVar12;
  World_Evolutions_IEvolutionAbility_o *apWStackX_8 [2];
  World_Evolutions_IEvolutionAbility_o *pWStackX_18;
  UnityEngine_Vector2_Fields UStackX_20;
  
  if (cRam0000000184bde592 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Stoner_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Stoner_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Stoner_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Stoner_EvoAbilityData>_GetValueForCurrentLevel<IntDataWrapper__IntDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Stoner_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Stoner_EvoAbilityData>_GetValueForCurrentLevel<Vector2__Vector2RarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Stoner_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_Abilities_Passive_CheekPouch_EvoAbilityData_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_IEvolutionAbility_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_Abilities_Passive_PrehensileTail_EvoAbilityData_TypeInfo);
    cRam0000000184bde592 = '\x01';
  }
  __this_00 = (World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_o *)
              this->super._CurrentLinkedWeapon_k__BackingField;
  apWStackX_8[0] = (World_Evolutions_IEvolutionAbility_o *)0x0;
  pWStackX_18 = (World_Evolutions_IEvolutionAbility_o *)0x0;
  if (__this_00 != (World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_o *)0x0) {
    bVar1 = (World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_TypeInfo->_2).
            naturalAligment;
    if ((bVar1 <= (__this_00->klass->_2).naturalAligment) &&
       ((__this_00->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_TypeInfo)) {
      pIVar2 = this->super.super._evolutionAbilityData;
      if (pIVar2 != (Il2CppObject *)0x0) {
        value.Value = (int32_t)World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<IntDataWrapper__object>
                                         ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o
                                           *)__this,(System_Object_array *)pIVar2[5].monitor,
                                          (World_Evolutions_Abilities_Attacks_IntDataWrapper_o)0x0,
                                          (System_Nullable_ERarity__o)0x0,
                                          _Method_World_Evolutions_Abilities_AEvolutionAbility<Stoner_EvoAbilityData>_GetValueForCurrentLevel<IntDataWrapper__IntDataRarityMappings>__
                                         );
        pEVar3 = this->super.super._evolutionHandler;
        if (pEVar3 != (EvolutionHandler_o *)0x0) {
          bVar5 = EvolutionHandler__HasEvolution(pEVar3,0x303);
          if (bVar5) {
            pEVar3 = this->super.super._evolutionHandler;
            if (pEVar3 == (EvolutionHandler_o *)0x0) goto DAT_1806c6575;
            bVar5 = EvolutionHandler__TryGetEvolutionAbility
                              (pEVar3,0x303,apWStackX_8);
            if (bVar5) {
              if (apWStackX_8[0] == (World_Evolutions_IEvolutionAbility_o *)0x0) goto DAT_1806c6575;
              iVar6 = FUN_180003600(1,World_Evolutions_IEvolutionAbility_TypeInfo);
              if (iVar6 == 0x1f) {
                if ((apWStackX_8[0] == (World_Evolutions_IEvolutionAbility_o *)0x0) ||
                   (plVar8 = (longlong *)FUN_180003600(4), plVar8 == (longlong *)0x0))
                goto DAT_1806c6575;
                plVar10 = (longlong *)0x0;
                if ((World_Evolutions_Abilities_Passive_CheekPouch_EvoAbilityData_c *)*plVar8 ==
                    World_Evolutions_Abilities_Passive_CheekPouch_EvoAbilityData_TypeInfo) {
                  plVar10 = plVar8;
                }
                if (plVar10 == (longlong *)0x0) goto DAT_1806c6575;
                World_Evolutions_Abilities_AEvolutionAbility<object>__GetDeltaValueForCurrentLevel
                          ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                           (World_Evolutions_Abilities_Attacks_IntDataRarityMappings_array *)
                           plVar10[7],&this->_extraAmmoFromStorageSoFar,
                           (System_Nullable_ERarity__o)0x0,true,
                           _Method_World_Evolutions_Abilities_AEvolutionAbility<Stoner_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                          );
                value.Value = value.Value + this->_extraAmmoFromStorageSoFar;
              }
            }
          }
          __this_01 = this->_ammoHandler;
          if (__this_01 != (World_Characters_AmmoHandler_o *)0x0) {
            World_Characters_AmmoHandler__set_MaxAmmo(__this_01,value.Value);
            pIVar2 = this->super.super._evolutionAbilityData;
            if (pIVar2 != (Il2CppObject *)0x0) {
              maxChargeTime =
                   World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                             ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this
                              ,(System_Object_array *)pIVar2[6].klass,
                              (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                              (System_Nullable_ERarity__o)0x0,
                              _Method_World_Evolutions_Abilities_AEvolutionAbility<Stoner_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                             );
              pIVar2 = this->super.super._evolutionAbilityData;
              if (pIVar2 != (Il2CppObject *)0x0) {
                distanceRange =
                     World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<AttackDamageDataWrapper__object>
                               ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)
                                __this,(System_Object_array *)pIVar2[7].monitor,
                                (UnityEngine_Vector2_o)0x0,(System_Nullable_ERarity__o)0x0,
                                _Method_World_Evolutions_Abilities_AEvolutionAbility<Stoner_EvoAbilityData>_GetValueForCurrentLevel<Vector2__Vector2RarityMappings>__
                               );
                pIVar2 = this->super.super._evolutionAbilityData;
                if (pIVar2 != (Il2CppObject *)0x0) {
                  distanceChargeCurve = pIVar2[8].klass;
                  UVar9 = (UnityEngine_Vector2_Fields)
                          World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<AttackDamageDataWrapper__object>
                                    ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *
                                     )__this,(System_Object_array *)pIVar2[6].monitor,
                                     (UnityEngine_Vector2_o)0x0,(System_Nullable_ERarity__o)0x0,
                                     _Method_World_Evolutions_Abilities_AEvolutionAbility<Stoner_EvoAbilityData>_GetValueForCurrentLevel<Vector2__Vector2RarityMappings>__
                                    );
                  pEVar3 = this->super.super._evolutionHandler;
                  UStackX_20 = UVar9;
                  if (pEVar3 != (EvolutionHandler_o *)0x0) {
                    UStackX_20.y = UVar9.y;
                    fVar12 = UStackX_20.y;
                    bVar5 = EvolutionHandler__HasEvolution(pEVar3,0x2ef);
                    if (bVar5) {
                      pEVar3 = this->super.super._evolutionHandler;
                      if (pEVar3 == (EvolutionHandler_o *)0x0) goto DAT_1806c6575;
                      bVar5 = EvolutionHandler__TryGetEvolutionAbility
                                        (pEVar3,0x2ef,&pWStackX_18);
                      if (bVar5) {
                        if (pWStackX_18 == (World_Evolutions_IEvolutionAbility_o *)0x0)
                        goto DAT_1806c6575;
                        iVar6 = FUN_180003600(1);
                        if (iVar6 == 0x29) {
                          if ((pWStackX_18 == (World_Evolutions_IEvolutionAbility_o *)0x0) ||
                             (plVar8 = (longlong *)FUN_180003600(4), plVar8 == (longlong *)0x0))
                          goto DAT_1806c6575;
                          plVar10 = (longlong *)0x0;
                          if ((World_Evolutions_Abilities_Passive_PrehensileTail_EvoAbilityData_c *)
                              *plVar8 ==
                              World_Evolutions_Abilities_Passive_PrehensileTail_EvoAbilityData_TypeInfo
                             ) {
                            plVar10 = plVar8;
                          }
                          if (plVar10 == (longlong *)0x0) goto DAT_1806c6575;
                          WVar7 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                                            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o
                                              *)__this,(System_Object_array *)plVar10[9],
                                             (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o
                                              )0x0,(System_Nullable_ERarity__o)0x0,
                                             _Method_World_Evolutions_Abilities_AEvolutionAbility<Stoner_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                                            );
                          fVar11 = UVar9.x;
                          UVar9.y = 0.0;
                          UVar9.x = fVar11 * (float)WVar7.fields.Value;
                          fVar12 = fVar12 * (float)WVar7.fields.Value;
                        }
                      }
                    }
                    pIVar2 = this->super.super._evolutionAbilityData;
                    if (pIVar2 != (Il2CppObject *)0x0) {
                      damageMultiplierRange.fields.x = UVar9.x;
                      damageMultiplierRange.fields.y = fVar12;
                      World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack__SetData
                                (__this_00,(float)maxChargeTime.fields.Value,distanceRange,
                                 (UnityEngine_AnimationCurve_o *)distanceChargeCurve,
                                 damageMultiplierRange,
                                 (UnityEngine_AnimationCurve_o *)pIVar2[7].klass);
                      World_Evolutions_Abilities_Attacks_Stoner_EvoAbility__RefreshAmmoCount
                                (__this);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
DAT_1806c6575:
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x6c4f40


void World_Evolutions_Abilities_Attacks_Stoner_EvoAbility__OnChargeStateChange
               (World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_o *__this,int32_t state,
               MethodInfo *method)

{
  World_Characters_AmmoHandler_o *__this_00;
  code *pcVar1;
  
  if (state == 2) {
    __this_00 = this->_ammoHandler;
    if (__this_00 == (World_Characters_AmmoHandler_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    World_Characters_AmmoHandler__ConsumeAmmo(__this_00,1);
    World_Evolutions_Abilities_Attacks_Stoner_EvoAbility__RefreshAmmoCount(__this)
    ;
  }
  return;
}


// RVA 0x6c4c90


bool World_Evolutions_Abilities_Attacks_Stoner_EvoAbility__GetContextualAbilityInfo
               (World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_o *__this,
               System_String_o **contextualInfo,MethodInfo *method)

{
  int32_t iVar1;
  World_Characters_AmmoHandler_o *pWVar2;
  code *pcVar3;
  undefined1 uVar4;
  Il2CppObject *arg0;
  Il2CppObject *arg1;
  System_String_o *pSVar5;
  int32_t aiStackX_8 [2];
  int32_t aiStackX_20 [2];
  
  pWVar2 = this->_ammoHandler;
  if (pWVar2 != (World_Characters_AmmoHandler_o *)0x0) {
    iVar1 = (pWVar2->fields).__maxAmmo;
    aiStackX_8[0] = (pWVar2->fields).__currentAmmo;
    arg0 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_8);
    aiStackX_20[0] = iVar1;
    arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_20);
    pSVar5 = System_String__Format(_Str__0___1_,arg0,arg1);
    *contextualInfo = pSVar5;
    func_0x00018044ee10(contextualInfo,pSVar5);
    return true;
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x6c6000


void World_Evolutions_Abilities_Attacks_Stoner_EvoAbility__RefreshAmmoCount
               (World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_o *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar1;
  World_Characters_AmmoHandler_o *pWVar2;
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *pWVar3;
  Helpers_Events_Event_EAttackSlot__IContextualAbilityInfo__o *__this_00;
  code *pcVar4;
  bool bVar5;
  int32_t arg0;
  
  if (cRam0000000184bde594 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Stoner_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_Event<EAttackSlot__IContextualAbilityInfo>_Invoke__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bde594 = '\x01';
  }
  pWVar1 = this->super._CurrentLinkedWeapon_k__BackingField;
  bVar5 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    return;
  }
  pWVar2 = this->_ammoHandler;
  if ((pWVar2 != (World_Characters_AmmoHandler_o *)0x0) &&
     (pWVar1 = this->super._CurrentLinkedWeapon_k__BackingField,
     pWVar1 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0)) {
    (pWVar1->fields).super.InputAuthorized = 0 < (pWVar2->fields).__currentAmmo;
    pWVar1 = this->super._CurrentLinkedWeapon_k__BackingField;
    if ((pWVar1 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) &&
       (pWVar3 = (pWVar1->fields)._AttackHandler_k__BackingField,
       pWVar3 != (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0)) {
      arg0 = (*(code *)pWVar3->klass[1]._1.image)(pWVar3,pWVar3->klass[1]._1.gc_desc);
      __this_00 = World_WorldEvents_TypeInfo->static_fields->OnRefreshContextualAbilityInfoRequested
      ;
      if (__this_00 == (Helpers_Events_Event_EAttackSlot__IContextualAbilityInfo__o *)0x0) {
        return;
      }
      Helpers_Events_Event<Int32Enum__object>__Invoke
                ((Helpers_Events_Event_T0__T1__o *)__this_00,arg0,(Il2CppObject *)__this,
                 _Method_Helpers_Events_Event<EAttackSlot__IContextualAbilityInfo>_Invoke__);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6c49d0


void World_Evolutions_Abilities_Attacks_Stoner_EvoAbility__DoResetToInitialLevel
               (World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_o *__this,MethodInfo *method)

{
  float *pfVar1;
  UnityEngine_Component_o *__this_00;
  UnityEngine_CircleCollider2D_o *__this_01;
  World_Stats_StatValueTypes_HybridStatValue_o *__this_02;
  code *pcVar2;
  char cVar3;
  UnityEngine_GameObject_o *__this_03;
  World_Stats_PlayerStats_o *pWVar4;
  undefined8 unaff_RDI;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde595 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Stoner_EvoAbilityData>_DoResetToInitialLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Stoner_EvoAbilityData>_ResetHybridStat_Flat__
                 );
    cRam0000000184bde595 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Stoner_EvoAbilityData>_DoResetToInitialLevel__
             ,in_R8);
  __this_00 = (UnityEngine_Component_o *)this->_colliderChild;
  if (__this_00 != (UnityEngine_Component_o *)0x0) {
    __this_03 = UnityEngine_Component__get_gameObject(__this_00);
    if (__this_03 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(__this_03,false);
      __this_01 = this->_colliderChild;
      if (__this_01 != (UnityEngine_CircleCollider2D_o *)0x0) {
        UnityEngine_CircleCollider2D__set_radius
                  (__this_01,this->_startingRadius);
        this->_extraReachFromFeedingDistanceSoFar = 0.0;
        this->_extraAmmoFromStorageSoFar = 0;
        pWVar4 = World_Stats_PlayerStats__get_Instance();
        if (pWVar4 != (World_Stats_PlayerStats_o *)0x0) {
          World_Evolutions_Abilities_AEvolutionAbility<object>__ResetHybridStat_Flat
                    ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                     (pWVar4->fields).super.BaseAbilityDamage,&this->_adChangedSoFar,
                     _Method_World_Evolutions_Abilities_AEvolutionAbility<Stoner_EvoAbilityData>_ResetHybridStat_Flat__
                    );
          pfVar1 = &this->_pdChangedSoFar;
          __this_02 = (pWVar4->fields).super.BasePhysicalDamage;
          cVar3 = FUN_18058b250(*pfVar1,0,0,
                                _Method_World_Evolutions_Abilities_AEvolutionAbility<Stoner_EvoAbilityData>_ResetHybridStat_Flat__
                                ,unaff_RDI);
          if (cVar3 == '\0') {
            if (__this_02 == (World_Stats_StatValueTypes_HybridStatValue_o *)0x0) {
              /*NullRef*/ THROW();
              return;
            }
            World_Stats_StatValueTypes_HybridStatValue__set_FlatValue
                      (__this_02,(__this_02->fields)._currentFlatValue - *pfVar1);
            *pfVar1 = 0.0;
          }
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6c5dd0


void World_Evolutions_Abilities_Attacks_Stoner_EvoAbility__OnTriedUsingUnauthorizedAbility
               (World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_o *__this,MethodInfo *method)

{
  World_Characters_AmmoHandler_o *pWVar1;
  AK_Wwise_Event_o *pAVar2;
  code *pcVar3;
  char cVar4;
  World_Characters_IStatCharacter_o *pWVar5;
  UnityEngine_GameObject_o *gameObject;
  
  if (cRam0000000184bde596 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Stoner_EvoAbilityData>_get_StatCharacter__
                 );
    il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
    cRam0000000184bde596 = '\x01';
  }
  pWVar1 = this->_ammoHandler;
  if (pWVar1 != (World_Characters_AmmoHandler_o *)0x0) {
    if ((pWVar1->fields).__currentAmmo != 0) {
      return;
    }
    pAVar2 = this->_triedUsingUnathorizedAttackSfx;
    if (pAVar2 != (AK_Wwise_Event_o *)0x0) {
      cVar4 = (*(pAVar2->klass->vtable)._8_IsValid.methodPtr)
                        (pAVar2,(pAVar2->klass->vtable)._8_IsValid.method);
      if (cVar4 == '\0') {
        return;
      }
      pAVar2 = this->_triedUsingUnathorizedAttackSfx;
      pWVar5 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                         ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                          _Method_World_Evolutions_Abilities_AEvolutionAbility<Stoner_EvoAbilityData>_get_StatCharacter__
                         );
      if ((pWVar5 != (World_Characters_IStatCharacter_o *)0x0) &&
         (gameObject = (UnityEngine_GameObject_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo),
         pAVar2 != (AK_Wwise_Event_o *)0x0)) {
        AK_Wwise_Event__Post(pAVar2,gameObject);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6c56e0


void World_Evolutions_Abilities_Attacks_Stoner_EvoAbility__OnFeedingDistanceChanged
               (World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_o *__this,MethodInfo *method)

{
  World_Stats_PlayerStats_o *pWVar1;
  MoreMountains_InventoryEngine_Inventory_o *pMVar2;
  UnityEngine_CircleCollider2D_o *obj;
  longlong lVar3;
  code *pcVar4;
  World_Stats_PlayerStats_o *pWVar5;
  World_WorldStats_o *pWVar6;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  float fVar7;
  undefined4 unaff_XMM6_Da;
  undefined4 unaff_XMM6_Db;
  undefined4 unaff_XMM6_Dc;
  undefined4 unaff_XMM6_Dd;
  undefined8 uVar8;
  undefined8 uVar9;
  
  uVar8 = CONCAT44(unaff_XMM6_Db,unaff_XMM6_Da);
  uVar9 = CONCAT44(unaff_XMM6_Dd,unaff_XMM6_Dc);
  pWVar5 = World_Stats_PlayerStats__get_Instance();
  pWVar6 = World_WorldStats__get_Instance();
  if (((pWVar6 != (World_WorldStats_o *)0x0) &&
      (pWVar1 = (pWVar6->fields)._originalPlayerStats, pWVar1 != (World_Stats_PlayerStats_o *)0x0))
     && (pMVar2 = (MoreMountains_InventoryEngine_Inventory_o *)
                  (pWVar1->fields).super.FeedingDistance,
        pMVar2 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (pMVar2,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    if ((pWVar5 != (World_Stats_PlayerStats_o *)0x0) &&
       (pMVar2 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar5->fields).super.FeedingDistance
       , pMVar2 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (pMVar2,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      obj = this->_colliderChild;
      fVar7 = ((extraout_XMM0_Da_00 - extraout_XMM0_Da) -
              this->_extraReachFromFeedingDistanceSoFar) +
              this->_extraReachFromFeedingDistanceSoFar;
      this->_extraReachFromFeedingDistanceSoFar = fVar7;
      if (obj != (UnityEngine_CircleCollider2D_o *)0x0) {
        fVar7 = fVar7 + this->_startingRadius;
        if (cRam0000000184bf5a11 == '\0') {
          il2cpp_init_metadata(&
                        Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<CircleCollider2D>__
                        ,fVar7,0,in_R9,uVar8,uVar9,unaff_RBX);
          cRam0000000184bf5a11 = '\x01';
        }
        if (obj != (UnityEngine_CircleCollider2D_o *)0x0) {
          lVar3 = (obj->fields).super.super.super.super.m_CachedPtr;
          if (lVar3 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)obj);
          }
          if (pcRam0000000184bf5a20 == (code *)0x0) {
            pcRam0000000184bf5a20 = (code *)FUN_18044fe30(&UNK_183aeae10);
          }
                                                  (*pcRam0000000184bf5a20)(lVar3,fVar7);
          return;
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6c6800


void World_Evolutions_Abilities_Attacks_Stoner_EvoAbility___ctor
               (World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_o *__this,MethodInfo *method)

{
  System_Text_StringBuilder_o *__this_00;
  Helpers_Events_EventBinder_o *pHVar1;
  undefined8 unaff_RBX;
  undefined8 unaff_RDI;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde598 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Stoner_EvoAbilityData>__ctor__
                 );
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    il2cpp_init_metadata(&System_Text_StringBuilder_TypeInfo);
    cRam0000000184bde598 = '\x01';
  }
  __this_00 = (System_Text_StringBuilder_o *)func_0x00018044fd60(System_Text_StringBuilder_TypeInfo)
  ;
  System_Text_StringBuilder___ctor(__this_00);
  this->_stringBuilder = __this_00;
  func_0x00018044ee10(&this->_stringBuilder);
  pHVar1 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar1);
  this->_eventBinder = pHVar1;
  func_0x00018044ee10(&this->_eventBinder,pHVar1);
  pHVar1 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar1);
  this->super._linkedWeaponEventBinder = pHVar1;
  func_0x00018044ee10(&this->super._linkedWeaponEventBinder,pHVar1,in_R8,in_R9,unaff_RDI)
  ;
  return;
}


