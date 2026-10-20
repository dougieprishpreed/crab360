// RVA 0x675d20


int32_t World_Evolutions_Abilities_Passive_DetachableTail_EvoAbility__get_EvolutionAbilityId
                  (World_Evolutions_Abilities_Passive_DetachableTail_EvoAbility_o *__this,
                  MethodInfo *method)

{
  return 0x516;
}


// RVA 0x675810


void World_Evolutions_Abilities_Passive_DetachableTail_EvoAbility__OnDestroy
               (World_Evolutions_Abilities_Passive_DetachableTail_EvoAbility_o *__this,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  EvolutionHandler_o *pEVar1;
  code *pcVar2;
  longlong lVar3;
  System_Delegate_o *pSVar4;
  System_Delegate_o *pSVar5;
  System_Delegate_o *pSVar6;
  System_Delegate_o *pSVar7;
  
  if (cRam0000000184bde273 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<DetachableTail_EvoAbilityData>_OnDestroy__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<DetachableTail_EvoAbilityData>_get_CurrentLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<DetachableTail_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_DetachableTail_EvoAbility_OnSuccessfulDodge__
                 );
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_DetachableTail_EvoAbility_OnTookHit__);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    cRam0000000184bde273 = '\x01';
  }
  World_Evolutions_Abilities_AEvolutionAbility<object>__OnDestroy
            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<DetachableTail_EvoAbilityData>_OnDestroy__
            );
  __this_00 = this->_eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    if (0 < this->super.super._CurrentLevel_k__BackingField) {
      pEVar1 = this->super.super._evolutionHandler;
      if (pEVar1 == (EvolutionHandler_o *)0x0) goto code_r0x000180675a40;
      if ((pEVar1->fields)._StatCharacter_k__BackingField !=
          (World_Characters_IStatCharacter_o *)0x0) {
        lVar3 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,
                              (pEVar1->fields)._StatCharacter_k__BackingField);
        if (lVar3 == 0) goto code_r0x000180675a40;
        pSVar6 = *(System_Delegate_o **)(lVar3 + 0x158);
        pSVar4 = (System_Delegate_o *)
                 func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
        System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
        pSVar5 = System_Delegate__Remove(pSVar6,pSVar4);
        pSVar4 = (System_Delegate_o *)0x0;
        pSVar6 = pSVar4;
        if (pSVar5 == (System_Delegate_o *)0x0) {
          *(undefined8 *)(lVar3 + 0x158) = 0;
        }
        else {
          pSVar7 = pSVar4;
          if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar5->klass ==
              MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
            pSVar7 = pSVar5;
          }
          if (pSVar7 == (System_Delegate_o *)0x0) {
            FUN_18044ee50(pSVar5);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          *(System_Delegate_o **)(lVar3 + 0x158) = pSVar7;
          if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar5->klass ==
              MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
            pSVar6 = pSVar5;
          }
          if (pSVar6 == (System_Delegate_o *)0x0) {
            FUN_18044ee50(pSVar5,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
        }
        func_0x00018044ee10(lVar3 + 0x158,pSVar6);
        pSVar6 = *(System_Delegate_o **)(lVar3 + 0x178);
        pSVar5 = (System_Delegate_o *)
                 func_0x00018044fd60(
                                    MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_TypeInfo
                                    );
        MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate___ctor();
        pSVar6 = System_Delegate__Remove(pSVar6,pSVar5);
        if (pSVar6 == (System_Delegate_o *)0x0) {
          *(undefined8 *)(lVar3 + 0x178) = 0;
        }
        else {
          pSVar5 = pSVar4;
          if ((MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_c *)pSVar6->klass ==
              MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_TypeInfo) {
            pSVar5 = pSVar6;
          }
          if (pSVar5 == (System_Delegate_o *)0x0) {
            FUN_18044ee50(pSVar6);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          *(System_Delegate_o **)(lVar3 + 0x178) = pSVar5;
          if ((MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_c *)pSVar6->klass ==
              MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_TypeInfo) {
            pSVar4 = pSVar6;
          }
          if (pSVar4 == (System_Delegate_o *)0x0) {
            FUN_18044ee50(pSVar6);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
        }
        func_0x00018044ee10(lVar3 + 0x178,pSVar4);
      }
    }
    return;
  }
code_r0x000180675a40:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x675c00


void World_Evolutions_Abilities_Passive_DetachableTail_EvoAbility__Update
               (World_Evolutions_Abilities_Passive_DetachableTail_EvoAbility_o *__this,
               MethodInfo *method)

{
  float *pfVar1;
  UnityEngine_Transform_o *pUVar2;
  longlong lVar3;
  code *pcVar4;
  UnityEngine_GameObject_o *pUVar5;
  float fVar6;
  
  if (((this->super.super._CurrentLevel_k__BackingField < 1) ||
      (this->_canBeDeployed != false)) ||
     (fVar6 = UnityEngine_Time__get_time(),
     pfVar1 = &this->_lastDetachedTailCooldownTime, fVar6 < *pfVar1 || fVar6 == *pfVar1))
  {
    return;
  }
  pUVar2 = this->_tailRoot;
  this->_canBeDeployed = true;
  if ((pUVar2 != (UnityEngine_Transform_o *)0x0) &&
     (pUVar5 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pUVar2),
     pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(pUVar5,true);
    if (this->_hasPrehansileTail == false) {
      return;
    }
    pUVar2 = this->_prehansileTailRoot;
    if ((pUVar2 != (UnityEngine_Transform_o *)0x0) &&
       (pUVar5 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar2),
       pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
      if (DAT_184bf30c0 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                      1,0);
        DAT_184bf30c0 = '\x01';
      }
      if (pUVar5 == (UnityEngine_GameObject_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      lVar3 = (pUVar5->fields).super.m_CachedPtr;
      if (lVar3 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)pUVar5);
      }
      if (_DAT_184bf3140 == (code *)0x0) {
        _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
      }
                                              (*_DAT_184bf3140)(lVar3,1);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x675310


void World_Evolutions_Abilities_Passive_DetachableTail_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Passive_DetachableTail_EvoAbility_o *__this,
               int32_t levelUpRarity,MethodInfo *method)

{
  ushort uVar1;
  EvolutionHandler_o *pEVar2;
  World_Characters_IStatCharacter_o *pWVar3;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_o *source;
  Il2CppObject *pIVar4;
  World_Characters_IStatCharacter_c *pWVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  code *pcVar7;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar8;
  longlong lVar9;
  System_Delegate_o *pSVar10;
  System_Delegate_o *pSVar11;
  System_Action_o *listener;
  VirtualInvokeData *pVVar12;
  ushort uVar13;
  undefined4 in_register_00000014;
  float extraout_XMM0_Da;
  float fVar14;
  
  if (cRam0000000184bde275 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<DetachableTail_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                  ,CONCAT44(in_register_00000014,levelUpRarity));
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<DetachableTail_EvoAbilityData>_get_CurrentLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<DetachableTail_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_DetachableTail_EvoAbility_OnCooldownChanged__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_DetachableTail_EvoAbility_OnSuccessfulDodge__
                 );
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_DetachableTail_EvoAbility_OnTookHit__);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    cRam0000000184bde275 = '\x01';
  }
  if (this->super.super._CurrentLevel_k__BackingField == 1) {
    pEVar2 = this->super.super._evolutionHandler;
    if ((pEVar2 == (EvolutionHandler_o *)0x0) ||
       (pWVar3 = (pEVar2->fields)._StatCharacter_k__BackingField,
       pWVar3 == (World_Characters_IStatCharacter_o *)0x0)) goto code_r0x00018067563e;
    lVar9 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,pWVar3);
    if (lVar9 == 0) goto code_r0x00018067563e;
    pSVar11 = *(System_Delegate_o **)(lVar9 + 0x158);
    pSVar10 = (System_Delegate_o *)
              func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
    pSVar11 = System_Delegate__Combine(pSVar11,pSVar10);
    if (pSVar11 == (System_Delegate_o *)0x0) {
      *(undefined8 *)(lVar9 + 0x158) = 0;
      pSVar10 = (System_Delegate_o *)0x0;
    }
    else {
      pSVar10 = (System_Delegate_o *)0x0;
      if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar11->klass ==
          MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
        pSVar10 = pSVar11;
      }
      if (pSVar10 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar11);
        pcVar7 = (code *)swi(3);
        (*pcVar7)();
        return;
      }
      *(System_Delegate_o **)(lVar9 + 0x158) = pSVar10;
      pSVar10 = (System_Delegate_o *)0x0;
      if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar11->klass ==
          MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
        pSVar10 = pSVar11;
      }
      if (pSVar10 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar11,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
        pcVar7 = (code *)swi(3);
        (*pcVar7)();
        return;
      }
    }
    func_0x00018044ee10(lVar9 + 0x158,pSVar10);
    pSVar11 = *(System_Delegate_o **)(lVar9 + 0x178);
    pSVar10 = (System_Delegate_o *)
              func_0x00018044fd60(
                                 MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_TypeInfo
                                 );
    MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate___ctor();
    pSVar11 = System_Delegate__Combine(pSVar11,pSVar10);
    if (pSVar11 == (System_Delegate_o *)0x0) {
      *(undefined8 *)(lVar9 + 0x178) = 0;
      pSVar10 = (System_Delegate_o *)0x0;
    }
    else {
      pSVar10 = (System_Delegate_o *)0x0;
      if ((MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_c *)pSVar11->klass ==
          MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_TypeInfo) {
        pSVar10 = pSVar11;
      }
      if (pSVar10 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar11);
        pcVar7 = (code *)swi(3);
        (*pcVar7)();
        return;
      }
      *(System_Delegate_o **)(lVar9 + 0x178) = pSVar10;
      pSVar10 = (System_Delegate_o *)0x0;
      if ((MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_c *)pSVar11->klass ==
          MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_TypeInfo) {
        pSVar10 = pSVar11;
      }
      if (pSVar10 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar11,MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_TypeInfo)
        ;
        pcVar7 = (code *)swi(3);
        (*pcVar7)();
        return;
      }
    }
    func_0x00018044ee10(lVar9 + 0x178,pSVar10);
    __this_00 = this->_eventBinder;
    lVar9 = FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo,pWVar3);
    if ((lVar9 == 0) || (*(longlong *)(lVar9 + 0x70) == 0)) goto code_r0x00018067563e;
    source = *(Helpers_Events_Event_o **)(*(longlong *)(lVar9 + 0x70) + 0x20);
    listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (__this_00 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018067563e;
    Helpers_Events_EventBinder__Bind(__this_00,source,listener,false,1000);
  }
  pIVar4 = this->super.super._evolutionAbilityData;
  if (pIVar4 != (Il2CppObject *)0x0) {
    WVar8 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (System_Object_array *)pIVar4[2].klass,
                       (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                       (System_Nullable_ERarity__o)0x0,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<DetachableTail_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                      );
    pIVar4 = this->super.super._evolutionAbilityData;
    this->_aggroDuration = (float)WVar8.fields.Value;
    if (pIVar4 != (Il2CppObject *)0x0) {
      WVar8 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                        ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                         (System_Object_array *)pIVar4[3].klass,
                         (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                         (System_Nullable_ERarity__o)0x0,
                         _Method_World_Evolutions_Abilities_AEvolutionAbility<DetachableTail_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                        );
      this->_aggroRadius = (float)WVar8.fields.Value;
      if (cRam0000000184bde276 == '\0') {
        il2cpp_init_metadata(&
                      Method_World_Evolutions_Abilities_AEvolutionAbility<DetachableTail_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                      ,0);
        il2cpp_init_metadata(&
                      Method_World_Evolutions_Abilities_AEvolutionAbility<DetachableTail_EvoAbilityData>_get_EvolutionHandler__
                     );
        il2cpp_init_metadata(&Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
        il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
        il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
        cRam0000000184bde276 = '\x01';
      }
      pIVar4 = this->super.super._evolutionAbilityData;
      if (pIVar4 != (Il2CppObject *)0x0) {
        WVar8 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                          ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                           (System_Object_array *)pIVar4[2].monitor,
                           (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                           (System_Nullable_ERarity__o)0x0,
                           _Method_World_Evolutions_Abilities_AEvolutionAbility<DetachableTail_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                          );
        pEVar2 = this->super.super._evolutionHandler;
        if ((pEVar2 != (EvolutionHandler_o *)0x0) &&
           (pWVar3 = (pEVar2->fields)._StatCharacter_k__BackingField,
           pWVar3 != (World_Characters_IStatCharacter_o *)0x0)) {
          lVar9 = FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo,pWVar3);
          if ((lVar9 != 0) &&
             (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar9 + 0x70) !=
              (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
            World_Stats_StatValueTypes_AStatValue<int>__get_Value
                      (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar9 + 0x70),
                       _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
            pWVar5 = pWVar3->klass;
            uVar1._0_1_ = (pWVar5->_2).rank;
            uVar1._1_1_ = (pWVar5->_2).minimumAlignment;
            if (uVar1 != 0) {
              pIVar6 = (pWVar5->_1).interfaceOffsets;
              uVar13 = 0;
              do {
                if (pIVar6[uVar13].interfaceType ==
                    (Il2CppClass *)World_Characters_IStatCharacter_TypeInfo) {
                  pVVar12 = pWVar5->vtable + (pIVar6[uVar13].offset + 10);
                  goto code_r0x0001806757a7;
                }
                uVar13 = uVar13 + 1;
              } while (uVar13 < uVar1);
            }
            pVVar12 = (VirtualInvokeData *)
                      FUN_18044cf50(pWVar3,World_Characters_IStatCharacter_TypeInfo,10);
code_r0x0001806757a7:
            fVar14 = (float)(*pVVar12->methodPtr)(pWVar3,pVVar12->method);
            fVar14 = fVar14 * extraout_XMM0_Da * (float)WVar8.fields.Value;
            if (fVar14 <= 0.1) {
              fVar14 = 0.1;
            }
            this->_cooldown = fVar14;
            return;
          }
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
code_r0x00018067563e:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x675670


void World_Evolutions_Abilities_Passive_DetachableTail_EvoAbility__OnCooldownChanged
               (World_Evolutions_Abilities_Passive_DetachableTail_EvoAbility_o *__this,
               MethodInfo *method)

{
  ushort uVar1;
  Il2CppObject *pIVar2;
  EvolutionHandler_o *pEVar3;
  World_Characters_IStatCharacter_o *pWVar4;
  World_Characters_IStatCharacter_c *pWVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  code *pcVar7;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar8;
  longlong lVar9;
  VirtualInvokeData *pVVar10;
  ushort uVar11;
  float extraout_XMM0_Da;
  float fVar12;
  
  if (cRam0000000184bde276 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<DetachableTail_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<DetachableTail_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    cRam0000000184bde276 = '\x01';
  }
  pIVar2 = this->super.super._evolutionAbilityData;
  if (pIVar2 != (Il2CppObject *)0x0) {
    WVar8 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (System_Object_array *)pIVar2[2].monitor,
                       (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                       (System_Nullable_ERarity__o)0x0,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<DetachableTail_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                      );
    pEVar3 = this->super.super._evolutionHandler;
    if ((pEVar3 != (EvolutionHandler_o *)0x0) &&
       (pWVar4 = (pEVar3->fields)._StatCharacter_k__BackingField,
       pWVar4 != (World_Characters_IStatCharacter_o *)0x0)) {
      lVar9 = FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo,pWVar4);
      if ((lVar9 != 0) &&
         (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar9 + 0x70) !=
          (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
        World_Stats_StatValueTypes_AStatValue<int>__get_Value
                  (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar9 + 0x70),
                   _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
        pWVar5 = pWVar4->klass;
        uVar1._0_1_ = (pWVar5->_2).rank;
        uVar1._1_1_ = (pWVar5->_2).minimumAlignment;
        if (uVar1 != 0) {
          pIVar6 = (pWVar5->_1).interfaceOffsets;
          uVar11 = 0;
          do {
            if (pIVar6[uVar11].interfaceType ==
                (Il2CppClass *)World_Characters_IStatCharacter_TypeInfo) {
              pVVar10 = pWVar5->vtable + (pIVar6[uVar11].offset + 10);
              goto code_r0x0001806757a7;
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < uVar1);
        }
        pVVar10 = (VirtualInvokeData *)
                  FUN_18044cf50(pWVar4,World_Characters_IStatCharacter_TypeInfo,10);
code_r0x0001806757a7:
        fVar12 = (float)(*pVVar10->methodPtr)(pWVar4,pVVar10->method);
        fVar12 = fVar12 * extraout_XMM0_Da * (float)WVar8.fields.Value;
        if (fVar12 <= 0.1) {
          fVar12 = 0.1;
        }
        this->_cooldown = fVar12;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x675a70


void World_Evolutions_Abilities_Passive_DetachableTail_EvoAbility__OnSuccessfulDodge
               (World_Evolutions_Abilities_Passive_DetachableTail_EvoAbility_o *__this,float damage,
               UnityEngine_GameObject_o *instigator,
               System_Collections_Generic_List_TypedDamage__o *typedDamages,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  EvolutionHandler_o *pEVar2;
  SpawningPoolManager_o *__this_00;
  code *pcVar3;
  bool bVar4;
  UnityEngine_GameObject_o *pUVar5;
  longlong lVar6;
  UnityEngine_Vector3_o *pUVar7;
  World_Evolutions_Abilities_Passive_DeployedDetachableTail_o *pWVar8;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Quaternion_o *pUVar10;
  UnityEngine_Component_o *__this_01;
  Il2CppObject *owner;
  float fVar11;
  undefined4 in_XMM1_Db;
  UnityEngine_Vector3_Fields UStack_38;
  UnityEngine_Quaternion_Fields UStack_28;
  UnityEngine_Quaternion_Fields UStack_18;
  
  if (this->_canBeDeployed == false) {
    return;
  }
  if (DAT_184bde278 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<DetachableTail_EvoAbilityData>_get_EvolutionHandler__
                  ,CONCAT44(in_XMM1_Db,damage));
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__);
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponentInParent<IAttackableEntity>__);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_System_Nullable<Vector3>__ctor__);
    il2cpp_init_metadata();
    DAT_184bde278 = '\x01';
  }
  if (this->_canBeDeployed == false) {
    return;
  }
  this->_canBeDeployed = false;
  fVar11 = UnityEngine_Time__get_time();
  pUVar1 = this->_tailRoot;
  this->_lastDetachedTailCooldownTime = fVar11 + this->_cooldown;
  if ((pUVar1 != (UnityEngine_Transform_o *)0x0) &&
     (pUVar5 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pUVar1),
     pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(pUVar5,false);
    if (this->_hasPrehansileTail == false) {
      pEVar2 = this->super.super._evolutionHandler;
      if (pEVar2 == (EvolutionHandler_o *)0x0) goto LAB_1806750d0;
      bVar4 = EvolutionHandler__HasEvolution(pEVar2,0x2ef);
      if (!bVar4) goto LAB_180674ef2;
    }
    pUVar1 = this->_prehansileTailRoot;
    this->_hasPrehansileTail = true;
    if ((pUVar1 != (UnityEngine_Transform_o *)0x0) &&
       (pUVar5 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar1),
       pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar5,false);
LAB_180674ef2:
      lVar6 = *(longlong *)
               (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
        lVar6 = FUN_18044d630(lVar6);
      }
      lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
      if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
        lVar6 = FUN_18044d630(lVar6);
      }
      pUVar1 = this->_tailRoot;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        pWVar8 = this->_deployablePrefab;
        __this_00 = (SpawningPoolManager_o *)**(undefined8 **)(lVar6 + 0xb8);
        pUVar7 = UnityEngine_Transform__get_position
                           ((UnityEngine_Vector3_o *)&UStack_38,pUVar1);
        UStack_38.z = (pUVar7->fields).z;
        UStack_38.x = (pUVar7->fields).x;
        UStack_38.y = (pUVar7->fields).y;
        UStack_18.x = 0.0;
        UStack_18.y = 0.0;
        UStack_18.z = 0.0;
        UStack_18.w = 0.0;
        System_Nullable<DropletAttackMoment_Aquaconda>___ctor
                  ((System_Nullable_Vector3__o *)&UStack_18,(UnityEngine_Vector3_o *)&UStack_38,
                   _Method_System_Nullable<Vector3>__ctor__);
        if (__this_00 != (SpawningPoolManager_o *)0x0) {
          UStack_28.x = UStack_18.x;
          UStack_28.y = UStack_18.y;
          UStack_28.z = UStack_18.z;
          UStack_28.w = UStack_18.w;
          pWVar8 = (World_Evolutions_Abilities_Passive_DeployedDetachableTail_o *)
                   SpawningPoolManager__GetInstance<object>
                             (__this_00,(Il2CppObject *)pWVar8,(UnityEngine_Transform_o *)0x0,
                              (System_Nullable_Vector3__o *)&UStack_28,
                              _Method_SpawningPoolManager_GetInstance<DeployedDetachableTail>__);
          if (pWVar8 != (World_Evolutions_Abilities_Passive_DeployedDetachableTail_o *)0x0) {
            pUVar9 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)pWVar8);
            pUVar1 = this->_tailRoot;
            if ((pUVar1 != (UnityEngine_Transform_o *)0x0) &&
               (pUVar10 = UnityEngine_Transform__get_rotation
                                    ((UnityEngine_Quaternion_o *)&UStack_28,pUVar1,(MethodInfo *)0x0
                                    ), pUVar9 != (UnityEngine_Transform_o *)0x0)) {
              UStack_28.x = (pUVar10->fields).x;
              UStack_28.y = (pUVar10->fields).y;
              UStack_28.z = (pUVar10->fields).z;
              UStack_28.w = (pUVar10->fields).w;
              UnityEngine_Transform__set_rotation
                        (pUVar9,(UnityEngine_Quaternion_o *)&UStack_28);
              pUVar9 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)pWVar8);
              pUVar1 = this->_tailRoot;
              if ((pUVar1 != (UnityEngine_Transform_o *)0x0) &&
                 (pUVar7 = UnityEngine_Transform__get_lossyScale
                                     ((UnityEngine_Vector3_o *)&UStack_28,pUVar1),
                 pUVar9 != (UnityEngine_Transform_o *)0x0)) {
                UStack_38.x = (pUVar7->fields).x;
                UStack_38.y = (pUVar7->fields).y;
                UStack_38.z = (pUVar7->fields).z;
                UnityEngine_Transform__set_localScale
                          (pUVar9,(UnityEngine_Vector3_o *)&UStack_38);
                pEVar2 = this->super.super._evolutionHandler;
                if (((pEVar2 != (EvolutionHandler_o *)0x0) &&
                    ((pEVar2->fields)._StatCharacter_k__BackingField !=
                     (World_Characters_IStatCharacter_o *)0x0)) &&
                   (__this_01 = (UnityEngine_Component_o *)
                                FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo),
                   __this_01 != (UnityEngine_Component_o *)0x0)) {
                  owner = UnityEngine_Component__GetComponentInParent<object>
                                    (__this_01,true,
                                     _Method_UnityEngine_Component_GetComponentInParent<IAttackableEntity>__
                                    );
                  World_Evolutions_Abilities_Passive_DeployedDetachableTail__Initialize
                            (pWVar8,(World_Characters_IAttackableEntity_o *)owner,
                             this->_aggroDuration,this->_aggroRadius);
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
  }
LAB_1806750d0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x675a80


void World_Evolutions_Abilities_Passive_DetachableTail_EvoAbility__OnTookHit
               (World_Evolutions_Abilities_Passive_DetachableTail_EvoAbility_o *__this,
               MoreMountains_TopDownEngine_HitResponseInfo_o *hitResponseInfo,MethodInfo *method)

{
  EvolutionHandler_o *pEVar1;
  code *pcVar2;
  bool bVar3;
  Il2CppObject *pIVar4;
  UnityEngine_Object_o *pUVar5;
  UnityEngine_Object_o *y;
  
  if (cRam0000000184bde277 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<DetachableTail_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<IAttackableEntity>__);
    il2cpp_init_metadata(&World_Characters_IAttackableEntity_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde277 = '\x01';
  }
  if (this->_canBeDeployed != false) {
    pUVar5 = (UnityEngine_Object_o *)(hitResponseInfo->fields).Instigator;
    bVar3 = UnityEngine_Object__op_Equality(pUVar5,(UnityEngine_Object_o *)0x0);
    if ((!bVar3) && ((hitResponseInfo->fields).DamageMode != 1)) {
      if (pUVar5 == (UnityEngine_Object_o *)0x0) {
DAT_180675bec:
        /*NullRef*/ THROW();
        return;
      }
      pIVar4 = UnityEngine_GameObject__GetComponentInParent<object>
                         ((UnityEngine_GameObject_o *)pUVar5,true,
                          _Method_UnityEngine_GameObject_GetComponentInParent<IAttackableEntity>__);
      if (pIVar4 != (Il2CppObject *)0x0) {
        pUVar5 = (UnityEngine_Object_o *)FUN_180003600(0xb);
        bVar3 = UnityEngine_Object__op_Equality
                          (pUVar5,(UnityEngine_Object_o *)0x0);
        if (!bVar3) {
          pEVar1 = this->super.super._evolutionHandler;
          if ((pEVar1 == (EvolutionHandler_o *)0x0) ||
             ((pEVar1->fields)._StatCharacter_k__BackingField ==
              (World_Characters_IStatCharacter_o *)0x0)) goto DAT_180675bec;
          y = (UnityEngine_Object_o *)FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo);
          bVar3 = UnityEngine_Object__op_Equality(pUVar5,y);
          if (!bVar3) {
            World_Evolutions_Abilities_Passive_DetachableTail_EvoAbility__DeployDetachableTail
                      (__this);
          }
        }
      }
    }
  }
  return;
}


// RVA 0x674df0


void World_Evolutions_Abilities_Passive_DetachableTail_EvoAbility__DeployDetachableTail
               (World_Evolutions_Abilities_Passive_DetachableTail_EvoAbility_o *__this,
               MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  EvolutionHandler_o *pEVar2;
  SpawningPoolManager_o *__this_00;
  code *pcVar3;
  bool bVar4;
  UnityEngine_GameObject_o *pUVar5;
  longlong lVar6;
  UnityEngine_Vector3_o *pUVar7;
  World_Evolutions_Abilities_Passive_DeployedDetachableTail_o *pWVar8;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Quaternion_o *pUVar10;
  UnityEngine_Component_o *__this_01;
  Il2CppObject *owner;
  float fVar11;
  UnityEngine_Vector3_Fields UStack_38;
  UnityEngine_Quaternion_Fields UStack_28;
  UnityEngine_Quaternion_Fields UStack_18;
  
  if (DAT_184bde278 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<DetachableTail_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__);
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponentInParent<IAttackableEntity>__);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_System_Nullable<Vector3>__ctor__);
    il2cpp_init_metadata();
    DAT_184bde278 = '\x01';
  }
  if (this->_canBeDeployed == false) {
    return;
  }
  this->_canBeDeployed = false;
  fVar11 = UnityEngine_Time__get_time();
  pUVar1 = this->_tailRoot;
  this->_lastDetachedTailCooldownTime = fVar11 + this->_cooldown;
  if ((pUVar1 != (UnityEngine_Transform_o *)0x0) &&
     (pUVar5 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pUVar1),
     pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(pUVar5,false);
    if (this->_hasPrehansileTail == false) {
      pEVar2 = this->super.super._evolutionHandler;
      if (pEVar2 == (EvolutionHandler_o *)0x0) goto LAB_1806750d0;
      bVar4 = EvolutionHandler__HasEvolution(pEVar2,0x2ef);
      if (!bVar4) goto LAB_180674ef2;
    }
    pUVar1 = this->_prehansileTailRoot;
    this->_hasPrehansileTail = true;
    if ((pUVar1 != (UnityEngine_Transform_o *)0x0) &&
       (pUVar5 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pUVar1),
       pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar5,false);
LAB_180674ef2:
      lVar6 = *(longlong *)
               (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
        lVar6 = FUN_18044d630(lVar6);
      }
      lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
      if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
        lVar6 = FUN_18044d630(lVar6);
      }
      pUVar1 = this->_tailRoot;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        pWVar8 = this->_deployablePrefab;
        __this_00 = (SpawningPoolManager_o *)**(undefined8 **)(lVar6 + 0xb8);
        pUVar7 = UnityEngine_Transform__get_position
                           ((UnityEngine_Vector3_o *)&UStack_38,pUVar1);
        UStack_38.z = (pUVar7->fields).z;
        UStack_38.x = (pUVar7->fields).x;
        UStack_38.y = (pUVar7->fields).y;
        UStack_18.x = 0.0;
        UStack_18.y = 0.0;
        UStack_18.z = 0.0;
        UStack_18.w = 0.0;
        System_Nullable<DropletAttackMoment_Aquaconda>___ctor
                  ((System_Nullable_Vector3__o *)&UStack_18,(UnityEngine_Vector3_o *)&UStack_38,
                   _Method_System_Nullable<Vector3>__ctor__);
        if (__this_00 != (SpawningPoolManager_o *)0x0) {
          UStack_28.x = UStack_18.x;
          UStack_28.y = UStack_18.y;
          UStack_28.z = UStack_18.z;
          UStack_28.w = UStack_18.w;
          pWVar8 = (World_Evolutions_Abilities_Passive_DeployedDetachableTail_o *)
                   SpawningPoolManager__GetInstance<object>
                             (__this_00,(Il2CppObject *)pWVar8,(UnityEngine_Transform_o *)0x0,
                              (System_Nullable_Vector3__o *)&UStack_28,
                              _Method_SpawningPoolManager_GetInstance<DeployedDetachableTail>__);
          if (pWVar8 != (World_Evolutions_Abilities_Passive_DeployedDetachableTail_o *)0x0) {
            pUVar9 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)pWVar8);
            pUVar1 = this->_tailRoot;
            if ((pUVar1 != (UnityEngine_Transform_o *)0x0) &&
               (pUVar10 = UnityEngine_Transform__get_rotation
                                    ((UnityEngine_Quaternion_o *)&UStack_28,pUVar1,(MethodInfo *)0x0
                                    ), pUVar9 != (UnityEngine_Transform_o *)0x0)) {
              UStack_28.x = (pUVar10->fields).x;
              UStack_28.y = (pUVar10->fields).y;
              UStack_28.z = (pUVar10->fields).z;
              UStack_28.w = (pUVar10->fields).w;
              UnityEngine_Transform__set_rotation
                        (pUVar9,(UnityEngine_Quaternion_o *)&UStack_28);
              pUVar9 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)pWVar8);
              pUVar1 = this->_tailRoot;
              if ((pUVar1 != (UnityEngine_Transform_o *)0x0) &&
                 (pUVar7 = UnityEngine_Transform__get_lossyScale
                                     ((UnityEngine_Vector3_o *)&UStack_28,pUVar1),
                 pUVar9 != (UnityEngine_Transform_o *)0x0)) {
                UStack_38.x = (pUVar7->fields).x;
                UStack_38.y = (pUVar7->fields).y;
                UStack_38.z = (pUVar7->fields).z;
                UnityEngine_Transform__set_localScale
                          (pUVar9,(UnityEngine_Vector3_o *)&UStack_38);
                pEVar2 = this->super.super._evolutionHandler;
                if (((pEVar2 != (EvolutionHandler_o *)0x0) &&
                    ((pEVar2->fields)._StatCharacter_k__BackingField !=
                     (World_Characters_IStatCharacter_o *)0x0)) &&
                   (__this_01 = (UnityEngine_Component_o *)
                                FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo),
                   __this_01 != (UnityEngine_Component_o *)0x0)) {
                  owner = UnityEngine_Component__GetComponentInParent<object>
                                    (__this_01,true,
                                     _Method_UnityEngine_Component_GetComponentInParent<IAttackableEntity>__
                                    );
                  World_Evolutions_Abilities_Passive_DeployedDetachableTail__Initialize
                            (pWVar8,(World_Characters_IAttackableEntity_o *)owner,
                             this->_aggroDuration,this->_aggroRadius);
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
  }
LAB_1806750d0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6750e0


void World_Evolutions_Abilities_Passive_DetachableTail_EvoAbility__DoResetToInitialLevel
               (World_Evolutions_Abilities_Passive_DetachableTail_EvoAbility_o *__this,
               MethodInfo *method)

{
  EvolutionHandler_o *pEVar1;
  code *pcVar2;
  longlong lVar3;
  System_Delegate_o *pSVar4;
  System_Delegate_o *pSVar5;
  System_Delegate_o *pSVar6;
  System_Delegate_o *pSVar7;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde279 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<DetachableTail_EvoAbilityData>_DoResetToInitialLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<DetachableTail_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_DetachableTail_EvoAbility_OnSuccessfulDodge__
                 );
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_DetachableTail_EvoAbility_OnTookHit__);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    cRam0000000184bde279 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<DetachableTail_EvoAbilityData>_DoResetToInitialLevel__
             ,in_R8);
  pEVar1 = this->super.super._evolutionHandler;
  if (pEVar1 != (EvolutionHandler_o *)0x0) {
    if ((pEVar1->fields)._StatCharacter_k__BackingField != (World_Characters_IStatCharacter_o *)0x0)
    {
      lVar3 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,
                            (pEVar1->fields)._StatCharacter_k__BackingField);
      if (lVar3 == 0) goto code_r0x0001806752e2;
      pSVar6 = *(System_Delegate_o **)(lVar3 + 0x158);
      pSVar4 = (System_Delegate_o *)
               func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
      System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
      pSVar5 = System_Delegate__Remove(pSVar6,pSVar4);
      pSVar4 = (System_Delegate_o *)0x0;
      pSVar6 = pSVar4;
      if (pSVar5 == (System_Delegate_o *)0x0) {
        *(undefined8 *)(lVar3 + 0x158) = 0;
      }
      else {
        pSVar7 = pSVar4;
        if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar5->klass ==
            MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
          pSVar7 = pSVar5;
        }
        if (pSVar7 == (System_Delegate_o *)0x0) {
          FUN_18044ee50(pSVar5);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        *(System_Delegate_o **)(lVar3 + 0x158) = pSVar7;
        if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar5->klass ==
            MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
          pSVar6 = pSVar5;
        }
        if (pSVar6 == (System_Delegate_o *)0x0) {
          FUN_18044ee50(pSVar5,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      func_0x00018044ee10(lVar3 + 0x158,pSVar6);
      pSVar6 = *(System_Delegate_o **)(lVar3 + 0x178);
      pSVar5 = (System_Delegate_o *)
               func_0x00018044fd60(
                                  MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_TypeInfo
                                  );
      MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate___ctor();
      pSVar6 = System_Delegate__Remove(pSVar6,pSVar5);
      if (pSVar6 == (System_Delegate_o *)0x0) {
        *(undefined8 *)(lVar3 + 0x178) = 0;
      }
      else {
        pSVar5 = pSVar4;
        if ((MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_c *)pSVar6->klass ==
            MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_TypeInfo) {
          pSVar5 = pSVar6;
        }
        if (pSVar5 == (System_Delegate_o *)0x0) {
          FUN_18044ee50(pSVar6);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        *(System_Delegate_o **)(lVar3 + 0x178) = pSVar5;
        if ((MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_c *)pSVar6->klass ==
            MoreMountains_TopDownEngine_Health_OnSuccessfulDodgeDelegate_TypeInfo) {
          pSVar4 = pSVar6;
        }
        if (pSVar4 == (System_Delegate_o *)0x0) {
          FUN_18044ee50(pSVar6);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      func_0x00018044ee10(lVar3 + 0x178,pSVar4);
    }
    return;
  }
code_r0x0001806752e2:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x675ca0


void World_Evolutions_Abilities_Passive_DetachableTail_EvoAbility___ctor
               (World_Evolutions_Abilities_Passive_DetachableTail_EvoAbility_o *__this,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde27a == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_APassiveEvolutionAbility<DetachableTail_EvoAbilityData>__ctor__
                 );
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    cRam0000000184bde27a = '\x01';
  }
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  return;
}


