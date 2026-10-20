// RVA 0x67d470


int32_t World_Evolutions_Abilities_Passive_Nocturnal_EvoAbility__get_EvolutionAbilityId
                  (World_Evolutions_Abilities_Passive_Nocturnal_EvoAbility_o *__this,
                  MethodInfo *method)

{
  return 0x5f2;
}


// RVA 0x67d240


void World_Evolutions_Abilities_Passive_Nocturnal_EvoAbility__OnDestroy
               (World_Evolutions_Abilities_Passive_Nocturnal_EvoAbility_o *__this,MethodInfo *method
               )

{
  Helpers_Events_EventBinder_o *__this_00;
  EvolutionHandler_o *pEVar1;
  World_Characters_IStatCharacter_o *pWVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  if (cRam0000000184bde2dd == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Nocturnal_EvoAbilityData>_OnDestroy__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Nocturnal_EvoAbilityData>_get_CurrentLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Nocturnal_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&World_Characters_DamageValueAdjustment_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_Nocturnal_EvoAbility_AdjustDamageValue__
                 );
    cRam0000000184bde2dd = '\x01';
  }
  World_Evolutions_Abilities_AEvolutionAbility<object>__OnDestroy
            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Nocturnal_EvoAbilityData>_OnDestroy__
            );
  __this_00 = this->_eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    if (0 < this->super.super._CurrentLevel_k__BackingField) {
      pEVar1 = this->super.super._evolutionHandler;
      if (pEVar1 == (EvolutionHandler_o *)0x0) goto code_r0x00018067d335;
      if ((pEVar1->fields)._StatCharacter_k__BackingField !=
          (World_Characters_IStatCharacter_o *)0x0) {
        pWVar2 = (pEVar1->fields)._StatCharacter_k__BackingField;
        uVar4 = func_0x00018044fd60(World_Characters_DamageValueAdjustment_TypeInfo);
        World_Characters_DamageValueAdjustment___ctor();
        FUN_1800043c0(0x11,World_Characters_IStatCharacter_TypeInfo,pWVar2,uVar4);
      }
    }
    return;
  }
code_r0x00018067d335:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x67ce30


void World_Evolutions_Abilities_Passive_Nocturnal_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Passive_Nocturnal_EvoAbility_o *__this,
               int32_t levelUpRarity,MethodInfo *method)

{
  ushort uVar1;
  World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  EvolutionHandler_o *pEVar4;
  World_Characters_IStatCharacter_o *pWVar5;
  Il2CppObject *pIVar6;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this_01;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *pWVar7;
  World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *pWVar8;
  code *pcVar9;
  bool bVar10;
  ushort uVar11;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar12;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar13;
  undefined8 *puVar14;
  Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *__this_02;
  World_Stats_PlayerStats_o *pWVar15;
  World_WorldStats_o *pWVar16;
  longlong lVar17;
  undefined4 in_register_00000014;
  undefined8 unaff_RBX;
  bool bVar18;
  float fVar19;
  
  if (cRam0000000184bde2de == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Nocturnal_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                  ,CONCAT44(in_register_00000014,levelUpRarity));
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Nocturnal_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Nocturnal_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Nocturnal_EvoAbilityData>_get_CurrentLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Nocturnal_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<DayAndNightCycleManager>_get_Instance__);
    il2cpp_init_metadata(&System_Action<ETimeOfDay>_TypeInfo);
    il2cpp_init_metadata(&World_Characters_DamageValueAdjustment_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<ETimeOfDay>__);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_Nocturnal_EvoAbility_AdjustDamageValue__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_Nocturnal_EvoAbility_OnTimeOfDayChanged__
                 );
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bde2de = '\x01';
  }
  if (this->super.super._CurrentLevel_k__BackingField == 1) {
    __this_00 = this->_eventBinder;
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
             World_WorldEvents_TypeInfo->static_fields->TimeOfDayChanged;
    __this_02 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *)
                func_0x00018044fd60(System_Action<ETimeOfDay>_TypeInfo);
    System_Action<int>___ctor
              (__this_02,(Il2CppObject *)__this,
               _Method_World_Evolutions_Abilities_Passive_Nocturnal_EvoAbility_OnTimeOfDayChanged__);
    if (__this_00 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018067d239;
    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
              (__this_00,source,(System_Action_T0__T1__T2__T3__o *)__this_02,false,1000,
               _Method_Helpers_Events_EventBinder_Bind<ETimeOfDay>__);
    pEVar4 = this->super.super._evolutionHandler;
    if (pEVar4 == (EvolutionHandler_o *)0x0) goto code_r0x00018067d239;
    pWVar5 = (pEVar4->fields)._StatCharacter_k__BackingField;
    func_0x00018044fd60(World_Characters_DamageValueAdjustment_TypeInfo);
    World_Characters_DamageValueAdjustment___ctor();
    if (pWVar5 == (World_Characters_IStatCharacter_o *)0x0) goto code_r0x00018067d239;
    FUN_1800043c0(0x10,World_Characters_IStatCharacter_TypeInfo,pWVar5);
  }
  pIVar6 = this->super.super._evolutionAbilityData;
  if (pIVar6 != (Il2CppObject *)0x0) {
    WVar12 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                       ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                        (System_Object_array *)pIVar6[2].klass,
                        (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                        (System_Nullable_ERarity__o)0x0,
                        _Method_World_Evolutions_Abilities_AEvolutionAbility<Nocturnal_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                       );
    pIVar6 = this->super.super._evolutionAbilityData;
    this->_nightDamageIncrease = (float)WVar12.fields.Value;
    if (pIVar6 != (Il2CppObject *)0x0) {
      fVar19 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetDeltaValueForCurrentLevel
                         ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                          (World_Evolutions_Abilities_Attacks_PercentageDataRarityMappings_array *)
                          pIVar6[2].monitor,&this->_sensesIncreaseChangedSoFar,
                          (System_Nullable_ERarity__o)0x0,true,
                          _Method_World_Evolutions_Abilities_AEvolutionAbility<Nocturnal_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                         );
      pWVar15 = World_Stats_PlayerStats__get_Instance();
      if ((pWVar15 != (World_Stats_PlayerStats_o *)0x0) &&
         (__this_01 = (pWVar15->fields).Senses,
         __this_01 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) {
        World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                  (__this_01,fVar19 + (__this_01->fields)._currentPercentageValue)
        ;
        pIVar6 = this->super.super._evolutionAbilityData;
        if (pIVar6 != (Il2CppObject *)0x0) {
          WVar12 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                             ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this
                              ,(System_Object_array *)pIVar6[3].klass,
                              (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                              (System_Nullable_ERarity__o)0x0,
                              _Method_World_Evolutions_Abilities_AEvolutionAbility<Nocturnal_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                             );
          pIVar6 = this->super.super._evolutionAbilityData;
          if (pIVar6 != (Il2CppObject *)0x0) {
            WVar13 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                               ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)
                                __this,(System_Object_array *)pIVar6[3].monitor,
                                (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                                (System_Nullable_ERarity__o)0x0,
                                _Method_World_Evolutions_Abilities_AEvolutionAbility<Nocturnal_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                               );
            pWVar16 = World_WorldStats__get_Instance();
            if (pWVar16 != (World_WorldStats_o *)0x0) {
              (pWVar16->fields).NightDuration =
                   (float)WVar12.fields.Value + (pWVar16->fields).NightDuration;
              (pWVar16->fields).DayDuration =
                   (pWVar16->fields).DayDuration - (float)WVar13.fields.Value;
              this->_nightChangedSoFar =
                   (float)WVar12.fields.Value + this->_nightChangedSoFar;
              this->_dayChangedSoFar =
                   (float)WVar13.fields.Value + this->_dayChangedSoFar;
              lVar17 = *(longlong *)
                        (_Method_AMonoBehaviourSingleton<DayAndNightCycleManager>_get_Instance__ +
                        0x20);
              if ((*(byte *)(lVar17 + 0x135) & 1) == 0) {
                lVar17 = FUN_18044d630(lVar17);
              }
              lVar17 = *(longlong *)(*(longlong *)(lVar17 + 0xc0) + 0x10);
              if ((*(byte *)(lVar17 + 0x135) & 1) == 0) {
                lVar17 = FUN_18044d630(lVar17);
              }
              if ((World_TimeManagement_DayAndNightCycleManager_o *)**(undefined8 **)(lVar17 + 0xb8)
                  != (World_TimeManagement_DayAndNightCycleManager_o *)0x0) {
                World_TimeManagement_DayAndNightCycleManager__AdjustNextCycleChangeTime
                          ((World_TimeManagement_DayAndNightCycleManager_o *)
                           **(undefined8 **)(lVar17 + 0xb8),1,(float)WVar12.fields.Value);
                lVar17 = *(longlong *)
                          (_Method_AMonoBehaviourSingleton<DayAndNightCycleManager>_get_Instance__ +
                          0x20);
                if ((*(byte *)(lVar17 + 0x135) & 1) == 0) {
                  lVar17 = FUN_18044d630(lVar17);
                }
                lVar17 = *(longlong *)(*(longlong *)(lVar17 + 0xc0) + 0x10);
                if ((*(byte *)(lVar17 + 0x135) & 1) == 0) {
                  lVar17 = FUN_18044d630(lVar17);
                }
                if ((World_TimeManagement_DayAndNightCycleManager_o *)
                    **(undefined8 **)(lVar17 + 0xb8) !=
                    (World_TimeManagement_DayAndNightCycleManager_o *)0x0) {
                  bVar10 = World_TimeManagement_DayAndNightCycleManager__get_IsDaytime
                                     ((World_TimeManagement_DayAndNightCycleManager_o *)
                                      **(undefined8 **)(lVar17 + 0xb8));
                  bVar18 = cRam0000000184bde2df == '\0';
                  this->_isDaytime = bVar10;
                  if (bVar18) {
                    il2cpp_init_metadata(&
                                  Method_World_Evolutions_Abilities_AEvolutionAbility<Nocturnal_EvoAbilityData>_get_EvolutionHandler__
                                 );
                    cRam0000000184bde2df = '\x01';
                  }
                  pEVar4 = this->super.super._evolutionHandler;
                  if ((pEVar4 != (EvolutionHandler_o *)0x0) &&
                     (pWVar7 = (pEVar4->fields)._characterAttackManager,
                     pWVar7 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0))
                  {
                    if (DAT_184bde544 == '\0') {
                      il2cpp_init_metadata(&
                                    World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo
                                    ,0);
                      DAT_184bde544 = '\x01';
                    }
                    if ((pWVar7->fields)._primaryAttackAbility !=
                        (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
                      FUN_180002010(9,
                                    World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo
                                    ,(pWVar7->fields)._primaryAttackAbility);
                    }
                    if ((pWVar7->fields)._secondaryAttackAbility !=
                        (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
                      FUN_180002010(9,
                                    World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo
                                    ,(pWVar7->fields)._secondaryAttackAbility);
                    }
                    if ((pWVar7->fields)._tertiaryAttackAbility !=
                        (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
                      FUN_180002010(9,
                                    World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo
                                    ,(pWVar7->fields)._tertiaryAttackAbility);
                    }
                    if ((pWVar7->fields)._quaternaryAttackAbility !=
                        (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
                      FUN_180002010(9,
                                    World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo
                                    ,(pWVar7->fields)._quaternaryAttackAbility);
                    }
                    if ((pWVar7->fields)._quinaryAttackAbility !=
                        (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
                      pWVar8 = (pWVar7->fields)._quinaryAttackAbility;
                      pWVar2 = pWVar8->klass;
                      uVar11 = 0;
                      uVar1._0_1_ = (pWVar2->_2).rank;
                      uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
                      if (uVar1 != 0) {
                        pIVar3 = (pWVar2->_1).interfaceOffsets;
                        do {
                          if (pIVar3[uVar11].interfaceType ==
                              (Il2CppClass *)
                              World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo) {
                                                                    (*pWVar2->vtable[pIVar3[uVar11].offset + 9].methodPtr)
                                      (pWVar8,pWVar2->vtable[pIVar3[uVar11].offset + 9].method);
                            return;
                          }
                          uVar11 = uVar11 + 1;
                        } while (uVar11 < uVar1);
                      }
                      puVar14 = (undefined8 *)
                                FUN_18044cf50(pWVar8,
                                              World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo
                                              ,9,uVar1,unaff_RBX);
                                                              (*(code *)*puVar14)(pWVar8,puVar14[1]);
                      return;
                    }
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
code_r0x00018067d239:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x67d340


void World_Evolutions_Abilities_Passive_Nocturnal_EvoAbility__OnTimeOfDayChanged
               (World_Evolutions_Abilities_Passive_Nocturnal_EvoAbility_o *__this,int32_t timeOfDay,
               MethodInfo *method)

{
  ushort uVar1;
  World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  EvolutionHandler_o *pEVar4;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *pWVar5;
  World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *pWVar6;
  code *pcVar7;
  ushort uVar8;
  undefined8 *puVar9;
  undefined8 unaff_RBX;
  bool bVar10;
  
  bVar10 = cRam0000000184bde2df == '\0';
  this->_isDaytime = timeOfDay == 0;
  if (bVar10) {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Nocturnal_EvoAbilityData>_get_EvolutionHandler__
                 );
    cRam0000000184bde2df = '\x01';
  }
  pEVar4 = this->super.super._evolutionHandler;
  if ((pEVar4 == (EvolutionHandler_o *)0x0) ||
     (pWVar5 = (pEVar4->fields)._characterAttackManager,
     pWVar5 == (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  if ((pWVar5->fields)._primaryAttackAbility !=
      (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
    FUN_180002010(9,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo,
                  (pWVar5->fields)._primaryAttackAbility);
  }
  if ((pWVar5->fields)._secondaryAttackAbility !=
      (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
    FUN_180002010(9,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo,
                  (pWVar5->fields)._secondaryAttackAbility);
  }
  if ((pWVar5->fields)._tertiaryAttackAbility !=
      (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
    FUN_180002010(9,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo,
                  (pWVar5->fields)._tertiaryAttackAbility);
  }
  if ((pWVar5->fields)._quaternaryAttackAbility !=
      (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
    FUN_180002010(9,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo,
                  (pWVar5->fields)._quaternaryAttackAbility);
  }
  if ((pWVar5->fields)._quinaryAttackAbility !=
      (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
    pWVar6 = (pWVar5->fields)._quinaryAttackAbility;
    pWVar2 = pWVar6->klass;
    uVar8 = 0;
    uVar1._0_1_ = (pWVar2->_2).rank;
    uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar3 = (pWVar2->_1).interfaceOffsets;
      do {
        if (pIVar3[uVar8].interfaceType ==
            (Il2CppClass *)World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo) {
                                                  (*pWVar2->vtable[pIVar3[uVar8].offset + 9].methodPtr)
                    (pWVar6,pWVar2->vtable[pIVar3[uVar8].offset + 9].method);
          return;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar1);
    }
    puVar9 = (undefined8 *)
             FUN_18044cf50(pWVar6,
                           World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo,9,
                           uVar1,unaff_RBX);
                                            (*(code *)*puVar9)(pWVar6,puVar9[1]);
    return;
  }
  return;
}


// RVA 0x67ccb0


float World_Evolutions_Abilities_Passive_Nocturnal_EvoAbility__AdjustDamageValue
                (World_Evolutions_Abilities_Passive_Nocturnal_EvoAbility_o *__this,
                World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *owningAttack,
                int32_t attackDamageType,World_Stats_AEntityStats_o *stats,float originalDamage,
                float currentAdjustedDamage,int32_t damageMode,MethodInfo *method)

{
  float fVar1;
  
  if (this->_isDaytime == false) {
    fVar1 = this->_nightDamageIncrease;
  }
  else {
    fVar1 = 0.0;
  }
  return ((fVar1 + 1.0) * originalDamage - originalDamage) + currentAdjustedDamage;
}


// RVA 0x67d3a0


void World_Evolutions_Abilities_Passive_Nocturnal_EvoAbility__RecalculateDamage
               (World_Evolutions_Abilities_Passive_Nocturnal_EvoAbility_o *__this,MethodInfo *method
               )

{
  ushort uVar1;
  World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  EvolutionHandler_o *pEVar4;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *pWVar5;
  World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *pWVar6;
  code *pcVar7;
  ushort uVar8;
  undefined8 *puVar9;
  undefined8 unaff_RBX;
  
  if (cRam0000000184bde2df == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Nocturnal_EvoAbilityData>_get_EvolutionHandler__
                 );
    cRam0000000184bde2df = '\x01';
  }
  pEVar4 = this->super.super._evolutionHandler;
  if ((pEVar4 == (EvolutionHandler_o *)0x0) ||
     (pWVar5 = (pEVar4->fields)._characterAttackManager,
     pWVar5 == (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  if ((pWVar5->fields)._primaryAttackAbility !=
      (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
    FUN_180002010(9,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo,
                  (pWVar5->fields)._primaryAttackAbility);
  }
  if ((pWVar5->fields)._secondaryAttackAbility !=
      (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
    FUN_180002010(9,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo,
                  (pWVar5->fields)._secondaryAttackAbility);
  }
  if ((pWVar5->fields)._tertiaryAttackAbility !=
      (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
    FUN_180002010(9,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo,
                  (pWVar5->fields)._tertiaryAttackAbility);
  }
  if ((pWVar5->fields)._quaternaryAttackAbility !=
      (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
    FUN_180002010(9,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo,
                  (pWVar5->fields)._quaternaryAttackAbility);
  }
  if ((pWVar5->fields)._quinaryAttackAbility !=
      (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
    pWVar6 = (pWVar5->fields)._quinaryAttackAbility;
    pWVar2 = pWVar6->klass;
    uVar8 = 0;
    uVar1._0_1_ = (pWVar2->_2).rank;
    uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar3 = (pWVar2->_1).interfaceOffsets;
      do {
        if (pIVar3[uVar8].interfaceType ==
            (Il2CppClass *)World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo) {
                                                  (*pWVar2->vtable[pIVar3[uVar8].offset + 9].methodPtr)
                    (pWVar6,pWVar2->vtable[pIVar3[uVar8].offset + 9].method);
          return;
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar1);
    }
    puVar9 = (undefined8 *)
             FUN_18044cf50(pWVar6,
                           World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo,9,
                           uVar1,unaff_RBX);
                                            (*(code *)*puVar9)(pWVar6,puVar9[1]);
    return;
  }
  return;
}


// RVA 0x67cce0


void World_Evolutions_Abilities_Passive_Nocturnal_EvoAbility__DoResetToInitialLevel
               (World_Evolutions_Abilities_Passive_Nocturnal_EvoAbility_o *__this,MethodInfo *method
               )

{
  EvolutionHandler_o *pEVar1;
  World_Characters_IStatCharacter_o *pWVar2;
  code *pcVar3;
  World_Stats_PlayerStats_o *pWVar4;
  World_WorldStats_o *pWVar5;
  undefined8 uVar6;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde2e0 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Nocturnal_EvoAbilityData>_DoResetToInitialLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Nocturnal_EvoAbilityData>_ResetStat__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Nocturnal_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&World_Characters_DamageValueAdjustment_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_Nocturnal_EvoAbility_AdjustDamageValue__
                 );
    cRam0000000184bde2e0 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Nocturnal_EvoAbilityData>_DoResetToInitialLevel__
             ,in_R8);
  this->_nightDamageIncrease = 0.0;
  pWVar4 = World_Stats_PlayerStats__get_Instance();
  if (pWVar4 != (World_Stats_PlayerStats_o *)0x0) {
    World_Evolutions_Abilities_AEvolutionAbility<object>__ResetStat
              ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
               (pWVar4->fields).Senses,&this->_sensesIncreaseChangedSoFar,
               _Method_World_Evolutions_Abilities_AEvolutionAbility<Nocturnal_EvoAbilityData>_ResetStat__
              );
    pWVar5 = World_WorldStats__get_Instance();
    if (pWVar5 != (World_WorldStats_o *)0x0) {
      (pWVar5->fields).NightDuration =
           (pWVar5->fields).NightDuration - this->_nightChangedSoFar;
      (pWVar5->fields).DayDuration =
           (pWVar5->fields).DayDuration + this->_dayChangedSoFar;
      pEVar1 = this->super.super._evolutionHandler;
      this->_nightChangedSoFar = 0.0;
      this->_dayChangedSoFar = 0.0;
      if (pEVar1 != (EvolutionHandler_o *)0x0) {
        if ((pEVar1->fields)._StatCharacter_k__BackingField !=
            (World_Characters_IStatCharacter_o *)0x0) {
          pWVar2 = (pEVar1->fields)._StatCharacter_k__BackingField;
          uVar6 = func_0x00018044fd60(World_Characters_DamageValueAdjustment_TypeInfo);
          World_Characters_DamageValueAdjustment___ctor();
          FUN_1800043c0(0x11,World_Characters_IStatCharacter_TypeInfo,pWVar2,uVar6);
        }
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x67d3f0


void World_Evolutions_Abilities_Passive_Nocturnal_EvoAbility___ctor
               (World_Evolutions_Abilities_Passive_Nocturnal_EvoAbility_o *__this,MethodInfo *method
               )

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde2e1 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_APassiveEvolutionAbility<Nocturnal_EvoAbilityData>__ctor__
                 );
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    cRam0000000184bde2e1 = '\x01';
  }
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  return;
}


