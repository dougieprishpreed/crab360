// RVA 0x6c0920


int32_t World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility__get_AttackAbilityId
                  (World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility_o *__this,
                  MethodInfo *method)

{
  return 0x130;
}


// RVA 0x6c0930


bool World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility__get_IsMoulting
               (Newtonsoft_Json_Serialization_JsonContract_o *__this,MethodInfo *method)

{
  return this->_DefaultCreatorNonPublic_k__BackingField;
}


// RVA 0x6c0970


void World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility__set_IsMoulting
               (Newtonsoft_Json_Serialization_JsonContract_o *__this,bool value,MethodInfo *method)

{
  this->_DefaultCreatorNonPublic_k__BackingField = value;
  return;
}


// RVA 0x6c0940


System_String_o *
World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility__get_StatusProviderName
          (World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility_o *__this,
          MethodInfo *method)

{
  return _Str_Moulting_EvoAbility;
}


// RVA 0x6bf740


void World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility__OnDestroy
               (World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility_o *__this,
               MethodInfo *method)

{
  EvolutionHandler_o *pEVar1;
  code *pcVar2;
  longlong lVar3;
  System_Delegate_o *pSVar4;
  System_Delegate_o *pSVar5;
  
  if (cRam0000000184bde5e3 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Moulting_EvoAbilityData>_OnDestroy__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Moulting_EvoAbilityData>_get_CurrentLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Moulting_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility_OnTookHit__
                 );
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    cRam0000000184bde5e3 = '\x01';
  }
  World_Evolutions_Abilities_Dashes_ADashEvolutionAbility<object>__OnDestroy
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Moulting_EvoAbilityData>_OnDestroy__
            );
  if (0 < this->super.super.super._CurrentLevel_k__BackingField) {
    pEVar1 = this->super.super.super._evolutionHandler;
    if (pEVar1 == (EvolutionHandler_o *)0x0) {
DAT_1806bf8a2:
      /*NullRef*/ THROW();
      return;
    }
    if ((pEVar1->fields)._StatCharacter_k__BackingField != (World_Characters_IStatCharacter_o *)0x0)
    {
      lVar3 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,
                            (pEVar1->fields)._StatCharacter_k__BackingField);
      if (lVar3 == 0) goto DAT_1806bf8a2;
      pSVar5 = *(System_Delegate_o **)(lVar3 + 0x158);
      pSVar4 = (System_Delegate_o *)
               func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
      System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
      pSVar5 = System_Delegate__Remove(pSVar5,pSVar4);
      if (pSVar5 == (System_Delegate_o *)0x0) {
        *(undefined8 *)(lVar3 + 0x158) = 0;
      }
      else {
        pSVar4 = (System_Delegate_o *)0x0;
        if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar5->klass ==
            MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
          pSVar4 = pSVar5;
        }
        if (pSVar4 == (System_Delegate_o *)0x0) {
          FUN_18044ee50(pSVar5,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        *(System_Delegate_o **)(lVar3 + 0x158) = pSVar4;
        pSVar4 = (System_Delegate_o *)0x0;
        if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar5->klass ==
            MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
          pSVar4 = pSVar5;
        }
        if (pSVar4 == (System_Delegate_o *)0x0) {
          FUN_18044ee50(pSVar5,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      func_0x00018044ee10(lVar3 + 0x158);
    }
  }
  return;
}


// RVA 0x6c05e0


void World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility__Update
               (World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility_o *__this,
               MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar1;
  System_Collections_Generic_Queue_KeyValuePair_BonusStatBoost__float___o *pSVar2;
  System_Collections_Generic_Queue_MeshGenerationDeferrer_CallbackInfo__o *pSVar3;
  code *pcVar4;
  World_Evolutions_Abilities_Passive_BonusStatBoost_o *boostToUse;
  bool bVar5;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this_00;
  float fVar6;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_8 [2];
  World_Evolutions_Abilities_Passive_BonusStatBoost_o *apWStackX_18 [2];
  undefined1 auStack_38 [8];
  Il2CppObject *pIStack_30;
  UnityEngine_UIElements_UIR_MeshGenerationDeferrer_CallbackInfo_o aUStack_28 [2];
  
  if (0 < this->super.super.super._CurrentLevel_k__BackingField) {
    if (cRam0000000184bde5e5 == '\0') {
      il2cpp_init_metadata(&
                    Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Moulting_EvoAbilityData>_get_CurrentLinkedWeapon__
                   );
      il2cpp_init_metadata();
      cRam0000000184bde5e5 = '\x01';
    }
    if (this->_IsMoulting_k__BackingField != false) {
      if ((this->_isStunned != false) &&
         (fVar6 = UnityEngine_Time__get_time(),
         this->_moultingBonusGainTime <= fVar6)) {
        World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility__StopStun
                  (__this);
        World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility__GainBoosts
                  (__this);
      }
      pWVar1 = this->super.super._CurrentLinkedWeapon_k__BackingField;
      if (((pWVar1 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) ||
          ((pWVar1->fields)._StatCharacterOwner_k__BackingField ==
           (World_Characters_IStatCharacter_o *)0x0)) ||
         (__this_00 = (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)
                      FUN_180003600(4,World_Characters_IStatCharacter_TypeInfo),
         __this_00 == (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0)) {
        /*NullRef*/ THROW();
        return;
      }
      bVar5 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__CanUseAttackOfType
                        (__this_00,3);
      if (bVar5) {
        World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility__StopMoulting
                  (__this);
        World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility__StopStun
                  (__this);
      }
    }
    if (cRam0000000184bde5e6 == '\0') {
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_KeyValuePair<BonusStatBoost__float>_Deconstruct__
                   );
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Queue<KeyValuePair<BonusStatBoost__float>>_Dequeue__
                   );
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Queue<KeyValuePair<BonusStatBoost__float>>_Peek__
                   );
      il2cpp_init_metadata();
      cRam0000000184bde5e6 = '\x01';
    }
    pSVar2 = this->_boostsGainTimes;
    apWStackX_18[0] = (World_Evolutions_Abilities_Passive_BonusStatBoost_o *)0x0;
    aSStackX_8[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
    aSStackX_8[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
    aSStackX_8[0].SerializeUnityFieldsTrueResult = false;
    aSStackX_8[0].SerializeUnityFieldsFalseResult = false;
    auStack_38 = (undefined1  [8])0x0;
    pIStack_30 = (Il2CppObject *)0x0;
    if (pSVar2 == (System_Collections_Generic_Queue_KeyValuePair_BonusStatBoost__float___o *)0x0) {
DAT_1806c07e5:
      /*NullRef*/ THROW();
      return;
    }
    if ((pSVar2->fields)._size != 0) {
      fVar6 = UnityEngine_Time__get_time();
      pSVar3 = (System_Collections_Generic_Queue_MeshGenerationDeferrer_CallbackInfo__o *)
               this->_boostsGainTimes;
      if (pSVar3 == (System_Collections_Generic_Queue_MeshGenerationDeferrer_CallbackInfo__o *)0x0)
      goto DAT_1806c07e5;
      System_Collections_Generic_Queue<KeyValuePair<object__float>>__Peek
                (aUStack_28,pSVar3,
                 _Method_System_Collections_Generic_Queue<KeyValuePair<BonusStatBoost__float>>_Peek__
                );
      auStack_38 = (undefined1  [8])aUStack_28[0].fields.callback;
      pIStack_30 = aUStack_28[0].fields.userData;
      System_Collections_Generic_KeyValuePair<object__Color32>__Deconstruct
                ((System_Collections_Generic_KeyValuePair_object__UnitySerializationUtility_CachedSerializationBackendResult__o
                  *)auStack_38,(Il2CppObject **)apWStackX_18,
                 (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                  *)aSStackX_8,
                 _Method_System_Collections_Generic_KeyValuePair<BonusStatBoost__float>_Deconstruct__
                );
      boostToUse = apWStackX_18[0];
      if ((float)aSStackX_8[0] <= fVar6) {
        pSVar3 = (System_Collections_Generic_Queue_MeshGenerationDeferrer_CallbackInfo__o *)
                 this->_boostsGainTimes;
        if (pSVar3 == (System_Collections_Generic_Queue_MeshGenerationDeferrer_CallbackInfo__o *)0x0
           ) goto DAT_1806c07e5;
        System_Collections_Generic_Queue<KeyValuePair<object__float>>__Dequeue
                  (aUStack_28,pSVar3,
                   _Method_System_Collections_Generic_Queue<KeyValuePair<BonusStatBoost__float>>_Dequeue__
                  );
        World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility__TriggerNextBonus
                  (__this,boostToUse);
      }
    }
  }
  return;
}


// RVA 0x6c0510


void World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility__UpdateMoulting
               (World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o *__this_00;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  System_Collections_Generic_HashSet_object__o *__this_01;
  World_Characters_IStatCharacter_o *pWVar4;
  World_Statuses_StatusController_o *__this_02;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this_03;
  float fVar5;
  System_Collections_Generic_HashSet_object__o *apSStackX_8 [4];
  
  if (cRam0000000184bde5e5 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Moulting_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata();
    cRam0000000184bde5e5 = '\x01';
  }
  if (this->_IsMoulting_k__BackingField == false) {
    return;
  }
  if ((this->_isStunned != false) &&
     (fVar5 = UnityEngine_Time__get_time(),
     this->_moultingBonusGainTime <= fVar5)) {
    World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility__StopStun
              (__this);
    World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility__GainBoosts
              (__this);
  }
  pWVar1 = this->super.super._CurrentLinkedWeapon_k__BackingField;
  if (((pWVar1 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) &&
      ((pWVar1->fields)._StatCharacterOwner_k__BackingField !=
       (World_Characters_IStatCharacter_o *)0x0)) &&
     (__this_03 = (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)
                  FUN_180003600(4,World_Characters_IStatCharacter_TypeInfo),
     __this_03 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0)) {
    bVar3 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__CanUseAttackOfType
                      (__this_03,3);
    if (!bVar3) {
      return;
    }
    World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility__StopMoulting
              (__this);
    bVar3 = cRam0000000184bde5ed == '\0';
    this->_isStunned = false;
    this->_moultingBonusGainTime = 0.0;
    if (bVar3) {
      il2cpp_init_metadata(&
                    Method_World_Evolutions_Abilities_AEvolutionAbility<Moulting_EvoAbilityData>_get_StatCharacter__
                    ,0);
      il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
      cRam0000000184bde5ed = '\x01';
    }
    pWVar4 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                       ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                        _Method_World_Evolutions_Abilities_AEvolutionAbility<Moulting_EvoAbilityData>_get_StatCharacter__
                       );
    if ((pWVar4 == (World_Characters_IStatCharacter_o *)0x0) ||
       (__this_02 = (World_Statuses_StatusController_o *)
                    FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo,pWVar4),
       __this_02 == (World_Statuses_StatusController_o *)0x0)) {
      /*NullRef*/ THROW();
      return;
    }
    if (DAT_184bddd67 == '\0') {
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_TryGetValue__
                    ,4,__this,0);
      il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>_Remove__);
      il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>__ctor__);
      il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>_get_Count__);
      il2cpp_init_metadata(&System_Collections_Generic_HashSet<IStatusChanger>_TypeInfo);
      DAT_184bddd67 = '\x01';
    }
    apSStackX_8[0] = (System_Collections_Generic_HashSet_object__o *)0x0;
    __this_01 = (System_Collections_Generic_HashSet_object__o *)
                func_0x00018044fd60(System_Collections_Generic_HashSet<IStatusChanger>_TypeInfo);
    System_Collections_Generic_HashSet<object>___ctor
              (__this_01,_Method_System_Collections_Generic_HashSet<IStatusChanger>__ctor__);
    __this_00 = (__this_02->fields)._appliedStatusChanges;
    apSStackX_8[0] = __this_01;
    if (__this_00 !=
        (System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o *)0x0) {
      bVar3 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,4,
                         (Il2CppObject **)apSStackX_8,
                         _Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_TryGetValue__
                        );
      if (!bVar3) {
        return;
      }
      if ((apSStackX_8[0] != (System_Collections_Generic_HashSet_object__o *)0x0) &&
         (System_Collections_Generic_HashSet<object>__Remove
                    (apSStackX_8[0],(Il2CppObject *)__this,
                     _Method_System_Collections_Generic_HashSet<IStatusChanger>_Remove__),
         apSStackX_8[0] != (System_Collections_Generic_HashSet_object__o *)0x0)) {
        if (0 < (apSStackX_8[0]->fields)._count) {
          return;
        }
        World_Statuses_StatusController__DoRemoveStatus(__this_02,4);
        return;
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6c03e0


void World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility__UpdateBoosts
               (World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_Queue_KeyValuePair_BonusStatBoost__float___o *pSVar1;
  System_Collections_Generic_Queue_MeshGenerationDeferrer_CallbackInfo__o *pSVar2;
  code *pcVar3;
  World_Evolutions_Abilities_Passive_BonusStatBoost_o *boostToUse;
  float fVar4;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_8 [2];
  World_Evolutions_Abilities_Passive_BonusStatBoost_o *apWStackX_18 [2];
  undefined1 auStack_38 [8];
  Il2CppObject *pIStack_30;
  UnityEngine_UIElements_UIR_MeshGenerationDeferrer_CallbackInfo_o aUStack_28 [2];
  
  if (cRam0000000184bde5e6 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<BonusStatBoost__float>_Deconstruct__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Queue<KeyValuePair<BonusStatBoost__float>>_Dequeue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Queue<KeyValuePair<BonusStatBoost__float>>_Peek__
                 );
    il2cpp_init_metadata();
    cRam0000000184bde5e6 = '\x01';
  }
  pSVar1 = this->_boostsGainTimes;
  apWStackX_18[0] = (World_Evolutions_Abilities_Passive_BonusStatBoost_o *)0x0;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_8[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].SerializeUnityFieldsFalseResult = false;
  auStack_38 = (undefined1  [8])0x0;
  pIStack_30 = (Il2CppObject *)0x0;
  if (pSVar1 != (System_Collections_Generic_Queue_KeyValuePair_BonusStatBoost__float___o *)0x0) {
    if ((pSVar1->fields)._size != 0) {
      fVar4 = UnityEngine_Time__get_time();
      pSVar2 = (System_Collections_Generic_Queue_MeshGenerationDeferrer_CallbackInfo__o *)
               this->_boostsGainTimes;
      if (pSVar2 == (System_Collections_Generic_Queue_MeshGenerationDeferrer_CallbackInfo__o *)0x0)
      goto code_r0x0001806c04fe;
      System_Collections_Generic_Queue<KeyValuePair<object__float>>__Peek
                (aUStack_28,pSVar2,
                 _Method_System_Collections_Generic_Queue<KeyValuePair<BonusStatBoost__float>>_Peek__
                );
      auStack_38 = (undefined1  [8])aUStack_28[0].fields.callback;
      pIStack_30 = aUStack_28[0].fields.userData;
      System_Collections_Generic_KeyValuePair<object__Color32>__Deconstruct
                ((System_Collections_Generic_KeyValuePair_object__UnitySerializationUtility_CachedSerializationBackendResult__o
                  *)auStack_38,(Il2CppObject **)apWStackX_18,
                 (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                  *)aSStackX_8,
                 _Method_System_Collections_Generic_KeyValuePair<BonusStatBoost__float>_Deconstruct__
                );
      boostToUse = apWStackX_18[0];
      if ((float)aSStackX_8[0] <= fVar4) {
        pSVar2 = (System_Collections_Generic_Queue_MeshGenerationDeferrer_CallbackInfo__o *)
                 this->_boostsGainTimes;
        if (pSVar2 == (System_Collections_Generic_Queue_MeshGenerationDeferrer_CallbackInfo__o *)0x0
           ) goto code_r0x0001806c04fe;
        System_Collections_Generic_Queue<KeyValuePair<object__float>>__Dequeue
                  (aUStack_28,pSVar2,
                   _Method_System_Collections_Generic_Queue<KeyValuePair<BonusStatBoost__float>>_Dequeue__
                  );
        World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility__TriggerNextBonus
                  (__this,boostToUse);
      }
    }
    return;
  }
code_r0x0001806c04fe:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6bf320


void World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility_o *__this,
               int32_t levelUpRarity,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  code *pcVar2;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar3;
  
  if (cRam0000000184bde5e7 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Moulting_EvoAbilityData>_OnAddedLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Moulting_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Moulting_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                 );
    cRam0000000184bde5e7 = '\x01';
  }
  World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<object>__OnAddedLevel
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,levelUpRarity,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Moulting_EvoAbilityData>_OnAddedLevel__
            );
  pIVar1 = this->super.super.super._evolutionAbilityData;
  if (pIVar1 != (Il2CppObject *)0x0) {
    WVar3 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (System_Object_array *)pIVar1[5].monitor,
                       (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                       (System_Nullable_ERarity__o)0x0,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<Moulting_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                      );
    pIVar1 = this->super.super.super._evolutionAbilityData;
    this->_stunDuration = (float)WVar3.fields.Value;
    if (pIVar1 != (Il2CppObject *)0x0) {
      WVar3 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                        ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                         (System_Object_array *)pIVar1[6].klass,
                         (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                         (System_Nullable_ERarity__o)0x0,
                         _Method_World_Evolutions_Abilities_AEvolutionAbility<Moulting_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                        );
      pIVar1 = this->super.super.super._evolutionAbilityData;
      this->_maxHpPercentageDamageTakenInterruption = (float)WVar3.fields.Value;
      if (pIVar1 != (Il2CppObject *)0x0) {
        WVar3 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                          ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                           (System_Object_array *)pIVar1[6].monitor,
                           (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                           (System_Nullable_ERarity__o)0x0,
                           _Method_World_Evolutions_Abilities_AEvolutionAbility<Moulting_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                          );
        this->_minHpInterruption = (float)WVar3.fields.Value;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6bf8c0


void World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility__OnLinkedToNewWeapon
               (World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility_o *__this,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar3;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  EvolutionHandler_o *pEVar4;
  code *pcVar5;
  longlong lVar6;
  System_Action_T0__T1__T2__T3__o *listener;
  System_Delegate_o *pSVar7;
  System_Delegate_o *pSVar8;
  ulonglong uVar9;
  bool bVar10;
  
  if (cRam0000000184bde5e8 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Moulting_EvoAbilityData>_OnLinkedToNewWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Moulting_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Moulting_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&System_Action<EICCharacterAttack>_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<EICCharacterAttack>__);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility_OnAfterAttack__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility_OnTookHit__
                 );
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    cRam0000000184bde5e8 = '\x01';
  }
  World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<object>__OnLinkedToNewWeapon
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Moulting_EvoAbilityData>_OnLinkedToNewWeapon__
            );
  pWVar3 = this->super.super._CurrentLinkedWeapon_k__BackingField;
  if ((pWVar3 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) &&
     ((pWVar3->fields)._StatCharacterOwner_k__BackingField !=
      (World_Characters_IStatCharacter_o *)0x0)) {
    __this_00 = this->super.super._linkedWeaponEventBinder;
    lVar6 = FUN_180003600(4,World_Characters_IStatCharacter_TypeInfo);
    if (lVar6 != 0) {
      source = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(lVar6 + 0x110);
      listener = (System_Action_T0__T1__T2__T3__o *)
                 func_0x00018044fd60(System_Action<EICCharacterAttack>_TypeInfo);
      System_Action<object>___ctor();
      if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                  (__this_00,source,listener,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<EICCharacterAttack>__);
        pEVar4 = this->super.super.super._evolutionHandler;
        if (((pEVar4 != (EvolutionHandler_o *)0x0) &&
            ((pEVar4->fields)._StatCharacter_k__BackingField !=
             (World_Characters_IStatCharacter_o *)0x0)) &&
           (lVar6 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo), lVar6 != 0)) {
          pSVar8 = *(System_Delegate_o **)(lVar6 + 0x158);
          pSVar7 = (System_Delegate_o *)
                   func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo
                                      );
          System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
          pSVar8 = System_Delegate__Remove(pSVar8,pSVar7);
          if (pSVar8 == (System_Delegate_o *)0x0) {
            *(undefined8 *)(lVar6 + 0x158) = 0;
          }
          else {
            pSVar7 = (System_Delegate_o *)0x0;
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
            pSVar7 = (System_Delegate_o *)0x0;
            if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar8->klass ==
                MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
              pSVar7 = pSVar8;
            }
            if (pSVar7 == (System_Delegate_o *)0x0) {
              FUN_18044ee50(pSVar8,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
              pcVar5 = (code *)swi(3);
              (*pcVar5)();
              return;
            }
          }
          if (_DAT_184bfa5b8 != 0) {
            uVar9 = (ulonglong)((uint)(lVar6 + 0x158U >> 0x12) & 0x7fff);
            do {
              uVar2 = *(ulonglong *)(uVar9 * 8 + 0x184c42760);
              puVar1 = (ulonglong *)(uVar9 * 8 + 0x184c42760);
              LOCK();
              bVar10 = uVar2 == *puVar1;
              if (bVar10) {
                *puVar1 = uVar2 | 1L << ((uint)(lVar6 + 0x158U >> 0xc) & 0x3f);
              }
              UNLOCK();
            } while (!bVar10);
          }
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6bfd00


void World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility__OnUnlinkedFromOldWeapon
               (World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility_o *__this,
               MethodInfo *method)

{
  EvolutionHandler_o *pEVar1;
  World_Characters_PlayerCharacter_o *pWVar2;
  World_Characters_VisualController_o *__this_00;
  AK_Wwise_Event_o *pAVar3;
  AK_Wwise_Event_c *pAVar4;
  code *pcVar5;
  char cVar6;
  longlong lVar7;
  System_Delegate_o *pSVar8;
  System_Delegate_o *pSVar9;
  UnityEngine_GameObject_o *gameObject;
  
  if (cRam0000000184bde5e9 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Moulting_EvoAbilityData>_OnUnlinkedFromOldWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Moulting_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility_OnTookHit__
                 );
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    cRam0000000184bde5e9 = '\x01';
  }
  Unlockables_UnlockableHelper__OnDestroy
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Moulting_EvoAbilityData>_OnUnlinkedFromOldWeapon__
            );
  pEVar1 = this->super.super.super._evolutionHandler;
  if ((pEVar1 != (EvolutionHandler_o *)0x0) &&
     ((pEVar1->fields)._StatCharacter_k__BackingField != (World_Characters_IStatCharacter_o *)0x0))
  {
    lVar7 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo);
    if (lVar7 != 0) {
      pSVar9 = *(System_Delegate_o **)(lVar7 + 0x158);
      pSVar8 = (System_Delegate_o *)
               func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
      System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
      pSVar9 = System_Delegate__Remove(pSVar9,pSVar8);
      if (pSVar9 == (System_Delegate_o *)0x0) {
        *(undefined8 *)(lVar7 + 0x158) = 0;
      }
      else {
        pSVar8 = (System_Delegate_o *)0x0;
        if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar9->klass ==
            MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
          pSVar8 = pSVar9;
        }
        if (pSVar8 == (System_Delegate_o *)0x0) {
          FUN_18044ee50(pSVar9,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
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
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
      }
      func_0x00018044ee10(lVar7 + 0x158);
      World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility__StopStun
                (__this);
      if (cRam0000000184bde5ec == '\0') {
        il2cpp_init_metadata(&
                      Method_World_Evolutions_Abilities_AEvolutionAbility<Moulting_EvoAbilityData>_get_CharacterGameObject__
                     );
        il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
        cRam0000000184bde5ec = '\x01';
      }
      this->_IsMoulting_k__BackingField = false;
      pWVar2 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
      if ((pWVar2 != (World_Characters_PlayerCharacter_o *)0x0) &&
         (__this_00 = (pWVar2->fields)._visualController,
         __this_00 != (World_Characters_VisualController_o *)0x0)) {
        World_Characters_VisualController__RefreshVisuals(__this_00);
        if (this->_cooldownFinishedSfx != (AK_Wwise_Event_o *)0x0) {
          pAVar3 = this->_cooldownFinishedSfx;
          pAVar4 = pAVar3->klass;
          cVar6 = (*(pAVar4->vtable)._8_IsValid.methodPtr)
                            (pAVar3,(pAVar4->vtable)._8_IsValid.method);
          if (cVar6 != '\0') {
            pAVar3 = this->_cooldownFinishedSfx;
            gameObject = World_Evolutions_Abilities_AEvolutionAbility<object>__get_CharacterGameObject
                                   ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)
                                    __this,
                                    _Method_World_Evolutions_Abilities_AEvolutionAbility<Moulting_EvoAbilityData>_get_CharacterGameObject__
                                   );
            if (pAVar3 == (AK_Wwise_Event_o *)0x0) goto code_r0x0001806c0046;
            AK_Wwise_Event__Post(pAVar3,gameObject);
          }
        }
        return;
      }
code_r0x0001806c0046:
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6bf430


void World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility__OnAfterAttack
               (World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility_o *__this,
               World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *attack,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *__this_00;
  longlong *plVar1;
  World_Characters_PlayerCharacter_o *__this_01;
  World_Characters_VisualController_o *__this_02;
  World_Burrows_Burrow_o *__this_03;
  code *pcVar2;
  char cVar3;
  int iVar4;
  World_Characters_IStatCharacter_o *pWVar5;
  World_Statuses_StatusController_o *__this_04;
  longlong lVar6;
  bool bVar7;
  float fVar8;
  
  if (attack != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
    if ((attack->fields)._PlayerAttackAbilityId_k__BackingField != 0x130) {
      return;
    }
    fVar8 = UnityEngine_Time__get_time();
    bVar7 = cRam0000000184bde5ed == '\0';
    this->_isStunned = true;
    this->_moultingBonusGainTime = fVar8 + this->_stunDuration;
    if (bVar7) {
      il2cpp_init_metadata(&
                    Method_World_Evolutions_Abilities_AEvolutionAbility<Moulting_EvoAbilityData>_get_StatCharacter__
                   );
      il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
      cRam0000000184bde5ed = '\x01';
    }
    pWVar5 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                       ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                        _Method_World_Evolutions_Abilities_AEvolutionAbility<Moulting_EvoAbilityData>_get_StatCharacter__
                       );
    if ((pWVar5 != (World_Characters_IStatCharacter_o *)0x0) &&
       (__this_04 = (World_Statuses_StatusController_o *)
                    FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo,pWVar5),
       __this_04 != (World_Statuses_StatusController_o *)0x0)) {
      World_Statuses_StatusController__AddStatus
                (__this_04,4,(World_Statuses_IStatusChanger_o *)__this);
      bVar7 = cRam0000000184bde5f1 == '\0';
      this->_IsMoulting_k__BackingField = true;
      if (bVar7) {
        il2cpp_init_metadata(&World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility_TypeInfo);
        il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
        cRam0000000184bde5f1 = '\x01';
      }
      x = (UnityEngine_Object_o *)this->_animator;
      bVar7 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
      if (bVar7) {
        __this_00 = this->_animator;
        if (*(int *)&(World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility_TypeInfo->_2)
                     .field_0x1c == 0) {
          func_0x00018044fe60(
                             World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility_TypeInfo
                             );
        }
        if (__this_00 == (UnityEngine_Animator_o *)0x0) goto code_r0x0001806bf73a;
        UnityEngine_Animator__SetTrigger
                  (__this_00,
                   World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility_TypeInfo->
                   static_fields->MOULTING_REACTION_ANIM_HASH);
      }
      lVar6 = *(longlong *)
               (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
        lVar6 = FUN_18044d630(lVar6);
      }
      lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
      if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
        lVar6 = FUN_18044d630(lVar6);
      }
      plVar1 = (longlong *)**(longlong **)(lVar6 + 0xb8);
      if (plVar1 != (longlong *)0x0) {
        cVar3 = (**(code **)(*plVar1 + 0x1e8))(plVar1);
        if ((cVar3 == '\0') &&
           (iVar4 = this->_numTimesMoultingUsed + 1,
           this->_numTimesMoultingUsed = iVar4, 9 < iVar4)) {
          (**(code **)(*plVar1 + 0x1f8))(plVar1,0x3b3,1,0,*(undefined8 *)(*plVar1 + 0x200));
        }
        __this_01 = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                    _Instance_k__BackingField;
        if ((__this_01 != (World_Characters_PlayerCharacter_o *)0x0) &&
           (__this_02 = (__this_01->fields)._visualController,
           __this_02 != (World_Characters_VisualController_o *)0x0)) {
          World_Characters_VisualController__RefreshVisuals(__this_02);
          bVar7 = World_Characters_PlayerCharacter__get_IsInBurrow(__this_01);
          if (bVar7) {
            UnityEngine_Debug__LogWarning
                      (_Str__Moulting_EvoAbility__Evicting_player_from_burrow_for_trying);
            __this_03 = (__this_01->fields)._CurrentBurrow_k__BackingField;
            if (__this_03 == (World_Burrows_Burrow_o *)0x0) goto code_r0x0001806bf73a;
            World_Burrows_Burrow__UnregisterOccupyingCharacter
                      (__this_03,(World_Characters_IStatCharacter_o *)__this_01);
          }
          return;
        }
      }
    }
  }
code_r0x0001806bf73a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6bfba0


void World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility__OnTookHit
               (World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility_o *__this,
               MoreMountains_TopDownEngine_HitResponseInfo_o *hitResponseInfo,MethodInfo *method)

{
  EvolutionHandler_o *pEVar1;
  World_Characters_PlayerCharacter_o *pWVar2;
  World_Characters_VisualController_o *__this_00;
  AK_Wwise_Event_o *pAVar3;
  AK_Wwise_Event_c *pAVar4;
  code *pcVar5;
  char cVar6;
  longlong lVar7;
  UnityEngine_GameObject_o *gameObject;
  float extraout_XMM0_Da;
  
  if (cRam0000000184bde5eb == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Moulting_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    cRam0000000184bde5eb = '\x01';
  }
  if (this->_IsMoulting_k__BackingField == false) {
    return;
  }
  pEVar1 = this->super.super.super._evolutionHandler;
  if ((((pEVar1 != (EvolutionHandler_o *)0x0) &&
       ((pEVar1->fields)._StatCharacter_k__BackingField != (World_Characters_IStatCharacter_o *)0x0)
       ) && (lVar7 = FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo), lVar7 != 0))
     && (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar7 + 0x78) !=
         (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar7 + 0x78),
               _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    pEVar1 = this->super.super.super._evolutionHandler;
    if (((pEVar1 != (EvolutionHandler_o *)0x0) &&
        ((pEVar1->fields)._StatCharacter_k__BackingField != (World_Characters_IStatCharacter_o *)0x0
        )) && (lVar7 = FUN_180003600(3), lVar7 != 0)) {
      if (0.0 < *(float *)(lVar7 + 0x30)) {
        if ((extraout_XMM0_Da * this->_minHpInterruption < *(float *)(lVar7 + 0x30)) &&
           ((hitResponseInfo->fields).ActualDamageTaken / extraout_XMM0_Da <
            extraout_XMM0_Da * this->_maxHpPercentageDamageTakenInterruption)) {
          return;
        }
        World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility__StopStun
                  (__this);
        return;
      }
      World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility__StopStun
                (__this);
      if (cRam0000000184bde5ec == '\0') {
        il2cpp_init_metadata(&
                      Method_World_Evolutions_Abilities_AEvolutionAbility<Moulting_EvoAbilityData>_get_CharacterGameObject__
                     );
        il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
        cRam0000000184bde5ec = '\x01';
      }
      this->_IsMoulting_k__BackingField = false;
      pWVar2 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
      if ((pWVar2 != (World_Characters_PlayerCharacter_o *)0x0) &&
         (__this_00 = (pWVar2->fields)._visualController,
         __this_00 != (World_Characters_VisualController_o *)0x0)) {
        World_Characters_VisualController__RefreshVisuals(__this_00);
        if ((this->_cooldownFinishedSfx != (AK_Wwise_Event_o *)0x0) &&
           (pAVar3 = this->_cooldownFinishedSfx, pAVar4 = pAVar3->klass,
           cVar6 = (*(pAVar4->vtable)._8_IsValid.methodPtr)
                             (pAVar3,(pAVar4->vtable)._8_IsValid.method), cVar6 != '\0')) {
          pAVar3 = this->_cooldownFinishedSfx;
          gameObject = World_Evolutions_Abilities_AEvolutionAbility<object>__get_CharacterGameObject
                                 ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)
                                  __this,
                                  _Method_World_Evolutions_Abilities_AEvolutionAbility<Moulting_EvoAbilityData>_get_CharacterGameObject__
                                 );
          if (pAVar3 == (AK_Wwise_Event_o *)0x0) goto code_r0x0001806c0046;
          AK_Wwise_Event__Post(pAVar3,gameObject);
        }
        return;
      }
code_r0x0001806c0046:
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6c0050


void World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility__StopStun
               (World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o *__this_00;
  code *pcVar1;
  System_Collections_Generic_HashSet_object__o *__this_01;
  World_Characters_IStatCharacter_o *pWVar2;
  World_Statuses_StatusController_o *__this_02;
  bool bVar3;
  System_Collections_Generic_HashSet_object__o *apSStackX_8 [4];
  
  bVar3 = cRam0000000184bde5ed == '\0';
  this->_isStunned = false;
  this->_moultingBonusGainTime = 0.0;
  if (bVar3) {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Moulting_EvoAbilityData>_get_StatCharacter__
                 );
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    cRam0000000184bde5ed = '\x01';
  }
  pWVar2 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                     ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                      _Method_World_Evolutions_Abilities_AEvolutionAbility<Moulting_EvoAbilityData>_get_StatCharacter__
                     );
  if ((pWVar2 == (World_Characters_IStatCharacter_o *)0x0) ||
     (__this_02 = (World_Statuses_StatusController_o *)
                  FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo,pWVar2),
     __this_02 == (World_Statuses_StatusController_o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bddd67 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_TryGetValue__
                  ,4,__this,0);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>_Remove__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>_get_Count__);
    il2cpp_init_metadata(&System_Collections_Generic_HashSet<IStatusChanger>_TypeInfo);
    DAT_184bddd67 = '\x01';
  }
  apSStackX_8[0] = (System_Collections_Generic_HashSet_object__o *)0x0;
  __this_01 = (System_Collections_Generic_HashSet_object__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<IStatusChanger>_TypeInfo);
  System_Collections_Generic_HashSet<object>___ctor
            (__this_01,_Method_System_Collections_Generic_HashSet<IStatusChanger>__ctor__);
  __this_00 = (__this_02->fields)._appliedStatusChanges;
  apSStackX_8[0] = __this_01;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,4,
                       (Il2CppObject **)apSStackX_8,
                       _Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_TryGetValue__
                      );
    if (!bVar3) {
      return;
    }
    if ((apSStackX_8[0] != (System_Collections_Generic_HashSet_object__o *)0x0) &&
       (System_Collections_Generic_HashSet<object>__Remove
                  (apSStackX_8[0],(Il2CppObject *)__this,
                   _Method_System_Collections_Generic_HashSet<IStatusChanger>_Remove__),
       apSStackX_8[0] != (System_Collections_Generic_HashSet_object__o *)0x0)) {
      if (0 < (apSStackX_8[0]->fields)._count) {
        return;
      }
      World_Statuses_StatusController__DoRemoveStatus(__this_02,4);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6bff40


void World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility__StopMoulting
               (World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility_o *__this,
               MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  World_Characters_VisualController_o *__this_00;
  AK_Wwise_Event_o *pAVar2;
  AK_Wwise_Event_c *pAVar3;
  code *pcVar4;
  char cVar5;
  UnityEngine_GameObject_o *gameObject;
  
  if (cRam0000000184bde5ec == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Moulting_EvoAbilityData>_get_CharacterGameObject__
                 );
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    cRam0000000184bde5ec = '\x01';
  }
  this->_IsMoulting_k__BackingField = false;
  pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if ((pWVar1 != (World_Characters_PlayerCharacter_o *)0x0) &&
     (__this_00 = (pWVar1->fields)._visualController,
     __this_00 != (World_Characters_VisualController_o *)0x0)) {
    World_Characters_VisualController__RefreshVisuals(__this_00);
    if (this->_cooldownFinishedSfx != (AK_Wwise_Event_o *)0x0) {
      pAVar2 = this->_cooldownFinishedSfx;
      pAVar3 = pAVar2->klass;
      cVar5 = (*(pAVar3->vtable)._8_IsValid.methodPtr)(pAVar2,(pAVar3->vtable)._8_IsValid.method);
      if (cVar5 != '\0') {
        pAVar2 = this->_cooldownFinishedSfx;
        gameObject = World_Evolutions_Abilities_AEvolutionAbility<object>__get_CharacterGameObject
                               ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)
                                __this,
                                _Method_World_Evolutions_Abilities_AEvolutionAbility<Moulting_EvoAbilityData>_get_CharacterGameObject__
                               );
        if (pAVar2 == (AK_Wwise_Event_o *)0x0) goto code_r0x0001806c0046;
        AK_Wwise_Event__Post(pAVar2,gameObject);
      }
    }
    return;
  }
code_r0x0001806c0046:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6bf010


void World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility__ChangeStunState
               (World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility_o *__this,
               bool isStunned,MethodInfo *method)

{
  uint uVar1;
  Helpers_Events_Event_uint__o *__this_00;
  System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o *pSVar2;
  code *pcVar3;
  bool bVar4;
  uint uVar5;
  UnityEngine_Animator_o *__this_01;
  World_Characters_AMovementController_o *__this_02;
  System_Collections_Generic_HashSet_object__o *pSVar6;
  World_Characters_IStatCharacter_o *pWVar7;
  World_Statuses_StatusController_o *pWVar8;
  
  if (cRam0000000184bde5ed == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Moulting_EvoAbilityData>_get_StatCharacter__
                 );
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    cRam0000000184bde5ed = '\x01';
  }
  pWVar7 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                     ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                      _Method_World_Evolutions_Abilities_AEvolutionAbility<Moulting_EvoAbilityData>_get_StatCharacter__
                     );
  if (isStunned) {
    if ((pWVar7 != (World_Characters_IStatCharacter_o *)0x0) &&
       (pWVar8 = (World_Statuses_StatusController_o *)
                 FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo,pWVar7),
       pWVar8 != (World_Statuses_StatusController_o *)0x0)) {
      if (DAT_184bddd66 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponentInParent<AIDetectionController>__,4,
                      __this,0);
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_Add__
                     );
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_TryGetValue__
                     );
        il2cpp_init_metadata(&Method_Helpers_Events_Event<EAppliedStatus>_Invoke__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>_Add__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>__ctor__);
        il2cpp_init_metadata(&System_Collections_Generic_HashSet<IStatusChanger>_TypeInfo);
        il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
        il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
        il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
        il2cpp_init_metadata(&World_Statuses_StatusController_TypeInfo);
        DAT_184bddd66 = '\x01';
      }
      pSVar6 = (System_Collections_Generic_HashSet_object__o *)
               func_0x00018044fd60(System_Collections_Generic_HashSet<IStatusChanger>_TypeInfo);
      System_Collections_Generic_HashSet<object>___ctor
                (pSVar6,_Method_System_Collections_Generic_HashSet<IStatusChanger>__ctor__);
      pSVar2 = (pWVar8->fields)._appliedStatusChanges;
      if (pSVar2 != (System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o
                     *)0x0) {
        bVar4 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,4,
                           (Il2CppObject **)&stack0x00000008,
                           _Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_TryGetValue__
                          );
        if (!bVar4) {
          pSVar6 = (System_Collections_Generic_HashSet_object__o *)
                   func_0x00018044fd60(System_Collections_Generic_HashSet<IStatusChanger>_TypeInfo);
          System_Collections_Generic_HashSet<object>___ctor
                    (pSVar6,_Method_System_Collections_Generic_HashSet<IStatusChanger>__ctor__);
          pSVar2 = (pWVar8->fields)._appliedStatusChanges;
          if (pSVar2 == (System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o
                         *)0x0) goto LAB_1805ee9fb;
          System_Collections_Generic_Dictionary<Int32Enum__object>__Add
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,4,
                     (Il2CppObject *)pSVar6,
                     _Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_Add__
                    );
        }
        if (pSVar6 != (System_Collections_Generic_HashSet_object__o *)0x0) {
          System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
                    (pSVar6,(Il2CppObject *)__this,
                     _Method_System_Collections_Generic_HashSet<IStatusChanger>_Add__);
          uVar1 = (pWVar8->fields)._CurrentStatus_k__BackingField;
          uVar5 = uVar1 | 4;
          (pWVar8->fields)._CurrentStatus_k__BackingField = uVar5;
          if (uVar1 == uVar5) {
            return;
          }
          World_Statuses_StatusController__UpdateStatus(pWVar8,4);
          if ((pWVar8->fields)._character != (World_Characters_IStatCharacter_o *)0x0) {
            __this_01 = (UnityEngine_Animator_o *)
                        FUN_180003600(2,World_Characters_IStatCharacter_TypeInfo);
            if (*(int *)&(World_Statuses_StatusController_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(World_Statuses_StatusController_TypeInfo);
            }
            if (((__this_01 != (UnityEngine_Animator_o *)0x0) &&
                (UnityEngine_Animator__SetBool
                           (__this_01,
                            World_Statuses_StatusController_TypeInfo->static_fields->
                            IS_STUNNED_ANIM_HASH,true),
                (pWVar8->fields)._character != (World_Characters_IStatCharacter_o *)0x0)) &&
               (__this_02 = (World_Characters_AMovementController_o *)
                            FUN_180003600(6,World_Characters_IStatCharacter_TypeInfo),
               __this_02 != (World_Characters_AMovementController_o *)0x0)) {
              World_Characters_AMovementController__DisableMovement
                        (__this_02,(World_Characters_Enemies_Navigation_IMovementDisabler_o *)pWVar8
                         );
              __this_00 = (Helpers_Events_Event_uint__o *)(pWVar8->fields).OnStatusAdded;
              if (__this_00 == (Helpers_Events_Event_uint__o *)0x0) {
                return;
              }
              Helpers_Events_Event<int>__Invoke
                        (__this_00,4,_Method_Helpers_Events_Event<EAppliedStatus>_Invoke__);
              return;
            }
          }
        }
      }
LAB_1805ee9fb:
      /*NullRef*/ THROW();
      return;
    }
  }
  else if ((pWVar7 != (World_Characters_IStatCharacter_o *)0x0) &&
          (pWVar8 = (World_Statuses_StatusController_o *)
                    FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo,pWVar7),
          pWVar8 != (World_Statuses_StatusController_o *)0x0)) {
    if (DAT_184bddd67 == '\0') {
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_TryGetValue__
                    ,4,__this,0);
      il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>_Remove__);
      il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>__ctor__);
      il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IStatusChanger>_get_Count__);
      il2cpp_init_metadata(&System_Collections_Generic_HashSet<IStatusChanger>_TypeInfo);
      DAT_184bddd67 = '\x01';
    }
    pSVar6 = (System_Collections_Generic_HashSet_object__o *)
             func_0x00018044fd60(System_Collections_Generic_HashSet<IStatusChanger>_TypeInfo);
    System_Collections_Generic_HashSet<object>___ctor
              (pSVar6,_Method_System_Collections_Generic_HashSet<IStatusChanger>__ctor__);
    pSVar2 = (pWVar8->fields)._appliedStatusChanges;
    if (pSVar2 != (System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o
                   *)0x0) {
      bVar4 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,4,
                         (Il2CppObject **)&stack0x00000008,
                         _Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_TryGetValue__
                        );
      if (bVar4) {
        if ((pSVar6 == (System_Collections_Generic_HashSet_object__o *)0x0) ||
           (System_Collections_Generic_HashSet<object>__Remove
                      (pSVar6,(Il2CppObject *)__this,
                       _Method_System_Collections_Generic_HashSet<IStatusChanger>_Remove__),
           pSVar6 == (System_Collections_Generic_HashSet_object__o *)0x0)) goto LAB_1805ef30b;
        if ((pSVar6->fields)._count < 1) {
          World_Statuses_StatusController__DoRemoveStatus(pWVar8,4);
        }
      }
      return;
    }
LAB_1805ef30b:
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6bf0e0


void World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility__GainBoosts
               (World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility_o *__this,
               MethodInfo *method)

{
  int iVar1;
  Il2CppObject *pIVar2;
  Il2CppClass *pIVar3;
  SeededRandom_PureRandom_NonSeeded_o *__this_00;
  void *pvVar4;
  System_Collections_Generic_Queue_MeshGenerationDeferrer_CallbackInfo__o *__this_01;
  code *pcVar5;
  int32_t maxValueExclusive;
  int32_t iVar6;
  World_WorldStats_o *pWVar7;
  undefined8 *puVar8;
  Unity_Properties_IIndexedCollectionPropertyBagEnumerator_TContainer__o *impl;
  ushort uVar9;
  int iVar10;
  float fVar11;
  Unity_Properties_IndexedCollectionPropertyBagEnumerable_TContainer__o UStack_58;
  UnityEngine_UIElements_UIR_MeshGenerationDeferrer_CallbackInfo_o aUStack_48 [3];
  
  pIVar2 = this->super.super.super._evolutionAbilityData;
  UStack_58.fields.m_Impl =
       (Unity_Properties_IIndexedCollectionPropertyBagEnumerator_TContainer__o *)0x0;
  UStack_58.fields.m_Container = (Il2CppObject *)0x0;
  if ((pIVar2 != (Il2CppObject *)0x0) && (pIVar3 = pIVar2[7].klass, pIVar3 != (Il2CppClass *)0x0)) {
    maxValueExclusive =
         FUN_180003600(0,System_Collections_Generic_IReadOnlyCollection<BonusStatBoost>_TypeInfo,
                       pIVar3);
    pWVar7 = World_WorldStats__get_Instance();
    if (pWVar7 != (World_WorldStats_o *)0x0) {
      iVar1 = (pWVar7->fields).__carcinisationLevel;
      fVar11 = UnityEngine_Time__get_time();
      iVar10 = 0;
      if (0 < iVar1) {
        do {
          if (*(int *)&(Helpers_ChanceHelpers_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(Helpers_ChanceHelpers_TypeInfo);
          }
          __this_00 = Helpers_ChanceHelpers_TypeInfo->static_fields->PureRandom;
          if (__this_00 == (SeededRandom_PureRandom_NonSeeded_o *)0x0) goto code_r0x0001806bf317;
          iVar6 = SeededRandom_PureRandom_NonSeeded__GetNextInt
                            (__this_00,0,maxValueExclusive);
          pvVar4 = (pIVar3->_1).image;
          if (*(ushort *)((longlong)pvVar4 + 0x12e) != 0) {
            uVar9 = 0;
            do {
              if (*(System_Collections_Generic_IReadOnlyList_BonusStatBoost__c **)
                   (*(longlong *)((longlong)pvVar4 + 0xb0) + (ulonglong)uVar9 * 0x10) ==
                  System_Collections_Generic_IReadOnlyList<BonusStatBoost>_TypeInfo) {
                puVar8 = (undefined8 *)
                         ((longlong)
                          *(int *)(*(longlong *)((longlong)pvVar4 + 0xb0) + 8 +
                                  (ulonglong)uVar9 * 0x10) * 0x10 + 0x138 + (longlong)pvVar4);
                goto code_r0x0001806bf267;
              }
              uVar9 = uVar9 + 1;
            } while (uVar9 < *(ushort *)((longlong)pvVar4 + 0x12e));
          }
          puVar8 = (undefined8 *)
                   FUN_18044cf50(pIVar3,
                                 System_Collections_Generic_IReadOnlyList<BonusStatBoost>_TypeInfo,0
                                );
code_r0x0001806bf267:
          impl = (Unity_Properties_IIndexedCollectionPropertyBagEnumerator_TContainer__o *)
                 (*(code *)*puVar8)(pIVar3,iVar6,puVar8[1]);
          System_ValueTuple<object__float>___ctor
                    (&UStack_58,impl,(float)iVar10 * 0.5 + fVar11,
                     _Method_System_Collections_Generic_KeyValuePair<BonusStatBoost__float>__ctor__)
          ;
          __this_01 = (System_Collections_Generic_Queue_MeshGenerationDeferrer_CallbackInfo__o *)
                      this->_boostsGainTimes;
          if (__this_01 ==
              (System_Collections_Generic_Queue_MeshGenerationDeferrer_CallbackInfo__o *)0x0)
          goto code_r0x0001806bf317;
          aUStack_48[0].fields.callback =
               (UnityEngine_UIElements_UIR_MeshGenerationCallback_o *)UStack_58.fields.m_Impl;
          aUStack_48[0].fields.userData = UStack_58.fields.m_Container;
          System_Collections_Generic_Queue<KeyValuePair<object__float>>__Enqueue
                    (__this_01,aUStack_48,
                     _Method_System_Collections_Generic_Queue<KeyValuePair<BonusStatBoost__float>>_Enqueue__
                    );
          iVar10 = iVar10 + 1;
        } while (iVar10 < iVar1);
      }
      return;
    }
  }
code_r0x0001806bf317:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6c00e0


void World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility__TriggerNextBonus
               (World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility_o *__this,
               World_Evolutions_Abilities_Passive_BonusStatBoost_o *boostToUse,MethodInfo *method)

{
  ushort uVar1;
  EvolutionHandler_o *pEVar2;
  World_Characters_IStatCharacter_o *pWVar3;
  System_Text_StringBuilder_o *pSVar4;
  World_Characters_IStatCharacter_c *pWVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  code *pcVar7;
  World_Stats_AEntityStats_o *entityStats;
  System_String_o *text;
  VirtualInvokeData *pVVar8;
  MoreMountains_TopDownEngine_GenericFloatingTextInfo_o *__this_00;
  ushort uVar9;
  World_Stats_StatIncreaseInfo_Fields WStack_28;
  World_Stats_StatChangedResult_o WStack_18;
  
  if (cRam0000000184bde5ef == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Moulting_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    il2cpp_init_metadata(&GameSettings_Settings_TypeInfo);
    cRam0000000184bde5ef = '\x01';
  }
  pEVar2 = this->super.super.super._evolutionHandler;
  WStack_28.StatToAffect = 0;
  WStack_28.StatValueType = 0;
  WStack_28.DeltaFlatValue = 0.0;
  WStack_28.DeltaPercentageValue = 0.0;
  if ((pEVar2 != (EvolutionHandler_o *)0x0) &&
     (pWVar3 = (pEVar2->fields)._StatCharacter_k__BackingField,
     pWVar3 != (World_Characters_IStatCharacter_o *)0x0)) {
    entityStats = (World_Stats_AEntityStats_o *)
                  FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo,pWVar3);
    pSVar4 = this->_stringBuilder;
    if ((pSVar4 != (System_Text_StringBuilder_o *)0x0) &&
       (System_Text_StringBuilder__Clear(pSVar4),
       boostToUse != (World_Evolutions_Abilities_Passive_BonusStatBoost_o *)0x0)) {
      WStack_28.StatToAffect = (boostToUse->fields)._statIncreaseInfo.fields.StatToAffect;
      WStack_28.StatValueType = (boostToUse->fields)._statIncreaseInfo.fields.StatValueType;
      WStack_28.DeltaFlatValue = (boostToUse->fields)._statIncreaseInfo.fields.DeltaFlatValue;
      WStack_28.DeltaPercentageValue =
           (boostToUse->fields)._statIncreaseInfo.fields.DeltaPercentageValue;
      World_Stats_StatIncreaseInfo__ApplyToStats
                (&WStack_18,(World_Stats_StatIncreaseInfo_o *)&WStack_28,entityStats,
                 this->_stringBuilder);
      if (GameSettings_Settings_TypeInfo->static_fields->__popupTextLevel < 1) {
        return;
      }
      pSVar4 = this->_stringBuilder;
      if (pSVar4 != (System_Text_StringBuilder_o *)0x0) {
        text = (System_String_o *)(*(pSVar4->klass->vtable)._3_ToString.methodPtr)();
        pSVar4 = this->_stringBuilder;
        if (pSVar4 != (System_Text_StringBuilder_o *)0x0) {
          System_Text_StringBuilder__Clear(pSVar4);
          pWVar5 = pWVar3->klass;
          uVar9 = 0;
          uVar1._0_1_ = (pWVar5->_2).rank;
          uVar1._1_1_ = (pWVar5->_2).minimumAlignment;
          if (uVar1 != 0) {
            pIVar6 = (pWVar5->_1).interfaceOffsets;
            do {
              if (pIVar6[uVar9].interfaceType ==
                  (Il2CppClass *)World_Characters_IStatCharacter_TypeInfo) {
                pVVar8 = pWVar5->vtable + (pIVar6[uVar9].offset + 0x1e);
                goto code_r0x0001806c02a5;
              }
              uVar9 = uVar9 + 1;
            } while (uVar9 < uVar1);
          }
          pVVar8 = (VirtualInvokeData *)
                   FUN_18044cf50(pWVar3,World_Characters_IStatCharacter_TypeInfo,0x1e);
code_r0x0001806c02a5:
          __this_00 = (MoreMountains_TopDownEngine_GenericFloatingTextInfo_o *)
                      (*pVVar8->methodPtr)(pWVar3,pVVar8->method);
          if (__this_00 != (MoreMountains_TopDownEngine_GenericFloatingTextInfo_o *)0x0) {
            MoreMountains_TopDownEngine_GenericFloatingTextInfo__TriggerStatChanged
                      (__this_00,text,true);
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6c0300


void World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility__TryUnlockCoatsAchievement
               (World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility_o *__this,
               MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  
  lVar5 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  plVar1 = (longlong *)**(longlong **)(lVar5 + 0xb8);
  if (plVar1 != (longlong *)0x0) {
    cVar3 = (**(code **)(*plVar1 + 0x1e8))(plVar1,0x3b3,*(undefined8 *)(*plVar1 + 0x1f0));
    if ((cVar3 == '\0') &&
       (iVar4 = this->_numTimesMoultingUsed + 1,
       this->_numTimesMoultingUsed = iVar4, 9 < iVar4)) {
      (**(code **)(*plVar1 + 0x1f8))(plVar1,0x3b3,1,0,*(undefined8 *)(*plVar1 + 0x200));
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6bfe80


void World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility__PlayAnimation
               (World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility_o *__this,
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
    if (*(int *)&(World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility_TypeInfo->_2).
                 field_0x1c == 0) {
      func_0x00018044fe60(World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility_TypeInfo)
      ;
    }
    if (__this_00 == (UnityEngine_Animator_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Animator__SetTrigger
              (__this_00,
               World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility_TypeInfo->
               static_fields->MOULTING_REACTION_ANIM_HASH);
  }
  return;
}


// RVA 0x6c0850


void World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility___ctor
               (World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_Queue_KeyValuePair_BonusStatBoost__float___o *__this_00;
  System_Text_StringBuilder_o *__this_01;
  Helpers_Events_EventBinder_o *__this_02;
  undefined8 unaff_RBX;
  undefined8 unaff_RDI;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde5f2 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Ultimates_AUltimateAttackEvolutionAbility<Moulting_EvoAbilityData>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Queue<KeyValuePair<BonusStatBoost__float>>__ctor__
                 );
    il2cpp_init_metadata(&System_Collections_Generic_Queue<KeyValuePair<BonusStatBoost__float>>_TypeInfo);
    il2cpp_init_metadata(&System_Text_StringBuilder_TypeInfo);
    cRam0000000184bde5f2 = '\x01';
  }
  __this_00 = (System_Collections_Generic_Queue_KeyValuePair_BonusStatBoost__float___o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_Queue<KeyValuePair<BonusStatBoost__float>>_TypeInfo
                                 );
  System_Collections_Generic_Queue<KeyValuePair<object__float>>___ctor
            ((System_Runtime_CompilerServices_ReadOnlyCollectionBuilder_T__o *)__this_00,
             _Method_System_Collections_Generic_Queue<KeyValuePair<BonusStatBoost__float>>__ctor__);
  this->_boostsGainTimes = __this_00;
  func_0x00018044ee10(&this->_boostsGainTimes);
  __this_01 = (System_Text_StringBuilder_o *)func_0x00018044fd60(System_Text_StringBuilder_TypeInfo)
  ;
  System_Text_StringBuilder___ctor(__this_01);
  this->_stringBuilder = __this_01;
  func_0x00018044ee10(&this->_stringBuilder,__this_01);
  __this_02 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_02);
  this->super.super._linkedWeaponEventBinder = __this_02;
  func_0x00018044ee10(&this->super.super._linkedWeaponEventBinder,__this_02,in_R8,in_R9,
                      unaff_RDI);
  return;
}


// RVA 0x6c0800


void World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_Reaction_Moulting);
  World_Evolutions_Abilities_Attacks_Ultimates_Moulting_EvoAbility_TypeInfo->static_fields->
  MOULTING_REACTION_ANIM_HASH = iVar1;
  return;
}


