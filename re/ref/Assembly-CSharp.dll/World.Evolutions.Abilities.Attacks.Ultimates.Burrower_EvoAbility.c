// RVA 0x6b5ab0


int32_t World_Evolutions_Abilities_Attacks_Ultimates_Burrower_EvoAbility__get_AttackAbilityId
                  (World_Evolutions_Abilities_Attacks_Ultimates_Burrower_EvoAbility_o *__this,
                  MethodInfo *method)

{
  return 0x131;
}


// RVA 0x6b50d0


void World_Evolutions_Abilities_Attacks_Ultimates_Burrower_EvoAbility__OnDestroy
               (World_Evolutions_Abilities_Attacks_Ultimates_Burrower_EvoAbility_o *__this,
               MethodInfo *method)

{
  EvolutionHandler_o *pEVar1;
  World_Characters_PlayerCharacter_o *pWVar2;
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar3;
  code *pcVar4;
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_CharacterStates_CharacterConditions__c
  *pMVar5;
  bool bVar6;
  System_Delegate_o *pSVar7;
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *pMVar8;
  longlong lVar9;
  
  if (cRam0000000184bde5ac == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Burrower_EvoAbilityData>_OnDestroy__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Burrower_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Ultimates_Burrower_EvoAbility_OnPlayerConditionStateChanged__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&
                  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
                 );
    cRam0000000184bde5ac = '\x01';
  }
  World_Evolutions_Abilities_Dashes_ADashEvolutionAbility<object>__OnDestroy
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Burrower_EvoAbilityData>_OnDestroy__
            );
  pEVar1 = this->super.super.super._evolutionHandler;
  if (pEVar1 != (EvolutionHandler_o *)0x0) {
    pWVar2 = (pEVar1->fields)._PlayerCharacter_k__BackingField;
    bVar6 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar6) {
      pEVar1 = this->super.super.super._evolutionHandler;
      if ((pEVar1 == (EvolutionHandler_o *)0x0) ||
         (pWVar2 = (pEVar1->fields)._PlayerCharacter_k__BackingField,
         pWVar2 == (World_Characters_PlayerCharacter_o *)0x0)) goto code_r0x0001806b524a;
      if ((pWVar2->fields).super.super.ConditionState !=
          (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0) {
        pMVar3 = (pWVar2->fields).super.super.ConditionState;
        pMVar8 = (pMVar3->fields).OnStateChange;
        pSVar7 = (System_Delegate_o *)
                 func_0x00018044fd60(
                                    MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
                                    );
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        pSVar7 = System_Delegate__Remove((System_Delegate_o *)pMVar8,pSVar7);
        pMVar5 = 
        MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
        ;
        if (pSVar7 == (System_Delegate_o *)0x0) {
          (pMVar3->fields).OnStateChange =
               (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)0x0;
          lVar9 = 0;
        }
        else {
          pMVar8 = (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)
                   func_0x00018044ee30(pSVar7,
                                       MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
                                      );
          if (pMVar8 == (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)0x0) {
            FUN_18044ee50(pSVar7,pMVar5);
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          (pMVar3->fields).OnStateChange = pMVar8;
          pMVar5 = 
          MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
          ;
          lVar9 = func_0x00018044ee30(pSVar7,
                                      MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
                                     );
          if (lVar9 == 0) {
            FUN_18044ee50(pSVar7,pMVar5);
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
        }
        func_0x00018044ee10(&(pMVar3->fields).OnStateChange,lVar9);
      }
    }
    return;
  }
code_r0x0001806b524a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b5270


void World_Evolutions_Abilities_Attacks_Ultimates_Burrower_EvoAbility__OnLinkedToNewWeapon
               (World_Evolutions_Abilities_Attacks_Ultimates_Burrower_EvoAbility_o *__this,
               MethodInfo *method)

{
  byte bVar1;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar2;
  Helpers_Events_EventBinder_o *pHVar3;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar4;
  EvolutionHandler_o *pEVar5;
  World_Characters_PlayerCharacter_o *pWVar6;
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar7;
  Il2CppClass **ppIVar8;
  System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
  *__this_00;
  Helpers_Events_Event_EAttackSlot__CharacterAttackManager_AttackCooldownData__o *__this_01;
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *pWVar9;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *pWVar10;
  code *pcVar11;
  undefined4 uVar12;
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_CharacterStates_CharacterConditions__c
  *pMVar13;
  undefined1 auVar14 [8];
  undefined1 auVar15 [8];
  undefined4 uVar16;
  bool bVar17;
  int32_t key;
  longlong lVar18;
  System_Action_T0__T1__T2__T3__o *listener;
  World_Characters_IStatCharacter_o *pWVar19;
  System_Action_o *listener_00;
  System_Delegate_o *pSVar20;
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *pMVar21;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *__this_02;
  float fVar22;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_Fields WStackY_58;
  undefined1 auStackY_48 [8];
  undefined8 uStackY_40;
  undefined *puStackY_30;
  
  if (cRam0000000184bde5ad == '\0') {
    uStackY_40 = &UNK_1806b5292;
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Burrower_EvoAbilityData>_OnLinkedToNewWeapon__
                 );
    uStackY_40 = &UNK_1806b529e;
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Burrower_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    uStackY_40 = &UNK_1806b52aa;
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Burrower_EvoAbilityData>_get_EvolutionHandler__
                 );
    uStackY_40 = &UNK_1806b52b6;
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Burrower_EvoAbilityData>_get_StatCharacter__
                 );
    uStackY_40 = &UNK_1806b52c2;
    il2cpp_init_metadata(&System_Action<EICCharacterAttack>_TypeInfo);
    uStackY_40 = &UNK_1806b52ce;
    il2cpp_init_metadata(&System_Action_TypeInfo);
    uStackY_40 = &UNK_1806b52da;
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Ultimates_Burrower_EvoAbility_CreateBurrow__
                 );
    uStackY_40 = &UNK_1806b52e6;
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Ultimates_Burrower_EvoAbility_OnPlayerConditionStateChanged__
                 );
    uStackY_40 = &UNK_1806b52f2;
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Ultimates_Burrower_EvoAbility_RefreshTerrain__
                 );
    uStackY_40 = &UNK_1806b52fe;
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<EICCharacterAttack>__);
    uStackY_40 = &UNK_1806b530a;
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<WorldMapGridCellTrackable__TerrainTypeData>__
                 );
    uStackY_40 = &UNK_1806b5316;
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    uStackY_40 = &UNK_1806b5322;
    il2cpp_init_metadata(&
                  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
                 );
    cRam0000000184bde5ad = '\x01';
  }
  uStackY_40 = &UNK_1806b5347;
  World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<object>__OnLinkedToNewWeapon
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Burrower_EvoAbilityData>_OnLinkedToNewWeapon__
            );
  pWVar2 = this->super.super._CurrentLinkedWeapon_k__BackingField;
  if ((pWVar2 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) &&
     ((pWVar2->fields)._StatCharacterOwner_k__BackingField !=
      (World_Characters_IStatCharacter_o *)0x0)) {
    pHVar3 = this->super.super._linkedWeaponEventBinder;
    uStackY_40 = &UNK_1806b5379;
    lVar18 = FUN_180003600(4,World_Characters_IStatCharacter_TypeInfo);
    if (lVar18 != 0) {
      pHVar4 = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(lVar18 + 0x108);
      uStackY_40 = &UNK_1806b5395;
      listener = (System_Action_T0__T1__T2__T3__o *)
                 func_0x00018044fd60(System_Action<EICCharacterAttack>_TypeInfo);
      uStackY_40 = &UNK_1806b53ad;
      System_Action<object>___ctor();
      if (pHVar3 != (Helpers_Events_EventBinder_o *)0x0) {
        uStackY_40 = &UNK_1806b53db;
        Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                  (pHVar3,pHVar4,listener,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<EICCharacterAttack>__);
        pHVar3 = this->super.super._linkedWeaponEventBinder;
        uStackY_40 = &UNK_1806b53ee;
        pWVar19 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                             _Method_World_Evolutions_Abilities_AEvolutionAbility<Burrower_EvoAbilityData>_get_StatCharacter__
                            );
        if (pWVar19 != (World_Characters_IStatCharacter_o *)0x0) {
          uStackY_40 = &UNK_1806b540b;
          lVar18 = FUN_180003600(0x19,World_Characters_IStatCharacter_TypeInfo,pWVar19);
          if (lVar18 != 0) {
            pHVar4 = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(lVar18 + 0x50);
            uStackY_40 = &UNK_1806b5424;
            listener_00 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
            uStackY_40 = &UNK_1806b543c;
            Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
            if (pHVar3 != (Helpers_Events_EventBinder_o *)0x0) {
              uStackY_40 = &UNK_1806b546a;
              Helpers_Events_EventBinder__Bind<int>
                        (pHVar3,pHVar4,listener_00,false,1000,
                         _Method_Helpers_Events_EventBinder_Bind<WorldMapGridCellTrackable__TerrainTypeData>__
                        );
              if (cRam0000000184bde5b1 == '\0') {
                uStackY_40 = &UNK_1806b547f;
                il2cpp_init_metadata(&
                              Method_World_Evolutions_Abilities_AEvolutionAbility<Burrower_EvoAbilityData>_get_StatCharacter__
                             );
                uStackY_40 = &UNK_1806b548b;
                il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
                cRam0000000184bde5b1 = '\x01';
              }
              uStackY_40 = &UNK_1806b54a1;
              pWVar19 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                                  ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)
                                   __this,
                                   _Method_World_Evolutions_Abilities_AEvolutionAbility<Burrower_EvoAbilityData>_get_StatCharacter__
                                  );
              if (pWVar19 != (World_Characters_IStatCharacter_o *)0x0) {
                uStackY_40 = &UNK_1806b54be;
                lVar18 = FUN_180003600(0x19);
                if (lVar18 != 0) {
                  this->_isInWater = *(int *)(lVar18 + 0x38) == 3;
                  uStackY_40 = &UNK_1806b54e1;
                  World_Evolutions_Abilities_Attacks_Ultimates_Burrower_EvoAbility__ChangeAbilityEnabled
                            (__this,false);
                  pEVar5 = this->super.super.super._evolutionHandler;
                  if (((pEVar5 != (EvolutionHandler_o *)0x0) &&
                      (pWVar6 = (pEVar5->fields)._PlayerCharacter_k__BackingField,
                      pWVar6 != (World_Characters_PlayerCharacter_o *)0x0)) &&
                     (pMVar7 = (pWVar6->fields).super.super.ConditionState,
                     pMVar7 != (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o
                                *)0x0)) {
                    pMVar21 = (pMVar7->fields).OnStateChange;
                    uStackY_40 = &UNK_1806b551e;
                    pSVar20 = (System_Delegate_o *)
                              func_0x00018044fd60(
                                                 MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
                                                 );
                    uStackY_40 = &UNK_1806b5536;
                    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
                    uStackY_40 = &UNK_1806b5544;
                    pSVar20 = System_Delegate__Combine
                                        ((System_Delegate_o *)pMVar21,pSVar20);
                    pMVar13 = 
                    MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
                    ;
                    if (pSVar20 == (System_Delegate_o *)0x0) {
                      (pMVar7->fields).OnStateChange =
                           (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)0x0;
                    }
                    else {
                      uStackY_40 = &UNK_1806b5564;
                      pMVar21 = (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)
                                func_0x00018044ee30(pSVar20,
                                                  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
                                                  );
                      if (pMVar21 ==
                          (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)0x0) {
                        uStackY_40 = &UNK_1806b55c8;
                        FUN_18044ee50(pSVar20,pMVar13);
                        pcVar11 = (code *)swi(3);
                        (*pcVar11)();
                        return;
                      }
                      (pMVar7->fields).OnStateChange = pMVar21;
                      pMVar13 = 
                      MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
                      ;
                      uStackY_40 = &UNK_1806b557f;
                      lVar18 = func_0x00018044ee30(pSVar20,
                                                  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
                                                  );
                      if (lVar18 == 0) {
                        uStackY_40 = &UNK_1806b55bf;
                        FUN_18044ee50(pSVar20,pMVar13);
                        pcVar11 = (code *)swi(3);
                        (*pcVar11)();
                        return;
                      }
                    }
                    uStackY_40 = &UNK_1806b5590;
                    func_0x00018044ee10(&(pMVar7->fields).OnStateChange);
                    if (cRam0000000184bde5b0 == '\0') {
                      puStackY_30 = &UNK_1806b58de;
                      il2cpp_init_metadata(&
                                    Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Burrower_EvoAbilityData>_get_CurrentLinkedWeapon__
                                   );
                      puStackY_30 = &UNK_1806b58ea;
                      il2cpp_init_metadata(&
                                    Method_World_Evolutions_Abilities_AEvolutionAbility<Burrower_EvoAbilityData>_get_EvolutionHandler__
                                   );
                      puStackY_30 = &UNK_1806b58f6;
                      il2cpp_init_metadata(&
                                    World_Evolutions_Abilities_Attacks_Unique_Player_Burrower_UltimateAttack_TypeInfo
                                   );
                      cRam0000000184bde5b0 = '\x01';
                    }
                    pEVar5 = this->super.super.super._evolutionHandler;
                    if ((pEVar5 != (EvolutionHandler_o *)0x0) &&
                       (pWVar6 = (pEVar5->fields)._PlayerCharacter_k__BackingField,
                       pWVar6 != (World_Characters_PlayerCharacter_o *)0x0)) {
                      puStackY_30 = &UNK_1806b5919;
                      bVar17 = World_Characters_PlayerCharacter__get_IsInBurrow
                                         (pWVar6);
                      pWVar2 = this->super.super._CurrentLinkedWeapon_k__BackingField;
                      if (pWVar2 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0)
                      {
                        bVar1 = (
                                World_Evolutions_Abilities_Attacks_Unique_Player_Burrower_UltimateAttack_TypeInfo
                                ->_2).naturalAligment;
                        if ((bVar1 <= (pWVar2->klass->_2).naturalAligment) &&
                           (ppIVar8 = (pWVar2->klass->_2).typeHierarchy,
                           ppIVar8[(ulonglong)bVar1 - 1] ==
                           (Il2CppClass *)
                           World_Evolutions_Abilities_Attacks_Unique_Player_Burrower_UltimateAttack_TypeInfo
                           )) {
                          __this_02 = (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0
                          ;
                          if (ppIVar8[(ulonglong)
                                      (
                                      World_Evolutions_Abilities_Attacks_Unique_Player_Burrower_UltimateAttack_TypeInfo
                                      ->_2).naturalAligment - 1] ==
                              (Il2CppClass *)
                              World_Evolutions_Abilities_Attacks_Unique_Player_Burrower_UltimateAttack_TypeInfo
                             ) {
                            __this_02 = pWVar2;
                          }
                          *(bool *)&__this_02[1].fields.super.super.super.super.super.super.
                                    m_CachedPtr = bVar17;
                          if (bVar17) {
                            *(float *)&__this_02[1].monitor = (__this_02->fields).AttackCooldown;
                            uStackY_40 = &UNK_1806e884a;
                            fVar22 = World_Evolutions_Abilities_Attacks_EICCharacterAttack__get_NormalizedCooldownTime
                                               (__this_02);
                            pWVar9 = (__this_02->fields)._AttackHandler_k__BackingField;
                            *(float *)((longlong)&__this_02[1].monitor + 4) = fVar22;
                            if ((pWVar9 != (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)
                                           0x0) &&
                               (pWVar10 = (pWVar9->fields)._attackManager,
                               pWVar10 !=
                               (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0))
                            {
                              if (cRam0000000184bde537 == '\0') {
                                il2cpp_init_metadata(&
                                              Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TryGetValue__
                                              ,__this_02,0);
                                il2cpp_init_metadata(&
                                              Method_Helpers_Events_Event<EAttackSlot__CharacterAttackManager_AttackCooldownData>_Invoke__
                                             );
                                cRam0000000184bde537 = '\x01';
                              }
                              auStackY_48._0_4_ = 0.0;
                              auStackY_48._4_4_ = 0.0;
                              uStackY_40._0_1_ = false;
                              uStackY_40._1_1_ = false;
                              uStackY_40._2_2_ = 0;
                              uStackY_40._4_4_ = 0.0;
                              WStackY_58.LastUsedTime = 0.0;
                              WStackY_58.TimeWhenWeCanNextUse = 0.0;
                              WStackY_58.IsGlobalCooldown = false;
                              WStackY_58.IsPaused = false;
                              WStackY_58._10_2_ = 0;
                              WStackY_58._frozenNormalizedTime = 0.0;
                              if ((__this_02 !=
                                   (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0)
                                 && (pWVar9 = (__this_02->fields)._AttackHandler_k__BackingField,
                                    pWVar9 != (World_Evolutions_Abilities_Attacks_AAttackHandler_o *
                                              )0x0)) {
                                key = (*(code *)pWVar9->klass[1]._1.image)
                                                (pWVar9,pWVar9->klass[1]._1.gc_desc);
                                __this_00 = (pWVar10->fields)._attackSlotTypeCooldown;
                                if (__this_00 !=
                                    (System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
                                     *)0x0) {
                                  bVar17 = System_Collections_Generic_Dictionary<Int32Enum__Color>__TryGetValue
                                                     ((
                                                  System_Collections_Generic_Dictionary_TKey__TValue__o
                                                  *)__this_00,key,
                                                  (
                                                  World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o
                                                  *)auStackY_48,
                                                  _Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TryGetValue__
                                                  );
                                  auVar14 = auStackY_48;
                                  if (bVar17) {
                                    uVar16 = auStackY_48._4_4_;
                                    uVar12 = auStackY_48._0_4_;
                                    WStackY_58._8_8_ = WStackY_58._8_8_ & 0xffffffffffffff00;
                                    if (((float)auStackY_48._4_4_ <= 0.0) ||
                                       (fVar22 = UnityEngine_Time__get_time(),
                                       (float)uVar16 <= fVar22)) {
                                      fVar22 = 1.0;
                                    }
                                    else {
                                      fVar22 = (fVar22 - (float)uVar12) /
                                               ((float)uVar16 - (float)uVar12);
                                      if (fVar22 < 0.0) {
                                        fVar22 = 0.0;
                                      }
                                      else if (1.0 < fVar22) {
                                        fVar22 = 1.0;
                                      }
                                    }
                                    auVar15 = auStackY_48;
                                    WStackY_58.IsPaused = true;
                                    __this_01 = (pWVar10->fields).OnAttackCooldownSlotTimeChanged;
                                    if (__this_01 !=
                                        (Helpers_Events_Event_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
                                         *)0x0) {
                                      uVar12 = WStackY_58._8_4_;
                                      auStackY_48._0_4_ = auVar14._0_4_;
                                      auStackY_48._4_4_ = auVar14._4_4_;
                                      WStackY_58.LastUsedTime = (float)auStackY_48._0_4_;
                                      WStackY_58.TimeWhenWeCanNextUse = (float)auStackY_48._4_4_;
                                      WStackY_58._frozenNormalizedTime = fVar22;
                                      WStackY_58._8_4_ = uVar12;
                                      auStackY_48 = auVar15;
                                      Helpers_Events_Event<Int32Enum__CharacterAttackManager_AttackCooldownData>__Invoke
                                                ((Helpers_Events_Event_T0__T1__o *)__this_01,key,
                                                 (World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o
                                                  *)&WStackY_58,
                                                 _Method_Helpers_Events_Event<EAttackSlot__CharacterAttackManager_AttackCooldownData>_Invoke__
                                                );
                                    }
                                  }
                                  return;
                                }
                              }
                              /*NullRef*/ THROW();
                              return;
                            }
                          }
                          else {
                            pWVar9 = (__this_02->fields)._AttackHandler_k__BackingField;
                            if ((pWVar9 != (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)
                                           0x0) &&
                               (pWVar10 = (pWVar9->fields)._attackManager,
                               pWVar10 !=
                               (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0))
                            {
                              uStackY_40 = &UNK_1806e8831;
                              World_Evolutions_Abilities_Attacks_CharacterAttackManager__ResetCooldown
                                        (pWVar10,__this_02,*(float *)&__this_02[1].monitor,
                                         *(float *)((longlong)&__this_02[1].monitor + 4),true);
                              return;
                            }
                          }
                          uStackY_40 = &UNK_1806e887f;
                          /*NullRef*/ THROW();
                          return;
                        }
                      }
                    }
                    puStackY_30 = &UNK_1806b5982;
                    /*NullRef*/ THROW();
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
  uStackY_40 = &UNK_1806b55b3;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b56a0


void World_Evolutions_Abilities_Attacks_Ultimates_Burrower_EvoAbility__OnUnlinkedFromOldWeapon
               (World_Evolutions_Abilities_Attacks_Ultimates_Burrower_EvoAbility_o *__this,
               MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar1;
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *pWVar2;
  Helpers_Events_Event_T0__T1__o *__this_00;
  EvolutionHandler_o *pEVar3;
  World_Characters_PlayerCharacter_o *pWVar4;
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar5;
  code *pcVar6;
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_CharacterStates_CharacterConditions__c
  *pMVar7;
  bool bVar8;
  int32_t arg0;
  System_Delegate_o *pSVar9;
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *pMVar10;
  longlong lVar11;
  
  if (cRam0000000184bde5ae == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Burrower_EvoAbilityData>_OnUnlinkedFromOldWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Burrower_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Ultimates_Burrower_EvoAbility_OnPlayerConditionStateChanged__
                 );
    il2cpp_init_metadata(&
                  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
                 );
    cRam0000000184bde5ae = '\x01';
  }
  Unlockables_UnlockableHelper__OnDestroy
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Burrower_EvoAbilityData>_OnUnlinkedFromOldWeapon__
            );
  pEVar3 = this->super.super.super._evolutionHandler;
  if (((pEVar3 == (EvolutionHandler_o *)0x0) ||
      (pWVar4 = (pEVar3->fields)._PlayerCharacter_k__BackingField,
      pWVar4 == (World_Characters_PlayerCharacter_o *)0x0)) ||
     (pMVar5 = (pWVar4->fields).super.super.ConditionState,
     pMVar5 == (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  pMVar10 = (pMVar5->fields).OnStateChange;
  pSVar9 = (System_Delegate_o *)
           func_0x00018044fd60(
                              MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
                              );
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  pSVar9 = System_Delegate__Remove((System_Delegate_o *)pMVar10,pSVar9);
  pMVar7 = 
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
  ;
  if (pSVar9 == (System_Delegate_o *)0x0) {
    (pMVar5->fields).OnStateChange =
         (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)0x0;
    lVar11 = 0;
  }
  else {
    pMVar10 = (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)
              func_0x00018044ee30(pSVar9,
                                  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
                                 );
    if (pMVar10 == (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)0x0) {
      FUN_18044ee50(pSVar9,pMVar7);
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
    (pMVar5->fields).OnStateChange = pMVar10;
    pMVar7 = 
    MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
    ;
    lVar11 = func_0x00018044ee30(pSVar9,
                                 MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_CharacterConditions>_TypeInfo
                                );
    if (lVar11 == 0) {
      FUN_18044ee50(pSVar9,pMVar7);
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
  }
  func_0x00018044ee10(&(pMVar5->fields).OnStateChange,lVar11);
  if (cRam0000000184bde5b2 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Burrower_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_Event<EAttackSlot__bool>_Invoke__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bde5b2 = '\x01';
  }
  pWVar1 = this->super.super._CurrentLinkedWeapon_k__BackingField;
  bVar8 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar8) {
    return;
  }
  pWVar1 = this->super.super._CurrentLinkedWeapon_k__BackingField;
  if (pWVar1 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
    (pWVar1->fields).super.InputAuthorized = true;
    pWVar1 = this->super.super._CurrentLinkedWeapon_k__BackingField;
    if ((pWVar1 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) &&
       (pWVar2 = (pWVar1->fields)._AttackHandler_k__BackingField,
       pWVar2 != (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0)) {
      arg0 = (*(code *)pWVar2->klass[1]._1.image)(pWVar2,pWVar2->klass[1]._1.gc_desc);
      __this_00 = (Helpers_Events_Event_T0__T1__o *)
                  World_WorldEvents_TypeInfo->static_fields->OnAttackEnabledChanged;
      if (__this_00 == (Helpers_Events_Event_T0__T1__o *)0x0) {
        return;
      }
      Helpers_Events_Event<Int32Enum__bool>__Invoke
                (__this_00,arg0,true,_Method_Helpers_Events_Event<EAttackSlot__bool>_Invoke__);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b55d0


void World_Evolutions_Abilities_Attacks_Ultimates_Burrower_EvoAbility__OnPlayerConditionStateChanged
               (World_Evolutions_Abilities_Attacks_Ultimates_Burrower_EvoAbility_o *__this,
               MethodInfo *method)

{
  EvolutionHandler_o *pEVar1;
  World_Characters_PlayerCharacter_o *pWVar2;
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar3;
  code *pcVar4;
  byte bVar5;
  byte bVar6;
  
  if (cRam0000000184bde5af == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Burrower_EvoAbilityData>_get_EvolutionHandler__
                 );
    cRam0000000184bde5af = '\x01';
  }
  pEVar1 = this->super.super.super._evolutionHandler;
  if (((pEVar1 != (EvolutionHandler_o *)0x0) &&
      (pWVar2 = (pEVar1->fields)._PlayerCharacter_k__BackingField,
      pWVar2 != (World_Characters_PlayerCharacter_o *)0x0)) &&
     (pMVar3 = (pWVar2->fields).super.super.ConditionState,
     pMVar3 != (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0)) {
    bVar5 = (*(pMVar3->klass->vtable)._10_get_PreviousState.methodPtr)
                      (pMVar3,(pMVar3->klass->vtable)._10_get_PreviousState.method);
    pEVar1 = this->super.super.super._evolutionHandler;
    if (((pEVar1 != (EvolutionHandler_o *)0x0) &&
        (pWVar2 = (pEVar1->fields)._PlayerCharacter_k__BackingField,
        pWVar2 != (World_Characters_PlayerCharacter_o *)0x0)) &&
       (pMVar3 = (pWVar2->fields).super.super.ConditionState,
       pMVar3 != (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0))
    {
      bVar6 = (*(pMVar3->klass->vtable)._8_get_CurrentState.methodPtr)();
      if (((bVar5 & 6) == 6) != ((bVar6 & 6) == 6)) {
        World_Evolutions_Abilities_Attacks_Ultimates_Burrower_EvoAbility__RefreshCurrentBurrowState
                  (__this);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b58c0


void World_Evolutions_Abilities_Attacks_Ultimates_Burrower_EvoAbility__RefreshCurrentBurrowState
               (World_Evolutions_Abilities_Attacks_Ultimates_Burrower_EvoAbility_o *__this,
               MethodInfo *method)

{
  byte bVar1;
  EvolutionHandler_o *pEVar2;
  World_Characters_PlayerCharacter_o *__this_00;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar3;
  Il2CppClass **ppIVar4;
  System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
  *__this_01;
  Helpers_Events_Event_EAttackSlot__CharacterAttackManager_AttackCooldownData__o *__this_02;
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *pWVar5;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *pWVar6;
  code *pcVar7;
  undefined4 uVar8;
  undefined1 auVar9 [8];
  undefined1 auVar10 [8];
  undefined4 uVar11;
  bool bVar12;
  int32_t key;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *__this_03;
  float fVar13;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_Fields WStackY_58;
  undefined1 auStackY_48 [8];
  undefined8 uStackY_40;
  undefined *puStackY_30;
  
  if (cRam0000000184bde5b0 == '\0') {
    puStackY_30 = &UNK_1806b58de;
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Burrower_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    puStackY_30 = &UNK_1806b58ea;
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Burrower_EvoAbilityData>_get_EvolutionHandler__
                 );
    puStackY_30 = &UNK_1806b58f6;
    il2cpp_init_metadata(&World_Evolutions_Abilities_Attacks_Unique_Player_Burrower_UltimateAttack_TypeInfo
                 );
    cRam0000000184bde5b0 = '\x01';
  }
  pEVar2 = this->super.super.super._evolutionHandler;
  if ((pEVar2 != (EvolutionHandler_o *)0x0) &&
     (__this_00 = (pEVar2->fields)._PlayerCharacter_k__BackingField,
     __this_00 != (World_Characters_PlayerCharacter_o *)0x0)) {
    puStackY_30 = &UNK_1806b5919;
    bVar12 = World_Characters_PlayerCharacter__get_IsInBurrow(__this_00);
    pWVar3 = this->super.super._CurrentLinkedWeapon_k__BackingField;
    if (pWVar3 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
      bVar1 = (World_Evolutions_Abilities_Attacks_Unique_Player_Burrower_UltimateAttack_TypeInfo->_2
              ).naturalAligment;
      if ((bVar1 <= (pWVar3->klass->_2).naturalAligment) &&
         (ppIVar4 = (pWVar3->klass->_2).typeHierarchy,
         ppIVar4[(ulonglong)bVar1 - 1] ==
         (Il2CppClass *)
         World_Evolutions_Abilities_Attacks_Unique_Player_Burrower_UltimateAttack_TypeInfo)) {
        __this_03 = (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0;
        if (ppIVar4[(ulonglong)
                    (
                    World_Evolutions_Abilities_Attacks_Unique_Player_Burrower_UltimateAttack_TypeInfo
                    ->_2).naturalAligment - 1] ==
            (Il2CppClass *)
            World_Evolutions_Abilities_Attacks_Unique_Player_Burrower_UltimateAttack_TypeInfo) {
          __this_03 = pWVar3;
        }
        *(bool *)&__this_03[1].fields.super.super.super.super.super.super.m_CachedPtr = bVar12;
        if (bVar12) {
          *(float *)&__this_03[1].monitor = (__this_03->fields).AttackCooldown;
          uStackY_40 = &UNK_1806e884a;
          fVar13 = World_Evolutions_Abilities_Attacks_EICCharacterAttack__get_NormalizedCooldownTime
                             (__this_03);
          pWVar5 = (__this_03->fields)._AttackHandler_k__BackingField;
          *(float *)((longlong)&__this_03[1].monitor + 4) = fVar13;
          if ((pWVar5 != (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0) &&
             (pWVar6 = (pWVar5->fields)._attackManager,
             pWVar6 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0)) {
            if (cRam0000000184bde537 == '\0') {
              il2cpp_init_metadata(&
                            Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TryGetValue__
                            ,__this_03,0);
              il2cpp_init_metadata(&
                            Method_Helpers_Events_Event<EAttackSlot__CharacterAttackManager_AttackCooldownData>_Invoke__
                           );
              cRam0000000184bde537 = '\x01';
            }
            auStackY_48._0_4_ = 0.0;
            auStackY_48._4_4_ = 0.0;
            uStackY_40._0_1_ = false;
            uStackY_40._1_1_ = false;
            uStackY_40._2_2_ = 0;
            uStackY_40._4_4_ = 0.0;
            WStackY_58.LastUsedTime = 0.0;
            WStackY_58.TimeWhenWeCanNextUse = 0.0;
            WStackY_58.IsGlobalCooldown = false;
            WStackY_58.IsPaused = false;
            WStackY_58._10_2_ = 0;
            WStackY_58._frozenNormalizedTime = 0.0;
            if ((__this_03 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) &&
               (pWVar5 = (__this_03->fields)._AttackHandler_k__BackingField,
               pWVar5 != (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0)) {
              key = (*(code *)pWVar5->klass[1]._1.image)(pWVar5,pWVar5->klass[1]._1.gc_desc);
              __this_01 = (pWVar6->fields)._attackSlotTypeCooldown;
              if (__this_01 !=
                  (System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
                   *)0x0) {
                bVar12 = System_Collections_Generic_Dictionary<Int32Enum__Color>__TryGetValue
                                   ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                                    __this_01,key,
                                    (World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o
                                     *)auStackY_48,
                                    _Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TryGetValue__
                                   );
                auVar9 = auStackY_48;
                if (bVar12) {
                  uVar11 = auStackY_48._4_4_;
                  uVar8 = auStackY_48._0_4_;
                  WStackY_58._8_8_ = WStackY_58._8_8_ & 0xffffffffffffff00;
                  if (((float)auStackY_48._4_4_ <= 0.0) ||
                     (fVar13 = UnityEngine_Time__get_time(),
                     (float)uVar11 <= fVar13)) {
                    fVar13 = 1.0;
                  }
                  else {
                    fVar13 = (fVar13 - (float)uVar8) / ((float)uVar11 - (float)uVar8);
                    if (fVar13 < 0.0) {
                      fVar13 = 0.0;
                    }
                    else if (1.0 < fVar13) {
                      fVar13 = 1.0;
                    }
                  }
                  auVar10 = auStackY_48;
                  WStackY_58.IsPaused = true;
                  __this_02 = (pWVar6->fields).OnAttackCooldownSlotTimeChanged;
                  if (__this_02 !=
                      (Helpers_Events_Event_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
                       *)0x0) {
                    uVar8 = WStackY_58._8_4_;
                    auStackY_48._0_4_ = auVar9._0_4_;
                    auStackY_48._4_4_ = auVar9._4_4_;
                    WStackY_58.LastUsedTime = (float)auStackY_48._0_4_;
                    WStackY_58.TimeWhenWeCanNextUse = (float)auStackY_48._4_4_;
                    WStackY_58._frozenNormalizedTime = fVar13;
                    WStackY_58._8_4_ = uVar8;
                    auStackY_48 = auVar10;
                    Helpers_Events_Event<Int32Enum__CharacterAttackManager_AttackCooldownData>__Invoke
                              ((Helpers_Events_Event_T0__T1__o *)__this_02,key,
                               (World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o
                                *)&WStackY_58,
                               _Method_Helpers_Events_Event<EAttackSlot__CharacterAttackManager_AttackCooldownData>_Invoke__
                              );
                  }
                }
                return;
              }
            }
            /*NullRef*/ THROW();
            return;
          }
        }
        else {
          pWVar5 = (__this_03->fields)._AttackHandler_k__BackingField;
          if ((pWVar5 != (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0) &&
             (pWVar6 = (pWVar5->fields)._attackManager,
             pWVar6 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0)) {
            uStackY_40 = &UNK_1806e8831;
            World_Evolutions_Abilities_Attacks_CharacterAttackManager__ResetCooldown
                      (pWVar6,__this_03,*(float *)&__this_03[1].monitor,
                       *(float *)((longlong)&__this_03[1].monitor + 4),true);
            return;
          }
        }
        uStackY_40 = &UNK_1806e887f;
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  puStackY_30 = &UNK_1806b5982;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b5990


void World_Evolutions_Abilities_Attacks_Ultimates_Burrower_EvoAbility__RefreshTerrain
               (World_Evolutions_Abilities_Attacks_Ultimates_Burrower_EvoAbility_o *__this,
               MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar1;
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *pWVar2;
  Helpers_Events_Event_T0__T1__o *__this_00;
  code *pcVar3;
  bool bVar4;
  int32_t arg0;
  World_Characters_IStatCharacter_o *pWVar5;
  longlong lVar6;
  
  if (cRam0000000184bde5b1 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Burrower_EvoAbilityData>_get_StatCharacter__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    cRam0000000184bde5b1 = '\x01';
  }
  pWVar5 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                     ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                      _Method_World_Evolutions_Abilities_AEvolutionAbility<Burrower_EvoAbilityData>_get_StatCharacter__
                     );
  if ((pWVar5 == (World_Characters_IStatCharacter_o *)0x0) ||
     (lVar6 = FUN_180003600(0x19), lVar6 == 0)) {
    /*NullRef*/ THROW();
    return;
  }
  this->_isInWater = *(int *)(lVar6 + 0x38) == 3;
  if (cRam0000000184bde5b2 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Burrower_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_Event<EAttackSlot__bool>_Invoke__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bde5b2 = '\x01';
  }
  pWVar1 = this->super.super._CurrentLinkedWeapon_k__BackingField;
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    return;
  }
  bVar4 = this->_isInWater == false;
  pWVar1 = this->super.super._CurrentLinkedWeapon_k__BackingField;
  if (pWVar1 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
    (pWVar1->fields).super.InputAuthorized = bVar4;
    pWVar1 = this->super.super._CurrentLinkedWeapon_k__BackingField;
    if ((pWVar1 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) &&
       (pWVar2 = (pWVar1->fields)._AttackHandler_k__BackingField,
       pWVar2 != (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0)) {
      arg0 = (*(code *)pWVar2->klass[1]._1.image)(pWVar2,pWVar2->klass[1]._1.gc_desc);
      __this_00 = (Helpers_Events_Event_T0__T1__o *)
                  World_WorldEvents_TypeInfo->static_fields->OnAttackEnabledChanged;
      if (__this_00 == (Helpers_Events_Event_T0__T1__o *)0x0) {
        return;
      }
      Helpers_Events_Event<Int32Enum__bool>__Invoke
                (__this_00,arg0,bVar4,_Method_Helpers_Events_Event<EAttackSlot__bool>_Invoke__);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b4d80


void World_Evolutions_Abilities_Attacks_Ultimates_Burrower_EvoAbility__ChangeAbilityEnabled
               (World_Evolutions_Abilities_Attacks_Ultimates_Burrower_EvoAbility_o *__this,
               bool forceEnabled,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar1;
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *pWVar2;
  Helpers_Events_Event_T0__T1__o *__this_00;
  code *pcVar3;
  bool bVar4;
  int32_t arg0;
  
  if (cRam0000000184bde5b2 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Burrower_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_Event<EAttackSlot__bool>_Invoke__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bde5b2 = '\x01';
  }
  pWVar1 = this->super.super._CurrentLinkedWeapon_k__BackingField;
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    return;
  }
  if (this->_isInWater == false) {
    forceEnabled = true;
  }
  pWVar1 = this->super.super._CurrentLinkedWeapon_k__BackingField;
  if (pWVar1 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
    (pWVar1->fields).super.InputAuthorized = forceEnabled;
    pWVar1 = this->super.super._CurrentLinkedWeapon_k__BackingField;
    if ((pWVar1 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) &&
       (pWVar2 = (pWVar1->fields)._AttackHandler_k__BackingField,
       pWVar2 != (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0)) {
      arg0 = (*(code *)pWVar2->klass[1]._1.image)(pWVar2,pWVar2->klass[1]._1.gc_desc);
      __this_00 = (Helpers_Events_Event_T0__T1__o *)
                  World_WorldEvents_TypeInfo->static_fields->OnAttackEnabledChanged;
      if (__this_00 == (Helpers_Events_Event_T0__T1__o *)0x0) {
        return;
      }
      Helpers_Events_Event<Int32Enum__bool>__Invoke
                (__this_00,arg0,forceEnabled,
                 _Method_Helpers_Events_Event<EAttackSlot__bool>_Invoke__);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b4ea0


void World_Evolutions_Abilities_Attacks_Ultimates_Burrower_EvoAbility__CreateBurrow
               (World_Evolutions_Abilities_Attacks_Ultimates_Burrower_EvoAbility_o *__this,
               World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *attack,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  World_Burrows_Burrow_o *prefab;
  AK_Wwise_Event_o *__this_00;
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *__this_01;
  code *pcVar3;
  bool bVar4;
  World_Characters_IStatCharacter_o *pWVar5;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar6;
  SpawningPoolManager_o *__this_03;
  UnityEngine_GameObject_o *gameObject;
  System_Nullable_Vector3__Fields SStack_38;
  System_Nullable_Vector3__Fields aSStack_28 [2];
  
  if (cRam0000000184bde5b3 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Burrower_EvoAbilityData>_get_StatCharacter__
                 );
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__);
    il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
    il2cpp_init_metadata(&Method_System_Nullable<Vector3>__ctor__);
    il2cpp_init_metadata(&Method_SpawningPoolManager_GetInstance<Burrow>__);
    cRam0000000184bde5b3 = '\x01';
  }
  if (attack == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if ((attack->fields)._PlayerAttackAbilityId_k__BackingField != 0x131) {
    return;
  }
  if (this->_isInWater != false) {
    return;
  }
  pWVar5 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                     ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                      _Method_World_Evolutions_Abilities_AEvolutionAbility<Burrower_EvoAbilityData>_get_StatCharacter__
                     );
  if ((pWVar5 != (World_Characters_IStatCharacter_o *)0x0) &&
     (__this_02 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo),
     __this_02 != (UnityEngine_Transform_o *)0x0)) {
    pUVar6 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)&SStack_38,__this_02);
    uVar1 = *(undefined8 *)&pUVar6->fields;
    fVar2 = (pUVar6->fields).z;
    __this_03 = (SpawningPoolManager_o *)
                Singleton_get_Instance(_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__);
    prefab = this->_burrowPrefab;
    aSStack_28[0].hasValue = false;
    aSStack_28[0]._1_3_ = 0;
    aSStack_28[0].value.fields.x = 0.0;
    aSStack_28[0].value.fields.y = 0.0;
    aSStack_28[0].value.fields.z = 0.0;
    SStack_38.value.fields.y = fVar2;
    SStack_38._0_8_ = uVar1;
    System_Nullable<DropletAttackMoment_Aquaconda>___ctor
              ((System_Nullable_Vector3__o *)aSStack_28,(UnityEngine_Vector3_o *)&SStack_38,
               _Method_System_Nullable<Vector3>__ctor__);
    if (__this_03 != (SpawningPoolManager_o *)0x0) {
      SStack_38.hasValue = aSStack_28[0].hasValue;
      SStack_38._1_3_ = aSStack_28[0]._1_3_;
      SStack_38.value.fields.x = aSStack_28[0].value.fields.x;
      SStack_38.value.fields.y = aSStack_28[0].value.fields.y;
      SStack_38.value.fields.z = aSStack_28[0].value.fields.z;
      SpawningPoolManager__GetInstance<object>
                (__this_03,(Il2CppObject *)prefab,(UnityEngine_Transform_o *)0x0,
                 (System_Nullable_Vector3__o *)&SStack_38,
                 _Method_SpawningPoolManager_GetInstance<Burrow>__);
      __this_00 = this->_createBurrowSfx;
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
      if (__this_00 != (AK_Wwise_Event_o *)0x0) {
        AK_Wwise_Event__Post(__this_00,gameObject);
        x = (UnityEngine_Object_o *)this->_animator;
        bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
        if (bVar4) {
          __this_01 = this->_animator;
          if (*(int *)&(World_Evolutions_Abilities_Attacks_Ultimates_Burrower_EvoAbility_TypeInfo->
                       _2).field_0x1c == 0) {
            func_0x00018044fe60(
                               World_Evolutions_Abilities_Attacks_Ultimates_Burrower_EvoAbility_TypeInfo
                               );
          }
          if (__this_01 == (UnityEngine_Animator_o *)0x0) goto DAT_1806b50ca;
          UnityEngine_Animator__SetTrigger
                    (__this_01,
                     World_Evolutions_Abilities_Attacks_Ultimates_Burrower_EvoAbility_TypeInfo->
                     static_fields->BURROWER_REACTION_ANIM_HASH);
        }
        return;
      }
    }
  }
DAT_1806b50ca:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b5800


void World_Evolutions_Abilities_Attacks_Ultimates_Burrower_EvoAbility__PlayAnimation
               (World_Evolutions_Abilities_Attacks_Ultimates_Burrower_EvoAbility_o *__this,
               MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  x = (UnityEngine_Object_o *)this->_animator;
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    __this_00 = this->_animator;
    if (*(int *)&(World_Evolutions_Abilities_Attacks_Ultimates_Burrower_EvoAbility_TypeInfo->_2).
                 field_0x1c == 0) {
      func_0x00018044fe60(World_Evolutions_Abilities_Attacks_Ultimates_Burrower_EvoAbility_TypeInfo)
      ;
    }
    if (__this_00 == (UnityEngine_Animator_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Animator__SetTrigger
              (__this_00,
               World_Evolutions_Abilities_Attacks_Ultimates_Burrower_EvoAbility_TypeInfo->
               static_fields->BURROWER_REACTION_ANIM_HASH);
  }
  return;
}


// RVA 0x6b5a70


void World_Evolutions_Abilities_Attacks_Ultimates_Burrower_EvoAbility___ctor
               (World_Evolutions_Abilities_Attacks_Ultimates_Burrower_EvoAbility_o *__this,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde5b5 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Ultimates_AUltimateAttackEvolutionAbility<Burrower_EvoAbilityData>__ctor__
                 );
    cRam0000000184bde5b5 = '\x01';
  }
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->super.super._linkedWeaponEventBinder = __this_00;
  func_0x00018044ee10(&this->super.super._linkedWeaponEventBinder,__this_00);
  return;
}


// RVA 0x6b5a20


void World_Evolutions_Abilities_Attacks_Ultimates_Burrower_EvoAbility___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_Reaction_Burrower);
  World_Evolutions_Abilities_Attacks_Ultimates_Burrower_EvoAbility_TypeInfo->static_fields->
  BURROWER_REACTION_ANIM_HASH = iVar1;
  return;
}


