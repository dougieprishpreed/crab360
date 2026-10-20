// RVA 0x67bad0


int32_t World_Evolutions_Abilities_Passive_Impervious_EvoAbility__get_EvolutionAbilityId
                  (World_Evolutions_Abilities_Passive_Impervious_EvoAbility_o *__this,
                  MethodInfo *method)

{
  return 0x406;
}


// RVA 0x67b540


void World_Evolutions_Abilities_Passive_Impervious_EvoAbility__OnDestroy
               (World_Evolutions_Abilities_Passive_Impervious_EvoAbility_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  EvolutionHandler_o *pEVar2;
  TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_o *__this_00;
  System_Collections_Generic_List_KeyValuePair_float__Impervious_EvoAbility_DelayedDamage___o
  *pSVar3;
  code *pcVar4;
  bool bVar5;
  longlong lVar6;
  TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate_o *callback;
  
  if (cRam0000000184bde2c5 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Impervious_EvoAbilityData>_OnDestroy__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Impervious_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_Impervious_EvoAbility_OnPreHit__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<float__Impervious_EvoAbility_DelayedDamage>>_Clear__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate_TypeInfo);
    cRam0000000184bde2c5 = '\x01';
  }
  pEVar2 = this->super.super._evolutionHandler;
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pEVar2,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    pEVar2 = this->super.super._evolutionHandler;
    if (pEVar2 == (EvolutionHandler_o *)0x0) goto code_r0x00018067b684;
    if ((pEVar2->fields)._StatCharacter_k__BackingField != (World_Characters_IStatCharacter_o *)0x0)
    {
      lVar6 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,
                            (pEVar2->fields)._StatCharacter_k__BackingField);
      if (lVar6 == 0) goto code_r0x00018067b684;
      __this_00 = *(TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_o **)(lVar6 + 0x148);
      callback = (TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate_o *)
                 func_0x00018044fd60(
                                    TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate_TypeInfo
                                    );
      TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate___ctor();
      if (__this_00 == (TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_o *)0x0)
      goto code_r0x00018067b684;
      TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper__Unregister
                (__this_00,callback);
    }
  }
  World_Evolutions_Abilities_AEvolutionAbility<object>__OnDestroy
            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Impervious_EvoAbilityData>_OnDestroy__
            );
  pSVar3 = this->_delayedDamages;
  if (pSVar3 != (System_Collections_Generic_List_KeyValuePair_float__Impervious_EvoAbility_DelayedDamage___o
                 *)0x0) {
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar3->fields)._size = 0;
    return;
  }
code_r0x00018067b684:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x67b8f0


void World_Evolutions_Abilities_Passive_Impervious_EvoAbility__Update
               (World_Evolutions_Abilities_Passive_Impervious_EvoAbility_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_List_KeyValuePair_float__Impervious_EvoAbility_DelayedDamage___o
  *pSVar1;
  System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *pSVar2;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_00;
  code *pcVar3;
  bool bVar4;
  World_Characters_PlayerCharacter_o *__this_01;
  float fVar5;
  undefined1 auStack_28 [32];
  
  if (cRam0000000184bde2c6 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Impervious_EvoAbilityData>_get_CurrentLevel__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<float__Impervious_EvoAbility_DelayedDamage>_get_Key__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<float__Impervious_EvoAbility_DelayedDamage>_get_Value__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<float__Impervious_EvoAbility_DelayedDamage>>_RemoveAt__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<float__Impervious_EvoAbility_DelayedDamage>>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<float__Impervious_EvoAbility_DelayedDamage>>_get_Item__
                 );
    il2cpp_init_metadata();
    cRam0000000184bde2c6 = '\x01';
  }
  if (this->super.super._CurrentLevel_k__BackingField < 1) {
    return;
  }
  pSVar1 = this->_delayedDamages;
  if (pSVar1 != (System_Collections_Generic_List_KeyValuePair_float__Impervious_EvoAbility_DelayedDamage___o
                 *)0x0) {
    if ((pSVar1->fields)._size == 0) {
      return;
    }
    fVar5 = UnityEngine_Time__get_time();
    pSVar2 = (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)
             this->_delayedDamages;
    if (pSVar2 != (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)0x0) {
      System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__get_Item
                ((UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_o *)auStack_28,pSVar2,0,
                 _Method_System_Collections_Generic_List<KeyValuePair<float__Impervious_EvoAbility_DelayedDamage>>_get_Item__
                );
      if (fVar5 < (float)auStack_28._0_4_) {
        return;
      }
      __this_01 = (World_Characters_PlayerCharacter_o *)FUN_1805a2f60(0);
      if (__this_01 != (World_Characters_PlayerCharacter_o *)0x0) {
        bVar4 = World_Characters_PlayerCharacter__get_IsInBurrow(__this_01);
        if (!bVar4) {
          pSVar2 = (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)
                   this->_delayedDamages;
          if (pSVar2 == (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)0x0)
          goto DAT_18067ba33;
          System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__get_Item
                    ((UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_o *)auStack_28,pSVar2,0,
                     _Method_System_Collections_Generic_List<KeyValuePair<float__Impervious_EvoAbility_DelayedDamage>>_get_Item__
                    );
          World_Evolutions_Abilities_Passive_Impervious_EvoAbility__ApplyDelayedDamage
                    (__this,(World_Evolutions_Abilities_Passive_Impervious_EvoAbility_DelayedDamage_o
                             )auStack_28._4_8_);
        }
        __this_00 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                     *)this->_delayedDamages;
        if (__this_00 !=
            (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)0x0)
        {
          System_Collections_Generic_List<DataPoint<int>>__RemoveAt
                    (__this_00,0,
                     _Method_System_Collections_Generic_List<KeyValuePair<float__Impervious_EvoAbility_DelayedDamage>>_RemoveAt__
                    );
          return;
        }
      }
    }
  }
DAT_18067ba33:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x67b320


void World_Evolutions_Abilities_Passive_Impervious_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Passive_Impervious_EvoAbility_o *__this,
               int32_t levelUpRarity,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  World_Stats_StatValueTypes_HybridStatValue_o *__this_00;
  EvolutionHandler_o *pEVar2;
  TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_o *__this_01;
  code *pcVar3;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar4;
  World_Stats_PlayerStats_o *pWVar5;
  longlong lVar6;
  TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate_o *callback;
  undefined4 in_register_00000014;
  float fVar7;
  
  if (cRam0000000184bde2c7 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Impervious_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                  ,CONCAT44(in_register_00000014,levelUpRarity));
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Impervious_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Impervious_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Impervious_EvoAbilityData>_get_CurrentLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Impervious_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_Impervious_EvoAbility_OnPreHit__);
    il2cpp_init_metadata(&TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate_TypeInfo);
    cRam0000000184bde2c7 = '\x01';
  }
  pIVar1 = this->super.super._evolutionAbilityData;
  if (pIVar1 != (Il2CppObject *)0x0) {
    WVar4 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (System_Object_array *)pIVar1[2].klass,
                       (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                       (System_Nullable_ERarity__o)0x0,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<Impervious_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                      );
    pIVar1 = this->super.super._evolutionAbilityData;
    this->_immediateDamageTakenPercentage = (float)WVar4.fields.Value;
    if (pIVar1 != (Il2CppObject *)0x0) {
      WVar4 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                        ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                         (System_Object_array *)pIVar1[2].monitor,
                         (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                         (System_Nullable_ERarity__o)0x0,
                         _Method_World_Evolutions_Abilities_AEvolutionAbility<Impervious_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                        );
      pIVar1 = this->super.super._evolutionAbilityData;
      this->_delayedDamageTakenPercentage = (float)WVar4.fields.Value;
      if (pIVar1 != (Il2CppObject *)0x0) {
        WVar4 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                          ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                           (System_Object_array *)pIVar1[3].klass,
                           (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                           (System_Nullable_ERarity__o)0x0,
                           _Method_World_Evolutions_Abilities_AEvolutionAbility<Impervious_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                          );
        this->_timeBetweenDamage = (float)WVar4.fields.Value;
        pWVar5 = World_Stats_PlayerStats__get_Instance();
        pIVar1 = this->super.super._evolutionAbilityData;
        if (((pIVar1 != (Il2CppObject *)0x0) &&
            (fVar7 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetDeltaValueForCurrentLevel
                               ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)
                                __this,(World_Evolutions_Abilities_Attacks_FloatDataRarityMappings_array
                                        *)pIVar1[3].monitor,&this->_maxHpChangedSoFar,
                                (System_Nullable_ERarity__o)0x0,true,
                                _Method_World_Evolutions_Abilities_AEvolutionAbility<Impervious_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                               ), pWVar5 != (World_Stats_PlayerStats_o *)0x0)) &&
           (__this_00 = (pWVar5->fields).super.MaxHp,
           __this_00 != (World_Stats_StatValueTypes_HybridStatValue_o *)0x0)) {
          World_Stats_StatValueTypes_HybridStatValue__set_FlatValue
                    (__this_00,fVar7 + (__this_00->fields)._currentFlatValue);
          if (this->super.super._CurrentLevel_k__BackingField != 1) {
            return;
          }
          pEVar2 = this->super.super._evolutionHandler;
          if (((pEVar2 != (EvolutionHandler_o *)0x0) &&
              ((pEVar2->fields)._StatCharacter_k__BackingField !=
               (World_Characters_IStatCharacter_o *)0x0)) &&
             (lVar6 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo), lVar6 != 0)) {
            __this_01 = *(TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_o **)(lVar6 + 0x148);
            callback = (TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate_o *)
                       func_0x00018044fd60(
                                          TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate_TypeInfo
                                          );
            TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate___ctor();
            if (__this_01 != (TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_o *)0x0) {
              TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper__Register
                        (__this_01,callback,0x7ffffff5);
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


// RVA 0x67b690


float World_Evolutions_Abilities_Passive_Impervious_EvoAbility__OnPreHit
                (World_Evolutions_Abilities_Passive_Impervious_EvoAbility_o *__this,
                float originalDamage,float currentDamage,UnityEngine_GameObject_o *instigator,
                MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *__this_00;
  UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_array *pUVar3;
  code *pcVar4;
  longlong lVar5;
  bool bVar6;
  World_Characters_IStatCharacter_o *pWVar7;
  World_Statuses_StatusController_o *__this_01;
  float fVar8;
  float fVar9;
  World_Evolutions_Abilities_Passive_Impervious_EvoAbility_DelayedDamage_o WStackX_8;
  World_Characters_IAttackableEntity_o *pWStack_78;
  UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_Fields aUStack_70 [2];
  UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_Fields aUStack_58 [6];
  
  if (cRam0000000184bde2c8 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Impervious_EvoAbilityData>_get_StatCharacter__
                 );
    il2cpp_init_metadata(&GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<float__Impervious_EvoAbility_DelayedDamage>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<float__Impervious_EvoAbility_DelayedDamage>>_Add__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde2c8 = '\x01';
  }
  pWStack_78 = (World_Characters_IAttackableEntity_o *)0x0;
  aUStack_70[0].x = 0;
  aUStack_70[0].y = 0;
  aUStack_70[0].z = 0;
  if (this->_isApplyingDelayedDamage == false) {
    bVar6 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)instigator,(UnityEngine_Object_o *)0x0);
    if (!bVar6) {
      bVar6 = GameObjectExtensions__TryGetIAttackableEntity
                        (instigator,&pWStack_78);
      if (bVar6) {
        fVar8 = UnityEngine_Time__get_time();
        fVar9 = this->_timeBetweenDamage;
        pWVar7 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                           ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                            _Method_World_Evolutions_Abilities_AEvolutionAbility<Impervious_EvoAbilityData>_get_StatCharacter__
                           );
        if ((pWVar7 == (World_Characters_IStatCharacter_o *)0x0) ||
           (__this_01 = (World_Statuses_StatusController_o *)
                        FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo),
           __this_01 == (World_Statuses_StatusController_o *)0x0)) goto code_r0x00018067b8e8;
        bVar6 = World_Statuses_StatusController__HasStatus(__this_01,2);
        if (!bVar6) {
          WStackX_8.fields.ShouldBeShielded =
               World_Statuses_StatusController__HasStatus(__this_01,1);
          WStackX_8.fields.Damage = originalDamage;
          WStackX_8.fields._5_3_ = 0;
          System_Collections_Generic_KeyValuePair<float__Impervious_EvoAbility_DelayedDamage>___ctor
                    ((System_Collections_Generic_KeyValuePair_float__Impervious_EvoAbility_DelayedDamage__o
                      *)aUStack_70,fVar9 + fVar8,WStackX_8,
                     _Method_System_Collections_Generic_KeyValuePair<float__Impervious_EvoAbility_DelayedDamage>__ctor__
                    );
          lVar5 = 
          _Method_System_Collections_Generic_List<KeyValuePair<float__Impervious_EvoAbility_DelayedDamage>>_Add__
          ;
          __this_00 = (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)
                      this->_delayedDamages;
          if (__this_00 == (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)0x0)
          {
code_r0x00018067b8e8:
            FUN_18044fdc0();
            pcVar4 = (code *)swi(3);
            fVar9 = (float)(*pcVar4)();
            return fVar9;
          }
          piVar1 = &(__this_00->fields)._version;
          *piVar1 = *piVar1 + 1;
          pUVar3 = (__this_00->fields)._items;
          if (pUVar3 == (UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_array *)0x0)
          goto code_r0x00018067b8e8;
          uVar2 = (__this_00->fields)._size;
          if (uVar2 < (uint)pUVar3->max_length) {
            (__this_00->fields)._size = uVar2 + 1;
            if ((uint)pUVar3->max_length <= uVar2) {
              FUN_18044fdb0();
              pcVar4 = (code *)swi(3);
              fVar9 = (float)(*pcVar4)();
              return fVar9;
            }
            pUVar3->m_Items[(int)uVar2].fields.x = aUStack_70[0].x;
            pUVar3->m_Items[(int)uVar2].fields.y = aUStack_70[0].y;
            pUVar3->m_Items[(int)uVar2].fields.z = aUStack_70[0].z;
          }
          else {
            aUStack_58[0].x = aUStack_70[0].x;
            aUStack_58[0].y = aUStack_70[0].y;
            aUStack_58[0].z = aUStack_70[0].z;
            System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__AddWithResize
                      (__this_00,
                       (UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_o *)aUStack_58,
                       *(MethodInfo_DF1C50 **)
                        (*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x70));
          }
        }
        currentDamage = currentDamage * this->_immediateDamageTakenPercentage;
      }
    }
  }
  return currentDamage;
}


// RVA 0x67afb0


void World_Evolutions_Abilities_Passive_Impervious_EvoAbility__ApplyDelayedDamage
               (World_Evolutions_Abilities_Passive_Impervious_EvoAbility_o *__this,
               World_Evolutions_Abilities_Passive_Impervious_EvoAbility_DelayedDamage_o
               delayedDamage,MethodInfo *method)

{
  EvolutionHandler_o *pEVar1;
  code *pcVar2;
  bool bVar3;
  World_Characters_IStatCharacter_o *pWVar4;
  World_Statuses_StatusController_o *__this_00;
  longlong lVar5;
  longlong *plVar6;
  UnityEngine_GameObject_o *pUVar7;
  float extraout_XMM0_Da;
  float fVar8;
  float fVar9;
  float fStackX_10;
  bool bStackX_14;
  undefined8 uStack_38;
  undefined4 uStack_30;
  
  if (cRam0000000184bde2c9 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Impervious_EvoAbilityData>_get_CharacterGameObject__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Impervious_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Impervious_EvoAbilityData>_get_StatCharacter__
                 );
    il2cpp_init_metadata(&Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    cRam0000000184bde2c9 = '\x01';
  }
  bStackX_14 = delayedDamage.fields.ShouldBeShielded;
  fStackX_10 = delayedDamage.fields.Damage;
  fStackX_10 = fStackX_10 * this->_delayedDamageTakenPercentage;
  if (bStackX_14 != false) {
    pWVar4 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                       ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                        _Method_World_Evolutions_Abilities_AEvolutionAbility<Impervious_EvoAbilityData>_get_StatCharacter__
                       );
    if ((pWVar4 == (World_Characters_IStatCharacter_o *)0x0) ||
       (__this_00 = (World_Statuses_StatusController_o *)
                    FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo),
       __this_00 == (World_Statuses_StatusController_o *)0x0)) goto code_r0x00018067b1bc;
    bVar3 = World_Statuses_StatusController__HasStatus(__this_00,1);
    if (!bVar3) {
      pWVar4 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                         ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                          _Method_World_Evolutions_Abilities_AEvolutionAbility<Impervious_EvoAbilityData>_get_StatCharacter__
                         );
      if (((pWVar4 == (World_Characters_IStatCharacter_o *)0x0) ||
          (lVar5 = FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo,pWVar4),
          lVar5 == 0)) ||
         (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar5 + 0x98) ==
          (MoreMountains_InventoryEngine_Inventory_o *)0x0)) goto code_r0x00018067b1bc;
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar5 + 0x98),
                 _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      fVar9 = 1.0 - extraout_XMM0_Da;
      if (fVar9 < 0.0) {
        fVar8 = 0.0;
      }
      else {
        fVar8 = 2.0;
        if (fVar9 <= 2.0) {
          fVar8 = fVar9;
        }
      }
      fStackX_10 = fVar8 * fStackX_10;
    }
  }
  if (fStackX_10 <= 0.0) {
    return;
  }
  pEVar1 = this->super.super._evolutionHandler;
  this->_isApplyingDelayedDamage = true;
  if ((pEVar1 != (EvolutionHandler_o *)0x0) &&
     ((pEVar1->fields)._StatCharacter_k__BackingField != (World_Characters_IStatCharacter_o *)0x0))
  {
    plVar6 = (longlong *)FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo);
    pUVar7 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_CharacterGameObject
                       ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                        _Method_World_Evolutions_Abilities_AEvolutionAbility<Impervious_EvoAbilityData>_get_CharacterGameObject__
                       );
    if (plVar6 != (longlong *)0x0) {
      uStack_38 = 0;
      uStack_30 = 0;
      (**(code **)(*plVar6 + 0x278))
                (plVar6,fStackX_10,pUVar7,0,0,&uStack_38,0,*(undefined8 *)(*plVar6 + 0x280));
      this->_isApplyingDelayedDamage = false;
      return;
    }
  }
code_r0x00018067b1bc:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x67b1d0


void World_Evolutions_Abilities_Passive_Impervious_EvoAbility__DoResetToInitialLevel
               (World_Evolutions_Abilities_Passive_Impervious_EvoAbility_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  float *pfVar2;
  EvolutionHandler_o *pEVar3;
  TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_o *__this_00;
  System_Collections_Generic_List_KeyValuePair_float__Impervious_EvoAbility_DelayedDamage___o
  *pSVar4;
  World_Stats_StatValueTypes_HybridStatValue_o *__this_01;
  code *pcVar5;
  char cVar6;
  longlong lVar7;
  TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate_o *callback;
  World_Stats_PlayerStats_o *pWVar8;
  undefined8 unaff_RDI;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde2ca == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Impervious_EvoAbilityData>_DoResetToInitialLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Impervious_EvoAbilityData>_ResetHybridStat_Flat__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Impervious_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_Impervious_EvoAbility_OnPreHit__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<float__Impervious_EvoAbility_DelayedDamage>>_Clear__
                 );
    il2cpp_init_metadata(&TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate_TypeInfo);
    cRam0000000184bde2ca = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Impervious_EvoAbilityData>_DoResetToInitialLevel__
             ,in_R8);
  pEVar3 = this->super.super._evolutionHandler;
  if ((pEVar3 != (EvolutionHandler_o *)0x0) &&
     ((pEVar3->fields)._StatCharacter_k__BackingField != (World_Characters_IStatCharacter_o *)0x0))
  {
    lVar7 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo);
    if (lVar7 != 0) {
      __this_00 = *(TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_o **)(lVar7 + 0x148);
      callback = (TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate_o *)
                 func_0x00018044fd60(
                                    TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate_TypeInfo
                                    );
      TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate___ctor();
      if (__this_00 != (TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_o *)0x0) {
        TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper__Unregister
                  (__this_00,callback);
        pSVar4 = this->_delayedDamages;
        this->_immediateDamageTakenPercentage = 0.0;
        this->_delayedDamageTakenPercentage = 0.0;
        this->_timeBetweenDamage = 0.0;
        if (pSVar4 != (System_Collections_Generic_List_KeyValuePair_float__Impervious_EvoAbility_DelayedDamage___o
                       *)0x0) {
          piVar1 = &(pSVar4->fields)._version;
          *piVar1 = *piVar1 + 1;
          (pSVar4->fields)._size = 0;
          pWVar8 = World_Stats_PlayerStats__get_Instance();
          if (pWVar8 != (World_Stats_PlayerStats_o *)0x0) {
            pfVar2 = &this->_maxHpChangedSoFar;
            __this_01 = (pWVar8->fields).super.MaxHp;
            cVar6 = FUN_18058b250(*pfVar2,0,0,
                                  _Method_World_Evolutions_Abilities_AEvolutionAbility<Impervious_EvoAbilityData>_ResetHybridStat_Flat__
                                  ,unaff_RDI);
            if (cVar6 == '\0') {
              if (__this_01 == (World_Stats_StatValueTypes_HybridStatValue_o *)0x0) {
                /*NullRef*/ THROW();
                return;
              }
              World_Stats_StatValueTypes_HybridStatValue__set_FlatValue
                        (__this_01,(__this_01->fields)._currentFlatValue - *pfVar2,(MethodInfo *)0x0
                        );
              *pfVar2 = 0.0;
            }
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x67ba40


void World_Evolutions_Abilities_Passive_Impervious_EvoAbility___ctor
               (World_Evolutions_Abilities_Passive_Impervious_EvoAbility_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_List_KeyValuePair_float__Impervious_EvoAbility_DelayedDamage___o
  *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde2cb == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_APassiveEvolutionAbility<Impervious_EvoAbilityData>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<float__Impervious_EvoAbility_DelayedDamage>>__ctor__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_List<KeyValuePair<float__Impervious_EvoAbility_DelayedDamage>>_TypeInfo
                 );
    cRam0000000184bde2cb = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_KeyValuePair_float__Impervious_EvoAbility_DelayedDamage___o
               *)func_0x00018044fd60(
                                    System_Collections_Generic_List<KeyValuePair<float__Impervious_EvoAbility_DelayedDamage>>_TypeInfo
                                    );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<KeyValuePair<float__Impervious_EvoAbility_DelayedDamage>>__ctor__
            );
  this->_delayedDamages = __this_00;
  func_0x00018044ee10(&this->_delayedDamages,__this_00);
  return;
}


