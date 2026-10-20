// RVA 0x67ebc0


int32_t World_Evolutions_Abilities_Passive_Overwhelm_EvoAbility__get_EvolutionAbilityId
                  (World_Evolutions_Abilities_Passive_Overwhelm_EvoAbility_o *__this,
                  MethodInfo *method)

{
  return 0x3ee;
}


// RVA 0x67e780


void World_Evolutions_Abilities_Passive_Overwhelm_EvoAbility__OnDestroy
               (World_Evolutions_Abilities_Passive_Overwhelm_EvoAbility_o *__this,MethodInfo *method
               )

{
  Helpers_Events_EventBinder_o *__this_00;
  EvolutionHandler_o *pEVar1;
  World_Characters_IStatCharacter_o *pWVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Object_o *x;
  longlong lVar5;
  System_Delegate_o *pSVar6;
  System_Delegate_o *pSVar7;
  undefined8 uVar8;
  
  if (cRam0000000184bde2ef == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Overwhelm_EvoAbilityData>_OnDestroy__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Overwhelm_EvoAbilityData>_get_CurrentLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Overwhelm_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&World_Characters_DamageValueAdjustment_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_Overwhelm_EvoAbility_AdjustDamageValue__
                 );
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_Overwhelm_EvoAbility_OnTookHit__);
    cRam0000000184bde2ef = '\x01';
  }
  World_Evolutions_Abilities_AEvolutionAbility<object>__OnDestroy
            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Overwhelm_EvoAbilityData>_OnDestroy__
            );
  __this_00 = this->_eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    if (this->super.super._CurrentLevel_k__BackingField < 1) {
      return;
    }
    pEVar1 = this->super.super._evolutionHandler;
    if (pEVar1 != (EvolutionHandler_o *)0x0) {
      if ((pEVar1->fields)._StatCharacter_k__BackingField ==
          (World_Characters_IStatCharacter_o *)0x0) {
        return;
      }
      x = (UnityEngine_Object_o *)FUN_180003600(3);
      bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
        pEVar1 = this->super.super._evolutionHandler;
        if (((pEVar1 == (EvolutionHandler_o *)0x0) ||
            ((pEVar1->fields)._StatCharacter_k__BackingField ==
             (World_Characters_IStatCharacter_o *)0x0)) ||
           (lVar5 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo), lVar5 == 0))
        goto code_r0x00018067e9c9;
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
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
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
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
        }
        func_0x00018044ee10(lVar5 + 0x158);
      }
      pEVar1 = this->super.super._evolutionHandler;
      if (pEVar1 != (EvolutionHandler_o *)0x0) {
        pWVar2 = (pEVar1->fields)._StatCharacter_k__BackingField;
        uVar8 = func_0x00018044fd60(World_Characters_DamageValueAdjustment_TypeInfo);
        World_Characters_DamageValueAdjustment___ctor();
        if (pWVar2 != (World_Characters_IStatCharacter_o *)0x0) {
          FUN_1800043c0(0x11,World_Characters_IStatCharacter_TypeInfo,pWVar2,uVar8);
          return;
        }
      }
    }
  }
code_r0x00018067e9c9:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x67e400


void World_Evolutions_Abilities_Passive_Overwhelm_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Passive_Overwhelm_EvoAbility_o *__this,
               int32_t levelUpRarity,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  EvolutionHandler_o *pEVar2;
  Helpers_Events_Event_o *source_00;
  World_Characters_IStatCharacter_o *pWVar3;
  Il2CppObject *pIVar4;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this_00;
  code *pcVar5;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar6;
  System_Action_o *pSVar7;
  longlong lVar8;
  System_Delegate_o *pSVar9;
  System_Delegate_o *pSVar10;
  undefined4 in_register_00000014;
  bool bVar11;
  
  if (cRam0000000184bde2f0 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Overwhelm_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                  ,CONCAT44(in_register_00000014,levelUpRarity));
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Overwhelm_EvoAbilityData>_get_CurrentLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Overwhelm_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&World_Characters_DamageValueAdjustment_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<PlayerCharacter>__);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_Overwhelm_EvoAbility_AdjustDamageValue__
                 );
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_Overwhelm_EvoAbility_OnTookHit__);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_Overwhelm_EvoAbility_TryRecalculateCurrentPlatingAddon__
                 );
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bde2f0 = '\x01';
  }
  if (this->super.super._CurrentLevel_k__BackingField == 1) {
    pHVar1 = this->_eventBinder;
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
             World_WorldEvents_TypeInfo->static_fields->PlayerEvolutionFinished;
    pSVar7 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018067e75f;
    Helpers_Events_EventBinder__Bind<int>
              (pHVar1,source,pSVar7,false,1000,
               _Method_Helpers_Events_EventBinder_Bind<PlayerCharacter>__);
    pEVar2 = this->super.super._evolutionHandler;
    if ((pEVar2 == (EvolutionHandler_o *)0x0) ||
       ((pEVar2->fields)._StatCharacter_k__BackingField == (World_Characters_IStatCharacter_o *)0x0)
       ) goto code_r0x00018067e75f;
    pHVar1 = this->_eventBinder;
    lVar8 = FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo);
    if ((lVar8 == 0) || (*(longlong *)(lVar8 + 0x88) == 0)) goto code_r0x00018067e75f;
    source_00 = *(Helpers_Events_Event_o **)(*(longlong *)(lVar8 + 0x88) + 0x20);
    pSVar7 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018067e75f;
    Helpers_Events_EventBinder__Bind(pHVar1,source_00,pSVar7,false,1000);
    pEVar2 = this->super.super._evolutionHandler;
    if (((pEVar2 == (EvolutionHandler_o *)0x0) ||
        ((pEVar2->fields)._StatCharacter_k__BackingField == (World_Characters_IStatCharacter_o *)0x0
        )) || (lVar8 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo), lVar8 == 0))
    goto code_r0x00018067e75f;
    pSVar10 = *(System_Delegate_o **)(lVar8 + 0x158);
    pSVar9 = (System_Delegate_o *)
             func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
    pSVar10 = System_Delegate__Combine(pSVar10,pSVar9);
    if (pSVar10 == (System_Delegate_o *)0x0) {
      *(undefined8 *)(lVar8 + 0x158) = 0;
      pSVar9 = (System_Delegate_o *)0x0;
    }
    else {
      pSVar9 = (System_Delegate_o *)0x0;
      if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar10->klass ==
          MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
        pSVar9 = pSVar10;
      }
      if (pSVar9 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar10);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      *(System_Delegate_o **)(lVar8 + 0x158) = pSVar9;
      pSVar9 = (System_Delegate_o *)0x0;
      if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar10->klass ==
          MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
        pSVar9 = pSVar10;
      }
      if (pSVar9 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar10,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
    }
    func_0x00018044ee10(lVar8 + 0x158,pSVar9);
    pEVar2 = this->super.super._evolutionHandler;
    if (pEVar2 == (EvolutionHandler_o *)0x0) goto code_r0x00018067e75f;
    pWVar3 = (pEVar2->fields)._StatCharacter_k__BackingField;
    func_0x00018044fd60(World_Characters_DamageValueAdjustment_TypeInfo);
    World_Characters_DamageValueAdjustment___ctor();
    if (pWVar3 == (World_Characters_IStatCharacter_o *)0x0) goto code_r0x00018067e75f;
    FUN_1800043c0(0x10,World_Characters_IStatCharacter_TypeInfo,pWVar3);
  }
  pIVar4 = this->super.super._evolutionAbilityData;
  if (pIVar4 != (Il2CppObject *)0x0) {
    WVar6 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (System_Object_array *)pIVar4[2].klass,
                       (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                       (System_Nullable_ERarity__o)0x0,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<Overwhelm_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                      );
    this->_platingPercentageDamageAddon = (float)WVar6.fields.Value;
    if (DAT_184bde2f1 == '\0') {
      il2cpp_init_metadata(&
                    Method_World_Evolutions_Abilities_AEvolutionAbility<Overwhelm_EvoAbilityData>_get_EvolutionHandler__
                    ,1,0);
      il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
      DAT_184bde2f1 = '\x01';
    }
    pEVar2 = this->super.super._evolutionHandler;
    if (((pEVar2 != (EvolutionHandler_o *)0x0) &&
        ((pEVar2->fields)._StatCharacter_k__BackingField != (World_Characters_IStatCharacter_o *)0x0
        )) && (lVar8 = FUN_180003600(3), lVar8 != 0)) {
      bVar11 = DAT_184bde2f2 == '\0';
      this->_lastKnownPlating = *(float *)(lVar8 + 0x3c);
      if (bVar11) {
        il2cpp_init_metadata(&
                      Method_World_Evolutions_Abilities_AEvolutionAbility<Overwhelm_EvoAbilityData>_get_EvolutionHandler__
                     );
        DAT_184bde2f2 = '\x01';
      }
      pEVar2 = this->super.super._evolutionHandler;
      if ((pEVar2 != (EvolutionHandler_o *)0x0) &&
         (__this_00 = (pEVar2->fields)._characterAttackManager,
         __this_00 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0)) {
        World_Evolutions_Abilities_Attacks_CharacterAttackManager__RecalculateDamage
                  (__this_00);
        return;
      }
    }
    /*NullRef*/ THROW();
    return;
  }
code_r0x00018067e75f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x67e1a0


float World_Evolutions_Abilities_Passive_Overwhelm_EvoAbility__AdjustDamageValue
                (World_Evolutions_Abilities_Passive_Overwhelm_EvoAbility_o *__this,
                World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *owningAttack,
                int32_t attackDamageType,World_Stats_AEntityStats_o *stats,float originalDamage,
                float currentAdjustedDamage,int32_t damageMode,MethodInfo *method)

{
  if (damageMode != 1) {
    return this->_lastKnownPlating * this->_platingPercentageDamageAddon +
           currentAdjustedDamage;
  }
  return currentAdjustedDamage;
}


// RVA 0x67e9f0


void World_Evolutions_Abilities_Passive_Overwhelm_EvoAbility__TryRecalculateCurrentPlatingAddon
               (World_Evolutions_Abilities_Passive_Overwhelm_EvoAbility_o *__this,
               MoreMountains_TopDownEngine_HitResponseInfo_o *hitResponseInfo,MethodInfo *method)

{
  float fVar1;
  EvolutionHandler_o *pEVar2;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this_00;
  code *pcVar3;
  char cVar4;
  longlong lVar5;
  bool bVar6;
  
  if (DAT_184bde2f1 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Overwhelm_EvoAbilityData>_get_EvolutionHandler__
                  ,0,0);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    DAT_184bde2f1 = '\x01';
  }
  pEVar2 = this->super.super._evolutionHandler;
  if (((pEVar2 != (EvolutionHandler_o *)0x0) &&
      ((pEVar2->fields)._StatCharacter_k__BackingField != (World_Characters_IStatCharacter_o *)0x0))
     && (lVar5 = FUN_180003600(3), lVar5 != 0)) {
    fVar1 = *(float *)(lVar5 + 0x3c);
    cVar4 = FUN_18058b250(this->_lastKnownPlating,fVar1,0);
    if (cVar4 == '\0') {
      bVar6 = DAT_184bde2f2 == '\0';
      this->_lastKnownPlating = fVar1;
      if (bVar6) {
        il2cpp_init_metadata(&
                      Method_World_Evolutions_Abilities_AEvolutionAbility<Overwhelm_EvoAbilityData>_get_EvolutionHandler__
                     );
        DAT_184bde2f2 = '\x01';
      }
      pEVar2 = this->super.super._evolutionHandler;
      if ((pEVar2 == (EvolutionHandler_o *)0x0) ||
         (__this_00 = (pEVar2->fields)._characterAttackManager,
         __this_00 == (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0))
      goto LAB_18067eadb;
      World_Evolutions_Abilities_Attacks_CharacterAttackManager__RecalculateDamage
                (__this_00);
    }
    return;
  }
LAB_18067eadb:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x67ea00


void World_Evolutions_Abilities_Passive_Overwhelm_EvoAbility__RecalculateCurrentPlatingAddon
               (World_Evolutions_Abilities_Passive_Overwhelm_EvoAbility_o *__this,bool force,
               MethodInfo *method)

{
  float fVar1;
  EvolutionHandler_o *pEVar2;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this_00;
  code *pcVar3;
  char cVar4;
  longlong lVar5;
  bool bVar6;
  
  if (DAT_184bde2f1 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Overwhelm_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    DAT_184bde2f1 = '\x01';
  }
  pEVar2 = this->super.super._evolutionHandler;
  if (((pEVar2 != (EvolutionHandler_o *)0x0) &&
      ((pEVar2->fields)._StatCharacter_k__BackingField != (World_Characters_IStatCharacter_o *)0x0))
     && (lVar5 = FUN_180003600(3), lVar5 != 0)) {
    fVar1 = *(float *)(lVar5 + 0x3c);
    if ((!force) &&
       (cVar4 = FUN_18058b250(this->_lastKnownPlating,fVar1,0), cVar4 != '\0')) {
      return;
    }
    bVar6 = DAT_184bde2f2 == '\0';
    this->_lastKnownPlating = fVar1;
    if (bVar6) {
      il2cpp_init_metadata(&
                    Method_World_Evolutions_Abilities_AEvolutionAbility<Overwhelm_EvoAbilityData>_get_EvolutionHandler__
                   );
      DAT_184bde2f2 = '\x01';
    }
    pEVar2 = this->super.super._evolutionHandler;
    if ((pEVar2 != (EvolutionHandler_o *)0x0) &&
       (__this_00 = (pEVar2->fields)._characterAttackManager,
       __this_00 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0)) {
      World_Evolutions_Abilities_Attacks_CharacterAttackManager__RecalculateDamage
                (__this_00);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x67eaf0


void World_Evolutions_Abilities_Passive_Overwhelm_EvoAbility__RecalculateDamage
               (World_Evolutions_Abilities_Passive_Overwhelm_EvoAbility_o *__this,MethodInfo *method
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
  
  if (DAT_184bde2f2 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Overwhelm_EvoAbilityData>_get_EvolutionHandler__
                 );
    DAT_184bde2f2 = '\x01';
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


// RVA 0x67e1c0


void World_Evolutions_Abilities_Passive_Overwhelm_EvoAbility__DoResetToInitialLevel
               (World_Evolutions_Abilities_Passive_Overwhelm_EvoAbility_o *__this,MethodInfo *method
               )

{
  EvolutionHandler_o *pEVar1;
  World_Characters_IStatCharacter_o *pWVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Object_o *x;
  longlong lVar5;
  System_Delegate_o *pSVar6;
  System_Delegate_o *pSVar7;
  undefined8 uVar8;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde2f3 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Overwhelm_EvoAbilityData>_DoResetToInitialLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Overwhelm_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&World_Characters_DamageValueAdjustment_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_Overwhelm_EvoAbility_AdjustDamageValue__
                 );
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_Overwhelm_EvoAbility_OnTookHit__);
    cRam0000000184bde2f3 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Overwhelm_EvoAbilityData>_DoResetToInitialLevel__
             ,in_R8);
  pEVar1 = this->super.super._evolutionHandler;
  if (pEVar1 != (EvolutionHandler_o *)0x0) {
    if ((pEVar1->fields)._StatCharacter_k__BackingField == (World_Characters_IStatCharacter_o *)0x0)
    {
      return;
    }
    x = (UnityEngine_Object_o *)FUN_180003600(3);
    bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (bVar4) {
      pEVar1 = this->super.super._evolutionHandler;
      if (((pEVar1 == (EvolutionHandler_o *)0x0) ||
          ((pEVar1->fields)._StatCharacter_k__BackingField ==
           (World_Characters_IStatCharacter_o *)0x0)) ||
         (lVar5 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo), lVar5 == 0))
      goto code_r0x00018067e3df;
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
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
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
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
      }
      func_0x00018044ee10(lVar5 + 0x158);
    }
    pEVar1 = this->super.super._evolutionHandler;
    if (pEVar1 != (EvolutionHandler_o *)0x0) {
      pWVar2 = (pEVar1->fields)._StatCharacter_k__BackingField;
      uVar8 = func_0x00018044fd60(World_Characters_DamageValueAdjustment_TypeInfo);
      World_Characters_DamageValueAdjustment___ctor();
      if (pWVar2 != (World_Characters_IStatCharacter_o *)0x0) {
        FUN_1800043c0(0x11,World_Characters_IStatCharacter_TypeInfo,pWVar2,uVar8);
        return;
      }
    }
  }
code_r0x00018067e3df:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x67eb40


void World_Evolutions_Abilities_Passive_Overwhelm_EvoAbility___ctor
               (World_Evolutions_Abilities_Passive_Overwhelm_EvoAbility_o *__this,MethodInfo *method
               )

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde2f4 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_APassiveEvolutionAbility<Overwhelm_EvoAbilityData>__ctor__
                 );
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    cRam0000000184bde2f4 = '\x01';
  }
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  return;
}


