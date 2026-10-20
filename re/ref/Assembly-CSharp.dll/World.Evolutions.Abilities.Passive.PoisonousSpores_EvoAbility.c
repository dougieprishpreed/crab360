// RVA 0x680a80


int32_t World_Evolutions_Abilities_Passive_PoisonousSpores_EvoAbility__get_EvolutionAbilityId
                  (World_Evolutions_Abilities_Passive_PoisonousSpores_EvoAbility_o *__this,
                  MethodInfo *method)

{
  return 0x390;
}


// RVA 0x6802b0


void World_Evolutions_Abilities_Passive_PoisonousSpores_EvoAbility__OnDestroy
               (World_Evolutions_Abilities_Passive_PoisonousSpores_EvoAbility_o *__this,
               MethodInfo *method)

{
  EvolutionHandler_o *pEVar1;
  World_Characters_EffectArea_o *pWVar2;
  System_Collections_Generic_HashSet_object__o *__this_00;
  System_Collections_Generic_HashSet_IAreaOfEffectUser__o *pSVar3;
  UnityEngine_SpriteRenderer_o *__this_01;
  code *pcVar4;
  longlong lVar5;
  System_Delegate_o *pSVar6;
  System_Delegate_o *pSVar7;
  
  if (cRam0000000184bde307 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<PoisonousSpores_EvoAbilityData>_OnDestroy__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<PoisonousSpores_EvoAbilityData>_get_CurrentLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<PoisonousSpores_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_PoisonousSpores_EvoAbility_OnTookHit__)
    ;
    cRam0000000184bde307 = '\x01';
  }
  World_Evolutions_Abilities_AEvolutionAbility<object>__OnDestroy
            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<PoisonousSpores_EvoAbilityData>_OnDestroy__
            );
  if (0 < this->super.super._CurrentLevel_k__BackingField) {
    pEVar1 = this->super.super._evolutionHandler;
    if (pEVar1 == (EvolutionHandler_o *)0x0) goto code_r0x000180680425;
    if ((pEVar1->fields)._StatCharacter_k__BackingField != (World_Characters_IStatCharacter_o *)0x0)
    {
      lVar5 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,
                            (pEVar1->fields)._StatCharacter_k__BackingField);
      if (lVar5 == 0) goto code_r0x000180680425;
      pSVar7 = *(System_Delegate_o **)(lVar5 + 0x158);
      pSVar6 = (System_Delegate_o *)
               func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
      System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
      pSVar7 = System_Delegate__Remove(pSVar7,pSVar6);
      if (pSVar7 == (System_Delegate_o *)0x0) {
        *(undefined8 *)(lVar5 + 0x158) = 0;
      }
      else {
        pSVar6 = (System_Delegate_o *)0x0;
        if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar7->klass ==
            MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
          pSVar6 = pSVar7;
        }
        if (pSVar6 == (System_Delegate_o *)0x0) {
          FUN_18044ee50(pSVar7,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        *(System_Delegate_o **)(lVar5 + 0x158) = pSVar6;
        pSVar6 = (System_Delegate_o *)0x0;
        if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar7->klass ==
            MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
          pSVar6 = pSVar7;
        }
        if (pSVar6 == (System_Delegate_o *)0x0) {
          FUN_18044ee50(pSVar7,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
      }
      func_0x00018044ee10(lVar5 + 0x158);
    }
  }
  pWVar2 = this->_effectArea;
  if (pWVar2 != (World_Characters_EffectArea_o *)0x0) {
    if (cRam0000000184bde80e == '\0') {
      il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IAreaOfEffectUser>_Remove__,__this,0)
      ;
      cRam0000000184bde80e = '\x01';
    }
    if (__this == (World_Evolutions_Abilities_Passive_PoisonousSpores_EvoAbility_o *)0x0) {
      return;
    }
    __this_00 = (System_Collections_Generic_HashSet_object__o *)
                (pWVar2->fields)._activeAreaOfEffectUsers;
    if (__this_00 != (System_Collections_Generic_HashSet_object__o *)0x0) {
      System_Collections_Generic_HashSet<object>__Remove
                (__this_00,(Il2CppObject *)__this,
                 _Method_System_Collections_Generic_HashSet<IAreaOfEffectUser>_Remove__);
      pSVar3 = (pWVar2->fields)._activeAreaOfEffectUsers;
      if ((pSVar3 != (System_Collections_Generic_HashSet_IAreaOfEffectUser__o *)0x0) &&
         (__this_01 = (pWVar2->fields)._spriteRenderer,
         __this_01 != (UnityEngine_SpriteRenderer_o *)0x0)) {
        UnityEngine_Renderer__set_enabled
                  ((UnityEngine_Renderer_o *)__this_01,0 < (pSVar3->fields)._count,(MethodInfo *)0x0
                  );
        return;
      }
    }
    /*NullRef*/ THROW();
    return;
  }
code_r0x000180680425:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6809a0


void World_Evolutions_Abilities_Passive_PoisonousSpores_EvoAbility__Update
               (World_Evolutions_Abilities_Passive_PoisonousSpores_EvoAbility_o *__this,
               MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  
  if ((0 < this->super.super._CurrentLevel_k__BackingField) &&
     (this->_canPoison == false)) {
    fVar2 = UnityEngine_Time__get_time();
    pfVar1 = &this->_cooldownEndTime;
    if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
      this->_canPoison = true;
    }
  }
  return;
}


// RVA 0x680060


void World_Evolutions_Abilities_Passive_PoisonousSpores_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Passive_PoisonousSpores_EvoAbility_o *__this,
               int32_t levelUpRarity,MethodInfo *method)

{
  int iVar1;
  Il2CppObject *pIVar2;
  EvolutionHandler_o *pEVar3;
  World_Characters_EffectArea_o *__this_00;
  code *pcVar4;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar5;
  UnityEngine_Vector2_o UVar6;
  longlong lVar7;
  System_Delegate_o *pSVar8;
  System_Delegate_o *pSVar9;
  undefined4 in_register_00000014;
  float fStackX_c;
  
  if (cRam0000000184bde309 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<PoisonousSpores_EvoAbilityData>_GetValueForCurrentLevel<AttackDamageDataWrapper__AttackDamageDataRarityMappings>__
                  ,CONCAT44(in_register_00000014,levelUpRarity));
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<PoisonousSpores_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<PoisonousSpores_EvoAbilityData>_get_CurrentLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<PoisonousSpores_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_PoisonousSpores_EvoAbility_OnTookHit__)
    ;
    cRam0000000184bde309 = '\x01';
  }
  pIVar2 = this->super.super._evolutionAbilityData;
  if (pIVar2 != (Il2CppObject *)0x0) {
    WVar5 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (System_Object_array *)pIVar2[3].monitor,
                       (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                       (System_Nullable_ERarity__o)0x0,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<PoisonousSpores_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                      );
    pIVar2 = this->super.super._evolutionAbilityData;
    this->_cooldown = (float)WVar5.fields.Value;
    if (pIVar2 != (Il2CppObject *)0x0) {
      UVar6 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<AttackDamageDataWrapper__object>
                        ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                         (System_Object_array *)pIVar2[2].klass,(UnityEngine_Vector2_o)0x0,
                         (System_Nullable_ERarity__o)0x0,
                         _Method_World_Evolutions_Abilities_AEvolutionAbility<PoisonousSpores_EvoAbilityData>_GetValueForCurrentLevel<AttackDamageDataWrapper__AttackDamageDataRarityMappings>__
                        );
      pIVar2 = this->super.super._evolutionAbilityData;
      fStackX_c = UVar6.fields.y;
      this->_damageMultiplier.fields.y = fStackX_c;
      this->_damageMultiplier.fields.x = UVar6.fields.x;
      if (pIVar2 != (Il2CppObject *)0x0) {
        WVar5 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                          ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                           (System_Object_array *)pIVar2[2].monitor,
                           (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                           (System_Nullable_ERarity__o)0x0,
                           _Method_World_Evolutions_Abilities_AEvolutionAbility<PoisonousSpores_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                          );
        iVar1 = this->super.super._CurrentLevel_k__BackingField;
        this->_durationOfPoison = (float)WVar5.fields.Value;
        if (iVar1 != 1) {
          return;
        }
        pEVar3 = this->super.super._evolutionHandler;
        if (((pEVar3 != (EvolutionHandler_o *)0x0) &&
            ((pEVar3->fields)._StatCharacter_k__BackingField !=
             (World_Characters_IStatCharacter_o *)0x0)) &&
           (lVar7 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo), lVar7 != 0)) {
          pSVar9 = *(System_Delegate_o **)(lVar7 + 0x158);
          pSVar8 = (System_Delegate_o *)
                   func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo
                                      );
          System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
          pSVar9 = System_Delegate__Combine(pSVar9,pSVar8);
          if (pSVar9 == (System_Delegate_o *)0x0) {
            *(undefined8 *)(lVar7 + 0x158) = 0;
            pSVar8 = (System_Delegate_o *)0x0;
          }
          else {
            pSVar8 = (System_Delegate_o *)0x0;
            if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar9->klass ==
                MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
              pSVar8 = pSVar9;
            }
            if (pSVar8 == (System_Delegate_o *)0x0) {
              FUN_18044ee50(pSVar9);
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
            *(System_Delegate_o **)(lVar7 + 0x158) = pSVar8;
            pSVar8 = (System_Delegate_o *)0x0;
            if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar9->klass ==
                MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
              pSVar8 = pSVar9;
            }
            if (pSVar8 == (System_Delegate_o *)0x0) {
              FUN_18044ee50(pSVar9,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
          }
          func_0x00018044ee10(lVar7 + 0x158,pSVar8);
          __this_00 = this->_effectArea;
          if (__this_00 != (World_Characters_EffectArea_o *)0x0) {
            World_Characters_EffectArea__RegisterUser
                      (__this_00,(World_Characters_IAreaOfEffectUser_o *)__this);
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x680450


void World_Evolutions_Abilities_Passive_PoisonousSpores_EvoAbility__OnTookHit
               (World_Evolutions_Abilities_Passive_PoisonousSpores_EvoAbility_o *__this,
               MoreMountains_TopDownEngine_HitResponseInfo_o *hitResponseInfo,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  World_Characters_PlayerCharacter_o *__this_00;
  Il2CppObject *pIVar3;
  
  if (this->_canPoison != false) {
    bVar2 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)(hitResponseInfo->fields).Instigator,
                       (UnityEngine_Object_o *)0x0);
    if (((!bVar2) && ((hitResponseInfo->fields).DamageMode != 1)) &&
       ((hitResponseInfo->fields).DidAvoidDamage == bVar2)) {
      __this_00 = (World_Characters_PlayerCharacter_o *)FUN_1805a2f60(0);
      if (__this_00 == (World_Characters_PlayerCharacter_o *)0x0) {
code_r0x00018068052f:
        /*NullRef*/ THROW();
        return;
      }
      bVar2 = World_Characters_PlayerCharacter__get_IsInBurrow(__this_00);
      if (!bVar2) {
        if ((hitResponseInfo->fields).Instigator == (UnityEngine_GameObject_o *)0x0)
        goto code_r0x00018068052f;
        pIVar3 = UnityEngine_GameObject__GetComponentInParent<object>
                           ((hitResponseInfo->fields).Instigator,true,
                            _Method_UnityEngine_GameObject_GetComponentInParent<IAttackableEntity>__
                           );
        if (pIVar3 != (Il2CppObject *)0x0) {
          World_Evolutions_Abilities_Passive_PoisonousSpores_EvoAbility__PoisonNearbyEnemies
                    (__this);
        }
      }
    }
  }
  return;
}


// RVA 0x6805f0


void World_Evolutions_Abilities_Passive_PoisonousSpores_EvoAbility__PoisonNearbyEnemies
               (World_Evolutions_Abilities_Passive_PoisonousSpores_EvoAbility_o *__this,
               MethodInfo *method)

{
  World_Characters_EffectArea_o *pWVar1;
  System_Collections_Generic_List_IAttackableEntity__o *pSVar2;
  System_Collections_Generic_List_IAttackableEntity__c *pSVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  EvolutionHandler_o *pEVar5;
  AK_Wwise_Event_o *pAVar6;
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *__this_00;
  code *pcVar7;
  ushort uVar16;
  ushort uVar17;
  bool bVar8;
  char cVar9;
  int iVar10;
  VirtualInvokeData *pVVar11;
  longlong *plVar12;
  undefined8 *puVar13;
  MoreMountains_TopDownEngine_Health_o *enemyHealth;
  longlong lVar14;
  World_Characters_IStatCharacter_o *pWVar15;
  UnityEngine_GameObject_o *gameObject;
  uint uVar18;
  ulonglong uVar19;
  float fVar20;
  
  if (cRam0000000184bde30b == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<PoisonousSpores_EvoAbilityData>_get_CharacterGameObject__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<PoisonousSpores_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&World_Characters_IAttackableEntity_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<IAttackableEntity>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<IAttackableEntity>_TypeInfo);
    il2cpp_init_metadata();
    cRam0000000184bde30b = '\x01';
  }
  this->_canPoison = false;
  fVar20 = UnityEngine_Time__get_time();
  pWVar1 = this->_effectArea;
  this->_cooldownEndTime = fVar20 + this->_cooldown;
  if ((pWVar1 == (World_Characters_EffectArea_o *)0x0) ||
     (pSVar2 = (pWVar1->fields)._enemiesWithinArea,
     pSVar2 == (System_Collections_Generic_List_IAttackableEntity__o *)0x0)) {
code_r0x000180680996:
    /*NullRef*/ THROW();
    return;
  }
  uVar19 = 0;
  uVar18 = 0;
  do {
    pSVar3 = pSVar2->klass;
    uVar17._0_1_ = (pSVar3->_2).rank;
    uVar17._1_1_ = (pSVar3->_2).minimumAlignment;
    if (uVar17 != 0) {
      pIVar4 = (pSVar3->_1).interfaceOffsets;
      uVar16 = 0;
      do {
        if (pIVar4[uVar16].interfaceType ==
            (Il2CppClass *)
            System_Collections_Generic_IReadOnlyCollection<IAttackableEntity>_TypeInfo) {
          pVVar11 = &(pSVar3->vtable)._0_Equals + pIVar4[uVar16].offset;
          goto code_r0x0001806806f6;
        }
        uVar16 = uVar16 + 1;
      } while (uVar16 < uVar17);
    }
    pVVar11 = (VirtualInvokeData *)
              FUN_18044cf50(pSVar2,
                            System_Collections_Generic_IReadOnlyCollection<IAttackableEntity>_TypeInfo
                           );
code_r0x0001806806f6:
    iVar10 = (*pVVar11->methodPtr)(pSVar2,pVVar11->method);
    if (iVar10 <= (int)uVar18) {
      pAVar6 = this->_sporesSfx;
      if (pAVar6 == (AK_Wwise_Event_o *)0x0) goto code_r0x000180680996;
      cVar9 = (*(pAVar6->klass->vtable)._8_IsValid.methodPtr)();
      if (cVar9 != '\0') {
        pAVar6 = this->_sporesSfx;
        gameObject = World_Evolutions_Abilities_AEvolutionAbility<object>__get_CharacterGameObject
                               ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)
                                __this,
                                _Method_World_Evolutions_Abilities_AEvolutionAbility<PoisonousSpores_EvoAbilityData>_get_CharacterGameObject__
                               );
        if (pAVar6 == (AK_Wwise_Event_o *)0x0) goto code_r0x000180680996;
        AK_Wwise_Event__Post(pAVar6,gameObject);
      }
      x = (UnityEngine_Object_o *)this->_animator;
      bVar8 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
      if (bVar8) {
        __this_00 = this->_animator;
        if (*(int *)&(World_Evolutions_Abilities_Passive_PoisonousSpores_EvoAbility_TypeInfo->_2).
                     field_0x1c == 0) {
          func_0x00018044fe60(World_Evolutions_Abilities_Passive_PoisonousSpores_EvoAbility_TypeInfo
                             );
        }
        if (__this_00 == (UnityEngine_Animator_o *)0x0) goto code_r0x000180680996;
        UnityEngine_Animator__SetTrigger
                  (__this_00,
                   World_Evolutions_Abilities_Passive_PoisonousSpores_EvoAbility_TypeInfo->
                   static_fields->SPORES_ANIM_HASH);
      }
      return;
    }
    pSVar3 = pSVar2->klass;
    uVar16._0_1_ = (pSVar3->_2).rank;
    uVar16._1_1_ = (pSVar3->_2).minimumAlignment;
    if (uVar16 != 0) {
      pIVar4 = (pSVar3->_1).interfaceOffsets;
      uVar17 = 0;
      do {
        if (pIVar4[uVar17].interfaceType ==
            (Il2CppClass *)System_Collections_Generic_IReadOnlyList<IAttackableEntity>_TypeInfo) {
          pVVar11 = &(pSVar3->vtable)._0_Equals + pIVar4[uVar17].offset;
          goto code_r0x000180680756;
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 < uVar16);
    }
    pVVar11 = (VirtualInvokeData *)
              FUN_18044cf50(pSVar2,
                            System_Collections_Generic_IReadOnlyList<IAttackableEntity>_TypeInfo,0);
code_r0x000180680756:
    plVar12 = (longlong *)(*pVVar11->methodPtr)(pSVar2,uVar19,pVVar11->method);
    if (plVar12 == (longlong *)0x0) goto code_r0x000180680996;
    lVar14 = *plVar12;
    if (*(ushort *)(lVar14 + 0x12e) != 0) {
      uVar17 = 0;
      do {
        if (*(World_Characters_IAttackableEntity_c **)
             (*(longlong *)(lVar14 + 0xb0) + (ulonglong)uVar17 * 0x10) ==
            World_Characters_IAttackableEntity_TypeInfo) {
          puVar13 = (undefined8 *)
                    ((longlong)
                     (*(int *)(*(longlong *)(lVar14 + 0xb0) + 8 + (ulonglong)uVar17 * 0x10) + 0xb) *
                     0x10 + 0x138 + lVar14);
          goto code_r0x0001806807b9;
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 < *(ushort *)(lVar14 + 0x12e));
    }
    puVar13 = (undefined8 *)FUN_18044cf50(plVar12,World_Characters_IAttackableEntity_TypeInfo);
code_r0x0001806807b9:
    enemyHealth = (MoreMountains_TopDownEngine_Health_o *)(*(code *)*puVar13)(plVar12);
    bVar8 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)enemyHealth,(UnityEngine_Object_o *)0x0);
    if (!bVar8) {
      lVar14 = FUN_180003600(5,World_Characters_IAttackableEntity_TypeInfo);
      if (lVar14 != 0) {
        pWVar15 = (World_Characters_IStatCharacter_o *)
                  FUN_180003600(5,World_Characters_IAttackableEntity_TypeInfo);
        pEVar5 = this->super.super._evolutionHandler;
        if (pEVar5 == (EvolutionHandler_o *)0x0) goto code_r0x000180680996;
        if (pWVar15 == (pEVar5->fields)._StatCharacter_k__BackingField) goto code_r0x00018068083c;
      }
      World_Evolutions_Abilities_Passive_PoisonousSpores_EvoAbility__ApplyPoison
                (__this,enemyHealth);
    }
code_r0x00018068083c:
    uVar18 = (int)uVar19 + 1;
    uVar19 = (ulonglong)uVar18;
  } while( true );
}


// RVA 0x67fbe0


void World_Evolutions_Abilities_Passive_PoisonousSpores_EvoAbility__ApplyPoison
               (World_Evolutions_Abilities_Passive_PoisonousSpores_EvoAbility_o *__this,
               MoreMountains_TopDownEngine_Health_o *enemyHealth,MethodInfo *method)

{
  float fVar1;
  undefined8 uVar2;
  float fVar3;
  World_Characters_PlayerCharacter_o *__this_00;
  MoreMountains_InventoryEngine_Inventory_o *__this_01;
  EvolutionHandler_o *pEVar4;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *pWVar5;
  Il2CppObject *pIVar6;
  UnityEngine_Vector3_StaticFields *pUVar7;
  code *pcVar8;
  bool bVar9;
  int32_t amountOfRepeats;
  World_Damage_DamageStatusController_o *__this_02;
  World_Stats_PlayerStats_o *pWVar10;
  UnityEngine_GameObject_o *instigator;
  float originalDamageValue;
  float fVar11;
  float fVar12;
  UnityEngine_Vector3_Fields aUStack_48 [5];
  
  if (cRam0000000184bde30c == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<PoisonousSpores_EvoAbilityData>_get_CharacterGameObject__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<PoisonousSpores_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_ApplyGeneralDamageModifier__)
    ;
    il2cpp_init_metadata(&Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    il2cpp_init_metadata(&Method_NonAllocExtensions_GetComponentNonAlloc<DamageStatusController>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    cRam0000000184bde30c = '\x01';
  }
  __this_02 = (World_Damage_DamageStatusController_o *)
              NonAllocExtensions__GetComponentNonAlloc<object>
                        ((UnityEngine_Component_o *)enemyHealth,
                         _Method_NonAllocExtensions_GetComponentNonAlloc<DamageStatusController>__);
  bVar9 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)__this_02,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                    );
  if (bVar9) {
    return;
  }
  __this_00 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  pWVar10 = World_Stats_PlayerStats__get_Instance();
  if (((pWVar10 != (World_Stats_PlayerStats_o *)0x0) &&
      (__this_01 = (MoreMountains_InventoryEngine_Inventory_o *)
                   (pWVar10->fields).super.BaseAbilityDamage,
      __this_01 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)) &&
     (World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (__this_01,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__),
     __this_00 != (World_Characters_PlayerCharacter_o *)0x0)) {
    fVar11 = World_Characters_AStatCharacter<object>__ApplyGeneralDamageModifier
                       ((World_Characters_AStatCharacter_TStats__o *)__this_00,originalDamageValue,
                        _Method_World_Characters_AStatCharacter<PlayerStats>_ApplyGeneralDamageModifier__
                       );
    fVar12 = UnityEngine_Random__Range
                       (this->_damageMultiplier.fields.x,
                        this->_damageMultiplier.fields.y);
    pEVar4 = this->super.super._evolutionHandler;
    if ((pEVar4 != (EvolutionHandler_o *)0x0) &&
       (pWVar5 = (pEVar4->fields)._characterAttackManager,
       pWVar5 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0)) {
      pIVar6 = this->super.super._evolutionAbilityData;
      if (pIVar6 != (Il2CppObject *)0x0) {
        fVar1 = (pWVar5->fields)._GlobalAttackDamageMultiplier_k__BackingField;
        amountOfRepeats =
             RoundingHelpers__RoundWithChanceToInt
                       (this->_durationOfPoison / *(float *)&pIVar6[3].klass);
        pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
        uVar2._0_4_ = (pUVar7->zeroVector).fields.x;
        uVar2._4_4_ = (pUVar7->zeroVector).fields.y;
        fVar3 = (pUVar7->zeroVector).fields.z;
        instigator = World_Evolutions_Abilities_AEvolutionAbility<object>__get_CharacterGameObject
                               ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)
                                __this,
                                _Method_World_Evolutions_Abilities_AEvolutionAbility<PoisonousSpores_EvoAbilityData>_get_CharacterGameObject__
                               );
        pIVar6 = this->super.super._evolutionAbilityData;
        if ((pIVar6 != (Il2CppObject *)0x0) &&
           (__this_02 != (World_Damage_DamageStatusController_o *)0x0)) {
          aUStack_48[0]._0_8_ = uVar2;
          aUStack_48[0].z = fVar3;
          World_Damage_DamageStatusController__ApplyPoisonDamage
                    (__this_02,fVar12 * fVar11 * fVar1,instigator,
                     (UnityEngine_Vector3_o *)aUStack_48,amountOfRepeats,*(float *)&pIVar6[3].klass,
                     true,0);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x680540


void World_Evolutions_Abilities_Passive_PoisonousSpores_EvoAbility__PlayAnimation
               (World_Evolutions_Abilities_Passive_PoisonousSpores_EvoAbility_o *__this,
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
    if (*(int *)&(World_Evolutions_Abilities_Passive_PoisonousSpores_EvoAbility_TypeInfo->_2).
                 field_0x1c == 0) {
      func_0x00018044fe60(World_Evolutions_Abilities_Passive_PoisonousSpores_EvoAbility_TypeInfo);
    }
    if (__this_00 == (UnityEngine_Animator_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Animator__SetTrigger
              (__this_00,
               World_Evolutions_Abilities_Passive_PoisonousSpores_EvoAbility_TypeInfo->static_fields
               ->SPORES_ANIM_HASH);
  }
  return;
}


// RVA 0x67fe80


void World_Evolutions_Abilities_Passive_PoisonousSpores_EvoAbility__DoResetToInitialLevel
               (World_Evolutions_Abilities_Passive_PoisonousSpores_EvoAbility_o *__this,
               MethodInfo *method)

{
  float fVar1;
  EvolutionHandler_o *pEVar2;
  World_Characters_EffectArea_o *pWVar3;
  System_Collections_Generic_HashSet_object__o *__this_00;
  System_Collections_Generic_HashSet_IAreaOfEffectUser__o *pSVar4;
  UnityEngine_SpriteRenderer_o *__this_01;
  code *pcVar5;
  longlong lVar6;
  System_Delegate_o *pSVar7;
  System_Delegate_o *pSVar8;
  System_Delegate_o *pSVar9;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde30e == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<PoisonousSpores_EvoAbilityData>_DoResetToInitialLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<PoisonousSpores_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_PoisonousSpores_EvoAbility_OnTookHit__)
    ;
    cRam0000000184bde30e = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<PoisonousSpores_EvoAbilityData>_DoResetToInitialLevel__
             ,in_R8);
  pSVar9 = (System_Delegate_o *)0x0;
  this->_canPoison = false;
  this->_cooldownEndTime = 0.0;
  fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
  this->_damageMultiplier.fields.x =
       (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
  pEVar2 = this->super.super._evolutionHandler;
  this->_damageMultiplier.fields.y = fVar1;
  this->_cooldown = 0.0;
  this->_durationOfPoison = 0.0;
  if (pEVar2 != (EvolutionHandler_o *)0x0) {
    if ((pEVar2->fields)._StatCharacter_k__BackingField != (World_Characters_IStatCharacter_o *)0x0)
    {
      lVar6 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,
                            (pEVar2->fields)._StatCharacter_k__BackingField);
      if (lVar6 == 0) goto code_r0x00018068003f;
      pSVar8 = *(System_Delegate_o **)(lVar6 + 0x158);
      pSVar7 = (System_Delegate_o *)
               func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
      System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
      pSVar8 = System_Delegate__Remove(pSVar8,pSVar7);
      if (pSVar8 == (System_Delegate_o *)0x0) {
        *(undefined8 *)(lVar6 + 0x158) = 0;
      }
      else {
        pSVar7 = pSVar9;
        if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar8->klass ==
            MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
          pSVar7 = pSVar8;
        }
        if (pSVar7 == (System_Delegate_o *)0x0) {
          FUN_18044ee50(pSVar8);
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        *(System_Delegate_o **)(lVar6 + 0x158) = pSVar7;
        if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar8->klass ==
            MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
          pSVar9 = pSVar8;
        }
        if (pSVar9 == (System_Delegate_o *)0x0) {
          FUN_18044ee50(pSVar8,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
      }
      func_0x00018044ee10(lVar6 + 0x158,pSVar9);
    }
    pWVar3 = this->_effectArea;
    if (pWVar3 != (World_Characters_EffectArea_o *)0x0) {
      if (cRam0000000184bde80e == '\0') {
        il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IAreaOfEffectUser>_Remove__,__this,
                      0);
        cRam0000000184bde80e = '\x01';
      }
      if (__this == (World_Evolutions_Abilities_Passive_PoisonousSpores_EvoAbility_o *)0x0) {
        return;
      }
      __this_00 = (System_Collections_Generic_HashSet_object__o *)
                  (pWVar3->fields)._activeAreaOfEffectUsers;
      if (__this_00 != (System_Collections_Generic_HashSet_object__o *)0x0) {
        System_Collections_Generic_HashSet<object>__Remove
                  (__this_00,(Il2CppObject *)__this,
                   _Method_System_Collections_Generic_HashSet<IAreaOfEffectUser>_Remove__);
        pSVar4 = (pWVar3->fields)._activeAreaOfEffectUsers;
        if ((pSVar4 != (System_Collections_Generic_HashSet_IAreaOfEffectUser__o *)0x0) &&
           (__this_01 = (pWVar3->fields)._spriteRenderer,
           __this_01 != (UnityEngine_SpriteRenderer_o *)0x0)) {
          UnityEngine_Renderer__set_enabled
                    ((UnityEngine_Renderer_o *)__this_01,0 < (pSVar4->fields)._count);
          return;
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
code_r0x00018068003f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x680a40


void World_Evolutions_Abilities_Passive_PoisonousSpores_EvoAbility___ctor
               (World_Evolutions_Abilities_Passive_PoisonousSpores_EvoAbility_o *__this,
               MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde30f == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_APassiveEvolutionAbility<PoisonousSpores_EvoAbilityData>__ctor__
                 );
    cRam0000000184bde30f = '\x01';
  }
  return;
}


// RVA 0x6809f0


void World_Evolutions_Abilities_Passive_PoisonousSpores_EvoAbility___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_Reaction_PoisonousSpores);
  World_Evolutions_Abilities_Passive_PoisonousSpores_EvoAbility_TypeInfo->static_fields->
  SPORES_ANIM_HASH = iVar1;
  return;
}


