// RVA 0x672b40


int32_t World_Evolutions_Abilities_Passive_CheekPouch_EvoAbility__get_EvolutionAbilityId
                  (World_Evolutions_Abilities_Passive_CheekPouch_EvoAbility_o *__this,
                  MethodInfo *method)

{
  return 0x303;
}


// RVA 0x672190


void World_Evolutions_Abilities_Passive_CheekPouch_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Passive_CheekPouch_EvoAbility_o *__this,
               int32_t levelUpRarity,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this_00;
  EvolutionHandler_o *__this_01;
  code *pcVar2;
  bool bVar3;
  World_Evolutions_Abilities_Attacks_IntDataWrapper_o WVar4;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar5;
  World_Stats_PlayerStats_o *pWVar6;
  undefined4 in_register_00000014;
  float fVar7;
  
  if (cRam0000000184bde245 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<CheekPouch_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                  ,CONCAT44(in_register_00000014,levelUpRarity));
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<CheekPouch_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<CheekPouch_EvoAbilityData>_GetValueForCurrentLevel<IntDataWrapper__IntDataRarityMappings>__
                 );
    cRam0000000184bde245 = '\x01';
  }
  pIVar1 = this->super.super._evolutionAbilityData;
  if (pIVar1 != (Il2CppObject *)0x0) {
    WVar4 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<IntDataWrapper__object>
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (System_Object_array *)pIVar1[2].klass,
                       (World_Evolutions_Abilities_Attacks_IntDataWrapper_o)0x0,
                       (System_Nullable_ERarity__o)0x0,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<CheekPouch_EvoAbilityData>_GetValueForCurrentLevel<IntDataWrapper__IntDataRarityMappings>__
                      );
    this->_cheekPouchCapacity = (int32_t)WVar4.fields.Value;
    pIVar1 = this->super.super._evolutionAbilityData;
    if (pIVar1 != (Il2CppObject *)0x0) {
      if (*(char *)&pIVar1[2].monitor != '\0') {
        pWVar6 = World_Stats_PlayerStats__get_Instance();
        pIVar1 = this->super.super._evolutionAbilityData;
        if (((pIVar1 == (Il2CppObject *)0x0) ||
            (fVar7 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetDeltaValueForCurrentLevel
                               ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)
                                __this,(World_Evolutions_Abilities_Attacks_PercentageDataRarityMappings_array
                                        *)pIVar1[3].klass,
                                &this->_feedingSpeedIncreaseChangedSoFar,
                                (System_Nullable_ERarity__o)0x0,true,
                                _Method_World_Evolutions_Abilities_AEvolutionAbility<CheekPouch_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                               ), pWVar6 == (World_Stats_PlayerStats_o *)0x0)) ||
           (__this_00 = (pWVar6->fields).super.FeedingSpeed,
           __this_00 == (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0))
        goto code_r0x0001806722fc;
        World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                  (__this_00,fVar7 + (__this_00->fields)._currentPercentageValue);
      }
      pIVar1 = this->super.super._evolutionAbilityData;
      if (pIVar1 != (Il2CppObject *)0x0) {
        WVar5 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                          ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                           (System_Object_array *)pIVar1[5].monitor,
                           (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                           (System_Nullable_ERarity__o)0x0,
                           _Method_World_Evolutions_Abilities_AEvolutionAbility<CheekPouch_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                          );
        pIVar1 = this->super.super._evolutionAbilityData;
        this->_charmChanceOnConsumptionMultiplier = (float)WVar5.fields.Value;
        if (pIVar1 != (Il2CppObject *)0x0) {
          WVar5 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                             (System_Object_array *)pIVar1[4].monitor,
                             (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                             (System_Nullable_ERarity__o)0x0,
                             _Method_World_Evolutions_Abilities_AEvolutionAbility<CheekPouch_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                            );
          this->_gregariousHealingPointsMultiplier = (float)WVar5.fields.Value;
          if (cRam0000000184bde24a == '\0') {
            il2cpp_init_metadata(&
                          Method_World_Evolutions_Abilities_AEvolutionAbility<CheekPouch_EvoAbilityData>_get_EvolutionHandler__
                          ,0);
            il2cpp_init_metadata(&World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_TypeInfo);
            cRam0000000184bde24a = '\x01';
          }
          __this_01 = this->super.super._evolutionHandler;
          if ((__this_01 != (EvolutionHandler_o *)0x0) &&
             (bVar3 = EvolutionHandler__TryGetEvolutionAbility
                                (__this_01,0x85,
                                 (World_Evolutions_IEvolutionAbility_o **)&stack0x00000008), !bVar3)) {
            return;
          }
          /*NullRef*/ THROW();
          return;
        }
      }
    }
  }
code_r0x0001806722fc:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x672840


bool World_Evolutions_Abilities_Passive_CheekPouch_EvoAbility__TryStoreFood
               (World_Evolutions_Abilities_Passive_CheekPouch_EvoAbility_o *__this,
               World_Items_ISeeminglyEdibleItem_o *edible,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_HashSet_BasicFood__o *pSVar2;
  System_Collections_Generic_HashSet_object__o *__this_00;
  EvolutionHandler_o *pEVar3;
  World_Characters_IStatCharacter_o *pWVar4;
  AK_Wwise_Event_o *__this_01;
  code *pcVar5;
  bool bVar6;
  undefined1 uVar7;
  UnityEngine_GameObject_o *pUVar8;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar9;
  UnityEngine_Transform_o *pUVar10;
  World_Items_BasicFood_o *__this_03;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  if (cRam0000000184bde246 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<CheekPouch_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&World_Items_BasicFood_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<BasicFood>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<BasicFood>_get_Count__);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde246 = '\x01';
  }
  pSVar2 = this->_storedFood;
  if (pSVar2 == (System_Collections_Generic_HashSet_BasicFood__o *)0x0) {
code_r0x000180672a95:
    /*NullRef*/ THROW();
    return (bool)uVar7;
  }
  if ((pSVar2->fields)._count < this->_cheekPouchCapacity) {
    __this_03 = (World_Items_BasicFood_o *)0x0;
    if (edible != (World_Items_ISeeminglyEdibleItem_o *)0x0) {
      bVar1 = (World_Items_BasicFood_TypeInfo->_2).naturalAligment;
      if (((edible->klass->_2).naturalAligment < bVar1) ||
         (bVar6 = true,
         (edible->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
         (Il2CppClass *)World_Items_BasicFood_TypeInfo)) {
        bVar6 = false;
      }
      if (bVar6) {
        __this_03 = (World_Items_BasicFood_o *)edible;
      }
    }
    bVar6 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)__this_03,(UnityEngine_Object_o *)0x0);
    if (!bVar6) {
      if (__this_03 != (World_Items_BasicFood_o *)0x0) {
        World_Items_BasicFood__MarkPickedUpByPlayerCheekPouch(__this_03);
        pUVar8 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this_03);
        if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
          __this_02 = UnityEngine_GameObject__get_transform(pUVar8);
          pUVar10 = this->_mouthTransform;
          if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
            pUVar9 = UnityEngine_Transform__get_position(&UStack_18,pUVar10);
            if (__this_02 != (UnityEngine_Transform_o *)0x0) {
              UStack_28.x = (pUVar9->fields).x;
              UStack_28.y = (pUVar9->fields).y;
              UStack_28.z = (pUVar9->fields).z;
              UnityEngine_Transform__set_position
                        (__this_02,(UnityEngine_Vector3_o *)&UStack_28);
              pUVar8 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)__this_03);
              if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                pUVar10 = UnityEngine_GameObject__get_transform(pUVar8);
                if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
                  UnityEngine_Transform__SetParent
                            (pUVar10,this->_mouthTransform,true);
                  pUVar8 = (__this_03->fields)._visibilitySpritesGo;
                  if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                    UnityEngine_GameObject__SetActive(pUVar8,false);
                    __this_00 = (System_Collections_Generic_HashSet_object__o *)
                                this->_storedFood;
                    if (__this_00 != (System_Collections_Generic_HashSet_object__o *)0x0) {
                      System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
                                (__this_00,(Il2CppObject *)__this_03,
                                 _Method_System_Collections_Generic_HashSet<BasicFood>_Add__);
                      pEVar3 = this->super.super._evolutionHandler;
                      if (((pEVar3 != (EvolutionHandler_o *)0x0) &&
                          (pSVar2 = this->_storedFood,
                          pSVar2 != (System_Collections_Generic_HashSet_BasicFood__o *)0x0)) &&
                         (pWVar4 = (pEVar3->fields)._StatCharacter_k__BackingField,
                         pWVar4 != (World_Characters_IStatCharacter_o *)0x0)) {
                        FUN_1800058d0(0x13,World_Characters_IStatCharacter_TypeInfo,pWVar4,4,
                                      (pSVar2->fields)._count);
                        __this_01 = this->_storeFoodInCheekSfx;
                        pUVar8 = UnityEngine_Component__get_gameObject
                                           ((UnityEngine_Component_o *)__this);
                        if (__this_01 != (AK_Wwise_Event_o *)0x0) {
                          AK_Wwise_Event__Post(__this_01,pUVar8);
                          return true;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto code_r0x000180672a95;
    }
  }
  return false;
}


// RVA 0x6723b0


void World_Evolutions_Abilities_Passive_CheekPouch_EvoAbility__ReleaseStoredFood
               (World_Evolutions_Abilities_Passive_CheekPouch_EvoAbility_o *__this,
               World_Items_ISeeminglyEdibleItem_o *edible,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_HashSet_BasicFood__o *pSVar2;
  System_Collections_Generic_HashSet_object__o *__this_00;
  UnityEngine_GameObject_o *__this_01;
  EvolutionHandler_o *pEVar3;
  World_Characters_IStatCharacter_o *pWVar4;
  code *pcVar5;
  bool bVar6;
  UnityEngine_Object_o *x;
  
  if (cRam0000000184bde247 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<CheekPouch_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&World_Items_BasicFood_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<BasicFood>_Remove__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<BasicFood>_get_Count__);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde247 = '\x01';
  }
  pSVar2 = this->_storedFood;
  if (pSVar2 == (System_Collections_Generic_HashSet_BasicFood__o *)0x0) {
code_r0x000180672518:
    /*NullRef*/ THROW();
    return;
  }
  if ((pSVar2->fields)._count != 0) {
    x = (UnityEngine_Object_o *)0x0;
    if (edible != (World_Items_ISeeminglyEdibleItem_o *)0x0) {
      bVar1 = (World_Items_BasicFood_TypeInfo->_2).naturalAligment;
      if (((edible->klass->_2).naturalAligment < bVar1) ||
         (bVar6 = true,
         (edible->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
         (Il2CppClass *)World_Items_BasicFood_TypeInfo)) {
        bVar6 = false;
      }
      if (bVar6) {
        x = (UnityEngine_Object_o *)edible;
      }
    }
    bVar6 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    if (!bVar6) {
      __this_00 = (System_Collections_Generic_HashSet_object__o *)this->_storedFood;
      if (((__this_00 != (System_Collections_Generic_HashSet_object__o *)0x0) &&
          (System_Collections_Generic_HashSet<object>__Remove
                     (__this_00,(Il2CppObject *)x,
                      _Method_System_Collections_Generic_HashSet<BasicFood>_Remove__),
          x != (UnityEngine_Object_o *)0x0)) &&
         (__this_01 = (UnityEngine_GameObject_o *)x[6].fields.m_CachedPtr,
         __this_01 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(__this_01,true);
        pEVar3 = this->super.super._evolutionHandler;
        if (((pEVar3 != (EvolutionHandler_o *)0x0) &&
            (pSVar2 = this->_storedFood,
            pSVar2 != (System_Collections_Generic_HashSet_BasicFood__o *)0x0)) &&
           (pWVar4 = (pEVar3->fields)._StatCharacter_k__BackingField,
           pWVar4 != (World_Characters_IStatCharacter_o *)0x0)) {
          FUN_1800058d0(0x13,World_Characters_IStatCharacter_TypeInfo,pWVar4,4,
                        (pSVar2->fields)._count);
          return;
        }
      }
      goto code_r0x000180672518;
    }
  }
  return;
}


// RVA 0x671df0


void World_Evolutions_Abilities_Passive_CheekPouch_EvoAbility__FullyEatenFood
               (World_Evolutions_Abilities_Passive_CheekPouch_EvoAbility_o *__this,
               World_Items_ISeeminglyEdibleItem_o *edible,MethodInfo *method)

{
  byte bVar1;
  Il2CppObject *pIVar2;
  World_Characters_EffectArea_o *pWVar3;
  System_Collections_Generic_List_IAttackableEntity__o *pSVar4;
  World_Characters_PlayerCharacter_o *pWVar5;
  World_Characters_PlayerCharmController_o *__this_00;
  System_Collections_Generic_List_IAttackableEntity__c *pSVar6;
  Il2CppRuntimeInterfaceOffsetPair *pIVar7;
  code *pcVar8;
  ushort uVar13;
  ushort uVar14;
  char cVar9;
  bool bVar10;
  int iVar11;
  VirtualInvokeData *pVVar12;
  World_AI_AIDetectionController_o *enemy;
  MoreMountains_TopDownEngine_Health_o *__this_01;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar15;
  
  if (cRam0000000184bde248 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<CheekPouch_EvoAbilityData>_get_SpecializationAbilityId__
                 );
    cRam0000000184bde248 = '\x01';
  }
  if (this->super.super._SpecializationAbilityId_k__BackingField != 0x1e) {
    return;
  }
  pIVar2 = this->super.super._evolutionAbilityData;
  if (pIVar2 != (Il2CppObject *)0x0) {
    if (*(char *)&pIVar2[4].klass != '\0') {
      World_Evolutions_Abilities_Passive_CheekPouch_EvoAbility__HealNearbyAllies
                (__this);
    }
    pIVar2 = this->super.super._evolutionAbilityData;
    if (pIVar2 != (Il2CppObject *)0x0) {
      if (*(char *)&pIVar2[5].klass == '\0') {
        return;
      }
      pWVar3 = this->_effectArea;
      if ((pWVar3 != (World_Characters_EffectArea_o *)0x0) &&
         (pSVar4 = (pWVar3->fields)._enemiesWithinArea,
         pSVar4 != (System_Collections_Generic_List_IAttackableEntity__o *)0x0)) {
        iVar11 = FUN_180003600(0,
                               System_Collections_Generic_IReadOnlyCollection<IAttackableEntity>_TypeInfo
                               ,pSVar4);
        if (iVar11 == 0) {
          return;
        }
        pWVar5 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField
        ;
        if (pWVar5 != (World_Characters_PlayerCharacter_o *)0x0) {
          __this_00 = (pWVar5->fields)._playerCharmController;
          uVar17 = 0;
          uVar16 = uVar17;
          do {
            pSVar6 = pSVar4->klass;
            uVar14._0_1_ = (pSVar6->_2).rank;
            uVar14._1_1_ = (pSVar6->_2).minimumAlignment;
            if (uVar14 != 0) {
              pIVar7 = (pSVar6->_1).interfaceOffsets;
              uVar15 = uVar17;
              do {
                if (pIVar7[uVar15].interfaceType ==
                    (Il2CppClass *)
                    System_Collections_Generic_IReadOnlyCollection<IAttackableEntity>_TypeInfo) {
                  pVVar12 = &(pSVar6->vtable)._0_Equals + pIVar7[uVar15].offset;
                  goto code_r0x000180672696;
                }
                uVar13 = (short)uVar15 + 1;
                uVar15 = (ulonglong)uVar13;
              } while (uVar13 < uVar14);
            }
            pVVar12 = (VirtualInvokeData *)
                      FUN_18044cf50(pSVar4,
                                    System_Collections_Generic_IReadOnlyCollection<IAttackableEntity>_TypeInfo
                                    ,0);
code_r0x000180672696:
            iVar11 = (*pVVar12->methodPtr)(pSVar4,pVVar12->method);
            if (iVar11 <= (int)uVar16) {
              return;
            }
            pSVar6 = pSVar4->klass;
            uVar13._0_1_ = (pSVar6->_2).rank;
            uVar13._1_1_ = (pSVar6->_2).minimumAlignment;
            if (uVar13 != 0) {
              pIVar7 = (pSVar6->_1).interfaceOffsets;
              uVar15 = uVar17;
              do {
                if (pIVar7[uVar15].interfaceType ==
                    (Il2CppClass *)
                    System_Collections_Generic_IReadOnlyList<IAttackableEntity>_TypeInfo) {
                  pVVar12 = &(pSVar6->vtable)._0_Equals + pIVar7[uVar15].offset;
                  goto code_r0x0001806726f6;
                }
                uVar14 = (short)uVar15 + 1;
                uVar15 = (ulonglong)uVar14;
              } while (uVar14 < uVar13);
            }
            pVVar12 = (VirtualInvokeData *)
                      FUN_18044cf50(pSVar4,
                                    System_Collections_Generic_IReadOnlyList<IAttackableEntity>_TypeInfo
                                    ,0);
code_r0x0001806726f6:
            enemy = (World_AI_AIDetectionController_o *)(*pVVar12->methodPtr)(pSVar4,uVar16);
            if (enemy != (World_AI_AIDetectionController_o *)0x0) {
              bVar1 = (World_AI_AIDetectionController_TypeInfo->_2).naturalAligment;
              if (((bVar1 <= (enemy->klass->_2).naturalAligment) &&
                  ((enemy->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
                   (Il2CppClass *)World_AI_AIDetectionController_TypeInfo)) &&
                 (cVar9 = FUN_180003600(7,World_Characters_IAttackableEntity_TypeInfo),
                 cVar9 == '\0')) {
                __this_01 = (MoreMountains_TopDownEngine_Health_o *)FUN_180003600(0xb);
                bVar10 = UnityEngine_Object__op_Equality
                                   ((UnityEngine_Object_o *)__this_01,(UnityEngine_Object_o *)0x0);
                if (!bVar10) {
                  if (__this_01 == (MoreMountains_TopDownEngine_Health_o *)0x0) break;
                  bVar10 = MoreMountains_TopDownEngine_Health__get_IsAlive
                                     (__this_01);
                  if (bVar10) {
                    if (__this_00 == (World_Characters_PlayerCharmController_o *)0x0) break;
                    World_Characters_PlayerCharmController__TryCharm
                              (__this_00,enemy,this->_charmChanceOnConsumptionMultiplier,
                               false);
                  }
                }
              }
            }
            uVar16 = (ulonglong)((int)uVar16 + 1);
          } while( true );
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x671d60


void World_Evolutions_Abilities_Passive_CheekPouch_EvoAbility__DoSetSpecialization
               (World_Evolutions_Abilities_Passive_CheekPouch_EvoAbility_o *__this,
               int32_t specializationAbilityId,MethodInfo *method)

{
  World_Characters_EffectArea_o *__this_00;
  EvolutionHandler_o *__this_01;
  code *pcVar1;
  bool bVar2;
  
  if (cRam0000000184bde249 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<CheekPouch_EvoAbilityData>_DoSetSpecialization__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<CheekPouch_EvoAbilityData>_get_SpecializationAbilityId__
                 );
    cRam0000000184bde249 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             (System_Type_o *)(ulonglong)(uint)specializationAbilityId,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<CheekPouch_EvoAbilityData>_DoSetSpecialization__
            );
  __this_00 = this->_effectArea;
  if (__this_00 == (World_Characters_EffectArea_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (this->super.super._SpecializationAbilityId_k__BackingField == 0x1e) {
    World_Characters_EffectArea__RegisterUser
              (__this_00,(World_Characters_IAreaOfEffectUser_o *)__this);
  }
  else {
    World_Characters_EffectArea__UnregisterUser
              (__this_00,(World_Characters_IAreaOfEffectUser_o *)__this);
  }
  if (cRam0000000184bde24a == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<CheekPouch_EvoAbilityData>_get_EvolutionHandler__
                  ,0);
    il2cpp_init_metadata(&World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_TypeInfo);
    cRam0000000184bde24a = '\x01';
  }
  __this_01 = this->super.super._evolutionHandler;
  if ((__this_01 != (EvolutionHandler_o *)0x0) &&
     (bVar2 = EvolutionHandler__TryGetEvolutionAbility
                        (__this_01,0x85,(World_Evolutions_IEvolutionAbility_o **)&stack0x00000008), !bVar2)) {
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x672310


void World_Evolutions_Abilities_Passive_CheekPouch_EvoAbility__RefreshSpecializationData
               (World_Evolutions_Abilities_Passive_CheekPouch_EvoAbility_o *__this,
               MethodInfo *method)

{
  EvolutionHandler_o *__this_00;
  code *pcVar1;
  bool bVar2;
  World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_o *pWVar3;
  World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_o *apWStackX_8 [4];
  
  if (cRam0000000184bde24a == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<CheekPouch_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_TypeInfo);
    cRam0000000184bde24a = '\x01';
  }
  __this_00 = this->super.super._evolutionHandler;
  apWStackX_8[0] = (World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_o *)0x0;
  if (__this_00 != (EvolutionHandler_o *)0x0) {
    bVar2 = EvolutionHandler__TryGetEvolutionAbility
                      (__this_00,0x85,(World_Evolutions_IEvolutionAbility_o **)apWStackX_8);
    if (!bVar2) {
      return;
    }
    if (apWStackX_8[0] != (World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_o *)0x0) {
      pWVar3 = (World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_o *)0x0;
      if (apWStackX_8[0]->klass == World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_TypeInfo) {
        pWVar3 = apWStackX_8[0];
      }
      if (pWVar3 != (World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_o *)0x0) {
        pWVar3 = (World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_o *)0x0;
        if (apWStackX_8[0]->klass == World_Evolutions_Abilities_Attacks_Stoner_EvoAbility_TypeInfo)
        {
          pWVar3 = apWStackX_8[0];
        }
        World_Evolutions_Abilities_Attacks_Stoner_EvoAbility__RefreshWeaponStats
                  (pWVar3);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x671e60


void World_Evolutions_Abilities_Passive_CheekPouch_EvoAbility__HealNearbyAllies
               (World_Evolutions_Abilities_Passive_CheekPouch_EvoAbility_o *__this,
               MethodInfo *method)

{
  byte bVar1;
  World_Characters_EffectArea_o *pWVar2;
  System_Collections_Generic_List_IAttackableEntity__o *pSVar3;
  System_Collections_Generic_List_IAttackableEntity__c *pSVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  World_Evolutions_Affinities_AffinityPointsSnapshot_o *pWVar6;
  System_Collections_Generic_Dictionary_EAffinity__int__o *__this_00;
  MoreMountains_TopDownEngine_Health_c *pMVar7;
  code *pcVar8;
  ushort uVar16;
  ushort uVar17;
  char cVar9;
  bool bVar10;
  int iVar11;
  VirtualInvokeData *pVVar12;
  longlong *plVar13;
  MoreMountains_TopDownEngine_Health_o *__this_01;
  World_WorldStats_o *pWVar14;
  UnityEngine_GameObject_o *pUVar15;
  uint uVar18;
  float afStackX_8 [2];
  
  if (cRam0000000184bde24b == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<CheekPouch_EvoAbilityData>_get_CharacterGameObject__
                 );
    il2cpp_init_metadata(&World_AI_AIDetectionController_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IAttackableEntity_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<IAttackableEntity>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<IAttackableEntity>_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde24b = '\x01';
  }
  pWVar2 = this->_effectArea;
  if ((pWVar2 != (World_Characters_EffectArea_o *)0x0) &&
     (pSVar3 = (pWVar2->fields)._enemiesWithinArea,
     pSVar3 != (System_Collections_Generic_List_IAttackableEntity__o *)0x0)) {
    uVar18 = 0;
    do {
      pSVar4 = pSVar3->klass;
      uVar17._0_1_ = (pSVar4->_2).rank;
      uVar17._1_1_ = (pSVar4->_2).minimumAlignment;
      if (uVar17 != 0) {
        pIVar5 = (pSVar4->_1).interfaceOffsets;
        uVar16 = 0;
        do {
          if (pIVar5[uVar16].interfaceType ==
              (Il2CppClass *)
              System_Collections_Generic_IReadOnlyCollection<IAttackableEntity>_TypeInfo) {
            pVVar12 = &(pSVar4->vtable)._0_Equals + pIVar5[uVar16].offset;
            goto code_r0x000180671f56;
          }
          uVar16 = uVar16 + 1;
        } while (uVar16 < uVar17);
      }
      pVVar12 = (VirtualInvokeData *)
                FUN_18044cf50(pSVar3,
                              System_Collections_Generic_IReadOnlyCollection<IAttackableEntity>_TypeInfo
                              ,0);
code_r0x000180671f56:
      iVar11 = (*pVVar12->methodPtr)(pSVar3,pVVar12->method);
      if (iVar11 <= (int)uVar18) {
        return;
      }
      pSVar4 = pSVar3->klass;
      uVar16._0_1_ = (pSVar4->_2).rank;
      uVar16._1_1_ = (pSVar4->_2).minimumAlignment;
      if (uVar16 != 0) {
        pIVar5 = (pSVar4->_1).interfaceOffsets;
        uVar17 = 0;
        do {
          if (pIVar5[uVar17].interfaceType ==
              (Il2CppClass *)System_Collections_Generic_IReadOnlyList<IAttackableEntity>_TypeInfo) {
            pVVar12 = &(pSVar4->vtable)._0_Equals + pIVar5[uVar17].offset;
            goto code_r0x000180671fb6;
          }
          uVar17 = uVar17 + 1;
        } while (uVar17 < uVar16);
      }
      pVVar12 = (VirtualInvokeData *)
                FUN_18044cf50(pSVar3,
                              System_Collections_Generic_IReadOnlyList<IAttackableEntity>_TypeInfo,0
                             );
code_r0x000180671fb6:
      plVar13 = (longlong *)(*pVVar12->methodPtr)(pSVar3,(ulonglong)uVar18);
      if (plVar13 != (longlong *)0x0) {
        bVar1 = (World_AI_AIDetectionController_TypeInfo->_2).naturalAligment;
        if ((bVar1 <= *(byte *)(*plVar13 + 0x130)) &&
           (*(World_AI_AIDetectionController_c **)
             (*(longlong *)(*plVar13 + 200) + -8 + (ulonglong)bVar1 * 8) ==
            World_AI_AIDetectionController_TypeInfo)) {
          cVar9 = FUN_180003600(7,World_Characters_IAttackableEntity_TypeInfo);
          if (cVar9 != '\0') {
            __this_01 = (MoreMountains_TopDownEngine_Health_o *)FUN_180003600(0xb);
            bVar10 = UnityEngine_Object__op_Equality
                               ((UnityEngine_Object_o *)__this_01,(UnityEngine_Object_o *)0x0);
            if (!bVar10) {
              if (__this_01 == (MoreMountains_TopDownEngine_Health_o *)0x0) break;
              bVar10 = MoreMountains_TopDownEngine_Health__get_IsAlive(__this_01);
              if (bVar10) {
                pWVar14 = World_WorldStats__get_Instance();
                if ((pWVar14 == (World_WorldStats_o *)0x0) ||
                   (pWVar6 = (pWVar14->fields)._CurrentAffinityPoints_k__BackingField,
                   pWVar6 == (World_Evolutions_Affinities_AffinityPointsSnapshot_o *)0x0)) break;
                if (DAT_184bde216 == '\0') {
                  il2cpp_init_metadata(&
                                Method_System_Collections_Generic_Dictionary<EAffinity__int>_TryGetValue__
                               );
                  DAT_184bde216 = '\x01';
                }
                __this_00 = (pWVar6->fields)._affinityModifiers;
                afStackX_8[0] = 0.0;
                if (__this_00 == (System_Collections_Generic_Dictionary_EAffinity__int__o *)0x0) {
                  /*NullRef*/ THROW();
                  return;
                }
                System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>__TryGetValue
                          ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,5,
                           afStackX_8,
                           _Method_System_Collections_Generic_Dictionary<EAffinity__int>_TryGetValue__
                          );
                FUN_1805baac0((float)(int)afStackX_8[0] *
                              this->_gregariousHealingPointsMultiplier,0);
                pUVar15 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_CharacterGameObject
                                    ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *
                                     )__this,
                                     _Method_World_Evolutions_Abilities_AEvolutionAbility<CheekPouch_EvoAbilityData>_get_CharacterGameObject__
                                    );
                pMVar7 = __this_01->klass;
                (*(pMVar7->vtable)._36_ReceiveHealth.methodPtr)
                          (__this_01,pMVar7,pUVar15,(pMVar7->vtable)._36_ReceiveHealth.method);
              }
            }
          }
        }
      }
      uVar18 = uVar18 + 1;
    } while( true );
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x672520


void World_Evolutions_Abilities_Passive_CheekPouch_EvoAbility__TryCharmNearbyEnemies
               (World_Evolutions_Abilities_Passive_CheekPouch_EvoAbility_o *__this,
               MethodInfo *method)

{
  byte bVar1;
  World_Characters_EffectArea_o *pWVar2;
  System_Collections_Generic_List_IAttackableEntity__o *pSVar3;
  World_Characters_PlayerCharacter_o *pWVar4;
  World_Characters_PlayerCharmController_o *__this_00;
  System_Collections_Generic_List_IAttackableEntity__c *pSVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  code *pcVar7;
  ushort uVar12;
  ushort uVar13;
  char cVar8;
  bool bVar9;
  int iVar10;
  VirtualInvokeData *pVVar11;
  World_AI_AIDetectionController_o *enemy;
  MoreMountains_TopDownEngine_Health_o *__this_01;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar14;
  
  pWVar2 = this->_effectArea;
  if ((pWVar2 != (World_Characters_EffectArea_o *)0x0) &&
     (pSVar3 = (pWVar2->fields)._enemiesWithinArea,
     pSVar3 != (System_Collections_Generic_List_IAttackableEntity__o *)0x0)) {
    iVar10 = FUN_180003600(0,
                           System_Collections_Generic_IReadOnlyCollection<IAttackableEntity>_TypeInfo
                           ,pSVar3);
    if (iVar10 == 0) {
      return;
    }
    pWVar4 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if (pWVar4 != (World_Characters_PlayerCharacter_o *)0x0) {
      __this_00 = (pWVar4->fields)._playerCharmController;
      uVar16 = 0;
      uVar15 = uVar16;
      do {
        pSVar5 = pSVar3->klass;
        uVar13._0_1_ = (pSVar5->_2).rank;
        uVar13._1_1_ = (pSVar5->_2).minimumAlignment;
        if (uVar13 != 0) {
          pIVar6 = (pSVar5->_1).interfaceOffsets;
          uVar14 = uVar16;
          do {
            if (pIVar6[uVar14].interfaceType ==
                (Il2CppClass *)
                System_Collections_Generic_IReadOnlyCollection<IAttackableEntity>_TypeInfo) {
              pVVar11 = &(pSVar5->vtable)._0_Equals + pIVar6[uVar14].offset;
              goto code_r0x000180672696;
            }
            uVar12 = (short)uVar14 + 1;
            uVar14 = (ulonglong)uVar12;
          } while (uVar12 < uVar13);
        }
        pVVar11 = (VirtualInvokeData *)
                  FUN_18044cf50(pSVar3,
                                System_Collections_Generic_IReadOnlyCollection<IAttackableEntity>_TypeInfo
                                ,0);
code_r0x000180672696:
        iVar10 = (*pVVar11->methodPtr)(pSVar3,pVVar11->method);
        if (iVar10 <= (int)uVar15) {
          return;
        }
        pSVar5 = pSVar3->klass;
        uVar12._0_1_ = (pSVar5->_2).rank;
        uVar12._1_1_ = (pSVar5->_2).minimumAlignment;
        if (uVar12 != 0) {
          pIVar6 = (pSVar5->_1).interfaceOffsets;
          uVar14 = uVar16;
          do {
            if (pIVar6[uVar14].interfaceType ==
                (Il2CppClass *)System_Collections_Generic_IReadOnlyList<IAttackableEntity>_TypeInfo)
            {
              pVVar11 = &(pSVar5->vtable)._0_Equals + pIVar6[uVar14].offset;
              goto code_r0x0001806726f6;
            }
            uVar13 = (short)uVar14 + 1;
            uVar14 = (ulonglong)uVar13;
          } while (uVar13 < uVar12);
        }
        pVVar11 = (VirtualInvokeData *)
                  FUN_18044cf50(pSVar3,
                                System_Collections_Generic_IReadOnlyList<IAttackableEntity>_TypeInfo
                                ,0);
code_r0x0001806726f6:
        enemy = (World_AI_AIDetectionController_o *)(*pVVar11->methodPtr)(pSVar3,uVar15);
        if (enemy != (World_AI_AIDetectionController_o *)0x0) {
          bVar1 = (World_AI_AIDetectionController_TypeInfo->_2).naturalAligment;
          if (((bVar1 <= (enemy->klass->_2).naturalAligment) &&
              ((enemy->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
               (Il2CppClass *)World_AI_AIDetectionController_TypeInfo)) &&
             (cVar8 = FUN_180003600(7,World_Characters_IAttackableEntity_TypeInfo), cVar8 == '\0'))
          {
            __this_01 = (MoreMountains_TopDownEngine_Health_o *)FUN_180003600(0xb);
            bVar9 = UnityEngine_Object__op_Equality
                              ((UnityEngine_Object_o *)__this_01,(UnityEngine_Object_o *)0x0);
            if (!bVar9) {
              if (__this_01 == (MoreMountains_TopDownEngine_Health_o *)0x0) break;
              bVar9 = MoreMountains_TopDownEngine_Health__get_IsAlive(__this_01);
              if (bVar9) {
                if (__this_00 == (World_Characters_PlayerCharmController_o *)0x0) break;
                World_Characters_PlayerCharmController__TryCharm
                          (__this_00,enemy,this->_charmChanceOnConsumptionMultiplier,
                           false);
              }
            }
          }
        }
        uVar15 = (ulonglong)((int)uVar15 + 1);
      } while( true );
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x671cb0


void World_Evolutions_Abilities_Passive_CheekPouch_EvoAbility__DoResetToInitialLevel
               (World_Evolutions_Abilities_Passive_CheekPouch_EvoAbility_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_HashSet_BasicFood__o *pSVar2;
  System_Int32_array *pSVar3;
  code *pcVar4;
  World_Stats_PlayerStats_o *pWVar5;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde24d == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<CheekPouch_EvoAbilityData>_DoResetToInitialLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<CheekPouch_EvoAbilityData>_ResetStat__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<BasicFood>_Clear__);
    cRam0000000184bde24d = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<CheekPouch_EvoAbilityData>_DoResetToInitialLevel__
             ,in_R8);
  pWVar5 = World_Stats_PlayerStats__get_Instance();
  if (pWVar5 != (World_Stats_PlayerStats_o *)0x0) {
    World_Evolutions_Abilities_AEvolutionAbility<object>__ResetStat
              ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
               (pWVar5->fields).super.FeedingSpeed,
               &this->_feedingSpeedIncreaseChangedSoFar,
               _Method_World_Evolutions_Abilities_AEvolutionAbility<CheekPouch_EvoAbilityData>_ResetStat__
              );
    pSVar2 = this->_storedFood;
    this->_cheekPouchCapacity = 0;
    this->_charmChanceOnConsumptionMultiplier = 0.0;
    this->_gregariousHealingPointsMultiplier = 1.0;
    if (pSVar2 != (System_Collections_Generic_HashSet_BasicFood__o *)0x0) {
      if (0 < (pSVar2->fields)._lastIndex) {
        System_Array__Clear((System_Array_o *)(pSVar2->fields)._slots,0,(pSVar2->fields)._lastIndex);
        pSVar3 = (pSVar2->fields)._buckets;
        if (pSVar3 == (System_Int32_array *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        System_Array__Clear((System_Array_o *)(pSVar2->fields)._buckets,0,
                            (int32_t)pSVar3->max_length);
        (pSVar2->fields)._freeList = -1;
        (pSVar2->fields)._count = 0;
        (pSVar2->fields)._lastIndex = 0;
      }
      piVar1 = &(pSVar2->fields)._version;
      *piVar1 = *piVar1 + 1;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x672aa0


void World_Evolutions_Abilities_Passive_CheekPouch_EvoAbility___ctor
               (World_Evolutions_Abilities_Passive_CheekPouch_EvoAbility_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_HashSet_object__o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde24e == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_APassiveEvolutionAbility<CheekPouch_EvoAbilityData>__ctor__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<BasicFood>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_HashSet<BasicFood>_TypeInfo);
    cRam0000000184bde24e = '\x01';
  }
  __this_00 = (System_Collections_Generic_HashSet_object__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<BasicFood>_TypeInfo);
  System_Collections_Generic_HashSet<object>___ctor
            (__this_00,_Method_System_Collections_Generic_HashSet<BasicFood>__ctor__);
  this->_storedFood = (System_Collections_Generic_HashSet_BasicFood__o *)__this_00;
  func_0x00018044ee10(&this->_storedFood,__this_00);
  this->_gregariousHealingPointsMultiplier = 1.0;
  return;
}


