// RVA 0x6c3260


int32_t World_Evolutions_Abilities_Attacks_Ultimates_Sharpen_EvoAbility__get_AttackAbilityId
                  (World_Evolutions_Abilities_Attacks_Ultimates_Sharpen_EvoAbility_o *__this,
                  MethodInfo *method)

{
  return 0x12d;
}


// RVA 0x6c30c0


void World_Evolutions_Abilities_Attacks_Ultimates_Sharpen_EvoAbility__Update
               (World_Evolutions_Abilities_Attacks_Ultimates_Sharpen_EvoAbility_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_Queue_float__o *pSVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  
  if (cRam0000000184bde5fc == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Sharpen_EvoAbilityData>_get_CurrentLevel__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Queue<float>_Dequeue__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Queue<float>_Peek__);
    il2cpp_init_metadata();
    cRam0000000184bde5fc = '\x01';
  }
  if (0 < this->super.super.super._CurrentLevel_k__BackingField) {
    pSVar1 = this->_stackExpirationTimes;
    if (pSVar1 == (System_Collections_Generic_Queue_float__o *)0x0) {
DAT_1806c317a:
      /*NullRef*/ THROW();
      return;
    }
    if ((pSVar1->fields)._size != 0) {
      fVar3 = UnityEngine_Time__get_time();
      pSVar1 = this->_stackExpirationTimes;
      if (pSVar1 == (System_Collections_Generic_Queue_float__o *)0x0) goto DAT_1806c317a;
      fVar4 = System_Collections_Generic_Queue<float>__Peek
                        (pSVar1,_Method_System_Collections_Generic_Queue<float>_Peek__);
      if (fVar4 <= fVar3) {
        pSVar1 = this->_stackExpirationTimes;
        if (pSVar1 == (System_Collections_Generic_Queue_float__o *)0x0) goto DAT_1806c317a;
        System_Collections_Generic_Queue<float>__Dequeue
                  (pSVar1,_Method_System_Collections_Generic_Queue<float>_Dequeue__);
        World_Evolutions_Abilities_Attacks_Ultimates_Sharpen_EvoAbility__AdjustDamage
                  (__this);
      }
    }
  }
  return;
}


// RVA 0x6c2a90


void World_Evolutions_Abilities_Attacks_Ultimates_Sharpen_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Attacks_Ultimates_Sharpen_EvoAbility_o *__this,
               int32_t levelUpRarity,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  code *pcVar2;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar3;
  World_Evolutions_Abilities_Attacks_IntDataWrapper_o WVar4;
  
  if (cRam0000000184bde5fd == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Sharpen_EvoAbilityData>_OnAddedLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Sharpen_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Sharpen_EvoAbilityData>_GetValueForCurrentLevel<IntDataWrapper__IntDataRarityMappings>__
                 );
    cRam0000000184bde5fd = '\x01';
  }
  World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<object>__OnAddedLevel
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,levelUpRarity,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Sharpen_EvoAbilityData>_OnAddedLevel__
            );
  pIVar1 = this->super.super.super._evolutionAbilityData;
  if (pIVar1 != (Il2CppObject *)0x0) {
    WVar3 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (System_Object_array *)pIVar1[5].monitor,
                       (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                       (System_Nullable_ERarity__o)0x0,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<Sharpen_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                      );
    pIVar1 = this->super.super.super._evolutionAbilityData;
    this->_affinityMultiplierDamageDealt = (float)WVar3.fields.Value;
    if (pIVar1 != (Il2CppObject *)0x0) {
      WVar3 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                        ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                         (System_Object_array *)pIVar1[6].klass,
                         (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                         (System_Nullable_ERarity__o)0x0,
                         _Method_World_Evolutions_Abilities_AEvolutionAbility<Sharpen_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                        );
      pIVar1 = this->super.super.super._evolutionAbilityData;
      this->_buffDuration = (float)WVar3.fields.Value;
      if (pIVar1 != (Il2CppObject *)0x0) {
        WVar4 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<IntDataWrapper__object>
                          ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                           (System_Object_array *)pIVar1[6].monitor,
                           (World_Evolutions_Abilities_Attacks_IntDataWrapper_o)0x0,
                           (System_Nullable_ERarity__o)0x0,
                           _Method_World_Evolutions_Abilities_AEvolutionAbility<Sharpen_EvoAbilityData>_GetValueForCurrentLevel<IntDataWrapper__IntDataRarityMappings>__
                          );
        this->_maxNumStacks = (int32_t)WVar4.fields.Value;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6c2d20


void World_Evolutions_Abilities_Attacks_Ultimates_Sharpen_EvoAbility__OnLinkedToNewWeapon
               (World_Evolutions_Abilities_Attacks_Ultimates_Sharpen_EvoAbility_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_Queue_MapGenerator_TerrainBiomeDepthNode__o *__this_00;
  EvolutionHandler_o *pEVar1;
  World_Characters_IStatCharacter_o *pWVar2;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar3;
  Helpers_Events_EventBinder_o *__this_01;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar4;
  longlong lVar5;
  System_Action_T0__T1__T2__T3__o *listener;
  
  if (cRam0000000184bde5fe == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Sharpen_EvoAbilityData>_OnLinkedToNewWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Sharpen_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Sharpen_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&System_Action<EICCharacterAttack>_TypeInfo);
    il2cpp_init_metadata(&World_Characters_DamageValueAdjustment_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<EICCharacterAttack>__);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Queue<float>_Clear__);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Ultimates_Sharpen_EvoAbility_AdjustDamageValue__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Ultimates_Sharpen_EvoAbility_OnBeforeAttack__
                 );
    cRam0000000184bde5fe = '\x01';
  }
  World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<object>__OnLinkedToNewWeapon
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Sharpen_EvoAbilityData>_OnLinkedToNewWeapon__
            );
  __this_00 = (System_Collections_Generic_Queue_MapGenerator_TerrainBiomeDepthNode__o *)
              this->_stackExpirationTimes;
  if (__this_00 != (System_Collections_Generic_Queue_MapGenerator_TerrainBiomeDepthNode__o *)0x0) {
    System_Collections_Generic_Queue<char>__Clear
              (__this_00,_Method_System_Collections_Generic_Queue<float>_Clear__);
    pEVar1 = this->super.super.super._evolutionHandler;
    if (pEVar1 != (EvolutionHandler_o *)0x0) {
      pWVar2 = (pEVar1->fields)._StatCharacter_k__BackingField;
      func_0x00018044fd60(World_Characters_DamageValueAdjustment_TypeInfo);
      World_Characters_DamageValueAdjustment___ctor();
      if (pWVar2 != (World_Characters_IStatCharacter_o *)0x0) {
        FUN_1800043c0(0x10,World_Characters_IStatCharacter_TypeInfo,pWVar2);
        pWVar3 = this->super.super._CurrentLinkedWeapon_k__BackingField;
        if ((pWVar3 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) &&
           ((pWVar3->fields)._StatCharacterOwner_k__BackingField !=
            (World_Characters_IStatCharacter_o *)0x0)) {
          __this_01 = this->super.super._linkedWeaponEventBinder;
          lVar5 = FUN_180003600(4,World_Characters_IStatCharacter_TypeInfo);
          if (lVar5 != 0) {
            source = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(lVar5 + 0x108);
            listener = (System_Action_T0__T1__T2__T3__o *)
                       func_0x00018044fd60(System_Action<EICCharacterAttack>_TypeInfo);
            System_Action<object>___ctor();
            if (__this_01 != (Helpers_Events_EventBinder_o *)0x0) {
              Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                        (__this_01,source,listener,false,1000,
                         _Method_Helpers_Events_EventBinder_Bind<EICCharacterAttack>__);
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


// RVA 0x6c2ef0


void World_Evolutions_Abilities_Attacks_Ultimates_Sharpen_EvoAbility__OnUnlinkedFromOldWeapon
               (World_Evolutions_Abilities_Attacks_Ultimates_Sharpen_EvoAbility_o *__this,
               MethodInfo *method)

{
  ushort uVar1;
  World_Characters_IStatCharacter_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  System_Collections_Generic_Queue_MapGenerator_TerrainBiomeDepthNode__o *__this_00;
  EvolutionHandler_o *pEVar4;
  World_Characters_IStatCharacter_o *pWVar5;
  code *pcVar6;
  ushort uVar7;
  VirtualInvokeData *pVVar8;
  undefined8 uVar9;
  
  if (cRam0000000184bde5ff == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Sharpen_EvoAbilityData>_OnUnlinkedFromOldWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Sharpen_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&World_Characters_DamageValueAdjustment_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Queue<float>_Clear__);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Ultimates_Sharpen_EvoAbility_AdjustDamageValue__
                 );
    cRam0000000184bde5ff = '\x01';
  }
  Unlockables_UnlockableHelper__OnDestroy
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Sharpen_EvoAbilityData>_OnUnlinkedFromOldWeapon__
            );
  __this_00 = (System_Collections_Generic_Queue_MapGenerator_TerrainBiomeDepthNode__o *)
              this->_stackExpirationTimes;
  if (__this_00 != (System_Collections_Generic_Queue_MapGenerator_TerrainBiomeDepthNode__o *)0x0) {
    System_Collections_Generic_Queue<char>__Clear
              (__this_00,_Method_System_Collections_Generic_Queue<float>_Clear__);
    World_Evolutions_Abilities_Attacks_Ultimates_Sharpen_EvoAbility__AdjustDamage
              (__this);
    pEVar4 = this->super.super.super._evolutionHandler;
    if (pEVar4 != (EvolutionHandler_o *)0x0) {
      pWVar5 = (pEVar4->fields)._StatCharacter_k__BackingField;
      uVar9 = func_0x00018044fd60(World_Characters_DamageValueAdjustment_TypeInfo);
      World_Characters_DamageValueAdjustment___ctor();
      if (pWVar5 != (World_Characters_IStatCharacter_o *)0x0) {
        uVar7 = 0;
        pWVar2 = pWVar5->klass;
        uVar1._0_1_ = (pWVar2->_2).rank;
        uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
        if (uVar1 != 0) {
          pIVar3 = (pWVar2->_1).interfaceOffsets;
          do {
            if (pIVar3[uVar7].interfaceType ==
                (Il2CppClass *)World_Characters_IStatCharacter_TypeInfo) {
              pVVar8 = pWVar2->vtable + (pIVar3[uVar7].offset + 0x11);
              goto LAB_180004410;
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar1);
        }
        pVVar8 = (VirtualInvokeData *)FUN_18044cf50(pWVar5);
LAB_180004410:
                                                (*pVVar8->methodPtr)(pWVar5,uVar9,pVVar8->method);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6c2ba0


void World_Evolutions_Abilities_Attacks_Ultimates_Sharpen_EvoAbility__OnBeforeAttack
               (World_Evolutions_Abilities_Attacks_Ultimates_Sharpen_EvoAbility_o *__this,
               World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *characterAttack,
               MethodInfo *method)

{
  System_Collections_Generic_Queue_float__o *pSVar1;
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *__this_00;
  code *pcVar2;
  bool bVar3;
  float fVar4;
  
  pSVar1 = this->_stackExpirationTimes;
  if (pSVar1 == (System_Collections_Generic_Queue_float__o *)0x0) {
code_r0x0001806c2d19:
    /*NullRef*/ THROW();
    return;
  }
  if ((pSVar1->fields)._size < this->_maxNumStacks) {
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)characterAttack,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      if (characterAttack == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0)
      goto code_r0x0001806c2d19;
      if ((characterAttack->fields)._PlayerAttackAbilityId_k__BackingField != 0x12d) {
        return;
      }
    }
    fVar4 = UnityEngine_Time__get_time();
    pSVar1 = this->_stackExpirationTimes;
    if (pSVar1 == (System_Collections_Generic_Queue_float__o *)0x0) goto code_r0x0001806c2d19;
    System_Collections_Generic_Queue<float>__Enqueue
              (pSVar1,fVar4 + this->_buffDuration,
               _Method_System_Collections_Generic_Queue<float>_Enqueue__);
    World_Evolutions_Abilities_Attacks_Ultimates_Sharpen_EvoAbility__AdjustDamage
              (__this);
    x = (UnityEngine_Object_o *)this->_animator;
    bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      __this_00 = this->_animator;
      if (*(int *)&(World_Evolutions_Abilities_Attacks_Ultimates_Sharpen_EvoAbility_TypeInfo->_2).
                   field_0x1c == 0) {
        func_0x00018044fe60(World_Evolutions_Abilities_Attacks_Ultimates_Sharpen_EvoAbility_TypeInfo
                           );
      }
      if (__this_00 == (UnityEngine_Animator_o *)0x0) goto code_r0x0001806c2d19;
      UnityEngine_Animator__SetTrigger
                (__this_00,
                 World_Evolutions_Abilities_Attacks_Ultimates_Sharpen_EvoAbility_TypeInfo->
                 static_fields->SHARPEN_ANIM_HASH);
    }
  }
  return;
}


// RVA 0x6c3000


void World_Evolutions_Abilities_Attacks_Ultimates_Sharpen_EvoAbility__PlayAnimation
               (World_Evolutions_Abilities_Attacks_Ultimates_Sharpen_EvoAbility_o *__this,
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
    if (*(int *)&(World_Evolutions_Abilities_Attacks_Ultimates_Sharpen_EvoAbility_TypeInfo->_2).
                 field_0x1c == 0) {
      func_0x00018044fe60(World_Evolutions_Abilities_Attacks_Ultimates_Sharpen_EvoAbility_TypeInfo);
    }
    if (__this_00 == (UnityEngine_Animator_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Animator__SetTrigger
              (__this_00,
               World_Evolutions_Abilities_Attacks_Ultimates_Sharpen_EvoAbility_TypeInfo->
               static_fields->SHARPEN_ANIM_HASH);
  }
  return;
}


// RVA 0x6c2780


float World_Evolutions_Abilities_Attacks_Ultimates_Sharpen_EvoAbility__AdjustDamageValue
                (World_Evolutions_Abilities_Attacks_Ultimates_Sharpen_EvoAbility_o *__this,
                World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *owningAttack,
                int32_t attackDamageType,World_Stats_AEntityStats_o *stats,float originalDamage,
                float currentAdjustedDamage,int32_t damageMode,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_Queue_float__o *pSVar2;
  World_Evolutions_Affinities_AffinityPointsSnapshot_o *__this_00;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  int32_t iVar6;
  World_WorldStats_o *pWVar7;
  float fVar8;
  
  pSVar2 = this->_stackExpirationTimes;
  if (pSVar2 == (System_Collections_Generic_Queue_float__o *)0x0) {
code_r0x0001806c2890:
    FUN_18044fdc0();
    pcVar3 = (code *)swi(3);
    fVar8 = (float)(*pcVar3)();
    return fVar8;
  }
  iVar1 = (pSVar2->fields)._size;
  if (iVar1 != 0) {
    bVar4 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)owningAttack,(UnityEngine_Object_o *)0x0);
    if (!bVar4) {
      if (owningAttack != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
        cVar5 = (*(owningAttack->klass->vtable)._77_get_IsConsideredAPhysicalContactAttack.methodPtr
                )(owningAttack,
                  (owningAttack->klass->vtable)._77_get_IsConsideredAPhysicalContactAttack.method);
        if (cVar5 == '\0') {
          return currentAdjustedDamage;
        }
        if (damageMode == 1) {
          return currentAdjustedDamage;
        }
        pWVar7 = World_WorldStats__get_Instance();
        if ((pWVar7 != (World_WorldStats_o *)0x0) &&
           (__this_00 = (pWVar7->fields)._CurrentAffinityPoints_k__BackingField,
           __this_00 != (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0)) {
          iVar6 = World_Evolutions_Affinities_AffinityPointsSnapshot__GetAffinityScore
                            (__this_00,1);
          return (float)iVar6 * this->_affinityMultiplierDamageDealt * (float)iVar1 +
                 currentAdjustedDamage;
        }
      }
      goto code_r0x0001806c2890;
    }
  }
  return currentAdjustedDamage;
}


// RVA 0x6c28a0


void World_Evolutions_Abilities_Attacks_Ultimates_Sharpen_EvoAbility__AdjustDamage
               (World_Evolutions_Abilities_Attacks_Ultimates_Sharpen_EvoAbility_o *__this,
               MethodInfo *method)

{
  ushort uVar1;
  uint uVar2;
  EvolutionHandler_o *pEVar3;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *pWVar4;
  System_Collections_Generic_Queue_float__o *pSVar5;
  World_Characters_IStatCharacter_o *pWVar6;
  World_Characters_IStatCharacter_c *pWVar7;
  Il2CppRuntimeInterfaceOffsetPair *pIVar8;
  code *pcVar9;
  VirtualInvokeData *pVVar10;
  ushort uVar11;
  
  if (cRam0000000184bde603 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Sharpen_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Queue<float>_get_Count__);
    cRam0000000184bde603 = '\x01';
  }
  pEVar3 = this->super.super.super._evolutionHandler;
  if ((pEVar3 != (EvolutionHandler_o *)0x0) &&
     (pWVar4 = (pEVar3->fields)._characterAttackManager,
     pWVar4 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0)) {
    if ((pWVar4->fields)._primaryAttackAbility !=
        (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
      FUN_180002010(9,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo,
                    (pWVar4->fields)._primaryAttackAbility);
    }
    if ((pWVar4->fields)._secondaryAttackAbility !=
        (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
      FUN_180002010(9,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo,
                    (pWVar4->fields)._secondaryAttackAbility);
    }
    if ((pWVar4->fields)._tertiaryAttackAbility !=
        (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
      FUN_180002010(9,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo,
                    (pWVar4->fields)._tertiaryAttackAbility);
    }
    if ((pWVar4->fields)._quaternaryAttackAbility !=
        (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
      FUN_180002010(9,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo,
                    (pWVar4->fields)._quaternaryAttackAbility);
    }
    if ((pWVar4->fields)._quinaryAttackAbility !=
        (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
      FUN_180002010(9,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo,
                    (pWVar4->fields)._quinaryAttackAbility);
    }
    pEVar3 = this->super.super.super._evolutionHandler;
    if (((pEVar3 != (EvolutionHandler_o *)0x0) &&
        (pSVar5 = this->_stackExpirationTimes,
        pSVar5 != (System_Collections_Generic_Queue_float__o *)0x0)) &&
       (pWVar6 = (pEVar3->fields)._StatCharacter_k__BackingField,
       pWVar6 != (World_Characters_IStatCharacter_o *)0x0)) {
      pWVar7 = pWVar6->klass;
      uVar2 = (pSVar5->fields)._size;
      uVar1._0_1_ = (pWVar7->_2).rank;
      uVar1._1_1_ = (pWVar7->_2).minimumAlignment;
      if (uVar1 != 0) {
        pIVar8 = (pWVar7->_1).interfaceOffsets;
        uVar11 = 0;
        do {
          if (pIVar8[uVar11].interfaceType ==
              (Il2CppClass *)World_Characters_IStatCharacter_TypeInfo) {
            pVVar10 = pWVar7->vtable + (pIVar8[uVar11].offset + 0x13);
            goto code_r0x0001806c2a45;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < uVar1);
      }
      pVVar10 = (VirtualInvokeData *)
                FUN_18044cf50(pWVar6,World_Characters_IStatCharacter_TypeInfo,0x13);
code_r0x0001806c2a45:
                                              (*pVVar10->methodPtr)(pWVar6,3,(ulonglong)uVar2,pVVar10->method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6c31d0


void World_Evolutions_Abilities_Attacks_Ultimates_Sharpen_EvoAbility___ctor
               (World_Evolutions_Abilities_Attacks_Ultimates_Sharpen_EvoAbility_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_Queue_float__o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  undefined8 unaff_RBX;
  undefined8 unaff_RDI;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde604 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Ultimates_AUltimateAttackEvolutionAbility<Sharpen_EvoAbilityData>__ctor__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Queue<float>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_Queue<float>_TypeInfo);
    cRam0000000184bde604 = '\x01';
  }
  __this_00 = (System_Collections_Generic_Queue_float__o *)
              func_0x00018044fd60(System_Collections_Generic_Queue<float>_TypeInfo);
  System_Collections_Generic_Queue<KeyValuePair<object__float>>___ctor
            ((System_Runtime_CompilerServices_ReadOnlyCollectionBuilder_T__o *)__this_00,
             _Method_System_Collections_Generic_Queue<float>__ctor__);
  this->_stackExpirationTimes = __this_00;
  func_0x00018044ee10(&this->_stackExpirationTimes,__this_00);
  __this_01 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_01);
  this->super.super._linkedWeaponEventBinder = __this_01;
  func_0x00018044ee10(&this->super.super._linkedWeaponEventBinder,__this_01,in_R8,in_R9,
                      unaff_RDI);
  return;
}


// RVA 0x6c3180


void World_Evolutions_Abilities_Attacks_Ultimates_Sharpen_EvoAbility___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_Reaction_Sharpen);
  World_Evolutions_Abilities_Attacks_Ultimates_Sharpen_EvoAbility_TypeInfo->static_fields->
  SHARPEN_ANIM_HASH = iVar1;
  return;
}


