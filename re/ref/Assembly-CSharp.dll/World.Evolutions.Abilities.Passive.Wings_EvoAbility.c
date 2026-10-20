// RVA 0x69b3b0


int32_t World_Evolutions_Abilities_Passive_Wings_EvoAbility__get_EvolutionAbilityId
                  (World_Evolutions_Abilities_Passive_Wings_EvoAbility_o *__this,MethodInfo *method)

{
  return 0x2c0;
}


// RVA 0x69b3c0


AK_Wwise_RTPC_o *
World_Evolutions_Abilities_Passive_Wings_EvoAbility__get_LevelRtpc
          (World_Evolutions_Abilities_Passive_Wings_EvoAbility_o *__this,MethodInfo *method)

{
  GameState_FactDB_o *__this_00;
  World_Evolutions_Abilities_Passive_Wings_EvoAbility_AffinityToRtpcMappings_o *__this_01;
  code *pcVar1;
  bool bVar2;
  World_WorldStats_o *pWVar3;
  System_String_o *str;
  AK_Wwise_RTPC_o *pAVar4;
  int32_t aiStackX_18 [2];
  AK_Wwise_RTPC_o *pAStackX_20;
  
  if (cRam0000000184bde3a8 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Wings_EvoAbilityData>_get_LevelRtpc__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<EAffinity__RTPC>_TryGetValue__);
    il2cpp_init_metadata(&Method_System_Enum_TryParse<EAffinity>__);
    il2cpp_init_metadata(&Str_Wings);
    il2cpp_init_metadata();
    cRam0000000184bde3a8 = '\x01';
  }
  aiStackX_18[0] = 0;
  pAStackX_20 = (AK_Wwise_RTPC_o *)0x0;
  pWVar3 = World_WorldStats__get_Instance();
  if ((pWVar3 != (World_WorldStats_o *)0x0) &&
     (__this_00 = (pWVar3->fields)._factDB, __this_00 != (GameState_FactDB_o *)0x0)) {
    str = GameState_FactDB__GetStringFact(__this_00,_Str_Wings,_Str_);
    aiStackX_18[0] = 0;
    bVar2 = Sirenix_Serialization_Utilities_StringExtensions__IsNullOrWhitespace
                      (str);
    if (!bVar2) {
      if (*(int *)(_DAT_184bf8b88 + 0xe4) == 0) {
        func_0x00018044fe60();
      }
      bVar2 = System_Enum__TryParse<Int32Enum>
                        (str,aiStackX_18,_Method_System_Enum_TryParse<EAffinity>__);
      if (bVar2) {
        __this_01 = this->_affinityBasedRtpcLevelOverrides;
        if (__this_01 ==
            (World_Evolutions_Abilities_Passive_Wings_EvoAbility_AffinityToRtpcMappings_o *)0x0)
        goto code_r0x00018069b4e8;
        bVar2 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
                           aiStackX_18[0],(Il2CppObject **)&pAStackX_20,
                           _Method_System_Collections_Generic_Dictionary<EAffinity__RTPC>_TryGetValue__
                          );
        if (bVar2) {
          return pAStackX_20;
        }
      }
    }
    return this->super.super._levelRtpc;
  }
code_r0x00018069b4e8:
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pAVar4 = (AK_Wwise_RTPC_o *)(*pcVar1)();
  return pAVar4;
}


// RVA 0x69afa0


void World_Evolutions_Abilities_Passive_Wings_EvoAbility__OnDestroy
               (World_Evolutions_Abilities_Passive_Wings_EvoAbility_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  Helpers_Events_EventBinder_o *pHVar2;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  
  if (cRam0000000184bde3a9 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Wings_EvoAbilityData>_OnDestroy__
                 );
    cRam0000000184bde3a9 = '\x01';
  }
  World_Evolutions_Abilities_AEvolutionAbility<object>__OnDestroy
            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Wings_EvoAbilityData>_OnDestroy__)
  ;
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


// RVA 0x69acf0


void World_Evolutions_Abilities_Passive_Wings_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Passive_Wings_EvoAbility_o *__this,int32_t levelUpRarity,
               MethodInfo *method)

{
  float fVar1;
  bool bVar2;
  MoreMountains_InventoryEngine_Inventory_o *__this_00;
  SafeVector2_o *pSVar3;
  World_Characters_PlayerCharacter_o *pWVar4;
  World_Evolutions_Abilities_Dashes_CharacterDashManager_o *pWVar5;
  Helpers_Events_EventBinder_o *pHVar6;
  Helpers_Events_Event_o *pHVar7;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  Il2CppObject *pIVar8;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this_01;
  World_Stats_StatValueTypes_HybridStatValue_o *pWVar9;
  code *pcVar10;
  char cVar11;
  System_Action_o *pSVar12;
  World_Stats_PlayerStats_o *pWVar13;
  float extraout_XMM0_Da;
  float fVar14;
  float fVar15;
  
  if (cRam0000000184bde3aa == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Wings_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Wings_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Wings_EvoAbilityData>_get_CurrentLevel__
                 );
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_DashManager__);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<ADashCharacterAbility>__);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_Wings_EvoAbility_OnPlayerDashStarted__)
    ;
    il2cpp_init_metadata();
    cRam0000000184bde3aa = '\x01';
  }
  if (this->super.super._CurrentLevel_k__BackingField == 1) {
    World_Evolutions_Abilities_Passive_Wings_EvoAbility__AssignWingsAffinity
              (__this);
    World_Evolutions_Abilities_Passive_Wings_EvoAbility__AdjustWaterEffects
              (__this,false);
    pWVar4 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if ((pWVar4 == (World_Characters_PlayerCharacter_o *)0x0) ||
       (pWVar5 = (pWVar4->fields).super._dashManager,
       pWVar5 == (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *)0x0))
    goto code_r0x00018069af9a;
    pHVar6 = this->_eventBinder;
    pHVar7 = (pWVar5->fields).OnDashStarted;
    pSVar12 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (pHVar6 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018069af9a;
    Helpers_Events_EventBinder__Bind(pHVar6,pHVar7,pSVar12,false,1000);
    pWVar5 = (pWVar4->fields).super._dashManager;
    if (pWVar5 == (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *)0x0)
    goto code_r0x00018069af9a;
    pHVar6 = this->_eventBinder;
    source = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar5->fields).OnDashStopped;
    pSVar12 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (pHVar6 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018069af9a;
    Helpers_Events_EventBinder__Bind<int>
              (pHVar6,source,pSVar12,false,1000,
               _Method_Helpers_Events_EventBinder_Bind<ADashCharacterAbility>__);
  }
  pWVar13 = World_Stats_PlayerStats__get_Instance();
  pIVar8 = this->super.super._evolutionAbilityData;
  if (((pIVar8 != (Il2CppObject *)0x0) &&
      (fVar14 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetDeltaValueForCurrentLevel
                          ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                           (World_Evolutions_Abilities_Attacks_PercentageDataRarityMappings_array *)
                           pIVar8[2].klass,&this->_terrainAdaptationChangedSoFar,
                           (System_Nullable_ERarity__o)0x0,true,
                           _Method_World_Evolutions_Abilities_AEvolutionAbility<Wings_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                          ), pWVar13 != (World_Stats_PlayerStats_o *)0x0)) &&
     (__this_01 = (pWVar13->fields).super.TerrainAdaptation,
     __this_01 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) {
    World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
              (__this_01,fVar14 + (__this_01->fields)._currentPercentageValue);
    pIVar8 = this->super.super._evolutionAbilityData;
    if (pIVar8 != (Il2CppObject *)0x0) {
      fVar14 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetDeltaValueForCurrentLevel
                         ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                          (World_Evolutions_Abilities_Attacks_FloatDataRarityMappings_array *)
                          pIVar8[2].monitor,&this->_speedChangedSoFar,
                          (System_Nullable_ERarity__o)0x0,true,
                          _Method_World_Evolutions_Abilities_AEvolutionAbility<Wings_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                         );
      pWVar9 = (pWVar13->fields).super.MovementSpeed;
      if (pWVar9 != (World_Stats_StatValueTypes_HybridStatValue_o *)0x0) {
        fVar1 = (pWVar9->fields)._currentFlatValue;
        __this_00 = (MoreMountains_InventoryEngine_Inventory_o *)
                    (pWVar9->fields).super.super._multiplierModifier;
        fVar14 = (fVar14 + fVar1) - (pWVar9->fields)._currentFlatValue;
        if (__this_00 != (MoreMountains_InventoryEngine_Inventory_o *)0x0) {
          World_Stats_StatValueTypes_AStatValue<int>__get_Value
                    (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
          fVar14 = extraout_XMM0_Da * fVar14;
        }
        bVar2 = (pWVar9->fields).super.super._ShouldEnforceRangeLimits_k__BackingField;
        fVar1 = (pWVar9->fields)._currentFlatValue;
        fVar14 = fVar14 + fVar1;
        (pWVar9->fields)._currentFlatValue = fVar14;
        if (bVar2 != false) {
          pSVar3 = (pWVar9->fields)._minMaxRange;
          if (pSVar3 == (SafeVector2_o *)0x0) {
            /*NullRef*/ THROW();
            return;
          }
          fVar15 = (pSVar3->fields).x;
          if ((fVar15 <= fVar14) && (fVar15 = (pSVar3->fields).y, fVar14 <= fVar15)) {
            fVar15 = fVar14;
          }
          (pWVar9->fields)._currentFlatValue = fVar15;
        }
        cVar11 = FUN_18058b250(fVar1,(pWVar9->fields)._currentFlatValue,0);
        if ((cVar11 == '\0') &&
           (pHVar7 = (pWVar9->fields).super.super.OnChanged, pHVar7 != (Helpers_Events_Event_o *)0x0
           )) {
          Helpers_Events_Event__Invoke(pHVar7);
        }
        return;
      }
    }
  }
code_r0x00018069af9a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x69a9c0


void World_Evolutions_Abilities_Passive_Wings_EvoAbility__AssignWingsAffinity
               (World_Evolutions_Abilities_Passive_Wings_EvoAbility_o *__this,MethodInfo *method)

{
  World_Evolutions_Affinities_AffinityPointsSnapshot_o *__this_00;
  System_Collections_Generic_IReadOnlyList_EAffinity__o *pSVar1;
  System_Collections_Generic_IReadOnlyList_EAffinity__c *pSVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  GameState_FactDB_o *__this_01;
  code *pcVar4;
  ushort uVar9;
  ushort uVar10;
  int iVar5;
  int32_t iVar6;
  World_WorldStats_o *pWVar7;
  VirtualInvokeData *pVVar8;
  System_String_o *value;
  uint uVar11;
  ulonglong uVar12;
  int iVar13;
  int iVar14;
  System_Enum_o SStack_38;
  int iStack_28;
  
  pWVar7 = World_WorldStats__get_Instance();
  if (pWVar7 != (World_WorldStats_o *)0x0) {
    __this_00 = (pWVar7->fields)._CurrentAffinityPoints_k__BackingField;
    pSVar1 = World_Evolutions_Affinities_AffinityMappings_TypeInfo->static_fields->
             PrimaryPickableAffinities;
    if (pSVar1 != (System_Collections_Generic_IReadOnlyList_EAffinity__o *)0x0) {
      iVar14 = 0;
      uVar12 = 0;
      uVar11 = 0;
      iVar13 = -0x80000000;
      do {
        pSVar2 = pSVar1->klass;
        uVar10._0_1_ = (pSVar2->_2).rank;
        uVar10._1_1_ = (pSVar2->_2).minimumAlignment;
        if (uVar10 != 0) {
          pIVar3 = (pSVar2->_1).interfaceOffsets;
          uVar9 = 0;
          do {
            if (pIVar3[uVar9].interfaceType ==
                (Il2CppClass *)System_Collections_Generic_IReadOnlyCollection<EAffinity>_TypeInfo) {
              pVVar8 = pSVar2->vtable + pIVar3[uVar9].offset;
              goto code_r0x00018069aad6;
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 < uVar10);
        }
        pVVar8 = (VirtualInvokeData *)
                 FUN_18044cf50(pSVar1,
                               System_Collections_Generic_IReadOnlyCollection<EAffinity>_TypeInfo,0)
        ;
code_r0x00018069aad6:
        iVar5 = (*pVVar8->methodPtr)();
        if (iVar5 <= (int)uVar11) {
          pWVar7 = World_WorldStats__get_Instance();
          if (pWVar7 != (World_WorldStats_o *)0x0) {
            __this_01 = (pWVar7->fields)._factDB;
            SStack_38.klass = (System_Enum_c *)World_Evolutions_Affinities_EAffinity_TypeInfo;
            SStack_38.monitor = (void *)0xffffffffffffffff;
            iStack_28 = iVar14;
            value = System_Enum__ToString(&SStack_38);
            if (__this_01 != (GameState_FactDB_o *)0x0) {
              GameState_FactDB__SetStringFact(__this_01,_Str_Wings,value);
              return;
            }
          }
          /*NullRef*/ THROW();
          return;
        }
        pSVar2 = pSVar1->klass;
        uVar9._0_1_ = (pSVar2->_2).rank;
        uVar9._1_1_ = (pSVar2->_2).minimumAlignment;
        if (uVar9 != 0) {
          pIVar3 = (pSVar2->_1).interfaceOffsets;
          uVar10 = 0;
          do {
            if (pIVar3[uVar10].interfaceType ==
                (Il2CppClass *)System_Collections_Generic_IReadOnlyList<EAffinity>_TypeInfo) {
              pVVar8 = pSVar2->vtable + pIVar3[uVar10].offset;
              goto code_r0x00018069ab32;
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < uVar9);
        }
        pVVar8 = (VirtualInvokeData *)
                 FUN_18044cf50(pSVar1,System_Collections_Generic_IReadOnlyList<EAffinity>_TypeInfo,0
                              );
code_r0x00018069ab32:
        iVar5 = (*pVVar8->methodPtr)(pSVar1,uVar12);
        if (iVar5 != 0) {
          if (__this_00 == (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0) break;
          iVar6 = World_Evolutions_Affinities_AffinityPointsSnapshot__GetAffinityScore
                            (__this_00,iVar5);
          if (iVar13 < iVar6) {
            iVar13 = iVar6;
            iVar14 = iVar5;
          }
        }
        uVar11 = (int)uVar12 + 1;
        uVar12 = (ulonglong)uVar11;
      } while( true );
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x69aff0


void World_Evolutions_Abilities_Passive_Wings_EvoAbility__OnPlayerDashStarted
               (World_Evolutions_Abilities_Passive_Wings_EvoAbility_o *__this,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  World_Evolutions_Abilities_Dashes_CharacterDashManager_o *__this_00;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  
  pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if ((pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) &&
     (__this_00 = (pWVar1->fields).super._dashManager,
     __this_00 != (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *)0x0)) {
    bVar3 = World_Evolutions_Abilities_Dashes_CharacterDashManager__get_IsDashing
                      (__this_00);
    if (bVar3) {
      if ((__this_00->fields)._CurrentDashEvolutionAbility_k__BackingField ==
          (World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_o *)0x0)
      goto code_r0x00018069b0e5;
      iVar4 = FUN_180003600(0,World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_TypeInfo);
      if (iVar4 == 0x193) {
        this->_lastUsedDashWasHide = true;
        World_Evolutions_Abilities_Passive_Wings_EvoAbility__AdjustWaterEffects
                  (__this,true);
      }
    }
    return;
  }
code_r0x00018069b0e5:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x69b0f0


void World_Evolutions_Abilities_Passive_Wings_EvoAbility__OnPlayerDashStopped
               (World_Evolutions_Abilities_Passive_Wings_EvoAbility_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_Object_o *x;
  World_Characters_WaterSplishSplash_o *__this_00;
  
  if (this->_lastUsedDashWasHide == false) {
    return;
  }
  this->_lastUsedDashWasHide = false;
  if (DAT_184bde3ad == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Wings_EvoAbilityData>_get_CharacterGameObject__
                  ,0,0);
    il2cpp_init_metadata(&Method_NonAllocExtensions_GetComponentInChildrenNonAlloc<WaterLevelController>__)
    ;
    il2cpp_init_metadata(&Method_NonAllocExtensions_GetComponentInChildrenNonAlloc<WaterSplishSplash>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    DAT_184bde3ad = '\x01';
  }
  pUVar3 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_CharacterGameObject
                     ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                      _Method_World_Evolutions_Abilities_AEvolutionAbility<Wings_EvoAbilityData>_get_CharacterGameObject__
                     );
  x = (UnityEngine_Object_o *)
      NonAllocExtensions__GetComponentInChildrenNonAlloc<object>
                (pUVar3,true,
                 _Method_NonAllocExtensions_GetComponentInChildrenNonAlloc<WaterLevelController>__);
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    if (x == (UnityEngine_Object_o *)0x0) goto LAB_18069a9af;
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)x,false);
  }
  pUVar3 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_CharacterGameObject
                     ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                      _Method_World_Evolutions_Abilities_AEvolutionAbility<Wings_EvoAbilityData>_get_CharacterGameObject__
                     );
  __this_00 = (World_Characters_WaterSplishSplash_o *)
              NonAllocExtensions__GetComponentInChildrenNonAlloc<object>
                        (pUVar3,true,
                         _Method_NonAllocExtensions_GetComponentInChildrenNonAlloc<WaterSplishSplash>__
                        );
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                    );
  if (bVar2) {
    if (__this_00 == (World_Characters_WaterSplishSplash_o *)0x0) {
LAB_18069a9af:
      /*NullRef*/ THROW();
      return;
    }
    World_Characters_WaterSplishSplash__set_CanCreateWaterSplishSplash
              (__this_00,false);
  }
  return;
}


// RVA 0x69a890


void World_Evolutions_Abilities_Passive_Wings_EvoAbility__AdjustWaterEffects
               (World_Evolutions_Abilities_Passive_Wings_EvoAbility_o *__this,bool areEnabled,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_Object_o *x;
  World_Characters_WaterSplishSplash_o *__this_00;
  
  if (DAT_184bde3ad == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Wings_EvoAbilityData>_get_CharacterGameObject__
                 );
    il2cpp_init_metadata(&Method_NonAllocExtensions_GetComponentInChildrenNonAlloc<WaterLevelController>__)
    ;
    il2cpp_init_metadata(&Method_NonAllocExtensions_GetComponentInChildrenNonAlloc<WaterSplishSplash>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    DAT_184bde3ad = '\x01';
  }
  pUVar3 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_CharacterGameObject
                     ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                      _Method_World_Evolutions_Abilities_AEvolutionAbility<Wings_EvoAbilityData>_get_CharacterGameObject__
                     );
  x = (UnityEngine_Object_o *)
      NonAllocExtensions__GetComponentInChildrenNonAlloc<object>
                (pUVar3,true,
                 _Method_NonAllocExtensions_GetComponentInChildrenNonAlloc<WaterLevelController>__);
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    if (x == (UnityEngine_Object_o *)0x0) goto LAB_18069a9af;
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)x,areEnabled);
  }
  pUVar3 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_CharacterGameObject
                     ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                      _Method_World_Evolutions_Abilities_AEvolutionAbility<Wings_EvoAbilityData>_get_CharacterGameObject__
                     );
  __this_00 = (World_Characters_WaterSplishSplash_o *)
              NonAllocExtensions__GetComponentInChildrenNonAlloc<object>
                        (pUVar3,true,
                         _Method_NonAllocExtensions_GetComponentInChildrenNonAlloc<WaterSplishSplash>__
                        );
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                    );
  if (bVar2) {
    if (__this_00 == (World_Characters_WaterSplishSplash_o *)0x0) {
LAB_18069a9af:
      /*NullRef*/ THROW();
      return;
    }
    World_Characters_WaterSplishSplash__set_CanCreateWaterSplishSplash
              (__this_00,areEnabled);
  }
  return;
}


// RVA 0x69b110


void World_Evolutions_Abilities_Passive_Wings_EvoAbility__ResetRtpcs
               (World_Evolutions_Abilities_Passive_Wings_EvoAbility_o *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Passive_Wings_EvoAbility_AffinityToRtpcMappings_o *__this_00;
  AK_Wwise_RTPC_o *pAVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  MethodInfo *method_00;
  undefined1 auStack_70 [8];
  void *pvStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 auStack_48 [16];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int32_t iStack_28;
  undefined4 uStack_24;
  
  if (cRam0000000184bde3ae == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Wings_EvoAbilityData>_ResetRtpcs__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Wings_EvoAbilityData>_get_LevelRtpc__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<EAffinity__RTPC>_GetEnumerator__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EAffinity__RTPC>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EAffinity__RTPC>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<EAffinity__RTPC>_get_Current__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<EAffinity__RTPC>_get_Value__);
    cRam0000000184bde3ae = '\x01';
  }
  auStack_70 = (undefined1  [8])0x0;
  pvStack_68 = (void *)0x0;
  uStack_60 = (Il2CppObject *)0x0;
  uStack_58 = (AK_Wwise_RTPC_o *)0x0;
  uStack_50._0_4_ = 0;
  uStack_50._4_4_ = 0;
  World_Evolutions_Abilities_AEvolutionAbility<object>__ResetRtpcs
            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Wings_EvoAbilityData>_ResetRtpcs__
            );
  __this_00 = this->_affinityBasedRtpcLevelOverrides;
  if (__this_00 !=
      (World_Evolutions_Abilities_Passive_Wings_EvoAbility_AffinityToRtpcMappings_o *)0x0) {
    method_00 = _Method_System_Collections_Generic_Dictionary<EAffinity__RTPC>_GetEnumerator__;
    System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
              ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_48,
               (System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
               (MethodInfo_174BC60 *)
               _Method_System_Collections_Generic_Dictionary<EAffinity__RTPC>_GetEnumerator__);
    auStack_70 = (undefined1  [8])auStack_48._0_8_;
    pvStack_68 = (void *)auStack_48._8_8_;
    uStack_60 = (Il2CppObject *)CONCAT44(uStack_34,uStack_38);
    uStack_58 = (AK_Wwise_RTPC_o *)CONCAT44(uStack_2c,uStack_30);
    uStack_50._0_4_ = iStack_28;
    uStack_50._4_4_ = uStack_24;
    while( true ) {
      bVar3 = System_Collections_Generic_Dictionary_Enumerator<int__object>__MoveNext
                        ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                         auStack_70,
                         _Method_System_Collections_Generic_Dictionary_Enumerator<EAffinity__RTPC>_MoveNext__
                        );
      pAVar1 = uStack_58;
      if (!bVar3) break;
      if (uStack_58 == (AK_Wwise_RTPC_o *)0x0) goto code_r0x00018069b2c5;
      cVar4 = (*(uStack_58->klass->vtable)._8_IsValid.methodPtr)
                        (uStack_58,(uStack_58->klass->vtable)._8_IsValid.method);
      if (cVar4 != '\0') {
        method_00 = (MethodInfo *)0x0;
        AK_Wwise_RTPC__SetGlobalValue(pAVar1,0.0);
      }
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_70,
               _Method_System_Collections_Generic_Dictionary_Enumerator<EAffinity__RTPC>_Dispose__,
               method_00);
    pAVar1 = this->super.super._levelRtpc;
    if (pAVar1 != (AK_Wwise_RTPC_o *)0x0) {
      AK_Wwise_RTPC__SetGlobalValue(pAVar1,0.0);
      return;
    }
  }
  FUN_18044fdc0();
code_r0x00018069b2c5:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x69ac30


void World_Evolutions_Abilities_Passive_Wings_EvoAbility__DoResetToInitialLevel
               (World_Evolutions_Abilities_Passive_Wings_EvoAbility_o *__this,MethodInfo *method)

{
  float *pfVar1;
  Helpers_Events_EventBinder_o *__this_00;
  World_Stats_StatValueTypes_HybridStatValue_o *__this_01;
  code *pcVar2;
  char cVar3;
  World_Stats_PlayerStats_o *pWVar4;
  undefined8 unaff_RDI;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde3af == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Wings_EvoAbilityData>_DoResetToInitialLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Wings_EvoAbilityData>_ResetHybridStat_Flat__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Wings_EvoAbilityData>_ResetStat__
                 );
    cRam0000000184bde3af = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Wings_EvoAbilityData>_DoResetToInitialLevel__
             ,in_R8);
  __this_00 = this->_eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    this->_lastUsedDashWasHide = false;
    World_Evolutions_Abilities_Passive_Wings_EvoAbility__AdjustWaterEffects
              (__this,true);
    pWVar4 = World_Stats_PlayerStats__get_Instance();
    if (pWVar4 != (World_Stats_PlayerStats_o *)0x0) {
      World_Evolutions_Abilities_AEvolutionAbility<object>__ResetStat
                ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                 (pWVar4->fields).super.TerrainAdaptation,
                 &this->_terrainAdaptationChangedSoFar,
                 _Method_World_Evolutions_Abilities_AEvolutionAbility<Wings_EvoAbilityData>_ResetStat__
                );
      pfVar1 = &this->_speedChangedSoFar;
      __this_01 = (pWVar4->fields).super.MovementSpeed;
      cVar3 = FUN_18058b250(*pfVar1,0,0,
                            _Method_World_Evolutions_Abilities_AEvolutionAbility<Wings_EvoAbilityData>_ResetHybridStat_Flat__
                            ,unaff_RDI);
      if (cVar3 == '\0') {
        if (__this_01 == (World_Stats_StatValueTypes_HybridStatValue_o *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        World_Stats_StatValueTypes_HybridStatValue__set_FlatValue
                  (__this_01,(__this_01->fields)._currentFlatValue - *pfVar1);
        *pfVar1 = 0.0;
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x69b2e0


void World_Evolutions_Abilities_Passive_Wings_EvoAbility___ctor
               (World_Evolutions_Abilities_Passive_Wings_EvoAbility_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  World_Evolutions_Abilities_Passive_Wings_EvoAbility_AffinityToRtpcMappings_o *__this_01;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde3b0 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_APassiveEvolutionAbility<Wings_EvoAbilityData>__ctor__
                 );
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Passive_Wings_EvoAbility_AffinityToRtpcMappings_TypeInfo
                 );
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    cRam0000000184bde3b0 = '\x01';
  }
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  __this_01 = (World_Evolutions_Abilities_Passive_Wings_EvoAbility_AffinityToRtpcMappings_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Passive_Wings_EvoAbility_AffinityToRtpcMappings_TypeInfo
                                 );
  SerializableDictionary<Int32Enum__AffinityGrowth>___ctor
            ((SerializableDictionary_TKey__TValue__o *)__this_01,
             _Method_SerializableDictionary<EAffinity__RTPC>__ctor__);
  this->_affinityBasedRtpcLevelOverrides = __this_01;
  func_0x00018044ee10(&this->_affinityBasedRtpcLevelOverrides,__this_01);
  return;
}


