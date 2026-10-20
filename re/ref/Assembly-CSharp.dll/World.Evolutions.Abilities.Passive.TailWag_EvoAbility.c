// RVA 0x6974e0


int32_t World_Evolutions_Abilities_Passive_TailWag_EvoAbility__get_EvolutionAbilityId
                  (World_Evolutions_Abilities_Passive_TailWag_EvoAbility_o *__this,
                  MethodInfo *method)

{
  return 0x517;
}


// RVA 0x696e50


void World_Evolutions_Abilities_Passive_TailWag_EvoAbility__Initialize
               (World_Evolutions_Abilities_Passive_TailWag_EvoAbility_o *__this,MethodInfo *method)

{
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *pUVar3;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde386 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<TailWag_EvoAbilityData>_Initialize__
                 );
    cRam0000000184bde386 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<TailWag_EvoAbilityData>_Initialize__
             ,in_R8);
  pMVar1 = this->_tailWagSuccessFeedback;
  pUVar3 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
              (pMVar1,pUVar3,(pMVar1->klass->vtable)._13_Initialization.method);
    pMVar1 = this->_tailWagFailFeedback;
    pUVar3 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
                                              (*(pMVar1->klass->vtable)._13_Initialization.methodPtr)
                (pMVar1,pUVar3,(pMVar1->klass->vtable)._13_Initialization.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x697440


void World_Evolutions_Abilities_Passive_TailWag_EvoAbility__Update
               (World_Evolutions_Abilities_Passive_TailWag_EvoAbility_o *__this,MethodInfo *method)

{
  float *pfVar1;
  byte bVar2;
  World_Characters_PlayerCharacter_o *pWVar3;
  World_Characters_EffectArea_o *pWVar4;
  System_Collections_Generic_List_IAttackableEntity__o *pSVar5;
  World_Characters_PlayerCharmController_o *__this_00;
  System_Collections_Generic_List_IAttackableEntity__c *pSVar6;
  Il2CppRuntimeInterfaceOffsetPair *pIVar7;
  MoreMountains_TopDownEngine_Health_o *__this_01;
  code *pcVar8;
  bool bVar9;
  bool bVar10;
  int iVar11;
  VirtualInvokeData *pVVar12;
  World_AI_AIDetectionController_o *pWVar13;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar14;
  ushort uVar15;
  ushort uVar16;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar18;
  World_AI_AIDetectionController_o *pWVar19;
  World_AI_AIDetectionController_o *pWVar20;
  float fVar21;
  undefined8 uStack_48;
  float fStack_40;
  undefined1 auStack_38 [16];
  World_AI_AIDetectionController_o *pWVar17;
  
  if (cRam0000000184bde387 == '\0') {
    auStack_38._8_8_ = &UNK_18069745e;
    il2cpp_init_metadata();
    cRam0000000184bde387 = '\x01';
  }
  if (0 < this->super.super._CurrentLevel_k__BackingField) {
    auStack_38._8_8_ = &UNK_180697472;
    fVar21 = UnityEngine_Time__get_time();
    pfVar1 = &this->_nextTailWagTime;
    if (*pfVar1 <= fVar21 && fVar21 != *pfVar1) {
      this->_nextTailWagTime = fVar21 + this->_timeBetweenTailWags;
      pWVar3 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
      if (((pWVar3 == (World_Characters_PlayerCharacter_o *)0x0) ||
          (pWVar4 = this->_effectArea, pWVar4 == (World_Characters_EffectArea_o *)0x0))
         || (pSVar5 = (pWVar4->fields)._enemiesWithinArea,
            pSVar5 == (System_Collections_Generic_List_IAttackableEntity__o *)0x0)) {
code_r0x000180697430:
        /*NullRef*/ THROW();
        return;
      }
      __this_00 = (pWVar3->fields)._playerCharmController;
      bVar9 = false;
      pWVar20 = (World_AI_AIDetectionController_o *)0x0;
      pWVar19 = pWVar20;
      do {
        pSVar6 = pSVar5->klass;
        uVar16._0_1_ = (pSVar6->_2).rank;
        uVar16._1_1_ = (pSVar6->_2).minimumAlignment;
        if (uVar16 != 0) {
          pIVar7 = (pSVar6->_1).interfaceOffsets;
          pWVar17 = pWVar20;
          do {
            if (pIVar7[(longlong)pWVar17].interfaceType ==
                (Il2CppClass *)
                System_Collections_Generic_IReadOnlyCollection<IAttackableEntity>_TypeInfo) {
              pVVar12 = &(pSVar6->vtable)._0_Equals + pIVar7[(longlong)pWVar17].offset;
              goto code_r0x000180697226;
            }
            uVar15 = (short)pWVar17 + 1;
            pWVar17 = (World_AI_AIDetectionController_o *)(ulonglong)uVar15;
          } while (uVar15 < uVar16);
        }
        pVVar12 = (VirtualInvokeData *)
                  FUN_18044cf50(pSVar5,
                                System_Collections_Generic_IReadOnlyCollection<IAttackableEntity>_TypeInfo
                               );
code_r0x000180697226:
        iVar11 = (*pVVar12->methodPtr)(pSVar5);
        if (iVar11 <= (int)pWVar19) {
          if (bVar9) {
            pMVar18 = this->_tailWagSuccessFeedback;
          }
          else {
            pMVar18 = this->_tailWagFailFeedback;
          }
          if (pMVar18 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
            __this_02 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this);
            if (__this_02 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180697430;
            pUVar14 = UnityEngine_Transform__get_position
                                ((UnityEngine_Vector3_o *)auStack_38,__this_02);
            uStack_48._0_4_ = (pUVar14->fields).x;
            uStack_48._4_4_ = (pUVar14->fields).y;
            fStack_40 = (pUVar14->fields).z;
            (*(pMVar18->klass->vtable)._17_PlayFeedbacks.methodPtr)
                      (pMVar18,&uStack_48,0x3f800000,0,
                       (pMVar18->klass->vtable)._17_PlayFeedbacks.method);
          }
          return;
        }
        pSVar6 = pSVar5->klass;
        uVar15._0_1_ = (pSVar6->_2).rank;
        uVar15._1_1_ = (pSVar6->_2).minimumAlignment;
        if (uVar15 != 0) {
          pIVar7 = (pSVar6->_1).interfaceOffsets;
          pWVar17 = pWVar20;
          do {
            if (pIVar7[(longlong)pWVar17].interfaceType ==
                (Il2CppClass *)System_Collections_Generic_IReadOnlyList<IAttackableEntity>_TypeInfo)
            {
              pVVar12 = &(pSVar6->vtable)._0_Equals + pIVar7[(longlong)pWVar17].offset;
              goto code_r0x000180697282;
            }
            uVar16 = (short)pWVar17 + 1;
            pWVar17 = (World_AI_AIDetectionController_o *)(ulonglong)uVar16;
          } while (uVar16 < uVar15);
        }
        pVVar12 = (VirtualInvokeData *)
                  FUN_18044cf50(pSVar5,
                                System_Collections_Generic_IReadOnlyList<IAttackableEntity>_TypeInfo
                                ,0);
code_r0x000180697282:
        pWVar13 = (World_AI_AIDetectionController_o *)
                  (*pVVar12->methodPtr)(pSVar5,pWVar19,pVVar12->method);
        pWVar17 = pWVar20;
        if (pWVar13 != (World_AI_AIDetectionController_o *)0x0) {
          bVar2 = (World_AI_AIDetectionController_TypeInfo->_2).naturalAligment;
          if (((pWVar13->klass->_2).naturalAligment < bVar2) ||
             (bVar10 = true,
             (pWVar13->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
             (Il2CppClass *)World_AI_AIDetectionController_TypeInfo)) {
            bVar10 = false;
          }
          if (bVar10) {
            pWVar17 = pWVar13;
          }
        }
        bVar10 = UnityEngine_Object__op_Equality
                           ((UnityEngine_Object_o *)pWVar17,(UnityEngine_Object_o *)0x0);
        if (!bVar10) {
          if ((pWVar17 == (World_AI_AIDetectionController_o *)0x0) ||
             (__this_01 = (pWVar17->fields)._health,
             __this_01 == (MoreMountains_TopDownEngine_Health_o *)0x0)) goto code_r0x000180697430;
          bVar10 = MoreMountains_TopDownEngine_Health__get_IsAlive(__this_01);
          if (bVar10) {
            if (__this_00 == (World_Characters_PlayerCharmController_o *)0x0)
            goto code_r0x000180697430;
            bVar10 = World_Characters_PlayerCharmController__TryCharm
                               (__this_00,pWVar17,this->_charmChanceIncrease,false);
            if (bVar10) {
              bVar9 = true;
            }
          }
        }
        pWVar19 = (World_AI_AIDetectionController_o *)(ulonglong)((int)pWVar19 + 1);
      } while( true );
    }
  }
  return;
}


// RVA 0x696ef0


void World_Evolutions_Abilities_Passive_TailWag_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Passive_TailWag_EvoAbility_o *__this,
               int32_t levelUpRarity,MethodInfo *method)

{
  int iVar1;
  Il2CppObject *pIVar2;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this_00;
  World_Characters_EffectArea_o *__this_01;
  code *pcVar3;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar4;
  World_Stats_PlayerStats_o *pWVar5;
  undefined4 in_register_00000014;
  float fVar6;
  
  if (cRam0000000184bde388 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<TailWag_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                  ,CONCAT44(in_register_00000014,levelUpRarity));
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<TailWag_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                 );
    il2cpp_init_metadata();
    cRam0000000184bde388 = '\x01';
  }
  pWVar5 = World_Stats_PlayerStats__get_Instance();
  pIVar2 = this->super.super._evolutionAbilityData;
  if (pIVar2 != (Il2CppObject *)0x0) {
    fVar6 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetDeltaValueForCurrentLevel
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (World_Evolutions_Abilities_Attacks_PercentageDataRarityMappings_array *)
                       pIVar2[3].klass,&this->_effectAreaSizeChangedSoFar,
                       (System_Nullable_ERarity__o)0x0,true,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<TailWag_EvoAbilityData>_GetDeltaValueForCurrentLevel__
                      );
    if ((pWVar5 != (World_Stats_PlayerStats_o *)0x0) &&
       (__this_00 = (pWVar5->fields).EffectAreaSize,
       __this_00 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) {
      World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                (__this_00,fVar6 + (__this_00->fields)._currentPercentageValue);
      pIVar2 = this->super.super._evolutionAbilityData;
      if (pIVar2 != (Il2CppObject *)0x0) {
        WVar4 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                          ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                           (System_Object_array *)pIVar2[2].klass,
                           (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                           (System_Nullable_ERarity__o)0x0,
                           _Method_World_Evolutions_Abilities_AEvolutionAbility<TailWag_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                          );
        pIVar2 = this->super.super._evolutionAbilityData;
        this->_timeBetweenTailWags = (float)WVar4.fields.Value;
        if (pIVar2 != (Il2CppObject *)0x0) {
          WVar4 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                             (System_Object_array *)pIVar2[2].monitor,
                             (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                             (System_Nullable_ERarity__o)0x0,
                             _Method_World_Evolutions_Abilities_AEvolutionAbility<TailWag_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                            );
          iVar1 = this->super.super._CurrentLevel_k__BackingField;
          this->_charmChanceIncrease = (float)WVar4.fields.Value;
          if (iVar1 == 1) {
            fVar6 = UnityEngine_Time__get_time();
            __this_01 = this->_effectArea;
            this->_nextTailWagTime = fVar6 + this->_timeBetweenTailWags;
            if (__this_01 == (World_Characters_EffectArea_o *)0x0) goto code_r0x000180697037;
            World_Characters_EffectArea__RegisterUser
                      (__this_01,(World_Characters_IAreaOfEffectUser_o *)__this);
          }
          return;
        }
      }
    }
  }
code_r0x000180697037:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6970c0


void World_Evolutions_Abilities_Passive_TailWag_EvoAbility__TryCharm
               (World_Evolutions_Abilities_Passive_TailWag_EvoAbility_o *__this,MethodInfo *method)

{
  byte bVar1;
  World_Characters_PlayerCharacter_o *pWVar2;
  World_Characters_EffectArea_o *pWVar3;
  System_Collections_Generic_List_IAttackableEntity__o *pSVar4;
  World_Characters_PlayerCharmController_o *__this_00;
  System_Collections_Generic_List_IAttackableEntity__c *pSVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  MoreMountains_TopDownEngine_Health_o *__this_01;
  code *pcVar7;
  bool bVar8;
  ushort uVar14;
  ushort uVar15;
  bool bVar9;
  int iVar10;
  VirtualInvokeData *pVVar11;
  World_AI_AIDetectionController_o *pWVar12;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar13;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar17;
  World_AI_AIDetectionController_o *pWVar18;
  World_AI_AIDetectionController_o *pWVar19;
  undefined8 uStack_48;
  float fStack_40;
  UnityEngine_Vector3_o UStack_38;
  World_AI_AIDetectionController_o *pWVar16;
  
  pWVar2 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (((pWVar2 == (World_Characters_PlayerCharacter_o *)0x0) ||
      (pWVar3 = this->_effectArea, pWVar3 == (World_Characters_EffectArea_o *)0x0)) ||
     (pSVar4 = (pWVar3->fields)._enemiesWithinArea,
     pSVar4 == (System_Collections_Generic_List_IAttackableEntity__o *)0x0)) {
code_r0x000180697430:
    /*NullRef*/ THROW();
    return;
  }
  __this_00 = (pWVar2->fields)._playerCharmController;
  bVar8 = false;
  pWVar19 = (World_AI_AIDetectionController_o *)0x0;
  pWVar18 = pWVar19;
  do {
    pSVar5 = pSVar4->klass;
    uVar15._0_1_ = (pSVar5->_2).rank;
    uVar15._1_1_ = (pSVar5->_2).minimumAlignment;
    if (uVar15 != 0) {
      pIVar6 = (pSVar5->_1).interfaceOffsets;
      pWVar16 = pWVar19;
      do {
        if (pIVar6[(longlong)pWVar16].interfaceType ==
            (Il2CppClass *)
            System_Collections_Generic_IReadOnlyCollection<IAttackableEntity>_TypeInfo) {
          pVVar11 = &(pSVar5->vtable)._0_Equals + pIVar6[(longlong)pWVar16].offset;
          goto code_r0x000180697226;
        }
        uVar14 = (short)pWVar16 + 1;
        pWVar16 = (World_AI_AIDetectionController_o *)(ulonglong)uVar14;
      } while (uVar14 < uVar15);
    }
    pVVar11 = (VirtualInvokeData *)
              FUN_18044cf50(pSVar4,
                            System_Collections_Generic_IReadOnlyCollection<IAttackableEntity>_TypeInfo
                           );
code_r0x000180697226:
    iVar10 = (*pVVar11->methodPtr)(pSVar4);
    if (iVar10 <= (int)pWVar18) {
      if (bVar8) {
        pMVar17 = this->_tailWagSuccessFeedback;
      }
      else {
        pMVar17 = this->_tailWagFailFeedback;
      }
      if (pMVar17 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
        __this_02 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this);
        if (__this_02 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180697430;
        pUVar13 = UnityEngine_Transform__get_position(&UStack_38,__this_02);
        uStack_48._0_4_ = (pUVar13->fields).x;
        uStack_48._4_4_ = (pUVar13->fields).y;
        fStack_40 = (pUVar13->fields).z;
        (*(pMVar17->klass->vtable)._17_PlayFeedbacks.methodPtr)
                  (pMVar17,&uStack_48,0x3f800000,0,(pMVar17->klass->vtable)._17_PlayFeedbacks.method
                  );
      }
      return;
    }
    pSVar5 = pSVar4->klass;
    uVar14._0_1_ = (pSVar5->_2).rank;
    uVar14._1_1_ = (pSVar5->_2).minimumAlignment;
    if (uVar14 != 0) {
      pIVar6 = (pSVar5->_1).interfaceOffsets;
      pWVar16 = pWVar19;
      do {
        if (pIVar6[(longlong)pWVar16].interfaceType ==
            (Il2CppClass *)System_Collections_Generic_IReadOnlyList<IAttackableEntity>_TypeInfo) {
          pVVar11 = &(pSVar5->vtable)._0_Equals + pIVar6[(longlong)pWVar16].offset;
          goto code_r0x000180697282;
        }
        uVar15 = (short)pWVar16 + 1;
        pWVar16 = (World_AI_AIDetectionController_o *)(ulonglong)uVar15;
      } while (uVar15 < uVar14);
    }
    pVVar11 = (VirtualInvokeData *)
              FUN_18044cf50(pSVar4,
                            System_Collections_Generic_IReadOnlyList<IAttackableEntity>_TypeInfo,0);
code_r0x000180697282:
    pWVar12 = (World_AI_AIDetectionController_o *)
              (*pVVar11->methodPtr)(pSVar4,pWVar18,pVVar11->method);
    pWVar16 = pWVar19;
    if (pWVar12 != (World_AI_AIDetectionController_o *)0x0) {
      bVar1 = (World_AI_AIDetectionController_TypeInfo->_2).naturalAligment;
      if (((pWVar12->klass->_2).naturalAligment < bVar1) ||
         (bVar9 = true,
         (pWVar12->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
         (Il2CppClass *)World_AI_AIDetectionController_TypeInfo)) {
        bVar9 = false;
      }
      if (bVar9) {
        pWVar16 = pWVar12;
      }
    }
    bVar9 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pWVar16,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                      );
    if (!bVar9) {
      if ((pWVar16 == (World_AI_AIDetectionController_o *)0x0) ||
         (__this_01 = (pWVar16->fields)._health,
         __this_01 == (MoreMountains_TopDownEngine_Health_o *)0x0)) goto code_r0x000180697430;
      bVar9 = MoreMountains_TopDownEngine_Health__get_IsAlive(__this_01);
      if (bVar9) {
        if (__this_00 == (World_Characters_PlayerCharmController_o *)0x0) goto code_r0x000180697430;
        bVar9 = World_Characters_PlayerCharmController__TryCharm
                          (__this_00,pWVar16,this->_charmChanceIncrease,false);
        if (bVar9) {
          bVar8 = true;
        }
      }
    }
    pWVar18 = (World_AI_AIDetectionController_o *)(ulonglong)((int)pWVar18 + 1);
  } while( true );
}


// RVA 0x697040


void World_Evolutions_Abilities_Passive_TailWag_EvoAbility__PlayAnimation
               (World_Evolutions_Abilities_Passive_TailWag_EvoAbility_o *__this,bool hasCharmed,
               MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar2;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar3;
  undefined8 uStack_28;
  float fStack_20;
  UnityEngine_Vector3_o UStack_18;
  
  if (hasCharmed) {
    pMVar3 = this->_tailWagSuccessFeedback;
  }
  else {
    pMVar3 = this->_tailWagFailFeedback;
  }
  if (pMVar3 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (__this_00 == (UnityEngine_Transform_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pUVar2 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
    uStack_28._0_4_ = (pUVar2->fields).x;
    uStack_28._4_4_ = (pUVar2->fields).y;
    fStack_20 = (pUVar2->fields).z;
    (*(pMVar3->klass->vtable)._17_PlayFeedbacks.methodPtr)
              (pMVar3,&uStack_28,0x3f800000,0,(pMVar3->klass->vtable)._17_PlayFeedbacks.method);
  }
  return;
}


// RVA 0x696dc0


void World_Evolutions_Abilities_Passive_TailWag_EvoAbility__DoResetToInitialLevel
               (World_Evolutions_Abilities_Passive_TailWag_EvoAbility_o *__this,MethodInfo *method)

{
  World_Characters_EffectArea_o *pWVar1;
  System_Collections_Generic_HashSet_object__o *__this_00;
  System_Collections_Generic_HashSet_IAreaOfEffectUser__o *pSVar2;
  UnityEngine_SpriteRenderer_o *__this_01;
  code *pcVar3;
  World_Stats_PlayerStats_o *pWVar4;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde38a == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<TailWag_EvoAbilityData>_DoResetToInitialLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<TailWag_EvoAbilityData>_ResetStat__
                 );
    cRam0000000184bde38a = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<TailWag_EvoAbilityData>_DoResetToInitialLevel__
             ,in_R8);
  pWVar4 = World_Stats_PlayerStats__get_Instance();
  if (pWVar4 != (World_Stats_PlayerStats_o *)0x0) {
    World_Evolutions_Abilities_AEvolutionAbility<object>__ResetStat
              ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
               (pWVar4->fields).EffectAreaSize,&this->_effectAreaSizeChangedSoFar,
               _Method_World_Evolutions_Abilities_AEvolutionAbility<TailWag_EvoAbilityData>_ResetStat__
              );
    pWVar1 = this->_effectArea;
    this->_timeBetweenTailWags = 0.0;
    this->_charmChanceIncrease = 0.0;
    if (pWVar1 != (World_Characters_EffectArea_o *)0x0) {
      if (cRam0000000184bde80e == '\0') {
        il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IAreaOfEffectUser>_Remove__,__this,
                      0);
        cRam0000000184bde80e = '\x01';
      }
      if (__this == (World_Evolutions_Abilities_Passive_TailWag_EvoAbility_o *)0x0) {
        return;
      }
      __this_00 = (System_Collections_Generic_HashSet_object__o *)
                  (pWVar1->fields)._activeAreaOfEffectUsers;
      if (__this_00 != (System_Collections_Generic_HashSet_object__o *)0x0) {
        System_Collections_Generic_HashSet<object>__Remove
                  (__this_00,(Il2CppObject *)__this,
                   _Method_System_Collections_Generic_HashSet<IAreaOfEffectUser>_Remove__);
        pSVar2 = (pWVar1->fields)._activeAreaOfEffectUsers;
        if ((pSVar2 != (System_Collections_Generic_HashSet_IAreaOfEffectUser__o *)0x0) &&
           (__this_01 = (pWVar1->fields)._spriteRenderer,
           __this_01 != (UnityEngine_SpriteRenderer_o *)0x0)) {
          UnityEngine_Renderer__set_enabled
                    ((UnityEngine_Renderer_o *)__this_01,0 < (pSVar2->fields)._count);
          return;
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6974a0


void World_Evolutions_Abilities_Passive_TailWag_EvoAbility___ctor
               (World_Evolutions_Abilities_Passive_TailWag_EvoAbility_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde38b == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_APassiveEvolutionAbility<TailWag_EvoAbilityData>__ctor__
                 );
    cRam0000000184bde38b = '\x01';
  }
  return;
}


