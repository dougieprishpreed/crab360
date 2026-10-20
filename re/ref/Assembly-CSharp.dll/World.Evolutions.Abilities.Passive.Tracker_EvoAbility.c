// RVA 0x697d10


int32_t World_Evolutions_Abilities_Passive_Tracker_EvoAbility__get_EvolutionAbilityId
                  (World_Evolutions_Abilities_Passive_Tracker_EvoAbility_o *__this,
                  MethodInfo *method)

{
  return 0x5df;
}


// RVA 0x697950


void World_Evolutions_Abilities_Passive_Tracker_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Passive_Tracker_EvoAbility_o *__this,
               int32_t levelUpRarity,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  code *pcVar2;
  longlong lVar3;
  World_WorldStats_o *pWVar4;
  float fVar5;
  
  if (cRam0000000184bde390 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Tracker_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Tracker_EvoAbilityData>_get_CurrentLevel__
                 );
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
    cRam0000000184bde390 = '\x01';
  }
  lVar3 = *(longlong *)(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  if (**(longlong **)(lVar3 + 0xb8) != 0) {
    *(undefined1 *)(**(longlong **)(lVar3 + 0xb8) + 0x70) = 1;
    if (this->super.super._CurrentLevel_k__BackingField == 1) {
      World_Evolutions_Abilities_Passive_Tracker_EvoAbility__SetTrackerOnAllAlphas
                (__this);
    }
    pWVar4 = World_WorldStats__get_Instance();
    pIVar1 = this->super.super._evolutionAbilityData;
    if (pIVar1 != (Il2CppObject *)0x0) {
      fVar5 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetDeltaValueForCurrentLevel
                        ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                         (World_Evolutions_Abilities_Attacks_PercentageDataRarityMappings_array *)
                         pIVar1[2].klass,&this->_foodDropIncreaseChangedSoFar,
                         (System_Nullable_ERarity__o)0x0,true,
                         _Method_World_Evolutions_Abilities_AEvolutionAbility<Tracker_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                        );
      if (pWVar4 != (World_WorldStats_o *)0x0) {
        (pWVar4->fields)._TrackedEnemiesFoodDropMultiplier_k__BackingField =
             fVar5 + (pWVar4->fields)._TrackedEnemiesFoodDropMultiplier_k__BackingField;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x697a50


void World_Evolutions_Abilities_Passive_Tracker_EvoAbility__SetTrackerOnAllAlphas
               (World_Evolutions_Abilities_Passive_Tracker_EvoAbility_o *__this,MethodInfo *method)

{
  ushort uVar1;
  World_Characters_Enemies_EnemyDirector_o *__this_00;
  System_Collections_Generic_List_IEnemyCharacter__o *pSVar2;
  System_Collections_Generic_List_IEnemyCharacter__c *pSVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  World_Characters_Enemies_IEnemyCharacter_c *pWVar5;
  code *pcVar6;
  bool bVar7;
  ushort uVar8;
  ushort uVar12;
  int iVar9;
  longlong lVar10;
  VirtualInvokeData *pVVar11;
  World_Characters_Enemies_IEnemyCharacter_o *enemyCharacter;
  MoreMountains_TopDownEngine_Health_o *__this_01;
  uint uVar13;
  ulonglong uVar14;
  
  lVar10 = *(longlong *)(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = FUN_18044d630();
  }
  lVar10 = *(longlong *)(*(longlong *)(lVar10 + 0xc0) + 0x10);
  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = FUN_18044d630();
  }
  __this_00 = (World_Characters_Enemies_EnemyDirector_o *)**(undefined8 **)(lVar10 + 0xb8);
  if ((__this_00 != (World_Characters_Enemies_EnemyDirector_o *)0x0) &&
     (pSVar2 = (__this_00->fields)._activeEnemies,
     pSVar2 != (System_Collections_Generic_List_IEnemyCharacter__o *)0x0)) {
    uVar14 = 0;
    uVar13 = 0;
    do {
      pSVar3 = pSVar2->klass;
      uVar8._0_1_ = (pSVar3->_2).rank;
      uVar8._1_1_ = (pSVar3->_2).minimumAlignment;
      if (uVar8 != 0) {
        pIVar4 = (pSVar3->_1).interfaceOffsets;
        uVar12 = 0;
        do {
          if (pIVar4[uVar12].interfaceType ==
              (Il2CppClass *)
              System_Collections_Generic_IReadOnlyCollection<IEnemyCharacter>_TypeInfo) {
            pVVar11 = &(pSVar3->vtable)._0_Equals + pIVar4[uVar12].offset;
            goto code_r0x000180697b56;
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < uVar8);
      }
      pVVar11 = (VirtualInvokeData *)
                FUN_18044cf50(pSVar2,
                              System_Collections_Generic_IReadOnlyCollection<IEnemyCharacter>_TypeInfo
                              ,0);
code_r0x000180697b56:
      iVar9 = (*pVVar11->methodPtr)(pSVar2,pVVar11->method);
      if (iVar9 <= (int)uVar13) {
        return;
      }
      pSVar3 = pSVar2->klass;
      uVar8 = 0;
      uVar12._0_1_ = (pSVar3->_2).rank;
      uVar12._1_1_ = (pSVar3->_2).minimumAlignment;
      if (uVar12 != 0) {
        pIVar4 = (pSVar3->_1).interfaceOffsets;
        do {
          if (pIVar4[uVar8].interfaceType ==
              (Il2CppClass *)System_Collections_Generic_IReadOnlyList<IEnemyCharacter>_TypeInfo) {
            pVVar11 = &(pSVar3->vtable)._0_Equals + pIVar4[uVar8].offset;
            goto code_r0x000180697bb6;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar12);
      }
      pVVar11 = (VirtualInvokeData *)
                FUN_18044cf50(pSVar2,
                              System_Collections_Generic_IReadOnlyList<IEnemyCharacter>_TypeInfo,0);
code_r0x000180697bb6:
      enemyCharacter =
           (World_Characters_Enemies_IEnemyCharacter_o *)
           (*pVVar11->methodPtr)(pSVar2,uVar14,pVVar11->method);
      if (enemyCharacter == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) break;
      pWVar5 = enemyCharacter->klass;
      uVar1._0_1_ = (pWVar5->_2).rank;
      uVar1._1_1_ = (pWVar5->_2).minimumAlignment;
      if (uVar1 != 0) {
        pIVar4 = (pWVar5->_1).interfaceOffsets;
        uVar8 = 0;
        do {
          if (pIVar4[uVar8].interfaceType == (Il2CppClass *)World_Characters_IStatCharacter_TypeInfo
             ) {
            pVVar11 = pWVar5->vtable + (pIVar4[uVar8].offset + 3);
            goto code_r0x000180697c19;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar1);
      }
      pVVar11 = (VirtualInvokeData *)
                FUN_18044cf50(enemyCharacter,World_Characters_IStatCharacter_TypeInfo);
code_r0x000180697c19:
      __this_01 = (MoreMountains_TopDownEngine_Health_o *)(*pVVar11->methodPtr)(enemyCharacter);
      if (__this_01 == (MoreMountains_TopDownEngine_Health_o *)0x0) break;
      bVar7 = MoreMountains_TopDownEngine_Health__get_IsAlive(__this_01);
      if (bVar7) {
        World_Characters_Enemies_EnemyDirector__SetTrackedIfAlpha
                  (__this_00,enemyCharacter);
      }
      uVar13 = (int)uVar14 + 1;
      uVar14 = (ulonglong)uVar13;
    } while( true );
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x697890


void World_Evolutions_Abilities_Passive_Tracker_EvoAbility__DoResetToInitialLevel
               (World_Evolutions_Abilities_Passive_Tracker_EvoAbility_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  World_WorldStats_o *pWVar3;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde392 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Tracker_EvoAbilityData>_DoResetToInitialLevel__
                 );
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
    cRam0000000184bde392 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Tracker_EvoAbilityData>_DoResetToInitialLevel__
             ,in_R8);
  lVar2 = *(longlong *)(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  if (**(longlong **)(lVar2 + 0xb8) != 0) {
    *(undefined1 *)(**(longlong **)(lVar2 + 0xb8) + 0x70) = 0;
    pWVar3 = World_WorldStats__get_Instance();
    if (pWVar3 != (World_WorldStats_o *)0x0) {
      (pWVar3->fields)._TrackedEnemiesFoodDropMultiplier_k__BackingField =
           (pWVar3->fields)._TrackedEnemiesFoodDropMultiplier_k__BackingField -
           this->_foodDropIncreaseChangedSoFar;
      this->_foodDropIncreaseChangedSoFar = 0.0;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x697cd0


void World_Evolutions_Abilities_Passive_Tracker_EvoAbility___ctor
               (World_Evolutions_Abilities_Passive_Tracker_EvoAbility_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde393 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_APassiveEvolutionAbility<Tracker_EvoAbilityData>__ctor__
                 );
    cRam0000000184bde393 = '\x01';
  }
  return;
}


