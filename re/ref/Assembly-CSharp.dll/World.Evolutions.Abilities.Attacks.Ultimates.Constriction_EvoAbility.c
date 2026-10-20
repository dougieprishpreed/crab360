// RVA 0x6ba7e0


int32_t World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility__get_AttackAbilityId
                  (World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility_o *__this,
                  MethodInfo *method)

{
  return 0x12f;
}


// RVA 0x6ba7f0


System_String_o *
World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility__get_StatusProviderName
          (World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility_o *__this,
          MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  World_Characters_IStatCharacter_o *pWVar3;
  System_String_o *pSVar4;
  System_String_o *pSVar5;
  undefined8 uVar6;
  System_IndexOutOfRangeException_o *pSVar7;
  System_String_o *pSVar8;
  
  if (cRam0000000184bde5ba == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Constriction_EvoAbilityData>_get_StatCharacter__
                 );
    il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
    il2cpp_init_metadata(&Str__Constriction_EvoAbility);
    cRam0000000184bde5ba = '\x01';
  }
  pWVar3 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                     ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                      _Method_World_Evolutions_Abilities_AEvolutionAbility<Constriction_EvoAbilityData>_get_StatCharacter__
                     );
  if (pWVar3 == (World_Characters_IStatCharacter_o *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pSVar8 = (System_String_o *)(*pcVar2)();
    return pSVar8;
  }
  pSVar4 = (System_String_o *)FUN_180003600(3,IMonoBehaviour_TypeInfo,pWVar3);
  pSVar8 = _Str__Constriction_EvoAbility;
  if ((pSVar4 == (System_String_o *)0x0) || ((pSVar4->fields)._stringLength == 0)) {
    if ((_Str__Constriction_EvoAbility != (System_String_o *)0x0) &&
       ((_Str__Constriction_EvoAbility->fields)._stringLength != 0)) {
      return _Str__Constriction_EvoAbility;
    }
    return (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  }
  if ((_Str__Constriction_EvoAbility == (System_String_o *)0x0) ||
     ((_Str__Constriction_EvoAbility->fields)._stringLength == 0)) {
    return pSVar4;
  }
  iVar1 = (pSVar4->fields)._stringLength;
  pSVar5 = (System_String_o *)
           func_0x000180474550((_Str__Constriction_EvoAbility->fields)._stringLength + iVar1,
                               _Str__Constriction_EvoAbility,0);
  if (pSVar5 == (System_String_o *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pSVar8 = (System_String_o *)(*pcVar2)();
    return pSVar8;
  }
  if ((pSVar4->fields)._stringLength <= (pSVar5->fields)._stringLength) {
    System_Buffer__Memmove
              ((uint8_t *)&(pSVar5->fields)._firstChar,(uint8_t *)&(pSVar4->fields)._firstChar,
               (pSVar4->fields)._stringLength * 2);
    if ((pSVar8->fields)._stringLength <= (pSVar5->fields)._stringLength - iVar1) {
      System_Buffer__Memmove
                ((uint8_t *)(&(pSVar5->fields)._firstChar + iVar1),
                 (uint8_t *)&(pSVar8->fields)._firstChar,(pSVar8->fields)._stringLength * 2);
      return pSVar5;
    }
    uVar6 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
    pSVar7 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar6);
    System_IndexOutOfRangeException___ctor(pSVar7);
    uVar6 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
    FUN_18044fd80(pSVar7,uVar6);
    pcVar2 = (code *)swi(3);
    pSVar8 = (System_String_o *)(*pcVar2)();
    return pSVar8;
  }
  uVar6 = func_0x00018044faf0(&System_IndexOutOfRangeException_TypeInfo);
  pSVar7 = (System_IndexOutOfRangeException_o *)func_0x00018044fd60(uVar6);
  System_IndexOutOfRangeException___ctor(pSVar7);
  uVar6 = func_0x00018044faf0(&Method_System_String_FillStringChecked__);
  FUN_18044fd80(pSVar7,uVar6);
  pcVar2 = (code *)swi(3);
  pSVar8 = (System_String_o *)(*pcVar2)();
  return pSVar8;
}


// RVA 0x6ba4d0


void World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility__Update
               (World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility_o *__this,
               MethodInfo *method)

{
  int index;
  System_Collections_Generic_List_Constriction_EvoAbility_DoTTracker__o *pSVar1;
  World_Characters_PlayerCharacter_o *__this_00;
  code *pcVar2;
  UnityEngine_UIElements_UIR_RenderData_o *enemyHealth;
  undefined4 uVar3;
  UnityEngine_UIElements_UIR_Entry_o *__this_01;
  bool bVar4;
  float fVar5;
  UnityEngine_UIElements_UIR_RenderTreeManager_VisualChangesProcessor_EntryProcessingInfo_o
  aUStack_48 [2];
  
  if (cRam0000000184bde5bb == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<Constriction_EvoAbility_DoTTracker>_RemoveAt__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<Constriction_EvoAbility_DoTTracker>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<Constriction_EvoAbility_DoTTracker>_get_Item__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<Constriction_EvoAbility_DoTTracker>_set_Item__
                 );
    il2cpp_init_metadata();
    cRam0000000184bde5bb = '\x01';
  }
  if (this->_isConstricting != false) {
    fVar5 = UnityEngine_Time__get_time();
    pSVar1 = this->_stunnedEnemies;
    if (pSVar1 == (System_Collections_Generic_List_Constriction_EvoAbility_DoTTracker__o *)0x0) {
DAT_1806ba73d:
      /*NullRef*/ THROW();
      return;
    }
    index = (pSVar1->fields)._size;
joined_r0x0001806ba576:
    index = index + -1;
    if (-1 < index) {
      pSVar1 = this->_stunnedEnemies;
      if ((pSVar1 != (System_Collections_Generic_List_Constriction_EvoAbility_DoTTracker__o *)0x0)
         && (System_Collections_Generic_List<AsyncOperationHandle<object>>__get_Item
                       (aUStack_48,
                        (System_Collections_Generic_List_RenderTreeManager_VisualChangesProcessor_EntryProcessingInfo__o
                         *)pSVar1,index,
                        _Method_System_Collections_Generic_List<Constriction_EvoAbility_DoTTracker>_get_Item__
                       ), __this_01 = aUStack_48[0].fields.rootEntry,
            uVar3 = aUStack_48[0].fields._12_4_, enemyHealth = aUStack_48[0].fields.renderData,
            (MoreMountains_TopDownEngine_Health_o *)aUStack_48[0].fields.renderData !=
            (MoreMountains_TopDownEngine_Health_o *)0x0)) {
        if (0.0 < ((MoreMountains_TopDownEngine_Health_Fields *)
                  &(aUStack_48[0].fields.renderData)->fields)->CurrentHealth)
        goto code_r0x0001806ba5bd;
        goto code_r0x0001806ba637;
      }
      goto DAT_1806ba73d;
    }
    if (fVar5 < this->_stunEndTime) {
      pSVar1 = this->_stunnedEnemies;
      if (pSVar1 == (System_Collections_Generic_List_Constriction_EvoAbility_DoTTracker__o *)0x0)
      goto DAT_1806ba73d;
      if ((pSVar1->fields)._size != 0) {
        __this_00 = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                    _Instance_k__BackingField;
        if (__this_00 == (World_Characters_PlayerCharacter_o *)0x0) goto DAT_1806ba73d;
        bVar4 = World_Characters_PlayerCharacter__get_IsInBurrow(__this_00);
        if (!bVar4) {
          return;
        }
      }
    }
    World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility__Unconstrict
              (__this);
  }
  return;
code_r0x0001806ba5bd:
  if (((float)aUStack_48[0].fields.type <= fVar5) && (0 < (int)aUStack_48[0].fields._12_4_)) {
    World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility__ApplyDamageOverTime
              (__this,(MoreMountains_TopDownEngine_Health_o *)aUStack_48[0].fields.renderData);
    if ((uVar3 + -1 < 1) ||
       (((MoreMountains_TopDownEngine_Health_Fields *)&enemyHealth->fields)->CurrentHealth <= 0.0))
    {
code_r0x0001806ba637:
      World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility__ChangeStunState
                (__this,(MoreMountains_TopDownEngine_Health_o *)enemyHealth,false)
      ;
      pSVar1 = this->_stunnedEnemies;
      if ((pSVar1 == (System_Collections_Generic_List_Constriction_EvoAbility_DoTTracker__o *)0x0)
         || (System_Collections_Generic_List<AsyncOperationHandle<object>>__RemoveAt
                       ((System_Collections_Generic_List_RenderTreeManager_VisualChangesProcessor_EntryProcessingInfo__o
                         *)pSVar1,index,
                        _Method_System_Collections_Generic_List<Constriction_EvoAbility_DoTTracker>_RemoveAt__
                       ), __this_01 == (UnityEngine_UIElements_UIR_Entry_o *)0x0))
      goto DAT_1806ba73d;
      World_Evolutions_Abilities_Attacks_Ultimates_ConstrictionTemplate__Hide
                ((World_Evolutions_Abilities_Attacks_Ultimates_ConstrictionTemplate_o *)__this_01);
    }
    else {
      pSVar1 = this->_stunnedEnemies;
      if (pSVar1 == (System_Collections_Generic_List_Constriction_EvoAbility_DoTTracker__o *)0x0)
      goto DAT_1806ba73d;
      aUStack_48[0].fields.type = (int32_t)(fVar5 + this->_timeBetweenDotApplications);
      aUStack_48[0].fields.renderData = enemyHealth;
      aUStack_48[0].fields._12_4_ = uVar3 + -1;
      aUStack_48[0].fields.rootEntry = __this_01;
      System_Collections_Generic_List<AsyncOperationHandle<object>>__set_Item
                ((System_Collections_Generic_List_RenderTreeManager_VisualChangesProcessor_EntryProcessingInfo__o
                  *)pSVar1,index,aUStack_48,
                 _Method_System_Collections_Generic_List<Constriction_EvoAbility_DoTTracker>_set_Item__
                );
    }
  }
  goto joined_r0x0001806ba576;
}


// RVA 0x6b9230


void World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility_o *__this,
               int32_t levelUpRarity,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  code *pcVar2;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar3;
  UnityEngine_Vector2_o UVar4;
  float fStackX_c;
  
  if (cRam0000000184bde5bc == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Constriction_EvoAbilityData>_OnAddedLevel__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Constriction_EvoAbilityData>_GetValueForCurrentLevel<AttackDamageDataWrapper__AttackDamageDataRarityMappings>__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Constriction_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                 );
    cRam0000000184bde5bc = '\x01';
  }
  World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<object>__OnAddedLevel
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,levelUpRarity,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Constriction_EvoAbilityData>_OnAddedLevel__
            );
  pIVar1 = this->super.super.super._evolutionAbilityData;
  if (pIVar1 != (Il2CppObject *)0x0) {
    UVar4 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<AttackDamageDataWrapper__object>
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (System_Object_array *)pIVar1[6].klass,(UnityEngine_Vector2_o)0x0,
                       (System_Nullable_ERarity__o)0x0,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<Constriction_EvoAbilityData>_GetValueForCurrentLevel<AttackDamageDataWrapper__AttackDamageDataRarityMappings>__
                      );
    pIVar1 = this->super.super.super._evolutionAbilityData;
    fStackX_c = UVar4.fields.y;
    this->_damageMultiplier.fields.y = fStackX_c;
    this->_damageMultiplier.fields.x = UVar4.fields.x;
    if (pIVar1 != (Il2CppObject *)0x0) {
      WVar3 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                        ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                         (System_Object_array *)pIVar1[6].monitor,
                         (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                         (System_Nullable_ERarity__o)0x0,
                         _Method_World_Evolutions_Abilities_AEvolutionAbility<Constriction_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                        );
      pIVar1 = this->super.super.super._evolutionAbilityData;
      this->_stunDuration = (float)WVar3.fields.Value;
      if (pIVar1 != (Il2CppObject *)0x0) {
        WVar3 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                          ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                           (System_Object_array *)pIVar1[7].klass,
                           (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                           (System_Nullable_ERarity__o)0x0,
                           _Method_World_Evolutions_Abilities_AEvolutionAbility<Constriction_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                          );
        this->_timeBetweenDotApplications = (float)WVar3.fields.Value;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b9bc0


void World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility__OnLinkedToNewWeapon
               (World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility_o *__this,
               MethodInfo *method)

{
  ushort uVar1;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar2;
  Il2CppObject *pIVar3;
  Helpers_Events_EventBinder_o *pHVar4;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar5;
  World_Characters_IStatCharacter_c *pWVar6;
  Il2CppRuntimeInterfaceOffsetPair *pIVar7;
  Helpers_Events_Event_o *source;
  code *pcVar8;
  undefined8 uVar9;
  longlong lVar10;
  System_Action_T0__T1__T2__T3__o *pSVar11;
  World_Characters_IStatCharacter_o *pWVar12;
  VirtualInvokeData *pVVar13;
  System_Action_o *listener;
  ushort uVar14;
  
  if (cRam0000000184bde5bd == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Constriction_EvoAbilityData>_OnLinkedToNewWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Constriction_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Constriction_EvoAbilityData>_get_StatCharacter__
                 );
    il2cpp_init_metadata(&System_Action<EICCharacterAttack>_TypeInfo);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility_OnAfterAttack__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility_OnAttackedEnemy__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility_OnBeforeAttack__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility_Unconstrict__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<EICCharacterAttack>__);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<Health>_TypeInfo);
    cRam0000000184bde5bd = '\x01';
  }
  World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<object>__OnLinkedToNewWeapon
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Constriction_EvoAbilityData>_OnLinkedToNewWeapon__
            );
  pWVar2 = this->super.super._CurrentLinkedWeapon_k__BackingField;
  uVar9 = func_0x00018044fd60(UnityEngine_Events_UnityAction<Health>_TypeInfo);
  System_Action<object>___ctor();
  if (pWVar2 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
    (*(pWVar2->klass->vtable)._61_ListenForHitHealthDamageable.methodPtr)
              (pWVar2,uVar9,(pWVar2->klass->vtable)._61_ListenForHitHealthDamageable.method);
    pIVar3 = this->super.super.super._evolutionAbilityData;
    if (pIVar3 != (Il2CppObject *)0x0) {
      if (*(char *)((longlong)&pIVar3[7].monitor + 5) != '\0') {
        pWVar2 = this->super.super._CurrentLinkedWeapon_k__BackingField;
        if ((pWVar2 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) ||
           ((pWVar2->fields)._StatCharacterOwner_k__BackingField ==
            (World_Characters_IStatCharacter_o *)0x0)) goto code_r0x0001806b9f34;
        pHVar4 = this->super.super._linkedWeaponEventBinder;
        lVar10 = FUN_180003600(4,World_Characters_IStatCharacter_TypeInfo);
        if (lVar10 == 0) goto code_r0x0001806b9f34;
        pHVar5 = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(lVar10 + 0x108);
        pSVar11 = (System_Action_T0__T1__T2__T3__o *)
                  func_0x00018044fd60(System_Action<EICCharacterAttack>_TypeInfo);
        System_Action<object>___ctor();
        if (pHVar4 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001806b9f34;
        Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                  (pHVar4,pHVar5,pSVar11,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<EICCharacterAttack>__);
      }
      pWVar2 = this->super.super._CurrentLinkedWeapon_k__BackingField;
      if ((pWVar2 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) &&
         ((pWVar2->fields)._StatCharacterOwner_k__BackingField !=
          (World_Characters_IStatCharacter_o *)0x0)) {
        pHVar4 = this->super.super._linkedWeaponEventBinder;
        lVar10 = FUN_180003600(4,World_Characters_IStatCharacter_TypeInfo);
        if (lVar10 != 0) {
          pHVar5 = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(lVar10 + 0x110);
          pSVar11 = (System_Action_T0__T1__T2__T3__o *)
                    func_0x00018044fd60(System_Action<EICCharacterAttack>_TypeInfo);
          System_Action<object>___ctor();
          if (pHVar4 != (Helpers_Events_EventBinder_o *)0x0) {
            Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                      (pHVar4,pHVar5,pSVar11,false,1000,
                       _Method_Helpers_Events_EventBinder_Bind<EICCharacterAttack>__);
            pIVar3 = this->super.super.super._evolutionAbilityData;
            if (pIVar3 != (Il2CppObject *)0x0) {
              if (*(char *)((longlong)&pIVar3[7].monitor + 4) == '\0') {
                return;
              }
              pHVar4 = this->super.super._linkedWeaponEventBinder;
              pWVar12 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                                  ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)
                                   __this,
                                   _Method_World_Evolutions_Abilities_AEvolutionAbility<Constriction_EvoAbilityData>_get_StatCharacter__
                                  );
              if (pWVar12 != (World_Characters_IStatCharacter_o *)0x0) {
                pWVar6 = pWVar12->klass;
                uVar1._0_1_ = (pWVar6->_2).rank;
                uVar1._1_1_ = (pWVar6->_2).minimumAlignment;
                if (uVar1 != 0) {
                  pIVar7 = (pWVar6->_1).interfaceOffsets;
                  uVar14 = 0;
                  do {
                    if (pIVar7[uVar14].interfaceType ==
                        (Il2CppClass *)World_Characters_IStatCharacter_TypeInfo) {
                      pVVar13 = pWVar6->vtable + (pIVar7[uVar14].offset + 5);
                      goto code_r0x0001806b9e99;
                    }
                    uVar14 = uVar14 + 1;
                  } while (uVar14 < uVar1);
                }
                pVVar13 = (VirtualInvokeData *)
                          FUN_18044cf50(pWVar12,World_Characters_IStatCharacter_TypeInfo,5);
code_r0x0001806b9e99:
                lVar10 = (*pVVar13->methodPtr)(pWVar12,pVVar13->method);
                if (lVar10 != 0) {
                  source = *(Helpers_Events_Event_o **)(lVar10 + 0x120);
                  listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
                  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
                  if (pHVar4 != (Helpers_Events_EventBinder_o *)0x0) {
                    Helpers_Events_EventBinder__Bind
                              (pHVar4,source,listener,false,1000);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x0001806b9f34:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b9f60


void World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility__OnUnlinkedFromOldWeapon
               (World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility_o *__this,
               MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if (cRam0000000184bde5be == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Constriction_EvoAbilityData>_OnUnlinkedFromOldWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Constriction_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility_OnAttackedEnemy__
                 );
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<Health>_TypeInfo);
    cRam0000000184bde5be = '\x01';
  }
  World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility__Unconstrict
            (__this);
  Unlockables_UnlockableHelper__OnDestroy
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Constriction_EvoAbilityData>_OnUnlinkedFromOldWeapon__
            );
  World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility__ListenToOtherAttacksDamaging
            (__this,false);
  pWVar1 = this->super.super._CurrentLinkedWeapon_k__BackingField;
  uVar3 = func_0x00018044fd60(UnityEngine_Events_UnityAction<Health>_TypeInfo);
  System_Action<object>___ctor();
  if (pWVar1 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
                                            (*(pWVar1->klass->vtable)._62_UnlistenForHitHealthDamageable.methodPtr)
              (pWVar1,uVar3,(pWVar1->klass->vtable)._62_UnlistenForHitHealthDamageable.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b9b50


void World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility__OnCooldownChanged
               (World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility_o *__this,
               MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar1;
  code *pcVar2;
  
  if (cRam0000000184bde5bf == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Constriction_EvoAbilityData>_OnCooldownChanged__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Constriction_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    cRam0000000184bde5bf = '\x01';
  }
  World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<object>__OnCooldownChanged
            ((World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o *)
             __this,
             _Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Constriction_EvoAbilityData>_OnCooldownChanged__
            );
  pWVar1 = this->super.super._CurrentLinkedWeapon_k__BackingField;
  if (pWVar1 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
    this->_cooldownToNextConstriction = (pWVar1->fields).AttackCooldown;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b9500


void World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility__OnAttackedEnemy
               (World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility_o *__this,
               MoreMountains_TopDownEngine_Health_o *enemyHealth,MethodInfo *method)

{
  int32_t *piVar1;
  World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility_DoTTracker_o *pWVar2;
  uint uVar3;
  MoreMountains_InventoryEngine_Inventory_o *__this_00;
  EvolutionHandler_o *pEVar4;
  System_Collections_Generic_List_Constriction_EvoAbility_DoTTracker__o *__this_01;
  World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility_DoTTracker_array *pWVar5;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar6;
  longlong lVar7;
  bool bVar8;
  char cVar9;
  char cVar10;
  World_AI_AIDetectionController_o *__this_02;
  World_Stats_PlayerStats_o *pWVar11;
  SpawningPoolManager_o *__this_03;
  UnityEngine_UIElements_UIR_Entry_o *__this_04;
  World_Characters_IStatCharacter_o *pWVar12;
  World_Evolutions_Abilities_Attacks_Ultimates_ConstrictionTemplate_OnPlayerNoLongerInPositionDelegate_o
  *onPlayerNoLongerInPosition;
  Il2CppObject *pIVar13;
  World_Statuses_StatusController_o *__this_05;
  code *pcVar14;
  float extraout_XMM0_Da;
  float fVar15;
  float fVar16;
  float fVar17;
  ulonglong in_stack_ffffffffffffff58;
  undefined1 auStack_88 [16];
  UnityEngine_UIElements_UIR_Entry_o *pUStack_78;
  undefined8 uStack_68;
  undefined8 uStack_60;
  UnityEngine_UIElements_UIR_Entry_o *apUStack_58 [6];
  
  if (cRam0000000184bde5c0 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Constriction_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Constriction_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__);
    il2cpp_init_metadata(&Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility_OnPlayerLeftConstrictionArea__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<Constriction_EvoAbility_DoTTracker>_Add__)
    ;
    il2cpp_init_metadata(&Method_NonAllocExtensions_GetComponentInParentNonAlloc<AIDetectionController>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_Ultimates_ConstrictionTemplate_OnPlayerNoLongerInPositionDelegate_TypeInfo
                 );
    il2cpp_init_metadata(&Method_SpawningPoolManager_GetInstance<ConstrictionTemplate>__);
    cRam0000000184bde5c0 = '\x01';
  }
  apUStack_58[0] = (UnityEngine_UIElements_UIR_Entry_o *)0x0;
  uStack_68 = (MoreMountains_TopDownEngine_Health_o *)0x0;
  uStack_60._0_4_ = 0.0;
  uStack_60._4_4_ = 0.0;
  bVar8 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)enemyHealth,(UnityEngine_Object_o *)0x0);
  if (bVar8) {
    return;
  }
  __this_02 = (World_AI_AIDetectionController_o *)
              NonAllocExtensions__GetComponentInParentNonAlloc<object>
                        ((UnityEngine_Component_o *)enemyHealth,true,
                         _Method_NonAllocExtensions_GetComponentInParentNonAlloc<AIDetectionController>__
                        );
  bVar8 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)__this_02,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                    );
  if (bVar8) {
    return;
  }
  pWVar11 = World_Stats_PlayerStats__get_Instance();
  if ((pWVar11 == (World_Stats_PlayerStats_o *)0x0) ||
     (__this_00 = (MoreMountains_InventoryEngine_Inventory_o *)
                  (pWVar11->fields).super.StunDurationMultiplier,
     __this_00 == (MoreMountains_InventoryEngine_Inventory_o *)0x0)) goto DAT_1806b9a9f;
  fVar17 = this->_stunDuration;
  World_Stats_StatValueTypes_AStatValue<int>__get_Value
            (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
  if (__this_02 == (World_AI_AIDetectionController_o *)0x0) goto DAT_1806b9a9f;
  fVar17 = extraout_XMM0_Da * fVar17;
  bVar8 = World_AI_AIDetectionController__get_IsBossOrBabyBoss(__this_02);
  if (bVar8) {
    fVar17 = fVar17 * 0.5;
  }
  pEVar4 = this->super.super.super._evolutionHandler;
  if (((pEVar4 == (EvolutionHandler_o *)0x0) ||
      (pIVar13 = this->super.super.super._evolutionAbilityData,
      pIVar13 == (Il2CppObject *)0x0)) ||
     (pWVar12 = (pEVar4->fields)._StatCharacter_k__BackingField,
     pWVar12 == (World_Characters_IStatCharacter_o *)0x0)) goto DAT_1806b9a9f;
  fVar15 = (float)FUN_180006e10(0x12,World_Characters_IStatCharacter_TypeInfo,pWVar12,
                                this->super.super._CurrentLinkedWeapon_k__BackingField,
                                in_stack_ffffffffffffff58 & 0xffffffff00000000,
                                *(undefined4 *)((longlong)&pIVar13[3].klass + 4),0);
  fVar16 = UnityRandomExtensions__GetRandomValueInRange
                     ((UnityEngine_Vector2_o)this->_damageMultiplier.fields);
  this->_dotPerApplication = fVar16 * fVar15;
  fVar15 = (float)RoundingHelpers__RoundWithChanceToInt
                            (fVar17 / this->_timeBetweenDotApplications,(MethodInfo *)0x0
                            );
  __this_03 = (SpawningPoolManager_o *)
              Singleton_get_Instance(_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__);
  if (__this_03 == (SpawningPoolManager_o *)0x0) goto DAT_1806b9a9f;
  auStack_88._0_8_ = (MoreMountains_TopDownEngine_Health_o *)0x0;
  auStack_88._8_4_ = 0.0;
  auStack_88._12_4_ = 0.0;
  __this_04 = (UnityEngine_UIElements_UIR_Entry_o *)
              SpawningPoolManager__GetInstance<object>
                        (__this_03,(Il2CppObject *)this->_templatePrefab,
                         (UnityEngine_Transform_o *)0x0,(System_Nullable_Vector3__o *)auStack_88,
                         _Method_SpawningPoolManager_GetInstance<ConstrictionTemplate>__);
  pWVar12 = World_AI_AIDetectionController__get_EnemyCharacter(__this_02);
  onPlayerNoLongerInPosition =
       (World_Evolutions_Abilities_Attacks_Ultimates_ConstrictionTemplate_OnPlayerNoLongerInPositionDelegate_o
        *)func_0x00018044fd60(
                             World_Evolutions_Abilities_Attacks_Ultimates_ConstrictionTemplate_OnPlayerNoLongerInPositionDelegate_TypeInfo
                             );
  lVar7 = 
  _Method_World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility_OnPlayerLeftConstrictionArea__
  ;
  (onPlayerNoLongerInPosition->fields).super.super.method_ptr =
       *(intptr_t *)
        (
        _Method_World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility_OnPlayerLeftConstrictionArea__
        + 8);
  (onPlayerNoLongerInPosition->fields).super.super.method = lVar7;
  (onPlayerNoLongerInPosition->fields).super.super.m_target = (Il2CppObject *)__this;
  func_0x00018044ee10(&(onPlayerNoLongerInPosition->fields).super.super.m_target,__this);
  cVar10 = *(char *)(lVar7 + 0x52);
  (onPlayerNoLongerInPosition->fields).super.super.method_code =
       (intptr_t)onPlayerNoLongerInPosition;
  cVar9 = FUN_18044ee40(lVar7);
  if (cVar9 == '\0') {
    if (cVar10 != '\0') goto code_r0x0001806b984e;
    if ((onPlayerNoLongerInPosition->fields).super.super.method_is_virtual == false) {
      pcVar14 = FUN_180002120;
    }
    else {
      cVar10 = func_0x00018044fd10(lVar7);
      if (cVar10 == '\0') {
        cVar10 = FUN_18044fd20(lVar7);
        pcVar14 = FUN_1800071a0;
        if (cVar10 != '\0') {
          pcVar14 = FUN_180007160;
        }
      }
      else {
        cVar10 = FUN_18044fd20(lVar7);
        pcVar14 = FUN_180007070;
        if (cVar10 == '\0') {
          pcVar14 = FUN_180007120;
        }
      }
    }
  }
  else if (cVar10 == '\x01') {
    pcVar14 = (code *)&UNK_180002150;
  }
  else {
code_r0x0001806b984e:
    pcVar14 = (code *)(onPlayerNoLongerInPosition->fields).super.super.method_ptr;
    (onPlayerNoLongerInPosition->fields).super.super.method_code =
         (intptr_t)(onPlayerNoLongerInPosition->fields).super.super.m_target;
  }
  (onPlayerNoLongerInPosition->fields).super.super.invoke_impl = (intptr_t)pcVar14;
  (onPlayerNoLongerInPosition->fields).super.super.extra_arg = (intptr_t)FUN_1800020d0;
  if (__this_04 != (UnityEngine_UIElements_UIR_Entry_o *)0x0) {
    World_Evolutions_Abilities_Attacks_Ultimates_ConstrictionTemplate__Show
              ((World_Evolutions_Abilities_Attacks_Ultimates_ConstrictionTemplate_o *)__this_04,
               (World_Characters_Enemies_IEnemyCharacter_o *)pWVar12,onPlayerNoLongerInPosition);
    uStack_60 = 0;
    apUStack_58[0] = (UnityEngine_UIElements_UIR_Entry_o *)0x0;
    uStack_68 = enemyHealth;
    func_0x00018044ee10(&uStack_68,enemyHealth);
    uStack_60._0_4_ = UnityEngine_Time__get_time();
    uStack_60._0_4_ = (float)uStack_60 + this->_timeBetweenDotApplications;
    apUStack_58[0] = __this_04;
    uStack_60._4_4_ = fVar15;
    func_0x00018044ee10(apUStack_58,__this_04);
    lVar7 = _Method_System_Collections_Generic_List<Constriction_EvoAbility_DoTTracker>_Add__;
    __this_01 = this->_stunnedEnemies;
    if (__this_01 != (System_Collections_Generic_List_Constriction_EvoAbility_DoTTracker__o *)0x0) {
      piVar1 = &(__this_01->fields)._version;
      *piVar1 = *piVar1 + 1;
      pWVar5 = (__this_01->fields)._items;
      if (pWVar5 != (World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility_DoTTracker_array
                     *)0x0) {
        uVar3 = (__this_01->fields)._size;
        if (uVar3 < (uint)pWVar5->max_length) {
          (__this_01->fields)._size = uVar3 + 1;
          if ((uint)pWVar5->max_length <= uVar3) {
            /*IndexOutOfRange*/ THROW();
            return;
          }
          pWVar2 = pWVar5->m_Items + (int)uVar3;
          *(undefined4 *)&(pWVar2->fields).StunnedEnemyHealth = (undefined4)uStack_68;
          *(undefined4 *)((longlong)&(pWVar2->fields).StunnedEnemyHealth + 4) = uStack_68._4_4_;
          (pWVar2->fields).NextApplicationTime = (float)uStack_60;
          (pWVar2->fields).RemainingApplications = (int32_t)uStack_60._4_4_;
          pWVar5->m_Items[(int)uVar3].fields.ConstrictionTemplate =
               (World_Evolutions_Abilities_Attacks_Ultimates_ConstrictionTemplate_o *)apUStack_58[0]
          ;
          func_0x00018044ee10(pWVar5->m_Items + (int)uVar3,0);
        }
        else {
          auStack_88._0_8_ = uStack_68;
          auStack_88._12_4_ = uStack_60._4_4_;
          auStack_88._8_4_ = (float)uStack_60;
          pUStack_78 = apUStack_58[0];
          System_Collections_Generic_List<AsyncOperationHandle<object>>__AddWithResize
                    ((System_Collections_Generic_List_RenderTreeManager_VisualChangesProcessor_EntryProcessingInfo__o
                      *)__this_01,
                     (UnityEngine_UIElements_UIR_RenderTreeManager_VisualChangesProcessor_EntryProcessingInfo_o
                      *)auStack_88,
                     *(MethodInfo_DD6150 **)
                      (*(longlong *)(*(longlong *)(lVar7 + 0x20) + 0xc0) + 0x70));
        }
        if (enemyHealth != (MoreMountains_TopDownEngine_Health_o *)0x0) {
          pIVar13 = UnityEngine_Component__GetComponentInParent<object>
                              ((UnityEngine_Component_o *)enemyHealth,
                               _Method_UnityEngine_Component_GetComponentInParent<IStatCharacter>__)
          ;
          if ((pIVar13 != (Il2CppObject *)0x0) &&
             (cVar10 = FUN_180003600(0,World_Characters_IStatCharacter_TypeInfo), cVar10 == '\0')) {
            __this_05 = (World_Statuses_StatusController_o *)
                        FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo,pIVar13);
            if (__this_05 == (World_Statuses_StatusController_o *)0x0) goto DAT_1806b9a9f;
            World_Statuses_StatusController__AddStatus
                      (__this_05,4,(World_Statuses_IStatusChanger_o *)__this);
          }
          if (this->_isConstricting != false) {
            return;
          }
          this->_isConstricting = true;
          fVar15 = UnityEngine_Time__get_time();
          this->_stunEndTime = fVar15 + fVar17;
          World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility__ListenToOtherAttacksDamaging
                    (__this,true);
          pIVar13 = this->super.super.super._evolutionAbilityData;
          if ((pIVar13 != (Il2CppObject *)0x0) &&
             (pWVar6 = this->super.super._CurrentLinkedWeapon_k__BackingField,
             pWVar6 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0)) {
            (pWVar6->fields).AttackCooldown = *(float *)&pIVar13[7].monitor;
            pWVar6 = this->super.super._CurrentLinkedWeapon_k__BackingField;
            if (pWVar6 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
              World_Evolutions_Abilities_Attacks_EICCharacterAttack__RestartCooldown
                        (pWVar6);
              return;
            }
          }
        }
      }
    }
  }
DAT_1806b9a9f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b9f40


void World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility__OnPlayerLeftConstrictionArea
               (World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility_o *__this,
               World_Evolutions_Abilities_Attacks_Ultimates_ConstrictionTemplate_o *_template,
               MethodInfo *method)

{
  ushort uVar1;
  int index;
  World_Characters_Enemies_IEnemyCharacter_o *pWVar2;
  System_Collections_Generic_List_Constriction_EvoAbility_DoTTracker__o *pSVar3;
  World_Characters_Enemies_IEnemyCharacter_c *pWVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  code *pcVar6;
  bool bVar7;
  ushort uVar8;
  VirtualInvokeData *pVVar9;
  UnityEngine_Object_o *y;
  MoreMountains_TopDownEngine_Health_o *enemyHealth;
  UnityEngine_UIElements_UIR_RenderTreeManager_VisualChangesProcessor_EntryProcessingInfo_o
  UStack_28;
  
  if (_template == (World_Evolutions_Abilities_Attacks_Ultimates_ConstrictionTemplate_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pWVar2 = (_template->fields)._AssociatedCharacter_k__BackingField;
  if (cRam0000000184bde5c7 == '\0') {
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo,pWVar2,0);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<Constriction_EvoAbility_DoTTracker>_RemoveAt__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<Constriction_EvoAbility_DoTTracker>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<Constriction_EvoAbility_DoTTracker>_get_Item__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde5c7 = '\x01';
  }
  pSVar3 = this->_stunnedEnemies;
  if (pSVar3 != (System_Collections_Generic_List_Constriction_EvoAbility_DoTTracker__o *)0x0) {
    index = (pSVar3->fields)._size;
    while (index = index + -1, -1 < index) {
      pSVar3 = this->_stunnedEnemies;
      if ((pSVar3 == (System_Collections_Generic_List_Constriction_EvoAbility_DoTTracker__o *)0x0)
         || (System_Collections_Generic_List<AsyncOperationHandle<object>>__get_Item
                       (&UStack_28,
                        (System_Collections_Generic_List_RenderTreeManager_VisualChangesProcessor_EntryProcessingInfo__o
                         *)pSVar3,index,
                        _Method_System_Collections_Generic_List<Constriction_EvoAbility_DoTTracker>_get_Item__
                       ), pWVar2 == (World_Characters_Enemies_IEnemyCharacter_o *)0x0))
      goto code_r0x0001806ba22e;
      pWVar4 = pWVar2->klass;
      uVar8 = 0;
      uVar1._0_1_ = (pWVar4->_2).rank;
      uVar1._1_1_ = (pWVar4->_2).minimumAlignment;
      if (uVar1 != 0) {
        pIVar5 = (pWVar4->_1).interfaceOffsets;
        do {
          if (pIVar5[uVar8].interfaceType == (Il2CppClass *)World_Characters_IStatCharacter_TypeInfo
             ) {
            pVVar9 = pWVar4->vtable + (pIVar5[uVar8].offset + 3);
            goto code_r0x0001806ba149;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < uVar1);
      }
      pVVar9 = (VirtualInvokeData *)FUN_18044cf50(pWVar2,World_Characters_IStatCharacter_TypeInfo);
code_r0x0001806ba149:
      y = (UnityEngine_Object_o *)(*pVVar9->methodPtr)(pWVar2,pVVar9->method);
      bVar7 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)UStack_28.fields.renderData,y);
      if (bVar7) {
        if (UStack_28.fields.rootEntry == (UnityEngine_UIElements_UIR_Entry_o *)0x0)
        goto code_r0x0001806ba22e;
        World_Evolutions_Abilities_Attacks_Ultimates_ConstrictionTemplate__Hide
                  ((World_Evolutions_Abilities_Attacks_Ultimates_ConstrictionTemplate_o *)
                   UStack_28.fields.rootEntry);
        enemyHealth = (MoreMountains_TopDownEngine_Health_o *)
                      FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo);
        World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility__ChangeStunState
                  (__this,enemyHealth,false);
        pSVar3 = this->_stunnedEnemies;
        if (pSVar3 == (System_Collections_Generic_List_Constriction_EvoAbility_DoTTracker__o *)0x0)
        goto code_r0x0001806ba22e;
        System_Collections_Generic_List<AsyncOperationHandle<object>>__RemoveAt
                  ((System_Collections_Generic_List_RenderTreeManager_VisualChangesProcessor_EntryProcessingInfo__o
                    *)pSVar3,index,
                   _Method_System_Collections_Generic_List<Constriction_EvoAbility_DoTTracker>_RemoveAt__
                  );
      }
    }
    pSVar3 = this->_stunnedEnemies;
    if (pSVar3 != (System_Collections_Generic_List_Constriction_EvoAbility_DoTTracker__o *)0x0) {
      if ((pSVar3->fields)._size == 0) {
        World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility__Unconstrict
                  (__this);
      }
      return;
    }
  }
code_r0x0001806ba22e:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b8e30


void World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility__ApplyDamageOverTime
               (World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility_o *__this,
               MoreMountains_TopDownEngine_Health_o *enemy,MethodInfo *method)

{
  float damage;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *instigator;
  
  if (cRam0000000184bde5c1 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Constriction_EvoAbilityData>_get_CharacterGameObject__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde5c1 = '\x01';
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)enemy,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    damage = this->_dotPerApplication;
    instigator = World_Evolutions_Abilities_AEvolutionAbility<object>__get_CharacterGameObject
                           ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                            _Method_World_Evolutions_Abilities_AEvolutionAbility<Constriction_EvoAbilityData>_get_CharacterGameObject__
                           );
    if (enemy == (MoreMountains_TopDownEngine_Health_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    MoreMountains_TopDownEngine_Health__Damage(enemy,damage,instigator,0.0,0);
  }
  return;
}


// RVA 0x6b8ef0


void World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility__ChangeStunState
               (World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility_o *__this,
               MoreMountains_TopDownEngine_Health_o *enemyHealth,bool isStunned,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o *pSVar2;
  Helpers_Events_Event_uint__o *__this_00;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  System_Collections_Generic_HashSet_object__o *__this_01;
  UnityEngine_Animator_o *__this_02;
  World_Characters_AMovementController_o *__this_03;
  Il2CppObject *pIVar7;
  World_Statuses_StatusController_o *__this_04;
  
  if (enemyHealth != (MoreMountains_TopDownEngine_Health_o *)0x0) {
    pIVar7 = UnityEngine_Component__GetComponentInParent<object>
                       ((UnityEngine_Component_o *)enemyHealth,
                        _Method_UnityEngine_Component_GetComponentInParent<IStatCharacter>__);
    if ((pIVar7 == (Il2CppObject *)0x0) ||
       (cVar5 = FUN_180003600(0,World_Characters_IStatCharacter_TypeInfo,pIVar7), cVar5 != '\0')) {
      return;
    }
    __this_04 = (World_Statuses_StatusController_o *)
                FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo,pIVar7);
    if (isStunned) {
      if (__this_04 != (World_Statuses_StatusController_o *)0x0) {
        if (DAT_184bddd66 == '\0') {
          il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponentInParent<AIDetectionController>__,
                        4,__this,0);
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
        __this_01 = (System_Collections_Generic_HashSet_object__o *)
                    func_0x00018044fd60(System_Collections_Generic_HashSet<IStatusChanger>_TypeInfo)
        ;
        System_Collections_Generic_HashSet<object>___ctor
                  (__this_01,_Method_System_Collections_Generic_HashSet<IStatusChanger>__ctor__);
        pSVar2 = (__this_04->fields)._appliedStatusChanges;
        if (pSVar2 != (System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o
                       *)0x0) {
          bVar4 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,4,
                             (Il2CppObject **)&stack0x00000008,
                             _Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_TryGetValue__
                            );
          if (!bVar4) {
            __this_01 = (System_Collections_Generic_HashSet_object__o *)
                        func_0x00018044fd60(
                                           System_Collections_Generic_HashSet<IStatusChanger>_TypeInfo
                                           );
            System_Collections_Generic_HashSet<object>___ctor
                      (__this_01,_Method_System_Collections_Generic_HashSet<IStatusChanger>__ctor__)
            ;
            pSVar2 = (__this_04->fields)._appliedStatusChanges;
            if (pSVar2 == (System_Collections_Generic_Dictionary_EAppliedStatus__HashSet_IStatusChanger___o
                           *)0x0) goto LAB_1805ee9fb;
            System_Collections_Generic_Dictionary<Int32Enum__object>__Add
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,4,
                       (Il2CppObject *)__this_01,
                       _Method_System_Collections_Generic_Dictionary<EAppliedStatus__HashSet<IStatusChanger>>_Add__
                      );
          }
          if (__this_01 != (System_Collections_Generic_HashSet_object__o *)0x0) {
            System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
                      (__this_01,(Il2CppObject *)__this,
                       _Method_System_Collections_Generic_HashSet<IStatusChanger>_Add__);
            uVar1 = (__this_04->fields)._CurrentStatus_k__BackingField;
            uVar6 = uVar1 | 4;
            (__this_04->fields)._CurrentStatus_k__BackingField = uVar6;
            if (uVar1 == uVar6) {
              return;
            }
            World_Statuses_StatusController__UpdateStatus(__this_04,4);
            if ((__this_04->fields)._character != (World_Characters_IStatCharacter_o *)0x0) {
              __this_02 = (UnityEngine_Animator_o *)
                          FUN_180003600(2,World_Characters_IStatCharacter_TypeInfo);
              if (*(int *)&(World_Statuses_StatusController_TypeInfo->_2).field_0x1c == 0) {
                func_0x00018044fe60(World_Statuses_StatusController_TypeInfo);
              }
              if (((__this_02 != (UnityEngine_Animator_o *)0x0) &&
                  (UnityEngine_Animator__SetBool
                             (__this_02,
                              World_Statuses_StatusController_TypeInfo->static_fields->
                              IS_STUNNED_ANIM_HASH,true),
                  (__this_04->fields)._character != (World_Characters_IStatCharacter_o *)0x0)) &&
                 (__this_03 = (World_Characters_AMovementController_o *)
                              FUN_180003600(6,World_Characters_IStatCharacter_TypeInfo),
                 __this_03 != (World_Characters_AMovementController_o *)0x0)) {
                World_Characters_AMovementController__DisableMovement
                          (__this_03,
                           (World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this_04);
                __this_00 = (Helpers_Events_Event_uint__o *)(__this_04->fields).OnStatusAdded;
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
    else if (__this_04 != (World_Statuses_StatusController_o *)0x0) {
      World_Statuses_StatusController__RemoveStatus
                (__this_04,4,(World_Statuses_IStatusChanger_o *)__this);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b8fe0


void World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility__ListenToOtherAttacksDamaging
               (World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility_o *__this,
               bool shouldSubscribeToOnDamage,MethodInfo *method)

{
  EvolutionHandler_o *pEVar1;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *pWVar2;
  World_Evolutions_Abilities_Attacks_PrimaryAttack_Handler_o *pWVar3;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar4;
  World_Evolutions_Abilities_Attacks_SecondaryAttack_Handler_o *pWVar5;
  code *pcVar6;
  bool bVar7;
  undefined8 uVar8;
  
  if (cRam0000000184bde5c3 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Constriction_EvoAbilityData>_get_EvolutionHandler__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility_OnAttackDamagedSomething__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<Health>_TypeInfo);
    cRam0000000184bde5c3 = '\x01';
  }
  pEVar1 = this->super.super.super._evolutionHandler;
  if (((pEVar1 != (EvolutionHandler_o *)0x0) &&
      (pWVar2 = (pEVar1->fields)._characterAttackManager,
      pWVar2 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0)) &&
     (pWVar3 = (pWVar2->fields)._primaryAttackHandler,
     pWVar3 != (World_Evolutions_Abilities_Attacks_PrimaryAttack_Handler_o *)0x0)) {
    pWVar4 = (pWVar3->fields).super._CurrentAttack_k__BackingField;
    bVar7 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pWVar4,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar7) {
      func_0x00018044fd60(UnityEngine_Events_UnityAction<Health>_TypeInfo);
      System_Action<object>___ctor();
      if (pWVar4 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0)
      goto code_r0x0001806b921c;
      (*(pWVar4->klass->vtable)._62_UnlistenForHitHealthDamageable.methodPtr)(pWVar4);
      if (shouldSubscribeToOnDamage) {
        func_0x00018044fd60(UnityEngine_Events_UnityAction<Health>_TypeInfo);
        System_Action<object>___ctor();
        (*(pWVar4->klass->vtable)._61_ListenForHitHealthDamageable.methodPtr)(pWVar4);
      }
    }
    pEVar1 = this->super.super.super._evolutionHandler;
    if (((pEVar1 != (EvolutionHandler_o *)0x0) &&
        (pWVar2 = (pEVar1->fields)._characterAttackManager,
        pWVar2 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0)) &&
       (pWVar5 = (pWVar2->fields)._secondaryAttackHandler,
       pWVar5 != (World_Evolutions_Abilities_Attacks_SecondaryAttack_Handler_o *)0x0)) {
      pWVar4 = (pWVar5->fields).super._CurrentAttack_k__BackingField;
      bVar7 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pWVar4,(UnityEngine_Object_o *)0x0);
      if (bVar7) {
        if (pWVar4 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0)
        goto code_r0x0001806b921c;
        if ((pWVar4->fields).CanBeUsedWhenStunned == false) {
          uVar8 = func_0x00018044fd60(UnityEngine_Events_UnityAction<Health>_TypeInfo);
          System_Action<object>___ctor();
          (*(pWVar4->klass->vtable)._62_UnlistenForHitHealthDamageable.methodPtr)
                    (pWVar4,uVar8,(pWVar4->klass->vtable)._62_UnlistenForHitHealthDamageable.method)
          ;
          if (shouldSubscribeToOnDamage) {
            uVar8 = func_0x00018044fd60(UnityEngine_Events_UnityAction<Health>_TypeInfo);
            System_Action<object>___ctor();
            (*(pWVar4->klass->vtable)._61_ListenForHitHealthDamageable.methodPtr)
                      (pWVar4,uVar8,(pWVar4->klass->vtable)._61_ListenForHitHealthDamageable.method)
            ;
          }
        }
      }
      return;
    }
  }
code_r0x0001806b921c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b9420


void World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility__OnAttackDamagedSomething
               (World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility_o *__this,
               MoreMountains_TopDownEngine_Health_o *targetHealth,MethodInfo *method)

{
  System_Collections_Generic_List_Constriction_EvoAbility_DoTTracker__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  int index;
  UnityEngine_UIElements_UIR_RenderTreeManager_VisualChangesProcessor_EntryProcessingInfo_o
  UStack_28;
  
  if (cRam0000000184bde5c4 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<Constriction_EvoAbility_DoTTracker>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<Constriction_EvoAbility_DoTTracker>_get_Item__
                 );
    il2cpp_init_metadata();
    cRam0000000184bde5c4 = '\x01';
  }
  index = 0;
  pSVar1 = this->_stunnedEnemies;
  while (pSVar1 != (System_Collections_Generic_List_Constriction_EvoAbility_DoTTracker__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return;
    }
    pSVar1 = this->_stunnedEnemies;
    if (pSVar1 == (System_Collections_Generic_List_Constriction_EvoAbility_DoTTracker__o *)0x0)
    break;
    System_Collections_Generic_List<AsyncOperationHandle<object>>__get_Item
              (&UStack_28,
               (System_Collections_Generic_List_RenderTreeManager_VisualChangesProcessor_EntryProcessingInfo__o
                *)pSVar1,index,
               _Method_System_Collections_Generic_List<Constriction_EvoAbility_DoTTracker>_get_Item__
              );
    bVar3 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)UStack_28.fields.renderData,
                       (UnityEngine_Object_o *)targetHealth);
    if (bVar3) {
      World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility__Unconstrict
                (__this);
      return;
    }
    index = index + 1;
    pSVar1 = this->_stunnedEnemies;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b9ab0


void World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility__OnBeforeAttack
               (World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility_o *__this,
               World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *characterAttack,
               MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar1;
  code *pcVar2;
  longlong *plVar3;
  
  if (cRam0000000184bde5c5 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Constriction_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    cRam0000000184bde5c5 = '\x01';
  }
  if (this->_isConstricting == false) {
    return;
  }
  if (characterAttack != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
    if ((characterAttack->fields)._PlayerAttackAbilityId_k__BackingField != 0x12f) {
      return;
    }
    World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility__Unconstrict
              (__this);
    pWVar1 = this->super.super._CurrentLinkedWeapon_k__BackingField;
    if ((pWVar1 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) &&
       (plVar3 = (longlong *)
                 (*(pWVar1->klass->vtable)._8_get_CharacterHandleWeapon.methodPtr)
                           (pWVar1,(pWVar1->klass->vtable)._8_get_CharacterHandleWeapon.method),
       plVar3 != (longlong *)0x0)) {
      (**(code **)(*plVar3 + 0x498))(plVar3,*(undefined8 *)(*plVar3 + 0x4a0));
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b9360


void World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility__OnAfterAttack
               (World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility_o *__this,
               World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *characterAttack,
               MethodInfo *method)

{
  Il2CppObject *pIVar1;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar2;
  code *pcVar3;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar4;
  
  if (cRam0000000184bde5c6 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Constriction_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Constriction_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                 );
    cRam0000000184bde5c6 = '\x01';
  }
  if (characterAttack != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
    if (((characterAttack->fields)._PlayerAttackAbilityId_k__BackingField != 0x12f) ||
       (this->_isConstricting != false)) {
      return;
    }
    pIVar1 = this->super.super.super._evolutionAbilityData;
    if (pIVar1 != (Il2CppObject *)0x0) {
      WVar4 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                        ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                         (System_Object_array *)pIVar1[5].monitor,
                         (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                         (System_Nullable_ERarity__o)0x0,
                         _Method_World_Evolutions_Abilities_AEvolutionAbility<Constriction_EvoAbilityData>_GetValueForCurrentLevel<FloatDataWrapper__FloatDataRarityMappings>__
                        );
      pWVar2 = this->super.super._CurrentLinkedWeapon_k__BackingField;
      if (pWVar2 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
        (pWVar2->fields).AttackCooldown = (float)WVar4.fields.Value;
        pWVar2 = this->super.super._CurrentLinkedWeapon_k__BackingField;
        if (pWVar2 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
          World_Evolutions_Abilities_Attacks_EICCharacterAttack__RestartCooldown
                    (pWVar2);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6ba040


void World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility__UnconstrictEnemy
               (World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility_o *__this,
               World_Characters_Enemies_IEnemyCharacter_o *enemy,MethodInfo *method)

{
  ushort uVar1;
  int index;
  System_Collections_Generic_List_Constriction_EvoAbility_DoTTracker__o *pSVar2;
  World_Characters_Enemies_IEnemyCharacter_c *pWVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  bool bVar6;
  ushort uVar7;
  VirtualInvokeData *pVVar8;
  UnityEngine_Object_o *y;
  MoreMountains_TopDownEngine_Health_o *enemyHealth;
  UnityEngine_UIElements_UIR_RenderTreeManager_VisualChangesProcessor_EntryProcessingInfo_o
  UStack_28;
  
  if (cRam0000000184bde5c7 == '\0') {
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<Constriction_EvoAbility_DoTTracker>_RemoveAt__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<Constriction_EvoAbility_DoTTracker>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<Constriction_EvoAbility_DoTTracker>_get_Item__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde5c7 = '\x01';
  }
  pSVar2 = this->_stunnedEnemies;
  if (pSVar2 != (System_Collections_Generic_List_Constriction_EvoAbility_DoTTracker__o *)0x0) {
    index = (pSVar2->fields)._size;
    while (index = index + -1, -1 < index) {
      pSVar2 = this->_stunnedEnemies;
      if ((pSVar2 == (System_Collections_Generic_List_Constriction_EvoAbility_DoTTracker__o *)0x0)
         || (System_Collections_Generic_List<AsyncOperationHandle<object>>__get_Item
                       (&UStack_28,
                        (System_Collections_Generic_List_RenderTreeManager_VisualChangesProcessor_EntryProcessingInfo__o
                         *)pSVar2,index,
                        _Method_System_Collections_Generic_List<Constriction_EvoAbility_DoTTracker>_get_Item__
                       ), enemy == (World_Characters_Enemies_IEnemyCharacter_o *)0x0))
      goto code_r0x0001806ba22e;
      pWVar3 = enemy->klass;
      uVar7 = 0;
      uVar1._0_1_ = (pWVar3->_2).rank;
      uVar1._1_1_ = (pWVar3->_2).minimumAlignment;
      if (uVar1 != 0) {
        pIVar4 = (pWVar3->_1).interfaceOffsets;
        do {
          if (pIVar4[uVar7].interfaceType == (Il2CppClass *)World_Characters_IStatCharacter_TypeInfo
             ) {
            pVVar8 = pWVar3->vtable + (pIVar4[uVar7].offset + 3);
            goto code_r0x0001806ba149;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < uVar1);
      }
      pVVar8 = (VirtualInvokeData *)FUN_18044cf50(enemy,World_Characters_IStatCharacter_TypeInfo);
code_r0x0001806ba149:
      y = (UnityEngine_Object_o *)(*pVVar8->methodPtr)(enemy,pVVar8->method);
      bVar6 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)UStack_28.fields.renderData,y);
      if (bVar6) {
        if (UStack_28.fields.rootEntry == (UnityEngine_UIElements_UIR_Entry_o *)0x0)
        goto code_r0x0001806ba22e;
        World_Evolutions_Abilities_Attacks_Ultimates_ConstrictionTemplate__Hide
                  ((World_Evolutions_Abilities_Attacks_Ultimates_ConstrictionTemplate_o *)
                   UStack_28.fields.rootEntry);
        enemyHealth = (MoreMountains_TopDownEngine_Health_o *)
                      FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo);
        World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility__ChangeStunState
                  (__this,enemyHealth,false);
        pSVar2 = this->_stunnedEnemies;
        if (pSVar2 == (System_Collections_Generic_List_Constriction_EvoAbility_DoTTracker__o *)0x0)
        goto code_r0x0001806ba22e;
        System_Collections_Generic_List<AsyncOperationHandle<object>>__RemoveAt
                  ((System_Collections_Generic_List_RenderTreeManager_VisualChangesProcessor_EntryProcessingInfo__o
                    *)pSVar2,index,
                   _Method_System_Collections_Generic_List<Constriction_EvoAbility_DoTTracker>_RemoveAt__
                  );
      }
    }
    pSVar2 = this->_stunnedEnemies;
    if (pSVar2 != (System_Collections_Generic_List_Constriction_EvoAbility_DoTTracker__o *)0x0) {
      if ((pSVar2->fields)._size == 0) {
        World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility__Unconstrict
                  (__this);
      }
      return;
    }
  }
code_r0x0001806ba22e:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6ba240


void World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility__Unconstrict
               (World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar2;
  System_Collections_Generic_List_Constriction_EvoAbility_DoTTracker__o *pSVar3;
  System_Collections_Generic_List_Constriction_EvoAbility_DoTTracker__o *__this_00;
  code *pcVar4;
  UnityEngine_UIElements_UIR_RenderData_o *__this_01;
  UnityEngine_UIElements_UIR_Entry_o *__this_02;
  bool bVar5;
  char cVar6;
  World_Characters_IStatCharacter_o *pWVar7;
  World_Statuses_StatusController_o *pWVar8;
  Il2CppObject *pIVar9;
  int index;
  UnityEngine_UIElements_UIR_RenderTreeManager_VisualChangesProcessor_EntryProcessingInfo_o
  UStack_28;
  
  if (cRam0000000184bde5c8 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility<Constriction_EvoAbilityData>_get_CurrentLinkedWeapon__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Constriction_EvoAbilityData>_get_StatCharacter__
                 );
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<Constriction_EvoAbility_DoTTracker>_Clear__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<Constriction_EvoAbility_DoTTracker>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<Constriction_EvoAbility_DoTTracker>_get_Item__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde5c8 = '\x01';
  }
  if (this->_isConstricting == false) {
    return;
  }
  this->_isConstricting = false;
  pWVar7 = World_Evolutions_Abilities_AEvolutionAbility<object>__get_StatCharacter
                     ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                      _Method_World_Evolutions_Abilities_AEvolutionAbility<Constriction_EvoAbilityData>_get_StatCharacter__
                     );
  if ((pWVar7 == (World_Characters_IStatCharacter_o *)0x0) ||
     (pWVar8 = (World_Statuses_StatusController_o *)
               FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo,pWVar7),
     pWVar8 == (World_Statuses_StatusController_o *)0x0)) goto DAT_1806ba4be;
  World_Statuses_StatusController__RemoveStatus
            (pWVar8,4,(World_Statuses_IStatusChanger_o *)__this);
  World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility__ListenToOtherAttacksDamaging
            (__this,false);
  pWVar2 = this->super.super._CurrentLinkedWeapon_k__BackingField;
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    pWVar2 = this->super.super._CurrentLinkedWeapon_k__BackingField;
    if (pWVar2 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0)
    goto DAT_1806ba4be;
    (pWVar2->fields).AttackCooldown = this->_cooldownToNextConstriction;
    pWVar2 = this->super.super._CurrentLinkedWeapon_k__BackingField;
    if (pWVar2 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0)
    goto DAT_1806ba4be;
    World_Evolutions_Abilities_Attacks_EICCharacterAttack__RestartCooldown(pWVar2)
    ;
  }
  index = 0;
  pSVar3 = this->_stunnedEnemies;
  while (pSVar3 != (System_Collections_Generic_List_Constriction_EvoAbility_DoTTracker__o *)0x0) {
    __this_00 = this->_stunnedEnemies;
    if ((pSVar3->fields)._size <= index) {
      if (__this_00 != (System_Collections_Generic_List_Constriction_EvoAbility_DoTTracker__o *)0x0)
      {
        length = (__this_00->fields)._size;
        piVar1 = &(__this_00->fields)._version;
        *piVar1 = *piVar1 + 1;
        (__this_00->fields)._size = 0;
        if (length < 1) {
          return;
        }
        System_Array__Clear((System_Array_o *)(__this_00->fields)._items,0,length)
        ;
        return;
      }
      break;
    }
    if (__this_00 == (System_Collections_Generic_List_Constriction_EvoAbility_DoTTracker__o *)0x0)
    break;
    System_Collections_Generic_List<AsyncOperationHandle<object>>__get_Item
              (&UStack_28,
               (System_Collections_Generic_List_RenderTreeManager_VisualChangesProcessor_EntryProcessingInfo__o
                *)__this_00,index,
               _Method_System_Collections_Generic_List<Constriction_EvoAbility_DoTTracker>_get_Item__
              );
    __this_01 = UStack_28.fields.renderData;
    __this_02 = UStack_28.fields.rootEntry;
    if (__this_01 == (UnityEngine_UIElements_UIR_RenderData_o *)0x0) break;
    pIVar9 = UnityEngine_Component__GetComponentInParent<object>
                       ((UnityEngine_Component_o *)__this_01,
                        _Method_UnityEngine_Component_GetComponentInParent<IStatCharacter>__);
    if ((pIVar9 != (Il2CppObject *)0x0) &&
       (cVar6 = FUN_180003600(0,World_Characters_IStatCharacter_TypeInfo,pIVar9), cVar6 == '\0')) {
      pWVar8 = (World_Statuses_StatusController_o *)
               FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo,pIVar9);
      if (pWVar8 == (World_Statuses_StatusController_o *)0x0) break;
      World_Statuses_StatusController__RemoveStatus
                (pWVar8,4,(World_Statuses_IStatusChanger_o *)__this);
    }
    if (__this_02 == (UnityEngine_UIElements_UIR_Entry_o *)0x0) break;
    World_Evolutions_Abilities_Attacks_Ultimates_ConstrictionTemplate__Hide
              ((World_Evolutions_Abilities_Attacks_Ultimates_ConstrictionTemplate_o *)__this_02);
    index = index + 1;
    pSVar3 = this->_stunnedEnemies;
  }
DAT_1806ba4be:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6ba750


void World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility___ctor
               (World_Evolutions_Abilities_Attacks_Ultimates_Constriction_EvoAbility_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_List_Constriction_EvoAbility_DoTTracker__o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  undefined8 unaff_RBX;
  undefined8 unaff_RDI;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde5c9 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Ultimates_AUltimateAttackEvolutionAbility<Constriction_EvoAbilityData>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<Constriction_EvoAbility_DoTTracker>__ctor__
                 );
    il2cpp_init_metadata(&System_Collections_Generic_List<Constriction_EvoAbility_DoTTracker>_TypeInfo);
    cRam0000000184bde5c9 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_Constriction_EvoAbility_DoTTracker__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_List<Constriction_EvoAbility_DoTTracker>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<Constriction_EvoAbility_DoTTracker>__ctor__);
  this->_stunnedEnemies = __this_00;
  func_0x00018044ee10(&this->_stunnedEnemies,__this_00);
  __this_01 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_01);
  this->super.super._linkedWeaponEventBinder = __this_01;
  func_0x00018044ee10(&this->super.super._linkedWeaponEventBinder,__this_01,in_R8,in_R9,
                      unaff_RDI);
  return;
}


