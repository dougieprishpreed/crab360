// RVA 0x678680


int32_t World_Evolutions_Abilities_Passive_Fungoid_EvoAbility__get_EvolutionAbilityId
                  (World_Evolutions_Abilities_Passive_Fungoid_EvoAbility_o *__this,
                  MethodInfo *method)

{
  return 0x5e6;
}


// RVA 0x677b20


void World_Evolutions_Abilities_Passive_Fungoid_EvoAbility__OnDestroy
               (World_Evolutions_Abilities_Passive_Fungoid_EvoAbility_o *__this,MethodInfo *method)

{
  int index;
  EvolutionHandler_o *pEVar1;
  System_RuntimeTypeHandle_o handle;
  System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *pSVar2;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  code *pcVar3;
  bool bVar4;
  longlong lVar5;
  System_Delegate_o *pSVar6;
  System_Delegate_o *pSVar7;
  System_Type_o *key;
  System_Collections_Generic_List_object__o *__this_01;
  World_Evolutions_Abilities_Passive_Fungoid_EvoAbility_o *pWVar8;
  Il2CppObject *item;
  
  if (cRam0000000184bde296 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Fungoid_EvoAbilityData>_OnDestroy__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Fungoid_EvoAbilityData>_get_CurrentLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Fungoid_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMDamageTakenEvent>__
                 );
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_Fungoid_EvoAbility_OnTookHit__);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    cRam0000000184bde296 = '\x01';
  }
  World_Evolutions_Abilities_AEvolutionAbility<object>__OnDestroy
            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Fungoid_EvoAbilityData>_OnDestroy__
            );
  if (0 < this->super.super._CurrentLevel_k__BackingField) {
    pEVar1 = this->super.super._evolutionHandler;
    if (pEVar1 == (EvolutionHandler_o *)0x0) {
code_r0x000180677c9c:
      /*NullRef*/ THROW();
      return;
    }
    if ((pEVar1->fields)._StatCharacter_k__BackingField != (World_Characters_IStatCharacter_o *)0x0)
    {
      lVar5 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,
                            (pEVar1->fields)._StatCharacter_k__BackingField);
      if (lVar5 == 0) goto code_r0x000180677c9c;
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
  }
  lVar5 = _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMDamageTakenEvent>__;
  if ((*(longlong *)
        (_Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMDamageTakenEvent>__ + 0x38
        ) == 0) &&
     (il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo), *(longlong *)(lVar5 + 0x38) == 0)
     ) {
    FUN_18044d6b0(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0x38) + 8);
  if (*(longlong *)(lVar5 + 0x38) == 0) {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_Remove__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_Remove__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    if (*(longlong *)(lVar5 + 0x38) == 0) {
      FUN_18044d6b0(lVar5);
    }
  }
  handle.fields.value =
       (System_RuntimeTypeHandle_Fields)(*(System_RuntimeTypeHandle_Fields **)(lVar5 + 0x38))->value
  ;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  key = System_Type__GetTypeFromHandle(handle);
  pSVar2 = MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
  if (pSVar2 == (System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *)0x0) {
code_r0x000180b438ac:
    /*NullRef*/ THROW();
    return;
  }
  bVar4 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
                     (Il2CppObject *)key,
                     _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                    );
  if (bVar4) {
    if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
    }
    __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
    if ((__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) ||
       (__this_01 = (System_Collections_Generic_List_object__o *)
                    System_Collections_Generic_Dictionary<object__long>__get_Item
                              (__this_00,(Il2CppObject *)key,
                               _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                              ), __this_01 == (System_Collections_Generic_List_object__o *)0x0))
    goto code_r0x000180b438ac;
    index = (__this_01->fields)._size;
    do {
      index = index + -1;
      if (index < 0) {
        return;
      }
      pWVar8 = (World_Evolutions_Abilities_Passive_Fungoid_EvoAbility_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (__this_01,index,
                          _Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    } while (pWVar8 != __this);
    item = System_Collections_Generic_List<DataPoint<int>>__get_Item
                     (__this_01,index,
                      _Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    System_Collections_Generic_List<object>__Remove
              (__this_01,item,_Method_System_Collections_Generic_List<MMEventListenerBase>_Remove__)
    ;
    if ((__this_01->fields)._size == 0) {
      if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
      }
      pSVar2 = MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
      if (pSVar2 == (System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *)0x0)
      goto code_r0x000180b438ac;
      System_Collections_Generic_Dictionary<object__object>__Remove
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,(Il2CppObject *)key
                 ,
                 _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_Remove__
                );
    }
  }
  return;
}


// RVA 0x678440


void World_Evolutions_Abilities_Passive_Fungoid_EvoAbility__Update
               (World_Evolutions_Abilities_Passive_Fungoid_EvoAbility_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  int32_t iVar3;
  int32_t iVar4;
  longlong lVar5;
  float fVar6;
  
  if (cRam0000000184bde297 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Fungoid_EvoAbilityData>_get_CurrentLevel__
                 );
    il2cpp_init_metadata();
    cRam0000000184bde297 = '\x01';
  }
  iVar3 = World_WorldConsts__get_MAX_MINS_FOR_CURRENT_DEVELOPMENT();
  if (0 < this->super.super._CurrentLevel_k__BackingField) {
    lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    if ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar5 + 0xb8) ==
        (World_TimeManagement_TimeManager_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    iVar4 = World_TimeManagement_TimeManager__ProgressTime_TotalSecondsPassedSoFar
                      ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar5 + 0xb8),false);
    if (iVar4 < iVar3 * 0x3c) {
      fVar1 = this->_timePassedSinceLastSpawningFood;
      fVar6 = UnityEngine_Time__get_deltaTime();
      fVar6 = fVar6 + fVar1;
      this->_timePassedSinceLastSpawningFood = fVar6;
      if (this->_timeUntilNextSpawn <= fVar6) {
        World_Evolutions_Abilities_Passive_Fungoid_EvoAbility__SpawnFood(__this);
      }
    }
  }
  return;
}


// RVA 0x677ab0


void World_Evolutions_Abilities_Passive_Fungoid_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Passive_Fungoid_EvoAbility_o *__this,
               int32_t levelUpRarity,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  code *pcVar2;
  World_Evolutions_Abilities_Attacks_IntDataWrapper_o WVar3;
  UnityEngine_Vector2_o range;
  undefined4 in_register_00000014;
  float fVar4;
  
  if (cRam0000000184bde298 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Fungoid_EvoAbilityData>_GetValueForCurrentLevel<IntDataWrapper__IntDataRarityMappings>__
                  ,CONCAT44(in_register_00000014,levelUpRarity));
    cRam0000000184bde298 = '\x01';
  }
  pIVar1 = this->super.super._evolutionAbilityData;
  if (pIVar1 == (Il2CppObject *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  WVar3 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<IntDataWrapper__object>
                    ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                     (System_Object_array *)pIVar1[3].klass,
                     (World_Evolutions_Abilities_Attacks_IntDataWrapper_o)0x0,
                     (System_Nullable_ERarity__o)0x0,
                     _Method_World_Evolutions_Abilities_AEvolutionAbility<Fungoid_EvoAbilityData>_GetValueForCurrentLevel<IntDataWrapper__IntDataRarityMappings>__
                    );
  this->_numMushroomsToBeDropped = (int32_t)WVar3.fields.Value;
  if (cRam0000000184bde29d == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Fungoid_EvoAbilityData>_GetValueForCurrentLevel<Vector2__Vector2RarityMappings>__
                  ,0);
    cRam0000000184bde29d = '\x01';
  }
  pIVar1 = this->super.super._evolutionAbilityData;
  if (pIVar1 != (Il2CppObject *)0x0) {
    range = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<AttackDamageDataWrapper__object>
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (System_Object_array *)pIVar1[2].klass,(UnityEngine_Vector2_o)0x0,
                       (System_Nullable_ERarity__o)0x0,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<Fungoid_EvoAbilityData>_GetValueForCurrentLevel<Vector2__Vector2RarityMappings>__
                      );
    fVar4 = UnityRandomExtensions__GetRandomValueInRange(range);
    this->_timeUntilNextSpawn = fVar4;
    this->_timePassedSinceLastSpawningFood = 0.0;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x677770


void World_Evolutions_Abilities_Passive_Fungoid_EvoAbility__DoSetSpecialization
               (World_Evolutions_Abilities_Passive_Fungoid_EvoAbility_o *__this,
               int32_t specializationAbilityId,MethodInfo *method)

{
  int iVar1;
  EvolutionHandler_o *pEVar2;
  Il2CppObject *pIVar3;
  code *pcVar4;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar5;
  longlong lVar6;
  System_Delegate_o *pSVar7;
  System_Delegate_o *pSVar8;
  
  if (cRam0000000184bde299 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Fungoid_EvoAbilityData>_DoSetSpecialization__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Fungoid_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Fungoid_EvoAbilityData>_get_SpecializationAbilityId__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMDamageTakenEvent>__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMDamageTakenEvent>__
                 );
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_Fungoid_EvoAbility_OnTookHit__);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    cRam0000000184bde299 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             (System_Type_o *)(ulonglong)(uint)specializationAbilityId,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Fungoid_EvoAbilityData>_DoSetSpecialization__
            );
  pEVar2 = this->super.super._evolutionHandler;
  if ((pEVar2 != (EvolutionHandler_o *)0x0) &&
     ((pEVar2->fields)._StatCharacter_k__BackingField != (World_Characters_IStatCharacter_o *)0x0))
  {
    lVar6 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo);
    if (lVar6 != 0) {
      pSVar8 = *(System_Delegate_o **)(lVar6 + 0x158);
      pSVar7 = (System_Delegate_o *)
               func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
      System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
      pSVar8 = System_Delegate__Remove(pSVar8,pSVar7);
      if (pSVar8 == (System_Delegate_o *)0x0) {
        *(undefined8 *)(lVar6 + 0x158) = 0;
        pSVar7 = (System_Delegate_o *)0x0;
      }
      else {
        pSVar7 = (System_Delegate_o *)0x0;
        if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar8->klass ==
            MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
          pSVar7 = pSVar8;
        }
        if (pSVar7 == (System_Delegate_o *)0x0) {
          FUN_18044ee50(pSVar8);
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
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
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
      }
      func_0x00018044ee10(lVar6 + 0x158,pSVar7);
      MoreMountains_Tools_EventRegister__MMEventStopListening<MMStateChangeEvent<Int32Enum>>
                ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
                 _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMDamageTakenEvent>__
                );
      iVar1 = this->super.super._SpecializationAbilityId_k__BackingField;
      if (iVar1 == 0x6e) {
        MoreMountains_Tools_EventRegister__MMEventStartListening<MMStateChangeEvent<Int32Enum>>
                  ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
                   _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMDamageTakenEvent>__
                  );
      }
      else if (iVar1 == 0x6f) {
        pEVar2 = this->super.super._evolutionHandler;
        if ((pEVar2 == (EvolutionHandler_o *)0x0) ||
           ((pEVar2->fields)._StatCharacter_k__BackingField ==
            (World_Characters_IStatCharacter_o *)0x0)) goto code_r0x000180677a7a;
        lVar6 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo);
        if (lVar6 == 0) goto code_r0x000180677a7a;
        pSVar8 = *(System_Delegate_o **)(lVar6 + 0x158);
        pSVar7 = (System_Delegate_o *)
                 func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
        System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
        pSVar8 = System_Delegate__Combine(pSVar8,pSVar7);
        if (pSVar8 == (System_Delegate_o *)0x0) {
          *(undefined8 *)(lVar6 + 0x158) = 0;
          func_0x00018044ee10(lVar6 + 0x158,0);
        }
        else {
          pSVar7 = (System_Delegate_o *)0x0;
          if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar8->klass ==
              MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
            pSVar7 = pSVar8;
          }
          if (pSVar7 == (System_Delegate_o *)0x0) {
            FUN_18044ee50(pSVar8);
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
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
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          func_0x00018044ee10(lVar6 + 0x158);
        }
      }
      if (cRam0000000184bde29a == '\0') {
        il2cpp_init_metadata(&
                      Method_World_Evolutions_Abilities_AEvolutionAbility<Fungoid_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                     );
        cRam0000000184bde29a = '\x01';
      }
      pIVar3 = this->super.super._evolutionAbilityData;
      if (pIVar3 != (Il2CppObject *)0x0) {
        WVar5 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                          ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                           (System_Object_array *)pIVar3[4].klass,
                           (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                           (System_Nullable_ERarity__o)0x0,
                           _Method_World_Evolutions_Abilities_AEvolutionAbility<Fungoid_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                          );
        pIVar3 = this->super.super._evolutionAbilityData;
        this->_ejectionDamagedCooldownReduction = (float)WVar5.fields.Value;
        if (pIVar3 != (Il2CppObject *)0x0) {
          WVar5 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                             (System_Object_array *)pIVar3[3].monitor,
                             (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                             (System_Nullable_ERarity__o)0x0,
                             _Method_World_Evolutions_Abilities_AEvolutionAbility<Fungoid_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                            );
          this->_charmChanceMultiplierPerPoisonTick = (float)WVar5.fields.Value;
          return;
        }
      }
    }
  }
code_r0x000180677a7a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x678100


void World_Evolutions_Abilities_Passive_Fungoid_EvoAbility__RefreshSpecializationData
               (World_Evolutions_Abilities_Passive_Fungoid_EvoAbility_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  code *pcVar2;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar3;
  
  if (cRam0000000184bde29a == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Fungoid_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                 );
    cRam0000000184bde29a = '\x01';
  }
  pIVar1 = this->super.super._evolutionAbilityData;
  if (pIVar1 != (Il2CppObject *)0x0) {
    WVar3 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (System_Object_array *)pIVar1[4].klass,
                       (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                       (System_Nullable_ERarity__o)0x0,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<Fungoid_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                      );
    pIVar1 = this->super.super._evolutionAbilityData;
    this->_ejectionDamagedCooldownReduction = (float)WVar3.fields.Value;
    if (pIVar1 != (Il2CppObject *)0x0) {
      WVar3 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                        ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                         (System_Object_array *)pIVar1[3].monitor,
                         (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                         (System_Nullable_ERarity__o)0x0,
                         _Method_World_Evolutions_Abilities_AEvolutionAbility<Fungoid_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                        );
      this->_charmChanceMultiplierPerPoisonTick = (float)WVar3.fields.Value;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x677f20


void World_Evolutions_Abilities_Passive_Fungoid_EvoAbility__OnTookHit
               (World_Evolutions_Abilities_Passive_Fungoid_EvoAbility_o *__this,
               MoreMountains_TopDownEngine_HitResponseInfo_o *hitResponseInfo,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  if (cRam0000000184bde29b == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Fungoid_EvoAbilityData>_get_SpecializationAbilityId__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde29b = '\x01';
  }
  if (this->super.super._SpecializationAbilityId_k__BackingField == 0x6f) {
    bVar2 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)(hitResponseInfo->fields).Instigator,
                       (UnityEngine_Object_o *)0x0);
    if (((!bVar2) && ((hitResponseInfo->fields).DamageMode != 1)) &&
       ((hitResponseInfo->fields).DidAvoidDamage == bVar2)) {
      bVar2 = (bool)cRam0000000184bde2a0 == bVar2;
      this->_timeUntilNextSpawn =
           this->_timeUntilNextSpawn - this->_ejectionDamagedCooldownReduction
      ;
      if (bVar2) {
        il2cpp_init_metadata(&World_Evolutions_Abilities_Passive_Fungoid_EvoAbility_TypeInfo);
        il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
        cRam0000000184bde2a0 = '\x01';
      }
      x = (UnityEngine_Object_o *)this->_animator;
      bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
      if (bVar2) {
        __this_00 = this->_animator;
        if (*(int *)&(World_Evolutions_Abilities_Passive_Fungoid_EvoAbility_TypeInfo->_2).field_0x1c
            == 0) {
          func_0x00018044fe60(World_Evolutions_Abilities_Passive_Fungoid_EvoAbility_TypeInfo);
        }
        if (__this_00 == (UnityEngine_Animator_o *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        UnityEngine_Animator__SetTrigger
                  (__this_00,
                   World_Evolutions_Abilities_Passive_Fungoid_EvoAbility_TypeInfo->static_fields->
                   EJECTION_ANIM_HASH);
      }
    }
  }
  return;
}


// RVA 0x677cc0


void World_Evolutions_Abilities_Passive_Fungoid_EvoAbility__OnMMEvent
               (World_Evolutions_Abilities_Passive_Fungoid_EvoAbility_o *__this,
               MoreMountains_TopDownEngine_MMDamageTakenEvent_o *eventData,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  MoreMountains_TopDownEngine_Health_o *x_00;
  code *pcVar1;
  int iVar2;
  World_Characters_IAttackableEntity_o *pWVar3;
  bool bVar4;
  World_Characters_IStatCharacter_o *pWVar5;
  UnityEngine_Object_o *y;
  World_AI_AIDetectionController_o *__this_00;
  longlong lVar6;
  World_Characters_IAttackableEntity_o *pWStackX_10;
  
  if (cRam0000000184bde29c == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Fungoid_EvoAbilityData>_get_StatCharacter__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponentInParent<AIDetectionController>__);
    il2cpp_init_metadata(&GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    cRam0000000184bde29c = '\x01';
  }
  iVar2 = (eventData->fields).HitResponseInfo.fields.DamageMode;
  x = (UnityEngine_Object_o *)(eventData->fields).HitResponseInfo.fields.Instigator;
  pWStackX_10 = (World_Characters_IAttackableEntity_o *)0x0;
  bVar4 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar4) {
    x_00 = (eventData->fields).AffectedHealth;
    bVar4 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)x_00,(UnityEngine_Object_o *)0x0);
    if (!bVar4) {
      pWVar5 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                         ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                          _Method_World_Evolutions_Abilities_AEvolutionAbility<Fungoid_EvoAbilityData>_get_StatCharacter__
                         );
      if (pWVar5 == (World_Characters_IStatCharacter_o *)0x0) goto DAT_180677f1a;
      y = (UnityEngine_Object_o *)FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo);
      bVar4 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x_00,y);
      if ((!bVar4) && (iVar2 == 1)) {
        bVar4 = GameObjectExtensions__TryGetIAttackableEntity
                          ((UnityEngine_GameObject_o *)x,&pWStackX_10);
        pWVar3 = pWStackX_10;
        if ((bVar4) &&
           (pWVar5 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                               ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)
                                __this,
                                _Method_World_Evolutions_Abilities_AEvolutionAbility<Fungoid_EvoAbilityData>_get_StatCharacter__
                               ), pWVar3 == (World_Characters_IAttackableEntity_o *)pWVar5)) {
          if (x_00 == (MoreMountains_TopDownEngine_Health_o *)0x0) {
DAT_180677f1a:
            /*NullRef*/ THROW();
            return;
          }
          __this_00 = (World_AI_AIDetectionController_o *)
                      UnityEngine_Component__GetComponentInParent<object>
                                ((UnityEngine_Component_o *)x_00,
                                 _Method_UnityEngine_Component_GetComponentInParent<AIDetectionController>__
                                );
          bVar4 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
          if (bVar4) {
            if (__this_00 == (World_AI_AIDetectionController_o *)0x0) goto DAT_180677f1a;
            bVar4 = World_AI_AIDetectionController__get_IsCharmedByPlayer
                              (__this_00);
            if (!bVar4) {
              lVar6 = FUN_1805a2f60(0);
              if ((lVar6 == 0) ||
                 (*(World_Characters_PlayerCharmController_o **)(lVar6 + 0x298) ==
                  (World_Characters_PlayerCharmController_o *)0x0)) goto DAT_180677f1a;
              World_Characters_PlayerCharmController__TryCharm
                        (*(World_Characters_PlayerCharmController_o **)(lVar6 + 0x298),__this_00,
                         this->_charmChanceMultiplierPerPoisonTick,false);
            }
          }
        }
      }
    }
  }
  return;
}


// RVA 0x6781a0


void World_Evolutions_Abilities_Passive_Fungoid_EvoAbility__ResetTime
               (World_Evolutions_Abilities_Passive_Fungoid_EvoAbility_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  code *pcVar2;
  UnityEngine_Vector2_o range;
  float fVar3;
  
  if (cRam0000000184bde29d == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Fungoid_EvoAbilityData>_GetValueForCurrentLevel<Vector2__Vector2RarityMappings>__
                 );
    cRam0000000184bde29d = '\x01';
  }
  pIVar1 = this->super.super._evolutionAbilityData;
  if (pIVar1 != (Il2CppObject *)0x0) {
    range = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<AttackDamageDataWrapper__object>
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (System_Object_array *)pIVar1[2].klass,(UnityEngine_Vector2_o)0x0,
                       (System_Nullable_ERarity__o)0x0,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<Fungoid_EvoAbilityData>_GetValueForCurrentLevel<Vector2__Vector2RarityMappings>__
                      );
    fVar3 = UnityRandomExtensions__GetRandomValueInRange(range);
    this->_timeUntilNextSpawn = fVar3;
    this->_timePassedSinceLastSpawningFood = 0.0;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x678220


void World_Evolutions_Abilities_Passive_Fungoid_EvoAbility__SpawnFood
               (World_Evolutions_Abilities_Passive_Fungoid_EvoAbility_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  code *pcVar2;
  UnityEngine_Vector2_Fields currentPosition;
  bool bVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_Vector2_Fields *pUVar5;
  System_Func_Vector2__bool__o *OnCheckIsValidPosCallback;
  World_Mushrooms_MushroomManager_o *__this_00;
  UnityEngine_Vector2_o UVar6;
  int iVar7;
  float fVar8;
  UnityEngine_Vector2_Fields UStackX_8;
  World_Mushrooms_EdibleMushroom_o *apWStackX_18 [2];
  UnityEngine_Vector3_o aUStack_68 [6];
  
  if (cRam0000000184bde29e == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<MushroomManager>_get_Instance__);
    il2cpp_init_metadata(&World_Items_FoodSpawningHelpers_TypeInfo);
    il2cpp_init_metadata(&System_Func<Vector2__bool>_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_Fungoid_EvoAbility_VerifySpawnablePositionIsNotWater__
                 );
    cRam0000000184bde29e = '\x01';
  }
  iVar7 = 0;
  UStackX_8.x = 0.0;
  UStackX_8.y = 0.0;
  apWStackX_18[0] = (World_Mushrooms_EdibleMushroom_o *)0x0;
  if (0 < this->_numMushroomsToBeDropped) {
    do {
      pUVar4 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if ((pUVar4 == (UnityEngine_Transform_o *)0x0) ||
         (pUVar4 = UnityEngine_Transform__get_parent(pUVar4),
         pUVar4 == (UnityEngine_Transform_o *)0x0)) goto code_r0x000180678432;
      pUVar5 = (UnityEngine_Vector2_Fields *)
               UnityEngine_Transform__get_position(aUStack_68,pUVar4);
      pIVar1 = this->super.super._evolutionAbilityData;
      if (pIVar1 == (Il2CppObject *)0x0) goto code_r0x000180678432;
      UVar6.fields = (UnityEngine_Vector2_Fields)pIVar1[2].monitor;
      currentPosition = *pUVar5;
      OnCheckIsValidPosCallback =
           (System_Func_Vector2__bool__o *)func_0x00018044fd60(System_Func<Vector2__bool>_TypeInfo);
      System_Func<DataPoint<float>__bool>___ctor();
      bVar3 = World_Items_FoodSpawningHelpers__TryCalculateDropPoint
                        ((UnityEngine_Vector2_o)currentPosition,UVar6,
                         (UnityEngine_Vector2_o *)&UStackX_8,true,OnCheckIsValidPosCallback);
      if (bVar3) {
        __this_00 = (World_Mushrooms_MushroomManager_o *)
                    Singleton_get_Instance(_Method_AMonoBehaviourSingleton<MushroomManager>_get_Instance__);
        if (__this_00 == (World_Mushrooms_MushroomManager_o *)0x0) goto code_r0x000180678432;
        World_Mushrooms_MushroomManager__TryCreateRandomMushroom
                  (__this_00,(UnityEngine_Vector2_o)UStackX_8,apWStackX_18);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < this->_numMushroomsToBeDropped);
  }
  if (cRam0000000184bde29d == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Fungoid_EvoAbilityData>_GetValueForCurrentLevel<Vector2__Vector2RarityMappings>__
                 );
    cRam0000000184bde29d = '\x01';
  }
  pIVar1 = this->super.super._evolutionAbilityData;
  if (pIVar1 != (Il2CppObject *)0x0) {
    UVar6 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<AttackDamageDataWrapper__object>
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (System_Object_array *)pIVar1[2].klass,(UnityEngine_Vector2_o)0x0,
                       (System_Nullable_ERarity__o)0x0,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<Fungoid_EvoAbilityData>_GetValueForCurrentLevel<Vector2__Vector2RarityMappings>__
                      );
    fVar8 = UnityRandomExtensions__GetRandomValueInRange(UVar6);
    this->_timeUntilNextSpawn = fVar8;
    this->_timePassedSinceLastSpawningFood = 0.0;
    return;
  }
code_r0x000180678432:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x678520


bool World_Evolutions_Abilities_Passive_Fungoid_EvoAbility__VerifySpawnablePositionIsNotWater
               (World_Evolutions_Abilities_Passive_Fungoid_EvoAbility_o *__this,
               UnityEngine_Vector2_o targetWorldPos,MethodInfo *method)

{
  World_MapGeneration_MapGenerator_o *__this_00;
  code *pcVar1;
  undefined1 uVar2;
  int32_t iVar3;
  longlong lVar4;
  World_MapGeneration_GridCellId_o gridCellId;
  float fStackX_24;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  __this_00 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar4 + 0xb8);
  if (__this_00 != (World_MapGeneration_MapGenerator_o *)0x0) {
    fStackX_24 = targetWorldPos.fields.y;
    aUStack_28[0].fields.y = fStackX_24;
    aUStack_28[0].fields.x = targetWorldPos.fields.x;
    aUStack_28[0].fields.z = 0.0;
    gridCellId = World_MapGeneration_MapGenerator__GetGridCellIdFromWorldPos
                           (__this_00,aUStack_28);
    iVar3 = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                      (__this_00,gridCellId);
    return iVar3 != 3;
  }
  /*NullRef*/ THROW();
  return (bool)uVar2;
}


// RVA 0x678050


void World_Evolutions_Abilities_Passive_Fungoid_EvoAbility__PlayAnimation
               (World_Evolutions_Abilities_Passive_Fungoid_EvoAbility_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  x = (UnityEngine_Object_o *)this->_animator;
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    __this_00 = this->_animator;
    if (*(int *)&(World_Evolutions_Abilities_Passive_Fungoid_EvoAbility_TypeInfo->_2).field_0x1c ==
        0) {
      func_0x00018044fe60(World_Evolutions_Abilities_Passive_Fungoid_EvoAbility_TypeInfo);
    }
    if (__this_00 == (UnityEngine_Animator_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Animator__SetTrigger
              (__this_00,
               World_Evolutions_Abilities_Passive_Fungoid_EvoAbility_TypeInfo->static_fields->
               EJECTION_ANIM_HASH);
  }
  return;
}


// RVA 0x6775f0


void World_Evolutions_Abilities_Passive_Fungoid_EvoAbility__DoResetToInitialLevel
               (World_Evolutions_Abilities_Passive_Fungoid_EvoAbility_o *__this,MethodInfo *method)

{
  int index;
  EvolutionHandler_o *pEVar1;
  System_RuntimeTypeHandle_o handle;
  System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *pSVar2;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  code *pcVar3;
  bool bVar4;
  longlong lVar5;
  System_Delegate_o *pSVar6;
  System_Delegate_o *pSVar7;
  System_Type_o *key;
  System_Collections_Generic_List_object__o *__this_01;
  World_Evolutions_Abilities_Passive_Fungoid_EvoAbility_o *pWVar8;
  Il2CppObject *item;
  System_Delegate_o *pSVar9;
  
  if (cRam0000000184bde2a1 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Fungoid_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMDamageTakenEvent>__
                 );
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_Fungoid_EvoAbility_OnTookHit__);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    cRam0000000184bde2a1 = '\x01';
  }
  pEVar1 = this->super.super._evolutionHandler;
  pSVar9 = (System_Delegate_o *)0x0;
  this->_timeUntilNextSpawn = 0.0;
  this->_timePassedSinceLastSpawningFood = 0.0;
  this->_timeAdjustment = 0.0;
  this->_numMushroomsToBeDropped = 0;
  this->_charmChanceMultiplierPerPoisonTick = 0.0;
  this->_ejectionDamagedCooldownReduction = 0.0;
  if (((pEVar1 == (EvolutionHandler_o *)0x0) ||
      ((pEVar1->fields)._StatCharacter_k__BackingField == (World_Characters_IStatCharacter_o *)0x0))
     || (lVar5 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo), lVar5 == 0)) {
    /*NullRef*/ THROW();
    return;
  }
  pSVar7 = *(System_Delegate_o **)(lVar5 + 0x158);
  pSVar6 = (System_Delegate_o *)
           func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
  System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
  pSVar7 = System_Delegate__Remove(pSVar7,pSVar6);
  if (pSVar7 == (System_Delegate_o *)0x0) {
    *(undefined8 *)(lVar5 + 0x158) = 0;
  }
  else {
    pSVar6 = pSVar9;
    if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar7->klass ==
        MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
      pSVar6 = pSVar7;
    }
    if (pSVar6 == (System_Delegate_o *)0x0) {
      FUN_18044ee50(pSVar7);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    *(System_Delegate_o **)(lVar5 + 0x158) = pSVar6;
    if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar7->klass ==
        MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
      pSVar9 = pSVar7;
    }
    if (pSVar9 == (System_Delegate_o *)0x0) {
      FUN_18044ee50(pSVar7,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
  func_0x00018044ee10(lVar5 + 0x158,pSVar9);
  lVar5 = _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMDamageTakenEvent>__;
  if ((*(longlong *)
        (_Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMDamageTakenEvent>__ + 0x38
        ) == 0) &&
     (il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo), *(longlong *)(lVar5 + 0x38) == 0)
     ) {
    FUN_18044d6b0(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0x38) + 8);
  if (*(longlong *)(lVar5 + 0x38) == 0) {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_Remove__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_Remove__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    if (*(longlong *)(lVar5 + 0x38) == 0) {
      FUN_18044d6b0(lVar5);
    }
  }
  handle.fields.value =
       (System_RuntimeTypeHandle_Fields)(*(System_RuntimeTypeHandle_Fields **)(lVar5 + 0x38))->value
  ;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  key = System_Type__GetTypeFromHandle(handle);
  pSVar2 = MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
  if (pSVar2 == (System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *)0x0) {
code_r0x000180b438ac:
    /*NullRef*/ THROW();
    return;
  }
  bVar4 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
                     (Il2CppObject *)key,
                     _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                    );
  if (bVar4) {
    if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
    }
    __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
    if ((__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) ||
       (__this_01 = (System_Collections_Generic_List_object__o *)
                    System_Collections_Generic_Dictionary<object__long>__get_Item
                              (__this_00,(Il2CppObject *)key,
                               _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                              ), __this_01 == (System_Collections_Generic_List_object__o *)0x0))
    goto code_r0x000180b438ac;
    index = (__this_01->fields)._size;
    do {
      index = index + -1;
      if (index < 0) {
        return;
      }
      pWVar8 = (World_Evolutions_Abilities_Passive_Fungoid_EvoAbility_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (__this_01,index,
                          _Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    } while (pWVar8 != __this);
    item = System_Collections_Generic_List<DataPoint<int>>__get_Item
                     (__this_01,index,
                      _Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    System_Collections_Generic_List<object>__Remove
              (__this_01,item,_Method_System_Collections_Generic_List<MMEventListenerBase>_Remove__)
    ;
    if ((__this_01->fields)._size == 0) {
      if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
      }
      pSVar2 = MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
      if (pSVar2 == (System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *)0x0)
      goto code_r0x000180b438ac;
      System_Collections_Generic_Dictionary<object__object>__Remove
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,(Il2CppObject *)key
                 ,
                 _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_Remove__
                );
    }
  }
  return;
}


// RVA 0x678640


void World_Evolutions_Abilities_Passive_Fungoid_EvoAbility___ctor
               (World_Evolutions_Abilities_Passive_Fungoid_EvoAbility_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde2a2 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_APassiveEvolutionAbility<Fungoid_EvoAbilityData>__ctor__
                 );
    cRam0000000184bde2a2 = '\x01';
  }
  return;
}


// RVA 0x6785f0


void World_Evolutions_Abilities_Passive_Fungoid_EvoAbility___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_Reaction_Ejection);
  World_Evolutions_Abilities_Passive_Fungoid_EvoAbility_TypeInfo->static_fields->EJECTION_ANIM_HASH
       = iVar1;
  return;
}


