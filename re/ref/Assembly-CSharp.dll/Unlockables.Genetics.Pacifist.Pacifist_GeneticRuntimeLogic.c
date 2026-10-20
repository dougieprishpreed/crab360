// RVA 0x6dd6e0


void Unlockables_Genetics_Pacifist_Pacifist_GeneticRuntimeLogic__TriggerOnGameBeingSetup
               (Unlockables_Genetics_Pacifist_Pacifist_GeneticRuntimeLogic_o *__this,
               MethodInfo *method)

{
  float fVar1;
  bool bVar2;
  MoreMountains_InventoryEngine_Inventory_o *__this_00;
  SafeVector2_o *pSVar3;
  Helpers_Events_Event_o *__this_01;
  World_Stats_PlayerStats_o *pWVar4;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *pWVar5;
  Unlockables_Genetics_Pacifist_Pacifist_GeneticData_o *pUVar6;
  code *pcVar7;
  char cVar8;
  World_WorldStats_o *pWVar9;
  float extraout_XMM0_Da;
  float fVar10;
  float fVar11;
  
  pWVar9 = World_WorldStats__get_Instance();
  if ((((pWVar9 != (World_WorldStats_o *)0x0) &&
       (pWVar4 = (pWVar9->fields)._originalPlayerStats, pWVar4 != (World_Stats_PlayerStats_o *)0x0))
      && (pWVar5 = (pWVar4->fields).ProgressToNextLevelReductionPercentage,
         pWVar5 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) &&
     (pUVar6 = this->super._data,
     pUVar6 != (Unlockables_Genetics_Pacifist_Pacifist_GeneticData_o *)0x0)) {
    fVar11 = (pUVar6->fields)._progressToNextLevelReductionPercentage;
    fVar1 = (pWVar5->fields)._currentPercentageValue;
    __this_00 = (MoreMountains_InventoryEngine_Inventory_o *)
                (pWVar5->fields).super.super._multiplierModifier;
    fVar11 = (fVar11 + fVar1) - (pWVar5->fields)._currentPercentageValue;
    if (__this_00 != (MoreMountains_InventoryEngine_Inventory_o *)0x0) {
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      fVar11 = extraout_XMM0_Da * fVar11;
    }
    bVar2 = (pWVar5->fields).super.super._ShouldEnforceRangeLimits_k__BackingField;
    fVar1 = (pWVar5->fields)._currentPercentageValue;
    fVar11 = fVar11 + fVar1;
    (pWVar5->fields)._currentPercentageValue = fVar11;
    if (bVar2 != false) {
      pSVar3 = (pWVar5->fields)._minMaxRange;
      if (pSVar3 == (SafeVector2_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      fVar10 = (pSVar3->fields).x;
      if ((fVar10 <= fVar11) && (fVar10 = (pSVar3->fields).y, fVar11 <= fVar10)) {
        fVar10 = fVar11;
      }
      (pWVar5->fields)._currentPercentageValue = fVar10;
    }
    cVar8 = FUN_18058b250(fVar1,(pWVar5->fields)._currentPercentageValue,0);
    if ((cVar8 == '\0') &&
       (__this_01 = (pWVar5->fields).super.super.OnChanged,
       __this_01 != (Helpers_Events_Event_o *)0x0)) {
      Helpers_Events_Event__Invoke(__this_01);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6dd750


void Unlockables_Genetics_Pacifist_Pacifist_GeneticRuntimeLogic__TriggerOnGameReady
               (Unlockables_Genetics_Pacifist_Pacifist_GeneticRuntimeLogic_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_Action__o *pSVar5;
  System_Action_array *pSVar6;
  TriggerWhenReadyEvent_o *pTVar7;
  code *pcVar8;
  uint uVar9;
  uint uVar10;
  System_Action_o *pSVar11;
  System_Action_o **ppSVar12;
  uint uVar13;
  undefined8 unaff_RDI;
  ulonglong uVar14;
  longlong lVar15;
  bool bVar16;
  
  if (cRam0000000184bde6d5 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_AGeneticRuntimeLogic<Pacifist_GeneticData>_TriggerOnGameReady__
                 );
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_Pacifist_Pacifist_GeneticRuntimeLogic_OnPlayerExists__
                 );
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bde6d5 = '\x01';
  }
  Unlockables_Genetics_AGeneticRuntimeLogic<object>__TriggerOnGameReady
            ((Unlockables_Genetics_AGeneticRuntimeLogic_TGeneticData__o *)__this,
             _Method_Unlockables_Genetics_AGeneticRuntimeLogic<Pacifist_GeneticData>_TriggerOnGameReady__
            );
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  pTVar7 = World_WorldEvents_TypeInfo->static_fields->TriggerWhenPlayerExistsEvent;
  pSVar11 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pTVar7 == (TriggerWhenReadyEvent_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  lVar15 = _Method_System_Collections_Generic_List<Action>_Add__;
  if ((pTVar7->fields).super._IsReady_k__BackingField != false) {
    if (pSVar11 != (System_Action_o *)0x0) {
                                              (*(code *)(pSVar11->fields).super.super.invoke_impl)
                ((pSVar11->fields).super.super.method_code,(pSVar11->fields).super.super.method);
      return;
    }
code_r0x0001805cd2b7:
    /*NullRef*/ THROW();
    return;
  }
  pSVar5 = (pTVar7->fields)._callbacks;
  if (pSVar5 == (System_Collections_Generic_List_Action__o *)0x0) goto code_r0x0001805cd2b7;
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  pSVar6 = (pSVar5->fields)._items;
  if (pSVar6 == (System_Action_array *)0x0) goto code_r0x0001805cd2b7;
  uVar3 = (pSVar5->fields)._size;
  if (uVar3 < (uint)pSVar6->max_length) {
    (pSVar5->fields)._size = uVar3 + 1;
    if ((uint)pSVar6->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pSVar6->m_Items[(int)uVar3] = pSVar11;
    ppSVar12 = pSVar6->m_Items + (int)uVar3;
    goto SUB_18044ee10;
  }
  lVar15 = *(longlong *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0x70);
  pSVar6 = (pSVar5->fields)._items;
  if (pSVar6 == (System_Action_array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar5->fields)._size;
  uVar13 = uVar3 + 1;
  if ((int)pSVar6->max_length < (int)uVar13) {
    if (pSVar6->max_length == 0) {
      lVar15 = *(longlong *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0x78);
      uVar9 = 4;
LAB_180e9f72f:
      uVar10 = uVar9;
    }
    else {
      uVar9 = (int)pSVar6->max_length * 2;
      uVar10 = 0x7fefffff;
      lVar15 = *(longlong *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0x78);
      if (uVar9 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar13 <= (int)uVar10) {
      uVar13 = uVar10;
    }
    func_0x0001800324b0(pSVar5,uVar13,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0xf0),
                        lVar15,unaff_RDI);
  }
  pSVar6 = (pSVar5->fields)._items;
  (pSVar5->fields)._size = uVar3 + 1;
  if (pSVar6 == (System_Action_array *)0x0) {
LAB_180e9f789:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pSVar6->max_length <= uVar3) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pSVar6->m_Items[(int)uVar3] = pSVar11;
  ppSVar12 = pSVar6->m_Items + (int)uVar3;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar14 = (ulonglong)((uint)((ulonglong)ppSVar12 >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar14 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar14 * 8 + 0x184c42760);
      LOCK();
      bVar16 = uVar4 == *puVar2;
      if (bVar16) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)ppSVar12 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar16);
  }
  return;
}


// RVA 0x6dd5c0


void Unlockables_Genetics_Pacifist_Pacifist_GeneticRuntimeLogic__OnPlayerExists
               (Unlockables_Genetics_Pacifist_Pacifist_GeneticRuntimeLogic_o *__this,
               MethodInfo *method)

{
  ushort uVar1;
  World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *pWVar4;
  World_Characters_PlayerCharacter_o *thing;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this_00;
  Unlockables_Genetics_Pacifist_Pacifist_GeneticData_o *pUVar5;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *pWVar6;
  code *pcVar7;
  ushort uVar8;
  undefined8 *puVar9;
  Unity_Collections_NativeText_ReadOnly_o *pUVar10;
  longlong lVar11;
  undefined8 unaff_RBX;
  
  if (cRam0000000184bde6d6 == '\0') {
    il2cpp_init_metadata(&Method_Unlockables_Genetics_AGeneticRuntimeLogic<Pacifist_GeneticData>_get_Data__
                 );
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_AttackManager__);
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    cRam0000000184bde6d6 = '\x01';
  }
  thing = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (thing != (World_Characters_PlayerCharacter_o *)0x0) {
    pUVar10 = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                        ((Unity_Collections_NativeText_ReadOnly_o *)thing,(MethodInfo_5F6C50 *)0x0);
    if (pUVar10 != (Unity_Collections_NativeText_ReadOnly_o *)0x0) {
      lVar11 = FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo);
      if (((lVar11 != 0) &&
          (__this_00 = *(World_Stats_StatValueTypes_SummedPercentageStatValue_o **)(lVar11 + 0x60),
          __this_00 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) &&
         (pUVar5 = this->super._data,
         pUVar5 != (Unlockables_Genetics_Pacifist_Pacifist_GeneticData_o *)0x0)) {
        World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                  (__this_00,
                   (__this_00->fields)._currentPercentageValue -
                   (pUVar5->fields)._damageDealtByPlayerMultiplier);
        pWVar6 = (thing->fields).super._attackManager;
        if (pWVar6 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0) {
          if ((pWVar6->fields)._primaryAttackAbility !=
              (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
            FUN_180002010(9,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo,
                          (pWVar6->fields)._primaryAttackAbility);
          }
          if ((pWVar6->fields)._secondaryAttackAbility !=
              (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
            FUN_180002010(9,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo,
                          (pWVar6->fields)._secondaryAttackAbility);
          }
          if ((pWVar6->fields)._tertiaryAttackAbility !=
              (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
            FUN_180002010(9,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo,
                          (pWVar6->fields)._tertiaryAttackAbility);
          }
          if ((pWVar6->fields)._quaternaryAttackAbility !=
              (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
            FUN_180002010(9,World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo,
                          (pWVar6->fields)._quaternaryAttackAbility);
          }
          if ((pWVar6->fields)._quinaryAttackAbility !=
              (World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_o *)0x0) {
            pWVar4 = (pWVar6->fields)._quinaryAttackAbility;
            pWVar2 = pWVar4->klass;
            uVar8 = 0;
            uVar1._0_1_ = (pWVar2->_2).rank;
            uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
            if (uVar1 != 0) {
              pIVar3 = (pWVar2->_1).interfaceOffsets;
              do {
                if (pIVar3[uVar8].interfaceType ==
                    (Il2CppClass *)
                    World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo) {
                                                          (*pWVar2->vtable[pIVar3[uVar8].offset + 9].methodPtr)
                            (pWVar4,pWVar2->vtable[pIVar3[uVar8].offset + 9].method);
                  return;
                }
                uVar8 = uVar8 + 1;
              } while (uVar8 < uVar1);
            }
            puVar9 = (undefined8 *)
                     FUN_18044cf50(pWVar4,
                                   World_Evolutions_Abilities_Attacks_IEvolutionAttackAbility_TypeInfo
                                   ,9,uVar1,unaff_RBX);
                                                    (*(code *)*puVar9)(pWVar4,puVar9[1]);
            return;
          }
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6dd830


void Unlockables_Genetics_Pacifist_Pacifist_GeneticRuntimeLogic___ctor
               (Unlockables_Genetics_Pacifist_Pacifist_GeneticRuntimeLogic_o *__this,
               MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  return;
}


