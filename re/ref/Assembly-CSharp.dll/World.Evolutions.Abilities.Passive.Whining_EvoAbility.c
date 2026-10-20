// RVA 0x69a880


int32_t World_Evolutions_Abilities_Passive_Whining_EvoAbility__get_EvolutionAbilityId
                  (World_Evolutions_Abilities_Passive_Whining_EvoAbility_o *__this,
                  MethodInfo *method)

{
  return 0x518;
}


// RVA 0x69a0f0


void World_Evolutions_Abilities_Passive_Whining_EvoAbility__OnDestroy
               (World_Evolutions_Abilities_Passive_Whining_EvoAbility_o *__this,MethodInfo *method)

{
  EvolutionHandler_o *pEVar1;
  World_Characters_EffectArea_o *__this_00;
  code *pcVar2;
  longlong lVar3;
  System_Delegate_o *pSVar4;
  System_Delegate_o *pSVar5;
  
  if (cRam0000000184bde39f == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Whining_EvoAbilityData>_OnDestroy__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Whining_EvoAbilityData>_get_CurrentLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Whining_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_Whining_EvoAbility_OnTookHit__);
    cRam0000000184bde39f = '\x01';
  }
  World_Evolutions_Abilities_AEvolutionAbility<object>__OnDestroy
            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Whining_EvoAbilityData>_OnDestroy__
            );
  if (this->super.super._CurrentLevel_k__BackingField < 1) {
    return;
  }
  pEVar1 = this->super.super._evolutionHandler;
  if (pEVar1 != (EvolutionHandler_o *)0x0) {
    if ((pEVar1->fields)._StatCharacter_k__BackingField != (World_Characters_IStatCharacter_o *)0x0)
    {
      lVar3 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,
                            (pEVar1->fields)._StatCharacter_k__BackingField);
      if (lVar3 == 0) goto DAT_18069a266;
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
    __this_00 = this->_effectArea;
    if (__this_00 != (World_Characters_EffectArea_o *)0x0) {
      World_Characters_EffectArea__UnregisterUser
                (__this_00,(World_Characters_IAreaOfEffectUser_o *)__this);
      return;
    }
  }
DAT_18069a266:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x699f30


void World_Evolutions_Abilities_Passive_Whining_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Passive_Whining_EvoAbility_o *__this,
               int32_t levelUpRarity,MethodInfo *method)

{
  int iVar1;
  Il2CppObject *pIVar2;
  EvolutionHandler_o *pEVar3;
  World_Characters_EffectArea_o *__this_00;
  code *pcVar4;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar5;
  longlong lVar6;
  System_Delegate_o *pSVar7;
  System_Delegate_o *pSVar8;
  undefined4 in_register_00000014;
  
  if (cRam0000000184bde3a0 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Whining_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                  ,CONCAT44(in_register_00000014,levelUpRarity));
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Whining_EvoAbilityData>_get_CurrentLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Whining_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_Whining_EvoAbility_OnTookHit__);
    cRam0000000184bde3a0 = '\x01';
  }
  pIVar2 = this->super.super._evolutionAbilityData;
  if (pIVar2 != (Il2CppObject *)0x0) {
    WVar5 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (System_Object_array *)pIVar2[2].klass,
                       (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                       (System_Nullable_ERarity__o)0x0,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<Whining_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                      );
    iVar1 = this->super.super._CurrentLevel_k__BackingField;
    this->_charmChanceIncrease = (float)WVar5.fields.Value;
    if (iVar1 != 1) {
      return;
    }
    pEVar3 = this->super.super._evolutionHandler;
    if (((pEVar3 != (EvolutionHandler_o *)0x0) &&
        ((pEVar3->fields)._StatCharacter_k__BackingField != (World_Characters_IStatCharacter_o *)0x0
        )) && (lVar6 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo), lVar6 != 0)) {
      pSVar8 = *(System_Delegate_o **)(lVar6 + 0x158);
      pSVar7 = (System_Delegate_o *)
               func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
      System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
      pSVar8 = System_Delegate__Combine(pSVar8,pSVar7);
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
      __this_00 = this->_effectArea;
      if (__this_00 != (World_Characters_EffectArea_o *)0x0) {
        World_Characters_EffectArea__RegisterUser
                  (__this_00,(World_Characters_IAreaOfEffectUser_o *)__this);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x69a290


void World_Evolutions_Abilities_Passive_Whining_EvoAbility__OnTookHit
               (World_Evolutions_Abilities_Passive_Whining_EvoAbility_o *__this,
               MoreMountains_TopDownEngine_HitResponseInfo_o *hitResponseInfo,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  World_Characters_PlayerCharacter_o *__this_00;
  Il2CppObject *damageInstigator;
  
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)(hitResponseInfo->fields).Instigator,
                     (UnityEngine_Object_o *)0x0);
  if (((!bVar2) && ((hitResponseInfo->fields).DamageMode != 1)) &&
     ((hitResponseInfo->fields).DidAvoidDamage == bVar2)) {
    __this_00 = (World_Characters_PlayerCharacter_o *)FUN_1805a2f60(0);
    if (__this_00 == (World_Characters_PlayerCharacter_o *)0x0) {
code_r0x00018069a369:
      /*NullRef*/ THROW();
      return;
    }
    bVar2 = World_Characters_PlayerCharacter__get_IsInBurrow(__this_00);
    if (!bVar2) {
      if ((hitResponseInfo->fields).Instigator == (UnityEngine_GameObject_o *)0x0)
      goto code_r0x00018069a369;
      damageInstigator =
           UnityEngine_GameObject__GetComponentInParent<object>
                     ((hitResponseInfo->fields).Instigator,true,
                      _Method_UnityEngine_GameObject_GetComponentInParent<IAttackableEntity>__);
      if (damageInstigator != (Il2CppObject *)0x0) {
        World_Evolutions_Abilities_Passive_Whining_EvoAbility__TryCharm
                  (__this,(World_Characters_IAttackableEntity_o *)damageInstigator,(MethodInfo *)0x0
                  );
      }
    }
  }
  return;
}


// RVA 0x69a420


void World_Evolutions_Abilities_Passive_Whining_EvoAbility__TryCharm
               (World_Evolutions_Abilities_Passive_Whining_EvoAbility_o *__this,
               World_Characters_IAttackableEntity_o *damageInstigator,MethodInfo *method)

{
  byte bVar1;
  World_Characters_PlayerCharacter_o *pWVar2;
  World_Characters_EffectArea_o *pWVar3;
  System_Collections_Generic_List_IAttackableEntity__o *pSVar4;
  World_Characters_PlayerCharmController_o *__this_00;
  System_Collections_Generic_List_IAttackableEntity__c *pSVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  AK_Wwise_Event_o *pAVar7;
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *__this_01;
  code *pcVar8;
  ushort uVar15;
  ushort uVar16;
  bool bVar9;
  char cVar10;
  bool bVar11;
  int iVar12;
  VirtualInvokeData *pVVar13;
  World_AI_AIDetectionController_o *pWVar14;
  UnityEngine_GameObject_o *gameObject;
  World_AI_AIDetectionController_o *enemy;
  int iVar17;
  float charmChanceMultiplier;
  
  if (cRam0000000184bde3a2 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Whining_EvoAbilityData>_get_CharacterGameObject__
                 );
    il2cpp_init_metadata(&World_AI_AIDetectionController_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<IAttackableEntity>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<IAttackableEntity>_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    cRam0000000184bde3a2 = '\x01';
  }
  pWVar2 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (((pWVar2 == (World_Characters_PlayerCharacter_o *)0x0) ||
      (pWVar3 = this->_effectArea, pWVar3 == (World_Characters_EffectArea_o *)0x0)) ||
     (pSVar4 = (pWVar3->fields)._enemiesWithinArea,
     pSVar4 == (System_Collections_Generic_List_IAttackableEntity__o *)0x0)) {
code_r0x00018069a7e0:
    /*NullRef*/ THROW();
    return;
  }
  __this_00 = (pWVar2->fields)._playerCharmController;
  bVar11 = false;
  iVar17 = 0;
  do {
    pSVar5 = pSVar4->klass;
    uVar16._0_1_ = (pSVar5->_2).rank;
    uVar16._1_1_ = (pSVar5->_2).minimumAlignment;
    if (uVar16 != 0) {
      pIVar6 = (pSVar5->_1).interfaceOffsets;
      uVar15 = 0;
      do {
        if (pIVar6[uVar15].interfaceType ==
            (Il2CppClass *)
            System_Collections_Generic_IReadOnlyCollection<IAttackableEntity>_TypeInfo) {
          pVVar13 = &(pSVar5->vtable)._0_Equals + pIVar6[uVar15].offset;
          goto code_r0x00018069a586;
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < uVar16);
    }
    pVVar13 = (VirtualInvokeData *)
              FUN_18044cf50(pSVar4,
                            System_Collections_Generic_IReadOnlyCollection<IAttackableEntity>_TypeInfo
                           );
code_r0x00018069a586:
    iVar12 = (*pVVar13->methodPtr)();
    if (iVar12 <= iVar17) {
      if (bVar11) {
        pAVar7 = this->_whiningSuccessSfx;
        if (pAVar7 == (AK_Wwise_Event_o *)0x0) goto code_r0x00018069a7e0;
        cVar10 = (*(pAVar7->klass->vtable)._8_IsValid.methodPtr)();
        if (cVar10 != '\0') {
          pAVar7 = this->_whiningSuccessSfx;
          gameObject = World_Evolutions_Abilities_AEvolutionAbility<object>__get_CharacterGameObject
                                 ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)
                                  __this,
                                  _Method_World_Evolutions_Abilities_AEvolutionAbility<Whining_EvoAbilityData>_get_CharacterGameObject__
                                 );
          if (pAVar7 == (AK_Wwise_Event_o *)0x0) goto code_r0x00018069a7e0;
          AK_Wwise_Event__Post(pAVar7,gameObject);
        }
      }
      x = (UnityEngine_Object_o *)this->_animator;
      bVar11 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
      if (bVar11) {
        __this_01 = this->_animator;
        if (*(int *)&(World_Evolutions_Abilities_Passive_Whining_EvoAbility_TypeInfo->_2).field_0x1c
            == 0) {
          func_0x00018044fe60(World_Evolutions_Abilities_Passive_Whining_EvoAbility_TypeInfo);
        }
        if (__this_01 == (UnityEngine_Animator_o *)0x0) goto code_r0x00018069a7e0;
        UnityEngine_Animator__SetTrigger
                  (__this_01,
                   World_Evolutions_Abilities_Passive_Whining_EvoAbility_TypeInfo->static_fields->
                   WHINING_ANIM_HASH);
      }
      return;
    }
    pSVar5 = pSVar4->klass;
    uVar15._0_1_ = (pSVar5->_2).rank;
    uVar15._1_1_ = (pSVar5->_2).minimumAlignment;
    if (uVar15 != 0) {
      pIVar6 = (pSVar5->_1).interfaceOffsets;
      uVar16 = 0;
      do {
        if (pIVar6[uVar16].interfaceType ==
            (Il2CppClass *)System_Collections_Generic_IReadOnlyList<IAttackableEntity>_TypeInfo) {
          pVVar13 = &(pSVar5->vtable)._0_Equals + pIVar6[uVar16].offset;
          goto code_r0x00018069a5e2;
        }
        uVar16 = uVar16 + 1;
      } while (uVar16 < uVar15);
    }
    pVVar13 = (VirtualInvokeData *)
              FUN_18044cf50(pSVar4,
                            System_Collections_Generic_IReadOnlyList<IAttackableEntity>_TypeInfo,0);
code_r0x00018069a5e2:
    pWVar14 = (World_AI_AIDetectionController_o *)(*pVVar13->methodPtr)(pSVar4);
    if (pWVar14 == (World_AI_AIDetectionController_o *)0x0) {
      enemy = (World_AI_AIDetectionController_o *)0x0;
    }
    else {
      bVar1 = (World_AI_AIDetectionController_TypeInfo->_2).naturalAligment;
      if (((((World_Characters_IAttackableEntity_c *)pWVar14->klass)->_2).naturalAligment < bVar1)
         || ((((World_Characters_IAttackableEntity_c *)pWVar14->klass)->_2).typeHierarchy
             [(ulonglong)bVar1 - 1] != (Il2CppClass *)World_AI_AIDetectionController_TypeInfo)) {
        bVar9 = false;
      }
      else {
        bVar9 = true;
      }
      enemy = (World_AI_AIDetectionController_o *)0x0;
      if (bVar9) {
        enemy = pWVar14;
      }
    }
    bVar9 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)enemy,(UnityEngine_Object_o *)0x0);
    if (!bVar9) {
      charmChanceMultiplier = this->_charmChanceIncrease;
      if (pWVar14 == (World_AI_AIDetectionController_o *)damageInstigator) {
        charmChanceMultiplier = charmChanceMultiplier + charmChanceMultiplier;
      }
      if (__this_00 == (World_Characters_PlayerCharmController_o *)0x0) goto code_r0x00018069a7e0;
      bVar9 = World_Characters_PlayerCharmController__TryCharm
                        (__this_00,enemy,charmChanceMultiplier,false);
      if (bVar9) {
        bVar11 = true;
      }
    }
    iVar17 = iVar17 + 1;
  } while( true );
}


// RVA 0x69a370


void World_Evolutions_Abilities_Passive_Whining_EvoAbility__PlayAnimation
               (World_Evolutions_Abilities_Passive_Whining_EvoAbility_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  x = (UnityEngine_Object_o *)this->_animator;
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    __this_00 = this->_animator;
    if (*(int *)&(World_Evolutions_Abilities_Passive_Whining_EvoAbility_TypeInfo->_2).field_0x1c ==
        0) {
      func_0x00018044fe60(World_Evolutions_Abilities_Passive_Whining_EvoAbility_TypeInfo);
    }
    if (__this_00 == (UnityEngine_Animator_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Animator__SetTrigger
              (__this_00,
               World_Evolutions_Abilities_Passive_Whining_EvoAbility_TypeInfo->static_fields->
               WHINING_ANIM_HASH);
  }
  return;
}


// RVA 0x699da0


void World_Evolutions_Abilities_Passive_Whining_EvoAbility__DoResetToInitialLevel
               (World_Evolutions_Abilities_Passive_Whining_EvoAbility_o *__this,MethodInfo *method)

{
  World_Characters_EffectArea_o *__this_00;
  EvolutionHandler_o *pEVar1;
  code *pcVar2;
  longlong lVar3;
  System_Delegate_o *pSVar4;
  System_Delegate_o *pSVar5;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde3a4 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Whining_EvoAbilityData>_DoResetToInitialLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Whining_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_Whining_EvoAbility_OnTookHit__);
    cRam0000000184bde3a4 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Whining_EvoAbilityData>_DoResetToInitialLevel__
             ,in_R8);
  __this_00 = this->_effectArea;
  this->_charmChanceIncrease = 0.0;
  if (__this_00 != (World_Characters_EffectArea_o *)0x0) {
    World_Characters_EffectArea__UnregisterUser
              (__this_00,(World_Characters_IAreaOfEffectUser_o *)__this);
    pEVar1 = this->super.super._evolutionHandler;
    if (pEVar1 != (EvolutionHandler_o *)0x0) {
      if ((pEVar1->fields)._StatCharacter_k__BackingField !=
          (World_Characters_IStatCharacter_o *)0x0) {
        lVar3 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,
                              (pEVar1->fields)._StatCharacter_k__BackingField);
        if (lVar3 == 0) goto code_r0x000180699f0c;
        pSVar5 = *(System_Delegate_o **)(lVar3 + 0x158);
        pSVar4 = (System_Delegate_o *)
                 func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
        System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
        pSVar5 = System_Delegate__Remove(pSVar5,pSVar4);
        if (pSVar5 == (System_Delegate_o *)0x0) {
          *(undefined8 *)(lVar3 + 0x158) = 0;
          pSVar4 = (System_Delegate_o *)0x0;
        }
        else {
          pSVar4 = (System_Delegate_o *)0x0;
          if ((MoreMountains_TopDownEngine_Health_OnTookHitDelegate_c *)pSVar5->klass ==
              MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
            pSVar4 = pSVar5;
          }
          if (pSVar4 == (System_Delegate_o *)0x0) {
            FUN_18044ee50(pSVar5);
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
        func_0x00018044ee10(lVar3 + 0x158,pSVar4);
      }
      return;
    }
  }
code_r0x000180699f0c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x69a840


void World_Evolutions_Abilities_Passive_Whining_EvoAbility___ctor
               (World_Evolutions_Abilities_Passive_Whining_EvoAbility_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde3a5 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_APassiveEvolutionAbility<Whining_EvoAbilityData>__ctor__
                 );
    cRam0000000184bde3a5 = '\x01';
  }
  return;
}


// RVA 0x69a7f0


void World_Evolutions_Abilities_Passive_Whining_EvoAbility___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_Reaction_Whining);
  World_Evolutions_Abilities_Passive_Whining_EvoAbility_TypeInfo->static_fields->WHINING_ANIM_HASH =
       iVar1;
  return;
}


