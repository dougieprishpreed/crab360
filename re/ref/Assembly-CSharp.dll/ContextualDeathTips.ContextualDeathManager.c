// RVA 0x7f52b0


void ContextualDeathTips_ContextualDeathManager__ContinueOnDestroy
               (ContextualDeathTips_ContextualDeathManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar2;
  Helpers_Events_EventBinder_o *pHVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  
  if (cRam0000000184bdf278 == '\0') {
    il2cpp_init_metadata(&
                  Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_ContinueOnDestroy__
                 );
    cRam0000000184bdf278 = '\x01';
  }
  Unlockables_Challenges_Frenzy_Frenzy_ChallengeRuntimeLogic__OnDestroy
            ((World_UI_ButtonReactor_ODD_o *)__this,
             _Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_ContinueOnDestroy__
            );
  pHVar3 = this->_eventBinder;
  if (pHVar3 == (Helpers_Events_EventBinder_o *)0x0) {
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
  pSVar2 = (pHVar3->fields).m_Listeners;
  if (pSVar2 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
    index = (pSVar2->fields)._size;
    while (index = index + -1, -1 < index) {
      pSVar2 = (pHVar3->fields).m_Listeners;
      if ((pSVar2 == (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) ||
         (pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar2,index,
                              _Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                             ), pIVar5 == (Il2CppObject *)0x0)) goto LAB_1807d9f9c;
      (*pIVar5->klass->vtable[5].methodPtr)(pIVar5);
    }
    pSVar2 = (pHVar3->fields).m_Listeners;
    if (pSVar2 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
      length = (pSVar2->fields)._size;
      piVar1 = &(pSVar2->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar2->fields)._size = 0;
      if (0 < length) {
        System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length);
      }
      return;
    }
  }
LAB_1807d9f9c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7f5c20


int32_t ContextualDeathTips_ContextualDeathManager__get_ForcedDeathTip
                  (ContextualDeathTips_ContextualDeathManager_o *__this,MethodInfo *method)

{
  System_Nullable_EContextualDeathTip__Fields SStackX_8;
  
  if (this->__forcedDeathTip.fields.hasValue == false) {
    SStackX_8.hasValue = false;
    SStackX_8._1_3_ = 0;
    SStackX_8.value = 0;
    System_Nullable<EventToken>___ctor
              ((Unity_Cinemachine_PrioritySettings_o)&SStackX_8,0,
               _Method_System_Nullable<EContextualDeathTip>__ctor__);
    this->__forcedDeathTip.fields = SStackX_8;
  }
  if (this->__forcedDeathTip.fields.hasValue == false) {
    System_ThrowHelper__ThrowInvalidOperationException_InvalidOperation_NoValue();
    return this->__forcedDeathTip.fields.value;
  }
  return this->__forcedDeathTip.fields.value;
}


// RVA 0x7f5ca0


void ContextualDeathTips_ContextualDeathManager__set_ForcedDeathTip
               (ContextualDeathTips_ContextualDeathManager_o *__this,int32_t value,
               MethodInfo *method)

{
  System_Nullable_EContextualDeathTip__Fields SStackX_8;
  
  SStackX_8.hasValue = false;
  SStackX_8._1_3_ = 0;
  SStackX_8.value = 0;
  System_Nullable<EventToken>___ctor
            ((Unity_Cinemachine_PrioritySettings_o)&SStackX_8,value,
             _Method_System_Nullable<EContextualDeathTip>__ctor__);
  this->__forcedDeathTip.fields = SStackX_8;
  return;
}


// RVA 0x7f5410


void ContextualDeathTips_ContextualDeathManager__Init_BasicSurvival
               (ContextualDeathTips_ContextualDeathManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o **ppMVar2;
  IKVM_Reflection_Writer_TextSection_Relocation_Fields *pIVar3;
  ulonglong *puVar4;
  ulonglong uVar5;
  World_Characters_PlayerCharacter_o *pWVar6;
  World_Evolutions_Abilities_Dashes_CharacterDashManager_o *pWVar7;
  Helpers_Events_EventBinder_o *pHVar8;
  Helpers_Events_Event_o *pHVar9;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar10;
  MoreMountains_Tools_MMCircularList_KeyValuePair_int__float___o *pMVar11;
  IKVM_Reflection_Writer_TextSection_Relocation_array *pIVar12;
  MoreMountains_TopDownEngine_Health_o *pMVar13;
  code *pcVar14;
  longlong lVar15;
  System_Action_o *pSVar16;
  System_Delegate_o *b;
  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *pMVar17;
  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *pMVar18;
  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *pMVar19;
  uint uVar20;
  ulonglong uVar21;
  bool bVar22;
  
  if (cRam0000000184bdf27b == '\0') {
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_DashManager__);
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_Health__);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_ContextualDeathTips_ContextualDeathManager_OnBossFruitCollected__);
    il2cpp_init_metadata(&Method_ContextualDeathTips_ContextualDeathManager_OnBossFruitDropped__);
    il2cpp_init_metadata(&Method_ContextualDeathTips_ContextualDeathManager_OnPlayerAttackAbilityChanged__)
    ;
    il2cpp_init_metadata(&Method_ContextualDeathTips_ContextualDeathManager_OnPlayerDashStarted__);
    il2cpp_init_metadata(&Method_ContextualDeathTips_ContextualDeathManager_OnPlayerRerolledEvolution__);
    il2cpp_init_metadata(&Method_ContextualDeathTips_ContextualDeathManager_OnPlayerTookHit__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<IReadOnlyList<EvolutionUpgradeData>>__);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<PlayerCharacter__EAttackSlot__EAttackAbilityId__EICCharacterAttack>__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<int__float>>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<int__float>>_Clear__);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bdf27b = '\x01';
  }
  pMVar19 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
  this->_numPlayerDashesPerformed = 0;
  this->_timeLastDashed = 0.0;
  this->_timeLastBossFruitDropped = 0.0;
  this->_numAttacksChanged = 0;
  this->_numEvolutionRerollsPerformed = 0;
  this->_numBossFruitsDropped = 0;
  this->_numBossFruitsConsumed = 0;
  pWVar6 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if ((pWVar6 != (World_Characters_PlayerCharacter_o *)0x0) &&
     (pWVar7 = (pWVar6->fields).super._dashManager,
     pWVar7 != (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *)0x0)) {
    pHVar8 = this->_eventBinder;
    pHVar9 = (pWVar7->fields).OnDashStarted;
    pSVar16 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (pHVar8 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind(pHVar8,pHVar9,pSVar16,false,1000);
      pHVar8 = this->_eventBinder;
      if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_WorldEvents_TypeInfo);
      }
      pHVar10 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                World_WorldEvents_TypeInfo->static_fields->PlayerRerolledEvolution;
      pSVar16 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (pHVar8 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind<int>
                  (pHVar8,pHVar10,pSVar16,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<IReadOnlyList<EvolutionUpgradeData>>__);
        pHVar8 = this->_eventBinder;
        pHVar9 = World_WorldEvents_TypeInfo->static_fields->BossFruitDropped;
        pSVar16 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        if (pHVar8 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__Bind(pHVar8,pHVar9,pSVar16,false,1000);
          pHVar8 = this->_eventBinder;
          pHVar9 = World_WorldEvents_TypeInfo->static_fields->BossFruitCollected;
          pSVar16 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
          Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
          if (pHVar8 != (Helpers_Events_EventBinder_o *)0x0) {
            Helpers_Events_EventBinder__Bind(pHVar8,pHVar9,pSVar16,false,1000);
            pHVar8 = this->_eventBinder;
            pHVar10 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                      World_WorldEvents_TypeInfo->static_fields->PlayerAttackAbilityChanged;
            pSVar16 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
            Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
            if (pHVar8 != (Helpers_Events_EventBinder_o *)0x0) {
              Helpers_Events_EventBinder__Bind<int>
                        (pHVar8,pHVar10,pSVar16,false,1000,
                         _Method_Helpers_Events_EventBinder_Bind<PlayerCharacter__EAttackSlot__EAttackAbilityId__EICCharacterAttack>__
                        );
              pMVar11 = this->_enemyLastDamagedPlayerRecords;
              if (pMVar11 != (MoreMountains_Tools_MMCircularList_KeyValuePair_int__float___o *)0x0)
              {
                piVar1 = &(pMVar11->fields).super._version;
                *piVar1 = *piVar1 + 1;
                (pMVar11->fields).super._size = 0;
                pMVar17 = pMVar19;
                do {
                  lVar15 = _Method_System_Collections_Generic_List<KeyValuePair<int__float>>_Add__;
                  pMVar11 = this->_enemyLastDamagedPlayerRecords;
                  if (pMVar11 ==
                      (MoreMountains_Tools_MMCircularList_KeyValuePair_int__float___o *)0x0)
                  goto code_r0x0001807f58c4;
                  piVar1 = &(pMVar11->fields).super._version;
                  *piVar1 = *piVar1 + 1;
                  pIVar12 = (IKVM_Reflection_Writer_TextSection_Relocation_array *)
                            (pMVar11->fields).super._items;
                  if (pIVar12 == (IKVM_Reflection_Writer_TextSection_Relocation_array *)0x0)
                  goto code_r0x0001807f58c4;
                  uVar20 = (pMVar11->fields).super._size;
                  if (uVar20 < (uint)pIVar12->max_length) {
                    (pMVar11->fields).super._size = uVar20 + 1;
                    if ((uint)pIVar12->max_length <= uVar20) {
                      /*IndexOutOfRange*/ THROW();
                      return;
                    }
                    pIVar3 = &pIVar12->m_Items[(int)uVar20].fields;
                    pIVar3->rva = 0;
                    pIVar3->type = 0;
                    *(undefined2 *)&pIVar3->field_0x6 = 0;
                  }
                  else {
                    System_Collections_Generic_List<DataPoint<int>>__AddWithResize
                              ((System_Collections_Generic_List_TextSection_Relocation__o *)pMVar11,
                               (IKVM_Reflection_Writer_TextSection_Relocation_o)0x0,
                               *(MethodInfo_DD5EB0 **)
                                (*(longlong *)(*(longlong *)(lVar15 + 0x20) + 0xc0) + 0x70));
                  }
                  uVar20 = (int)pMVar17 + 1;
                  pMVar17 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)
                            (ulonglong)uVar20;
                } while ((int)uVar20 < 5);
                pMVar13 = (pWVar6->fields).super.super.CharacterHealth;
                if (pMVar13 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
                  pMVar17 = (pMVar13->fields).OnTookHit;
                  b = (System_Delegate_o *)
                      func_0x00018044fd60(
                                         MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo
                                         );
                  System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
                  pMVar17 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)
                            System_Delegate__Combine
                                      ((System_Delegate_o *)pMVar17,b);
                  if (pMVar17 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
                    (pMVar13->fields).OnTookHit =
                         (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
                  }
                  else {
                    pMVar18 = pMVar19;
                    if (pMVar17->klass ==
                        MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
                      pMVar18 = pMVar17;
                    }
                    if (pMVar18 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
                      FUN_18044ee50(pMVar17);
                      pcVar14 = (code *)swi(3);
                      (*pcVar14)();
                      return;
                    }
                    (pMVar13->fields).OnTookHit = pMVar18;
                    if (pMVar17->klass ==
                        MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
                      pMVar19 = pMVar17;
                    }
                    if (pMVar19 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
                      FUN_18044ee50(pMVar17,
                                    MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
                      pcVar14 = (code *)swi(3);
                      (*pcVar14)();
                      return;
                    }
                  }
                  ppMVar2 = &(pMVar13->fields).OnTookHit;
                  if (_DAT_184bfa5b8 != 0) {
                    uVar21 = (ulonglong)((uint)((ulonglong)ppMVar2 >> 0x12) & 0x7fff);
                    do {
                      uVar5 = *(ulonglong *)(uVar21 * 8 + 0x184c42760);
                      puVar4 = (ulonglong *)(uVar21 * 8 + 0x184c42760);
                      LOCK();
                      bVar22 = uVar5 == *puVar4;
                      if (bVar22) {
                        *puVar4 = uVar5 | 1L << ((uint)((ulonglong)ppMVar2 >> 0xc) & 0x3f);
                      }
                      UNLOCK();
                    } while (!bVar22);
                  }
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x0001807f58c4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7f5930


void ContextualDeathTips_ContextualDeathManager__OnPlayerAttackAbilityChanged
               (ContextualDeathTips_ContextualDeathManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  
  piVar1 = &this->_numAttacksChanged;
  *piVar1 = *piVar1 + 1;
  return;
}


// RVA 0x7f5900


void ContextualDeathTips_ContextualDeathManager__OnBossFruitDropped
               (ContextualDeathTips_ContextualDeathManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  
  piVar1 = &this->_numBossFruitsDropped;
  *piVar1 = *piVar1 + 1;
  fVar2 = UnityEngine_Time__get_time();
  this->_timeLastBossFruitDropped = fVar2;
  return;
}


// RVA 0x7f58f0


void ContextualDeathTips_ContextualDeathManager__OnBossFruitCollected
               (ContextualDeathTips_ContextualDeathManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  
  piVar1 = &this->_numBossFruitsConsumed;
  *piVar1 = *piVar1 + 1;
  return;
}


// RVA 0x7f5980


void ContextualDeathTips_ContextualDeathManager__OnPlayerTookHit
               (ContextualDeathTips_ContextualDeathManager_o *__this,
               MoreMountains_TopDownEngine_HitResponseInfo_o *hitResponseInfo,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  MoreMountains_Tools_MMCircularList_KeyValuePair_int__float___o *pMVar1;
  code *pcVar2;
  bool bVar3;
  int32_t eventType;
  int32_t index;
  UnityEngine_Component_o *__this_00;
  UnityEngine_Object_o *x_00;
  float duration;
  IKVM_Reflection_Writer_TextSection_Relocation_Fields IStackX_10;
  
  if (cRam0000000184bdf27c == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<int__float>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<int__float>>_set_Item__);
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_MMCircularList<KeyValuePair<int__float>>_get_CurrentIndex__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    cRam0000000184bdf27c = '\x01';
  }
  if ((hitResponseInfo->fields).DidAvoidDamage == false) {
    x = (UnityEngine_Object_o *)(hitResponseInfo->fields).Instigator;
    bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    if ((!bVar3) && ((hitResponseInfo->fields).DamageMode != 1)) {
      __this_00 = (UnityEngine_Component_o *)FUN_1805a2f60(0);
      if (__this_00 == (UnityEngine_Component_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      x_00 = (UnityEngine_Object_o *)
             UnityEngine_Component__get_gameObject(__this_00);
      bVar3 = UnityEngine_Object__op_Equality(x_00,x);
      if (!bVar3) {
        if (x != (UnityEngine_Object_o *)0x0) {
          eventType = UnityEngine_Object__GetInstanceID(x);
          duration = UnityEngine_Time__get_time();
          pMVar1 = this->_enemyLastDamagedPlayerRecords;
          if (pMVar1 != (MoreMountains_Tools_MMCircularList_KeyValuePair_int__float___o *)0x0) {
            index = Mono_CSharp_Constant__GetTypedValue
                              ((MoreMountains_Tools_MMCircularList_T__o *)pMVar1,
                               _Method_MoreMountains_Tools_MMCircularList<KeyValuePair<int__float>>_get_CurrentIndex__
                              );
            IStackX_10.rva = 0;
            IStackX_10.type = 0;
            IStackX_10._6_2_ = 0;
            System_ValueTuple<int__float>___ctor
                      ((MoreMountains_TopDownEngine_MMCinemachineBrainEvent_o)&IStackX_10,eventType,
                       duration,_Method_System_Collections_Generic_KeyValuePair<int__float>__ctor__)
            ;
            System_Collections_Generic_List<DataPoint<int>>__set_Item
                      ((System_Collections_Generic_List_TextSection_Relocation__o *)pMVar1,index,
                       (IKVM_Reflection_Writer_TextSection_Relocation_o)IStackX_10,
                       _Method_System_Collections_Generic_List<KeyValuePair<int__float>>_set_Item__)
            ;
            pMVar1 = this->_enemyLastDamagedPlayerRecords;
            if (pMVar1 != (MoreMountains_Tools_MMCircularList_KeyValuePair_int__float___o *)0x0) {
              (*(pMVar1->klass->vtable)._37_IncrementCurrentIndex.methodPtr)
                        (pMVar1,(pMVar1->klass->vtable)._37_IncrementCurrentIndex.method);
              return;
            }
          }
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  return;
}


// RVA 0x7f3250


void ContextualDeathTips_ContextualDeathManager__CalculateTipRelevances_BasicSurvival
               (ContextualDeathTips_ContextualDeathManager_o *__this,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  World_Evolutions_Abilities_Dashes_CharacterDashManager_o *__this_00;
  MoreMountains_TopDownEngine_Health_o *pMVar2;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this_01;
  longlong lVar3;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  int32_t iVar8;
  World_TimeManagement_TimeManager_o *pWVar9;
  UnityEngine_Object_o *x;
  System_Collections_Generic_IEnumerable_KeyValuePair_EAttackAbilityId__int___o *pSVar10;
  longlong *plVar11;
  undefined8 *puVar12;
  ushort uVar13;
  float fVar14;
  float fVar15;
  
  if (cRam0000000184bdf27e == '\0') {
    il2cpp_init_metadata(&
                  Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
                 );
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    cRam0000000184bdf27e = '\x01';
  }
  pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (pWVar1 == (World_Characters_PlayerCharacter_o *)0x0) goto code_r0x0001807f3875;
  iVar7 = (*(pWVar1->klass->vtable)._106_get_EvolutionLevel.methodPtr)();
  if (iVar7 < 0xc) {
    if (iVar7 < 2) {
      iVar8 = 4;
    }
    else {
      pWVar9 = (World_TimeManagement_TimeManager_o *)
               Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
      if (pWVar9 == (World_TimeManagement_TimeManager_o *)0x0) goto code_r0x0001807f3875;
      iVar8 = World_TimeManagement_TimeManager__ProgressTime_CurrentMinute
                        (pWVar9,true);
      if (iVar7 < 5) {
        if (iVar8 < iVar7 / 2) goto code_r0x0001807f33bf;
      }
      else if (iVar8 < iVar7 * 2) {
        if (iVar8 < iVar7) {
          if (iVar8 < iVar7 / 2) goto code_r0x0001807f33bf;
          iVar8 = 1;
        }
        else {
          iVar8 = 2;
        }
        goto code_r0x0001807f33b0;
      }
      iVar8 = 3;
    }
code_r0x0001807f33b0:
    ContextualDeathTips_AContextualDeathManager<object>__TryAddTipWithRelevance
              ((ContextualDeathTips_AContextualDeathManager_T__o *)__this,1,iVar8,
               _Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
              );
  }
code_r0x0001807f33bf:
  if (this->_numBossFruitsConsumed < this->_numBossFruitsDropped) {
    fVar14 = UnityEngine_Time__get_time();
    iVar8 = 2;
    if (30.0 <= fVar14 - this->_timeLastBossFruitDropped) {
      iVar8 = 3;
    }
    ContextualDeathTips_AContextualDeathManager<object>__TryAddTipWithRelevance
              ((ContextualDeathTips_AContextualDeathManager_T__o *)__this,2,iVar8,
               _Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
              );
  }
  bVar5 = World_Characters_PlayerCharacter__get_IsSpawned();
  if (bVar5) {
    pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if ((pWVar1 == (World_Characters_PlayerCharacter_o *)0x0) ||
       (__this_00 = (pWVar1->fields).super._dashManager,
       __this_00 == (World_Evolutions_Abilities_Dashes_CharacterDashManager_o *)0x0))
    goto code_r0x0001807f3875;
    bVar5 = World_Evolutions_Abilities_Dashes_CharacterDashManager__HasValidDashEquipped
                      (__this_00);
    if (bVar5) {
      if (cRam0000000184bdf280 == '\0') {
        il2cpp_init_metadata(&
                      Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
                     );
        il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
        cRam0000000184bdf280 = '\x01';
      }
      if (this->_numPlayerDashesPerformed < 0xf) {
        pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField
        ;
        if (pWVar1 == (World_Characters_PlayerCharacter_o *)0x0) goto code_r0x0001807f3875;
        iVar7 = (*(pWVar1->klass->vtable)._106_get_EvolutionLevel.methodPtr)
                          (pWVar1,(pWVar1->klass->vtable)._106_get_EvolutionLevel.method);
        if (this->_numPlayerDashesPerformed < 2) {
          iVar8 = 4;
        }
        else {
          fVar14 = UnityEngine_Time__get_time();
          if ((20.0 <= fVar14 - this->_timeLastDashed) ||
             (this->_numPlayerDashesPerformed <= iVar7)) {
            iVar8 = 3;
          }
          else {
            if (iVar7 < this->_numPlayerDashesPerformed * 2) goto code_r0x0001807f35c9;
            iVar8 = 2;
          }
        }
        ContextualDeathTips_AContextualDeathManager<object>__TryAddTipWithRelevance
                  ((ContextualDeathTips_AContextualDeathManager_T__o *)__this,0x14,iVar8,
                   _Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
                  );
      }
code_r0x0001807f35c9:
      if (cRam0000000184bdf281 == '\0') {
        il2cpp_init_metadata(&
                      Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_ContainsTip__
                     );
        il2cpp_init_metadata(&
                      Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
                     );
        il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
        il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_Health__);
        il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
        il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
        cRam0000000184bdf281 = '\x01';
      }
      bVar5 = ContextualDeathTips_AContextualDeathManager<object>__ContainsTip
                        ((ContextualDeathTips_AContextualDeathManager_T__o *)__this,0x14,
                         _Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_ContainsTip__
                        );
      if (!bVar5) {
        if (0x13 < this->_numPlayerDashesPerformed) {
          pWVar9 = (World_TimeManagement_TimeManager_o *)
                   Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
          if (pWVar9 == (World_TimeManagement_TimeManager_o *)0x0) goto code_r0x0001807f3875;
          iVar8 = World_TimeManagement_TimeManager__ProgressTime_CurrentMinute
                            (pWVar9,true);
          if (9 < iVar8) goto code_r0x0001807f3762;
        }
        fVar15 = UnityEngine_Time__get_time();
        fVar14 = this->_timeLastDashed;
        pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField
        ;
        if ((pWVar1 == (World_Characters_PlayerCharacter_o *)0x0) ||
           (pMVar2 = (pWVar1->fields).super.super.CharacterHealth,
           pMVar2 == (MoreMountains_TopDownEngine_Health_o *)0x0)) goto code_r0x0001807f3875;
        x = (UnityEngine_Object_o *)
            (*(pMVar2->klass->vtable)._8_get_LastDamageInstigator.methodPtr)();
        bVar5 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
        if (!bVar5) {
          fVar15 = fVar15 - fVar14;
          if (20.0 <= fVar15) {
            iVar8 = 3;
          }
          else {
            if (fVar15 < 10.0) goto code_r0x0001807f3762;
            iVar8 = 2;
          }
          ContextualDeathTips_AContextualDeathManager<object>__TryAddTipWithRelevance
                    ((ContextualDeathTips_AContextualDeathManager_T__o *)__this,0x15,iVar8,
                     _Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
                    );
        }
      }
    }
  }
code_r0x0001807f3762:
  if (cRam0000000184bdf282 == '\0') {
    il2cpp_init_metadata(&
                  Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
                 );
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    cRam0000000184bdf282 = '\x01';
  }
  pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (pWVar1 == (World_Characters_PlayerCharacter_o *)0x0) {
code_r0x0001807f3875:
    /*NullRef*/ THROW();
    return;
  }
  iVar7 = (*(pWVar1->klass->vtable)._106_get_EvolutionLevel.methodPtr)();
  if (3 < iVar7) {
    if (this->_numEvolutionRerollsPerformed == 0) {
      iVar8 = 2;
    }
    else {
      if (2 < this->_numEvolutionRerollsPerformed) goto code_r0x0001807f3834;
      iVar8 = 1;
    }
    ContextualDeathTips_AContextualDeathManager<object>__TryAddTipWithRelevance
              ((ContextualDeathTips_AContextualDeathManager_T__o *)__this,0x1e,iVar8,
               _Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
              );
  }
code_r0x0001807f3834:
  ContextualDeathTips_ContextualDeathManager__Calculate_Terrain(__this);
  ContextualDeathTips_ContextualDeathManager__Calculate_MovementModifierElements
            (__this);
  ContextualDeathTips_ContextualDeathManager__Calculate_AvoidTradingBlowsWithEnemies
            (__this);
  if (cRam0000000184bdf286 == '\0') {
    il2cpp_init_metadata(&
                  Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
                  ,0);
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_AttackManager__);
    il2cpp_init_metadata(&System_IDisposable_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_IEnumerable<KeyValuePair<EAttackAbilityId__int>>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_IEnumerator<KeyValuePair<EAttackAbilityId__int>>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_IEnumerator_TypeInfo);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    cRam0000000184bdf286 = '\x01';
  }
  if (4 < this->_numAttacksChanged) {
    return;
  }
  pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (((pWVar1 == (World_Characters_PlayerCharacter_o *)0x0) ||
      (__this_01 = (pWVar1->fields).super._attackManager,
      __this_01 == (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0)) ||
     (pSVar10 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetUnlockedAttacks
                          (__this_01,true,true),
     pSVar10 == (System_Collections_Generic_IEnumerable_KeyValuePair_EAttackAbilityId__int___o *)0x0
     )) {
    FUN_18044fdc0();
code_r0x0001807f4b2f:
    FUN_18044fdc0();
  }
  else {
    iVar7 = 0;
    plVar11 = (longlong *)
              FUN_180003600(0,
                            System_Collections_Generic_IEnumerable<KeyValuePair<EAttackAbilityId__int>>_TypeInfo
                            ,pSVar10);
    while (plVar11 != (longlong *)0x0) {
      cVar6 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
      if (cVar6 == '\0') {
        if (plVar11 != (longlong *)0x0) {
          FUN_180002010(0,System_IDisposable_TypeInfo,plVar11);
        }
        if (iVar7 < 4) {
          return;
        }
        ContextualDeathTips_AContextualDeathManager<object>__TryAddTipWithRelevance
                  ((ContextualDeathTips_AContextualDeathManager_T__o *)__this,0x6e,2,
                   _Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
                  );
        return;
      }
      if (plVar11 == (longlong *)0x0) goto code_r0x0001807f4b2f;
      lVar3 = *plVar11;
      if (*(ushort *)(lVar3 + 0x12e) != 0) {
        uVar13 = 0;
        do {
          if (*(System_Collections_Generic_IEnumerator_KeyValuePair_EAttackAbilityId__int___c **)
               (*(longlong *)(lVar3 + 0xb0) + (ulonglong)uVar13 * 0x10) ==
              System_Collections_Generic_IEnumerator<KeyValuePair<EAttackAbilityId__int>>_TypeInfo)
          {
            puVar12 = (undefined8 *)
                      ((longlong)
                       *(int *)(*(longlong *)(lVar3 + 0xb0) + 8 + (ulonglong)uVar13 * 0x10) * 0x10 +
                       0x138 + lVar3);
            goto code_r0x0001807f4a86;
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 < *(ushort *)(lVar3 + 0x12e));
      }
      puVar12 = (undefined8 *)
                FUN_18044cf50(plVar11,
                              System_Collections_Generic_IEnumerator<KeyValuePair<EAttackAbilityId__int>>_TypeInfo
                              ,0);
code_r0x0001807f4a86:
      (*(code *)*puVar12)(plVar11,puVar12[1]);
      iVar7 = iVar7 + 1;
    }
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}


// RVA 0x7f5940


void ContextualDeathTips_ContextualDeathManager__OnPlayerDashStarted
               (ContextualDeathTips_ContextualDeathManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  
  piVar1 = &this->_numPlayerDashesPerformed;
  *piVar1 = *piVar1 + 1;
  fVar2 = UnityEngine_Time__get_time();
  this->_timeLastDashed = fVar2;
  return;
}


// RVA 0x7f5970


void ContextualDeathTips_ContextualDeathManager__OnPlayerRerolledEvolution
               (ContextualDeathTips_ContextualDeathManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  
  piVar1 = &this->_numEvolutionRerollsPerformed;
  *piVar1 = *piVar1 + 1;
  return;
}


// RVA 0x7f3fa0


void ContextualDeathTips_ContextualDeathManager__Calculate_EatToEvolve
               (ContextualDeathTips_ContextualDeathManager_o *__this,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  System_Collections_Generic_Dictionary_EContextualDeathTip__ContextualDeathTipSaveDataEntry__o
  *__this_00;
  System_Collections_Generic_HashSet_EContextualDeathTip__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  int32_t iVar6;
  World_TimeManagement_TimeManager_o *__this_01;
  
  if (cRam0000000184bdf27e == '\0') {
    il2cpp_init_metadata(&
                  Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
                 );
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    cRam0000000184bdf27e = '\x01';
  }
  pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (pWVar1 == (World_Characters_PlayerCharacter_o *)0x0) {
code_r0x0001807f4120:
    /*NullRef*/ THROW();
    return;
  }
  iVar5 = (*(pWVar1->klass->vtable)._106_get_EvolutionLevel.methodPtr)
                    (pWVar1,(pWVar1->klass->vtable)._106_get_EvolutionLevel.method);
  if (0xb < iVar5) {
    return;
  }
  if (iVar5 < 2) {
    if (DAT_184be4230 == '\0') {
      il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<RuntimeDataManager>_get_Instance__);
      il2cpp_init_metadata(&Config_TypeInfo);
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary<EContextualDeathTip__ContextualDeathTipSaveDataEntry>_TryGetValue__
                   );
      il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EContextualDeathTip>_Add__);
      il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EContextualDeathTip>_Clear__);
      DAT_184be4230 = '\x01';
    }
    if (4 < this->super._CurrentBestRelevance_k__BackingField) {
      return;
    }
    if ((Config_TypeInfo->static_fields->_IsConferenceModeEnabled_k__BackingField != false) ||
       ((__this_00 = this->super._savedCdtMappings,
        __this_00 !=
        (System_Collections_Generic_Dictionary_EContextualDeathTip__ContextualDeathTipSaveDataEntry__o
         *)0x0 && (bVar4 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                                     ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                                      __this_00,1,(Il2CppObject **)&stack0x00000008,
                                      _Method_System_Collections_Generic_Dictionary<EContextualDeathTip__ContextualDeathTipSaveDataEntry>_TryGetValue__
                                     ), !bVar4)))) {
      if (this->super._CurrentBestRelevance_k__BackingField < 4) {
        pSVar2 = this->super._currentPotentiallyRelevantTips;
        this->super._CurrentBestRelevance_k__BackingField = 4;
        if (pSVar2 == (System_Collections_Generic_HashSet_EContextualDeathTip__o *)0x0)
        goto LAB_1816f0d6e;
        System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
                  ((System_Collections_Generic_HashSet_T__o *)pSVar2,
                   _Method_System_Collections_Generic_HashSet<EContextualDeathTip>_Clear__);
      }
      pSVar2 = this->super._currentPotentiallyRelevantTips;
      if (pSVar2 != (System_Collections_Generic_HashSet_EContextualDeathTip__o *)0x0) {
        System_Collections_Generic_HashSet<Int32Enum>__System_Collections_Generic_ICollection<T>_Add
                  ((System_Collections_Generic_HashSet_T__o *)pSVar2,1,
                   _Method_System_Collections_Generic_HashSet<EContextualDeathTip>_Add__);
        return;
      }
    }
LAB_1816f0d6e:
    /*NullRef*/ THROW();
    return;
  }
  __this_01 = (World_TimeManagement_TimeManager_o *)
              Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
  if (__this_01 == (World_TimeManagement_TimeManager_o *)0x0) goto code_r0x0001807f4120;
  iVar6 = World_TimeManagement_TimeManager__ProgressTime_CurrentMinute
                    (__this_01,true);
  if (iVar5 < 5) {
    if (iVar6 < iVar5 / 2) {
      return;
    }
  }
  else if (iVar6 < iVar5 * 2) {
    if (iVar6 < iVar5) {
      if (iVar6 < iVar5 / 2) {
        return;
      }
      iVar6 = 1;
    }
    else {
      iVar6 = 2;
    }
    goto code_r0x0001807f40b0;
  }
  iVar6 = 3;
code_r0x0001807f40b0:
  ContextualDeathTips_AContextualDeathManager<object>__TryAddTipWithRelevance
            ((ContextualDeathTips_AContextualDeathManager_T__o *)__this,1,iVar6,
             _Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
            );
  return;
}


// RVA 0x7f3f20


void ContextualDeathTips_ContextualDeathManager__Calculate_EatBossFruit
               (ContextualDeathTips_ContextualDeathManager_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_Dictionary_EContextualDeathTip__ContextualDeathTipSaveDataEntry__o
  *__this_00;
  System_Collections_Generic_HashSet_EContextualDeathTip__o *pSVar2;
  code *pcVar3;
  undefined8 uVar4;
  bool bVar5;
  int32_t iVar6;
  int iVar7;
  RuntimeDataManager_o *__this_01;
  System_Type_o *arg0;
  undefined8 uVar8;
  Il2CppObject *arg2;
  Il2CppObject *arg1;
  System_String_o *pSVar9;
  System_NotSupportedException_o *__this_02;
  int iVar10;
  float fVar11;
  Il2CppObject *pIStackX_8;
  int aiStackX_18 [4];
  
  if (this->_numBossFruitsDropped <= this->_numBossFruitsConsumed) {
    return;
  }
  fVar11 = UnityEngine_Time__get_time();
  uVar4 = 
  _Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
  ;
  iVar10 = 2;
  if (30.0 <= fVar11 - this->_timeLastBossFruitDropped) {
    iVar10 = 3;
  }
  if (DAT_184be4230 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<RuntimeDataManager>_get_Instance__);
    il2cpp_init_metadata(&Config_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EContextualDeathTip__ContextualDeathTipSaveDataEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EContextualDeathTip>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EContextualDeathTip>_Clear__);
    DAT_184be4230 = '\x01';
  }
  pIStackX_8 = (Il2CppObject *)0x0;
  if ((this->super._CurrentBestRelevance_k__BackingField <= iVar10) && (iVar10 != 0)) {
    if (Config_TypeInfo->static_fields->_IsConferenceModeEnabled_k__BackingField == false) {
      __this_00 = this->super._savedCdtMappings;
      if (__this_00 ==
          (System_Collections_Generic_Dictionary_EContextualDeathTip__ContextualDeathTipSaveDataEntry__o
           *)0x0) goto LAB_1816f0d6e;
      bVar5 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,2,
                         &pIStackX_8,
                         _Method_System_Collections_Generic_Dictionary<EContextualDeathTip__ContextualDeathTipSaveDataEntry>_TryGetValue__
                        );
      if (bVar5) {
        if (pIStackX_8 == (Il2CppObject *)0x0) goto LAB_1816f0d6e;
        iVar1 = *(int *)&pIStackX_8[1].monitor;
        __this_01 = (RuntimeDataManager_o *)
                    Singleton_get_Instance(_Method_AMonoBehaviourSingleton<RuntimeDataManager>_get_Instance__
                                 );
        if (__this_01 == (RuntimeDataManager_o *)0x0) goto LAB_1816f0d6e;
        iVar6 = RuntimeDataManager__get_TotalRunsAttempted(__this_01);
        if (iVar10 == 0) {
LAB_1816f0d74:
          FUN_1800020b0(__this);
          arg0 = System_Object__GetType((Il2CppObject *)__this);
          aiStackX_18[0] = iVar10;
          uVar8 = func_0x00018044faf0(&ContextualDeathTips_EContextualDeathRelevance_TypeInfo);
          arg2 = (Il2CppObject *)func_0x00018044ede0(uVar8,aiStackX_18);
          arg1 = (Il2CppObject *)func_0x00018044faf0(&Str_EContextualDeathRelevance);
          pSVar9 = (System_String_o *)func_0x00018044faf0(&Str___0___Unsupported___1___2_);
          pSVar9 = System_String__Format(pSVar9,(Il2CppObject *)arg0,arg1,arg2);
          uVar8 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
          __this_02 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar8);
          System_NotSupportedException___ctor(__this_02,pSVar9);
          FUN_18044fd80(__this_02,uVar4);
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        if (iVar10 == 1) {
          iVar7 = 0x14;
        }
        else if (iVar10 == 2) {
          iVar7 = 10;
        }
        else if (iVar10 == 3) {
          iVar7 = 5;
        }
        else {
          if (iVar10 != 4) goto LAB_1816f0d74;
          iVar7 = 3;
        }
        if (iVar6 - iVar1 <= iVar7) {
          return;
        }
      }
    }
    if (this->super._CurrentBestRelevance_k__BackingField < iVar10) {
      pSVar2 = this->super._currentPotentiallyRelevantTips;
      this->super._CurrentBestRelevance_k__BackingField = iVar10;
      if (pSVar2 == (System_Collections_Generic_HashSet_EContextualDeathTip__o *)0x0)
      goto LAB_1816f0d6e;
      System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
                ((System_Collections_Generic_HashSet_T__o *)pSVar2,
                 _Method_System_Collections_Generic_HashSet<EContextualDeathTip>_Clear__);
    }
    pSVar2 = this->super._currentPotentiallyRelevantTips;
    if (pSVar2 == (System_Collections_Generic_HashSet_EContextualDeathTip__o *)0x0) {
LAB_1816f0d6e:
      /*NullRef*/ THROW();
      return;
    }
    System_Collections_Generic_HashSet<Int32Enum>__System_Collections_Generic_ICollection<T>_Add
              ((System_Collections_Generic_HashSet_T__o *)pSVar2,2,
               _Method_System_Collections_Generic_HashSet<EContextualDeathTip>_Add__);
  }
  return;
}


// RVA 0x7f5050


void ContextualDeathTips_ContextualDeathManager__Calculate_UseYourDash
               (ContextualDeathTips_ContextualDeathManager_o *__this,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  System_Collections_Generic_Dictionary_EContextualDeathTip__ContextualDeathTipSaveDataEntry__o
  *__this_00;
  System_Collections_Generic_HashSet_EContextualDeathTip__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  float fVar6;
  
  if (cRam0000000184bdf280 == '\0') {
    il2cpp_init_metadata(&
                  Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
                 );
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    cRam0000000184bdf280 = '\x01';
  }
  if (0xe < this->_numPlayerDashesPerformed) {
    return;
  }
  pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (pWVar1 == (World_Characters_PlayerCharacter_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  iVar5 = (*(pWVar1->klass->vtable)._106_get_EvolutionLevel.methodPtr)
                    (pWVar1,(pWVar1->klass->vtable)._106_get_EvolutionLevel.method);
  if (this->_numPlayerDashesPerformed < 2) {
    iVar5 = 4;
  }
  else {
    fVar6 = UnityEngine_Time__get_time();
    if ((fVar6 - this->_timeLastDashed < 20.0) &&
       (iVar5 < this->_numPlayerDashesPerformed)) {
      if (iVar5 < this->_numPlayerDashesPerformed * 2) {
        return;
      }
      ContextualDeathTips_AContextualDeathManager<object>__TryAddTipWithRelevance
                ((ContextualDeathTips_AContextualDeathManager_T__o *)__this,0x14,2,
                 _Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
                );
      return;
    }
    iVar5 = 3;
  }
  if (DAT_184be4230 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<RuntimeDataManager>_get_Instance__);
    il2cpp_init_metadata(&Config_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EContextualDeathTip__ContextualDeathTipSaveDataEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EContextualDeathTip>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EContextualDeathTip>_Clear__);
    DAT_184be4230 = '\x01';
  }
  if ((iVar5 < this->super._CurrentBestRelevance_k__BackingField) || (iVar5 == 0)) {
    return;
  }
  if ((Config_TypeInfo->static_fields->_IsConferenceModeEnabled_k__BackingField != false) ||
     ((__this_00 = this->super._savedCdtMappings,
      __this_00 !=
      (System_Collections_Generic_Dictionary_EContextualDeathTip__ContextualDeathTipSaveDataEntry__o
       *)0x0 && (bVar4 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                                   ((System_Collections_Generic_Dictionary_TKey__TValue__o *)
                                    __this_00,0x14,(Il2CppObject **)&stack0x00000008,
                                    _Method_System_Collections_Generic_Dictionary<EContextualDeathTip__ContextualDeathTipSaveDataEntry>_TryGetValue__
                                   ), !bVar4)))) {
    if (this->super._CurrentBestRelevance_k__BackingField < iVar5) {
      pSVar2 = this->super._currentPotentiallyRelevantTips;
      this->super._CurrentBestRelevance_k__BackingField = iVar5;
      if (pSVar2 == (System_Collections_Generic_HashSet_EContextualDeathTip__o *)0x0)
      goto LAB_1816f0d6e;
      System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
                ((System_Collections_Generic_HashSet_T__o *)pSVar2,
                 _Method_System_Collections_Generic_HashSet<EContextualDeathTip>_Clear__);
    }
    pSVar2 = this->super._currentPotentiallyRelevantTips;
    if (pSVar2 != (System_Collections_Generic_HashSet_EContextualDeathTip__o *)0x0) {
      System_Collections_Generic_HashSet<Int32Enum>__System_Collections_Generic_ICollection<T>_Add
                ((System_Collections_Generic_HashSet_T__o *)pSVar2,0x14,
                 _Method_System_Collections_Generic_HashSet<EContextualDeathTip>_Add__);
      return;
    }
  }
LAB_1816f0d6e:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7f4e70


void ContextualDeathTips_ContextualDeathManager__Calculate_UseYourDashWisely
               (ContextualDeathTips_ContextualDeathManager_o *__this,MethodInfo *method)

{
  float fVar1;
  World_Characters_PlayerCharacter_o *pWVar2;
  MoreMountains_TopDownEngine_Health_o *pMVar3;
  code *pcVar4;
  bool bVar5;
  int32_t iVar6;
  World_TimeManagement_TimeManager_o *__this_00;
  UnityEngine_Object_o *x;
  float fVar7;
  
  if (cRam0000000184bdf281 == '\0') {
    il2cpp_init_metadata(&
                  Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_ContainsTip__
                 );
    il2cpp_init_metadata(&
                  Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
                 );
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_Health__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    cRam0000000184bdf281 = '\x01';
  }
  bVar5 = ContextualDeathTips_AContextualDeathManager<object>__ContainsTip
                    ((ContextualDeathTips_AContextualDeathManager_T__o *)__this,0x14,
                     _Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_ContainsTip__
                    );
  if (!bVar5) {
    if (0x13 < this->_numPlayerDashesPerformed) {
      __this_00 = (World_TimeManagement_TimeManager_o *)
                  Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
      if (__this_00 == (World_TimeManagement_TimeManager_o *)0x0) goto code_r0x0001807f5042;
      iVar6 = World_TimeManagement_TimeManager__ProgressTime_CurrentMinute
                        (__this_00,true);
      if (9 < iVar6) {
        return;
      }
    }
    fVar7 = UnityEngine_Time__get_time();
    fVar1 = this->_timeLastDashed;
    pWVar2 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if ((pWVar2 == (World_Characters_PlayerCharacter_o *)0x0) ||
       (pMVar3 = (pWVar2->fields).super.super.CharacterHealth,
       pMVar3 == (MoreMountains_TopDownEngine_Health_o *)0x0)) {
code_r0x0001807f5042:
      /*NullRef*/ THROW();
      return;
    }
    x = (UnityEngine_Object_o *)(*(pMVar3->klass->vtable)._8_get_LastDamageInstigator.methodPtr)();
    bVar5 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    if (!bVar5) {
      fVar7 = fVar7 - fVar1;
      if (20.0 <= fVar7) {
        iVar6 = 3;
      }
      else {
        if (fVar7 < 10.0) {
          return;
        }
        iVar6 = 2;
      }
      ContextualDeathTips_AContextualDeathManager<object>__TryAddTipWithRelevance
                ((ContextualDeathTips_AContextualDeathManager_T__o *)__this,0x15,iVar6,
                 _Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
                );
    }
  }
  return;
}


// RVA 0x7f51b0


void ContextualDeathTips_ContextualDeathManager__Calculate_UseYourMutagenPoints
               (ContextualDeathTips_ContextualDeathManager_o *__this,MethodInfo *method)

{
  int iVar1;
  World_Characters_PlayerCharacter_o *pWVar2;
  System_Collections_Generic_Dictionary_EContextualDeathTip__ContextualDeathTipSaveDataEntry__o
  *__this_00;
  System_Collections_Generic_HashSet_EContextualDeathTip__o *pSVar3;
  code *pcVar4;
  undefined8 uVar5;
  bool bVar6;
  int iVar7;
  int32_t iVar8;
  int iVar9;
  RuntimeDataManager_o *__this_01;
  System_Type_o *arg0;
  undefined8 uVar10;
  Il2CppObject *arg2;
  Il2CppObject *arg1;
  System_String_o *pSVar11;
  System_NotSupportedException_o *__this_02;
  Il2CppObject *pIStackX_8;
  int aiStackX_18 [4];
  
  if (cRam0000000184bdf282 == '\0') {
    il2cpp_init_metadata(&
                  Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
                 );
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    cRam0000000184bdf282 = '\x01';
  }
  pWVar2 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (pWVar2 == (World_Characters_PlayerCharacter_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  iVar7 = (*(pWVar2->klass->vtable)._106_get_EvolutionLevel.methodPtr)
                    (pWVar2,(pWVar2->klass->vtable)._106_get_EvolutionLevel.method);
  uVar5 = 
  _Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
  ;
  if (iVar7 < 4) {
    return;
  }
  if (this->_numEvolutionRerollsPerformed == 0) {
    iVar7 = 2;
  }
  else {
    if (2 < this->_numEvolutionRerollsPerformed) {
      return;
    }
    iVar7 = 1;
  }
  if (DAT_184be4230 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<RuntimeDataManager>_get_Instance__);
    il2cpp_init_metadata(&Config_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EContextualDeathTip__ContextualDeathTipSaveDataEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EContextualDeathTip>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EContextualDeathTip>_Clear__);
    DAT_184be4230 = '\x01';
  }
  pIStackX_8 = (Il2CppObject *)0x0;
  if ((this->super._CurrentBestRelevance_k__BackingField <= iVar7) && (iVar7 != 0)) {
    if (Config_TypeInfo->static_fields->_IsConferenceModeEnabled_k__BackingField == false) {
      __this_00 = this->super._savedCdtMappings;
      if (__this_00 ==
          (System_Collections_Generic_Dictionary_EContextualDeathTip__ContextualDeathTipSaveDataEntry__o
           *)0x0) goto LAB_1816f0d6e;
      bVar6 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,0x1e,
                         &pIStackX_8,
                         _Method_System_Collections_Generic_Dictionary<EContextualDeathTip__ContextualDeathTipSaveDataEntry>_TryGetValue__
                        );
      if (bVar6) {
        if (pIStackX_8 == (Il2CppObject *)0x0) goto LAB_1816f0d6e;
        iVar1 = *(int *)&pIStackX_8[1].monitor;
        __this_01 = (RuntimeDataManager_o *)
                    Singleton_get_Instance(_Method_AMonoBehaviourSingleton<RuntimeDataManager>_get_Instance__
                                 );
        if (__this_01 == (RuntimeDataManager_o *)0x0) goto LAB_1816f0d6e;
        iVar8 = RuntimeDataManager__get_TotalRunsAttempted(__this_01);
        if (iVar7 == 0) {
LAB_1816f0d74:
          FUN_1800020b0(__this);
          arg0 = System_Object__GetType((Il2CppObject *)__this);
          aiStackX_18[0] = iVar7;
          uVar10 = func_0x00018044faf0(&ContextualDeathTips_EContextualDeathRelevance_TypeInfo);
          arg2 = (Il2CppObject *)func_0x00018044ede0(uVar10,aiStackX_18);
          arg1 = (Il2CppObject *)func_0x00018044faf0(&Str_EContextualDeathRelevance);
          pSVar11 = (System_String_o *)func_0x00018044faf0(&Str___0___Unsupported___1___2_);
          pSVar11 = System_String__Format(pSVar11,(Il2CppObject *)arg0,arg1,arg2);
          uVar10 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
          __this_02 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar10);
          System_NotSupportedException___ctor(__this_02,pSVar11);
          FUN_18044fd80(__this_02,uVar5);
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        if (iVar7 == 1) {
          iVar9 = 0x14;
        }
        else if (iVar7 == 2) {
          iVar9 = 10;
        }
        else if (iVar7 == 3) {
          iVar9 = 5;
        }
        else {
          if (iVar7 != 4) goto LAB_1816f0d74;
          iVar9 = 3;
        }
        if (iVar8 - iVar1 <= iVar9) {
          return;
        }
      }
    }
    if (this->super._CurrentBestRelevance_k__BackingField < iVar7) {
      pSVar3 = this->super._currentPotentiallyRelevantTips;
      this->super._CurrentBestRelevance_k__BackingField = iVar7;
      if (pSVar3 == (System_Collections_Generic_HashSet_EContextualDeathTip__o *)0x0)
      goto LAB_1816f0d6e;
      System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
                ((System_Collections_Generic_HashSet_T__o *)pSVar3,
                 _Method_System_Collections_Generic_HashSet<EContextualDeathTip>_Clear__);
    }
    pSVar3 = this->super._currentPotentiallyRelevantTips;
    if (pSVar3 == (System_Collections_Generic_HashSet_EContextualDeathTip__o *)0x0) {
LAB_1816f0d6e:
      /*NullRef*/ THROW();
      return;
    }
    System_Collections_Generic_HashSet<Int32Enum>__System_Collections_Generic_ICollection<T>_Add
              ((System_Collections_Generic_HashSet_T__o *)pSVar3,0x1e,
               _Method_System_Collections_Generic_HashSet<EContextualDeathTip>_Add__);
  }
  return;
}


// RVA 0x7f4b50


void ContextualDeathTips_ContextualDeathManager__Calculate_Terrain
               (ContextualDeathTips_ContextualDeathManager_o *__this,MethodInfo *method)

{
  int iVar1;
  World_Characters_PlayerCharacter_o *pWVar2;
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar3;
  longlong lVar4;
  code *pcVar5;
  bool bVar6;
  char cVar7;
  Unlockables_Challenges_ChallengeRuntimeManager_o *pUVar8;
  World_TimeManagement_DayAndNightCycleManager_o *__this_00;
  longlong *plVar9;
  undefined8 *puVar10;
  ushort uVar11;
  int32_t tip;
  undefined4 auStackX_18 [4];
  
  if (cRam0000000184bdf283 == '\0') {
    il2cpp_init_metadata(&
                  Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
                 );
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<DayAndNightCycleManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_GridCellTrackable__);
    il2cpp_init_metadata(&World_Evolutions_IEvolutionHandler_TypeInfo);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    cRam0000000184bdf283 = '\x01';
  }
  auStackX_18[0] = 0;
  pWVar2 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if ((pWVar2 != (World_Characters_PlayerCharacter_o *)0x0) &&
     (pWVar3 = (pWVar2->fields).super._gridCellTrackable,
     pWVar3 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0)) {
    iVar1 = (pWVar3->fields)._CurrentTerrainType_k__BackingField;
    if ((iVar1 == 0) || (iVar1 == 1)) {
      ContextualDeathTips_AContextualDeathManager<object>__TryAddTipWithRelevance
                ((ContextualDeathTips_AContextualDeathManager_T__o *)__this,0x30,1,
                 _Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
                );
      return;
    }
    ContextualDeathTips_AContextualDeathManager<object>__TryAddTipWithRelevance
              ((ContextualDeathTips_AContextualDeathManager_T__o *)__this,0x28,2,
               _Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
              );
    if ((iVar1 == 2) || (iVar1 == 4)) {
      pUVar8 = (Unlockables_Challenges_ChallengeRuntimeManager_o *)
               Singleton_get_Instance(_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__
                            );
      if (pUVar8 == (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0)
      goto code_r0x0001807f4e65;
      bVar6 = Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
                        (pUVar8,1);
      if (!bVar6) {
        pUVar8 = (Unlockables_Challenges_ChallengeRuntimeManager_o *)
                 Singleton_get_Instance(
                              _Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__
                              );
        if (pUVar8 == (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0)
        goto code_r0x0001807f4e65;
        bVar6 = Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
                          (pUVar8,2);
        if (!bVar6) {
          ContextualDeathTips_AContextualDeathManager<object>__TryAddTipWithRelevance
                    ((ContextualDeathTips_AContextualDeathManager_T__o *)__this,0x2d,2,
                     _Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
                    );
          ContextualDeathTips_AContextualDeathManager<object>__TryAddTipWithRelevance
                    ((ContextualDeathTips_AContextualDeathManager_T__o *)__this,0x2e,2,
                     _Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
                    );
          ContextualDeathTips_AContextualDeathManager<object>__TryAddTipWithRelevance
                    ((ContextualDeathTips_AContextualDeathManager_T__o *)__this,0x2f,2,
                     _Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
                    );
          __this_00 = (World_TimeManagement_DayAndNightCycleManager_o *)
                      Singleton_get_Instance(
                                   _Method_AMonoBehaviourSingleton<DayAndNightCycleManager>_get_Instance__
                                   );
          if (__this_00 == (World_TimeManagement_DayAndNightCycleManager_o *)0x0)
          goto code_r0x0001807f4e65;
          bVar6 = World_TimeManagement_DayAndNightCycleManager__get_IsDaytime
                            (__this_00);
          if (bVar6) {
            return;
          }
          tip = 0x30;
          goto code_r0x0001807f4d41;
        }
      }
    }
    if (iVar1 != 3) {
      return;
    }
    plVar9 = (longlong *)FUN_1805a2f60(0);
    if ((plVar9 != (longlong *)0x0) &&
       (plVar9 = (longlong *)(**(code **)(*plVar9 + 0x7c8))(plVar9,*(undefined8 *)(*plVar9 + 2000)),
       plVar9 != (longlong *)0x0)) {
      lVar4 = *plVar9;
      if (*(ushort *)(lVar4 + 0x12e) != 0) {
        uVar11 = 0;
        do {
          if (*(World_Evolutions_IEvolutionHandler_c **)
               (*(longlong *)(lVar4 + 0xb0) + (ulonglong)uVar11 * 0x10) ==
              World_Evolutions_IEvolutionHandler_TypeInfo) {
            puVar10 = (undefined8 *)
                      ((longlong)
                       (*(int *)(*(longlong *)(lVar4 + 0xb0) + 8 + (ulonglong)uVar11 * 0x10) + 7) *
                       0x10 + 0x138 + lVar4);
            goto code_r0x0001807f4df5;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < *(ushort *)(lVar4 + 0x12e));
      }
      puVar10 = (undefined8 *)FUN_18044cf50(plVar9,World_Evolutions_IEvolutionHandler_TypeInfo,7);
code_r0x0001807f4df5:
      cVar7 = (*(code *)*puVar10)(plVar9,0x2c0,auStackX_18,puVar10[1]);
      if (cVar7 != '\0') {
        return;
      }
      tip = 0x32;
code_r0x0001807f4d41:
      ContextualDeathTips_AContextualDeathManager<object>__TryAddTipWithRelevance
                ((ContextualDeathTips_AContextualDeathManager_T__o *)__this,tip,2,
                 _Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
                );
      return;
    }
  }
code_r0x0001807f4e65:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7f41e0


void ContextualDeathTips_ContextualDeathManager__Calculate_MovementModifierElements
               (ContextualDeathTips_ContextualDeathManager_o *__this,MethodInfo *method)

{
  UnityEngine_Object_c *pUVar1;
  void *pvVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  UnityEngine_Object_o *pUVar7;
  undefined8 *puVar8;
  ushort uVar9;
  
  if (cRam0000000184bdf284 == '\0') {
    il2cpp_init_metadata(&
                  Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
                 );
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<MovementSpeedModifier>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<MovementSpeedModifier>_TypeInfo);
    il2cpp_init_metadata(&
                  Method_NonAllocExtensions_GetComponentNonAlloc<MovementSpeedModificationController>__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    cRam0000000184bdf284 = '\x01';
  }
  pUVar7 = (UnityEngine_Object_o *)
           NonAllocExtensions__GetComponentNonAlloc<object>
                     ((UnityEngine_Component_o *)
                      World_Characters_PlayerCharacter_TypeInfo->static_fields->
                      _Instance_k__BackingField,
                      _Method_NonAllocExtensions_GetComponentNonAlloc<MovementSpeedModificationController>__
                     );
  bVar4 = UnityEngine_Object__op_Equality(pUVar7,(UnityEngine_Object_o *)0x0);
  if (!bVar4) {
    if ((pUVar7 == (UnityEngine_Object_o *)0x0) ||
       (pUVar1 = pUVar7[2].klass, pUVar1 == (UnityEngine_Object_c *)0x0)) {
DAT_1807f4477:
      /*NullRef*/ THROW();
      return;
    }
    iVar5 = FUN_180003600(0,
                          System_Collections_Generic_IReadOnlyCollection<MovementSpeedModifier>_TypeInfo
                          ,pUVar1);
    if (iVar5 != 0) {
      iVar5 = 0;
      do {
        pvVar2 = (pUVar1->_1).image;
        if (*(ushort *)((longlong)pvVar2 + 0x12e) != 0) {
          uVar9 = 0;
          do {
            if (*(System_Collections_Generic_IReadOnlyCollection_MovementSpeedModifier__c **)
                 (*(longlong *)((longlong)pvVar2 + 0xb0) + (ulonglong)uVar9 * 0x10) ==
                System_Collections_Generic_IReadOnlyCollection<MovementSpeedModifier>_TypeInfo) {
              puVar8 = (undefined8 *)
                       ((longlong)
                        *(int *)(*(longlong *)((longlong)pvVar2 + 0xb0) + 8 +
                                (ulonglong)uVar9 * 0x10) * 0x10 + 0x138 + (longlong)pvVar2);
              goto code_r0x0001807f4366;
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 < *(ushort *)((longlong)pvVar2 + 0x12e));
        }
        puVar8 = (undefined8 *)
                 FUN_18044cf50(pUVar1,
                               System_Collections_Generic_IReadOnlyCollection<MovementSpeedModifier>_TypeInfo
                               ,0);
code_r0x0001807f4366:
        iVar6 = (*(code *)*puVar8)(pUVar1,puVar8[1]);
        if (iVar6 <= iVar5) {
          return;
        }
        pvVar2 = (pUVar1->_1).image;
        if (*(ushort *)((longlong)pvVar2 + 0x12e) != 0) {
          uVar9 = 0;
          do {
            if (*(System_Collections_Generic_IReadOnlyList_MovementSpeedModifier__c **)
                 (*(longlong *)((longlong)pvVar2 + 0xb0) + (ulonglong)uVar9 * 0x10) ==
                System_Collections_Generic_IReadOnlyList<MovementSpeedModifier>_TypeInfo) {
              puVar8 = (undefined8 *)
                       ((longlong)
                        *(int *)(*(longlong *)((longlong)pvVar2 + 0xb0) + 8 +
                                (ulonglong)uVar9 * 0x10) * 0x10 + 0x138 + (longlong)pvVar2);
              goto code_r0x0001807f43c6;
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 < *(ushort *)((longlong)pvVar2 + 0x12e));
        }
        puVar8 = (undefined8 *)
                 FUN_18044cf50(pUVar1,
                               System_Collections_Generic_IReadOnlyList<MovementSpeedModifier>_TypeInfo
                               ,0);
code_r0x0001807f43c6:
        pUVar7 = (UnityEngine_Object_o *)(*(code *)*puVar8)(pUVar1);
        bVar4 = UnityEngine_Object__op_Equality
                          (pUVar7,(UnityEngine_Object_o *)0x0);
        if (!bVar4) {
          if (pUVar7 == (UnityEngine_Object_o *)0x0) goto DAT_1807f4477;
          if (*(int *)&pUVar7[1].monitor == 1) {
            ContextualDeathTips_AContextualDeathManager<object>__TryAddTipWithRelevance
                      ((ContextualDeathTips_AContextualDeathManager_T__o *)__this,0x195,3,
                       _Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
                      );
          }
        }
        iVar5 = iVar5 + 1;
      } while( true );
    }
  }
  return;
}


// RVA 0x7f3cd0


void ContextualDeathTips_ContextualDeathManager__Calculate_AvoidTradingBlowsWithEnemies
               (ContextualDeathTips_ContextualDeathManager_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMCircularList_KeyValuePair_int__float___o *pMVar1;
  code *pcVar2;
  int32_t iVar3;
  longlong lVar4;
  Il2CppObject *pIVar5;
  Il2CppObject *pIVar6;
  int iVar7;
  float fStackX_1c;
  float fStackX_24;
  
  if (cRam0000000184bdf285 == '\0') {
    il2cpp_init_metadata(&
                  Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
                 );
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<int__float>_get_Key__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<int__float>_get_Value__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<int__float>>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<int__float>>_get_Item__);
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_MMCircularList<KeyValuePair<int__float>>_get_CurrentIndex__
                 );
    cRam0000000184bdf285 = '\x01';
  }
  lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  if ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar4 + 0xb8) !=
      (World_TimeManagement_TimeManager_o *)0x0) {
    iVar3 = World_TimeManagement_TimeManager__ProgressTime_CurrentMinute
                      ((World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar4 + 0xb8),true);
    if (5 < iVar3) {
      return;
    }
    pMVar1 = this->_enemyLastDamagedPlayerRecords;
    if (pMVar1 != (MoreMountains_Tools_MMCircularList_KeyValuePair_int__float___o *)0x0) {
      (*(pMVar1->klass->vtable)._38_DecrementCurrentIndex.methodPtr)
                (pMVar1,(pMVar1->klass->vtable)._38_DecrementCurrentIndex.method);
      pMVar1 = this->_enemyLastDamagedPlayerRecords;
      if (pMVar1 != (MoreMountains_Tools_MMCircularList_KeyValuePair_int__float___o *)0x0) {
        iVar3 = Mono_CSharp_Constant__GetTypedValue
                          ((MoreMountains_Tools_MMCircularList_T__o *)pMVar1,
                           _Method_MoreMountains_Tools_MMCircularList<KeyValuePair<int__float>>_get_CurrentIndex__
                          );
        pMVar1 = this->_enemyLastDamagedPlayerRecords;
        if (pMVar1 != (MoreMountains_Tools_MMCircularList_KeyValuePair_int__float___o *)0x0) {
          if ((pMVar1->fields).super._size <= iVar3) {
            return;
          }
          pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pMVar1,iVar3,
                              _Method_System_Collections_Generic_List<KeyValuePair<int__float>>_get_Item__
                             );
          iVar7 = 3;
          while (pMVar1 = this->_enemyLastDamagedPlayerRecords,
                pMVar1 != (MoreMountains_Tools_MMCircularList_KeyValuePair_int__float___o *)0x0) {
            (*(pMVar1->klass->vtable)._38_DecrementCurrentIndex.methodPtr)
                      (pMVar1,(pMVar1->klass->vtable)._38_DecrementCurrentIndex.method);
            pMVar1 = this->_enemyLastDamagedPlayerRecords;
            if (pMVar1 == (MoreMountains_Tools_MMCircularList_KeyValuePair_int__float___o *)0x0)
            break;
            iVar3 = Mono_CSharp_Constant__GetTypedValue
                              ((MoreMountains_Tools_MMCircularList_T__o *)pMVar1,
                               _Method_MoreMountains_Tools_MMCircularList<KeyValuePair<int__float>>_get_CurrentIndex__
                              );
            pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pMVar1,iVar3,
                                _Method_System_Collections_Generic_List<KeyValuePair<int__float>>_get_Item__
                               );
            if ((int)pIVar6 != (int)pIVar5) {
              return;
            }
            if ((int)pIVar6 == 0) {
              return;
            }
            fStackX_24 = (float)((ulonglong)pIVar6 >> 0x20);
            fStackX_1c = (float)((ulonglong)pIVar5 >> 0x20);
            if (3.0 < ABS(fStackX_24 - fStackX_1c)) {
              return;
            }
            iVar7 = iVar7 + -1;
            pIVar5 = pIVar6;
            if (iVar7 < 1) {
              ContextualDeathTips_AContextualDeathManager<object>__TryAddTipWithRelevance
                        ((ContextualDeathTips_AContextualDeathManager_T__o *)__this,100,3,
                         _Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
                        );
              ContextualDeathTips_AContextualDeathManager<object>__TryAddTipWithRelevance
                        ((ContextualDeathTips_AContextualDeathManager_T__o *)__this,0x65,3,
                         _Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
                        );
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


// RVA 0x7f48c0


void ContextualDeathTips_ContextualDeathManager__Calculate_SwapAbilities
               (ContextualDeathTips_ContextualDeathManager_o *__this,MethodInfo *method)

{
  World_Characters_PlayerCharacter_o *pWVar1;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this_00;
  longlong lVar2;
  code *pcVar3;
  char cVar4;
  System_Collections_Generic_IEnumerable_KeyValuePair_EAttackAbilityId__int___o *pSVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  ushort uVar8;
  int iVar9;
  
  if (cRam0000000184bdf286 == '\0') {
    il2cpp_init_metadata(&
                  Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
                 );
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_AttackManager__);
    il2cpp_init_metadata(&System_IDisposable_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_IEnumerable<KeyValuePair<EAttackAbilityId__int>>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_IEnumerator<KeyValuePair<EAttackAbilityId__int>>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_IEnumerator_TypeInfo);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    cRam0000000184bdf286 = '\x01';
  }
  if (4 < this->_numAttacksChanged) {
    return;
  }
  pWVar1 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (((pWVar1 == (World_Characters_PlayerCharacter_o *)0x0) ||
      (__this_00 = (pWVar1->fields).super._attackManager,
      __this_00 == (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0)) ||
     (pSVar5 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetUnlockedAttacks
                         (__this_00,true,true),
     pSVar5 == (System_Collections_Generic_IEnumerable_KeyValuePair_EAttackAbilityId__int___o *)0x0)
     ) {
    FUN_18044fdc0();
code_r0x0001807f4b2f:
    FUN_18044fdc0();
  }
  else {
    iVar9 = 0;
    plVar6 = (longlong *)
             FUN_180003600(0,
                           System_Collections_Generic_IEnumerable<KeyValuePair<EAttackAbilityId__int>>_TypeInfo
                           ,pSVar5);
    while (plVar6 != (longlong *)0x0) {
      cVar4 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
      if (cVar4 == '\0') {
        if (plVar6 != (longlong *)0x0) {
          FUN_180002010(0,System_IDisposable_TypeInfo,plVar6);
        }
        if (iVar9 < 4) {
          return;
        }
        ContextualDeathTips_AContextualDeathManager<object>__TryAddTipWithRelevance
                  ((ContextualDeathTips_AContextualDeathManager_T__o *)__this,0x6e,2,
                   _Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
                  );
        return;
      }
      if (plVar6 == (longlong *)0x0) goto code_r0x0001807f4b2f;
      lVar2 = *plVar6;
      if (*(ushort *)(lVar2 + 0x12e) != 0) {
        uVar8 = 0;
        do {
          if (*(System_Collections_Generic_IEnumerator_KeyValuePair_EAttackAbilityId__int___c **)
               (*(longlong *)(lVar2 + 0xb0) + (ulonglong)uVar8 * 0x10) ==
              System_Collections_Generic_IEnumerator<KeyValuePair<EAttackAbilityId__int>>_TypeInfo)
          {
            puVar7 = (undefined8 *)
                     ((longlong)*(int *)(*(longlong *)(lVar2 + 0xb0) + 8 + (ulonglong)uVar8 * 0x10)
                      * 0x10 + 0x138 + lVar2);
            goto code_r0x0001807f4a86;
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < *(ushort *)(lVar2 + 0x12e));
      }
      puVar7 = (undefined8 *)
               FUN_18044cf50(plVar6,
                             System_Collections_Generic_IEnumerator<KeyValuePair<EAttackAbilityId__int>>_TypeInfo
                             ,0);
code_r0x0001807f4a86:
      (*(code *)*puVar7)(plVar6,puVar7[1]);
      iVar9 = iVar9 + 1;
    }
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


// RVA 0x7f3880


void ContextualDeathTips_ContextualDeathManager__CalculateTipRelevances_EnemySpecific
               (ContextualDeathTips_ContextualDeathManager_o *__this,MethodInfo *method)

{
  longlong lVar1;
  uint32_t uVar2;
  int iVar3;
  int iVar4;
  int32_t tip;
  longlong *plVar5;
  undefined8 *puVar6;
  ushort uVar7;
  System_Nullable_EContextualDeathTip__Fields SStackX_8;
  
  if (cRam0000000184bdf287 == '\0') {
    il2cpp_init_metadata(&
                  Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
                 );
    il2cpp_init_metadata(&
                  Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_get_LastDamageAttackTip__
                 );
    il2cpp_init_metadata(&
                  Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_get_WhoKilledThePlayer__
                 );
    il2cpp_init_metadata(&World_Characters_IAttackableEntity_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<EContextualDeathTip>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<EContextualDeathTip>_TypeInfo);
    il2cpp_init_metadata(&Method_System_Nullable<EContextualDeathTip>_get_HasValue__);
    il2cpp_init_metadata(&Method_System_Nullable<EContextualDeathTip>_get_Value__);
    cRam0000000184bdf287 = '\x01';
  }
  SStackX_8 = this->super._LastDamageAttackTip_k__BackingField.fields;
  if ((SStackX_8.hasValue != false) &&
     (uVar2 = System_Nullable<EventToken>__get_Value
                        ((System_Nullable_uint__o)&SStackX_8,
                         _Method_System_Nullable<EContextualDeathTip>_get_Value__), 0 < (int)uVar2))
  {
    SStackX_8 = this->super._LastDamageAttackTip_k__BackingField.fields;
    uVar2 = System_Nullable<EventToken>__get_Value
                      ((System_Nullable_uint__o)&SStackX_8,
                       _Method_System_Nullable<EContextualDeathTip>_get_Value__);
    ContextualDeathTips_AContextualDeathManager<object>__TryAddTipWithRelevance
              ((ContextualDeathTips_AContextualDeathManager_T__o *)__this,uVar2,2,
               _Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
              );
  }
  if (((this->super._WhoKilledThePlayer_k__BackingField ==
        (World_Characters_IAttackableEntity_o *)0x0) ||
      (plVar5 = (longlong *)
                FUN_180003600(0xe,World_Characters_IAttackableEntity_TypeInfo,
                              this->super._WhoKilledThePlayer_k__BackingField),
      plVar5 == (longlong *)0x0)) ||
     (iVar3 = FUN_180003600(0,
                            System_Collections_Generic_IReadOnlyCollection<EContextualDeathTip>_TypeInfo
                            ,plVar5), iVar3 < 1)) {
    return;
  }
  iVar3 = 0;
  do {
    lVar1 = *plVar5;
    if (*(ushort *)(lVar1 + 0x12e) != 0) {
      uVar7 = 0;
      do {
        if (*(System_Collections_Generic_IReadOnlyCollection_EContextualDeathTip__c **)
             (*(longlong *)(lVar1 + 0xb0) + (ulonglong)uVar7 * 0x10) ==
            System_Collections_Generic_IReadOnlyCollection<EContextualDeathTip>_TypeInfo) {
          puVar6 = (undefined8 *)
                   ((longlong)*(int *)(*(longlong *)(lVar1 + 0xb0) + 8 + (ulonglong)uVar7 * 0x10) *
                    0x10 + 0x138 + lVar1);
          goto code_r0x0001807f39f6;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(ushort *)(lVar1 + 0x12e));
    }
    puVar6 = (undefined8 *)
             FUN_18044cf50(plVar5,
                           System_Collections_Generic_IReadOnlyCollection<EContextualDeathTip>_TypeInfo
                           ,0);
code_r0x0001807f39f6:
    iVar4 = (*(code *)*puVar6)(plVar5,puVar6[1]);
    if (iVar4 <= iVar3) {
      return;
    }
    lVar1 = *plVar5;
    uVar7 = 0;
    if (*(ushort *)(lVar1 + 0x12e) != 0) {
      do {
        if (*(System_Collections_Generic_IReadOnlyList_EContextualDeathTip__c **)
             (*(longlong *)(lVar1 + 0xb0) + (ulonglong)uVar7 * 0x10) ==
            System_Collections_Generic_IReadOnlyList<EContextualDeathTip>_TypeInfo) {
          puVar6 = (undefined8 *)
                   ((longlong)*(int *)(*(longlong *)(lVar1 + 0xb0) + 8 + (ulonglong)uVar7 * 0x10) *
                    0x10 + 0x138 + lVar1);
          goto code_r0x0001807f3a52;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(ushort *)(lVar1 + 0x12e));
    }
    puVar6 = (undefined8 *)
             FUN_18044cf50(plVar5,
                           System_Collections_Generic_IReadOnlyList<EContextualDeathTip>_TypeInfo,0)
    ;
code_r0x0001807f3a52:
    tip = (*(code *)*puVar6)(plVar5,iVar3,puVar6[1]);
    ContextualDeathTips_AContextualDeathManager<object>__TryAddTipWithRelevance
              ((ContextualDeathTips_AContextualDeathManager_T__o *)__this,tip,2,
               _Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
              );
    iVar3 = iVar3 + 1;
  } while( true );
}


// RVA 0x7f3ad0


void ContextualDeathTips_ContextualDeathManager__CalculateTipRelevances_Evolutions
               (ContextualDeathTips_ContextualDeathManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  int32_t relevance;
  World_Characters_PlayerCharacter_o *character;
  longlong lVar2;
  System_Collections_Generic_List_EvolutionContextualDeathTipUnlock__o *pSVar3;
  code *pcVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  World_Evolutions_EvolutionAbilitiesData_o *__this_00;
  longlong *plVar8;
  longlong *plVar9;
  longlong lVar10;
  World_Evolutions_EvolutionContextualDeathTipUnlock_o *__this_01;
  int iVar11;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWStackX_8;
  
  if (DAT_184bdf288 == '\0') {
    il2cpp_init_metadata(&
                  Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
                  ,0);
    il2cpp_init_metadata(&
                  Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_get_CurrentBestRelevance__
                 );
    il2cpp_init_metadata(&EvolutionHandler_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_IEvolutionAbility_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_IReadOnlyCollection<EvolutionContextualDeathTipUnlock>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<IEvolutionAbility>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<IEvolutionAbility>_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_IReadOnlyList<EvolutionContextualDeathTipUnlock>_TypeInfo
                 );
    il2cpp_init_metadata();
    DAT_184bdf288 = '\x01';
  }
  pWStackX_8 = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  if (2 < this->super._CurrentBestRelevance_k__BackingField) {
    return;
  }
  relevance = this->super._CurrentBestRelevance_k__BackingField;
  __this_00 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
  character = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if ((character != (World_Characters_PlayerCharacter_o *)0x0) &&
     (plVar8 = (longlong *)
               (*(character->klass->vtable)._105_get_EvolutionHandler.methodPtr)
                         (character,(character->klass->vtable)._105_get_EvolutionHandler.method),
     plVar8 != (longlong *)0x0)) {
    bVar1 = (EvolutionHandler_TypeInfo->_2).naturalAligment;
    if ((bVar1 <= *(byte *)(*plVar8 + 0x130)) &&
       (lVar2 = *(longlong *)(*plVar8 + 200),
       *(EvolutionHandler_c **)(lVar2 + -8 + (ulonglong)bVar1 * 8) == EvolutionHandler_TypeInfo)) {
      plVar9 = (longlong *)0x0;
      if (*(EvolutionHandler_c **)
           (lVar2 + -8 + (ulonglong)(EvolutionHandler_TypeInfo->_2).naturalAligment * 8) ==
          EvolutionHandler_TypeInfo) {
        plVar9 = plVar8;
      }
      iVar11 = 0;
      lVar2 = plVar9[0x37];
      if (lVar2 != 0) {
        do {
          iVar6 = FUN_180003600(0,
                                System_Collections_Generic_IReadOnlyCollection<IEvolutionAbility>_TypeInfo
                                ,lVar2);
          if (iVar6 <= iVar11) {
            return;
          }
          lVar10 = FUN_180004190(0,
                                 System_Collections_Generic_IReadOnlyList<IEvolutionAbility>_TypeInfo
                                 ,lVar2);
          if (lVar10 == 0) break;
          iVar6 = FUN_180003600(5,World_Evolutions_IEvolutionAbility_TypeInfo,lVar10);
          if ((0 < iVar6) &&
             (iVar6 = FUN_180003600(0,World_Evolutions_IEvolutionAbility_TypeInfo,lVar10),
             iVar6 != 0)) {
            if (__this_00 == (World_Evolutions_EvolutionAbilitiesData_o *)0x0) break;
            bVar5 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                              (__this_00,iVar6,&pWStackX_8);
            if (bVar5) {
              if (pWStackX_8 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0) break;
              pSVar3 = (pWStackX_8->fields)._contextualDeathTips;
              if ((pSVar3 != (System_Collections_Generic_List_EvolutionContextualDeathTipUnlock__o *
                             )0x0) &&
                 (iVar6 = FUN_180003600(0,
                                        System_Collections_Generic_IReadOnlyCollection<EvolutionContextualDeathTipUnlock>_TypeInfo
                                        ,pSVar3), iVar6 != 0)) {
                for (iVar6 = 0;
                    iVar7 = FUN_180003600(0,
                                          System_Collections_Generic_IReadOnlyCollection<EvolutionContextualDeathTipUnlock>_TypeInfo
                                          ,pSVar3), iVar6 < iVar7; iVar6 = iVar6 + 1) {
                  __this_01 = (World_Evolutions_EvolutionContextualDeathTipUnlock_o *)
                              FUN_180004190(0,
                                            System_Collections_Generic_IReadOnlyList<EvolutionContextualDeathTipUnlock>_TypeInfo
                                            ,pSVar3,iVar6);
                  if (((__this_01 != (World_Evolutions_EvolutionContextualDeathTipUnlock_o *)0x0) &&
                      ((__this_01->fields)._contextualDeathTip != 0)) &&
                     (bVar5 = World_Evolutions_EvolutionContextualDeathTipUnlock__DoesPassConstraints
                                        (__this_01,(World_Characters_IStatCharacter_o *)character), bVar5)) {
                    ContextualDeathTips_AContextualDeathManager<object>__TryAddTipWithRelevance
                              ((ContextualDeathTips_AContextualDeathManager_T__o *)__this,
                               (__this_01->fields)._contextualDeathTip,relevance,
                               _Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
                              );
                  }
                }
              }
            }
          }
          iVar11 = iVar11 + 1;
        } while( true );
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7f4510


void ContextualDeathTips_ContextualDeathManager__Calculate_PlayerOwnedEvolutions
               (ContextualDeathTips_ContextualDeathManager_o *__this,MethodInfo *method)

{
  byte bVar1;
  int32_t relevance;
  World_Characters_PlayerCharacter_o *character;
  longlong lVar2;
  System_Collections_Generic_List_EvolutionContextualDeathTipUnlock__o *pSVar3;
  code *pcVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  World_Evolutions_EvolutionAbilitiesData_o *__this_00;
  longlong *plVar8;
  longlong *plVar9;
  longlong lVar10;
  World_Evolutions_EvolutionContextualDeathTipUnlock_o *__this_01;
  int iVar11;
  World_Evolutions_EvolutionAbilityIdInformationEntry_o *pWStackX_8;
  
  if (DAT_184bdf288 == '\0') {
    il2cpp_init_metadata(&
                  Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
                 );
    il2cpp_init_metadata(&
                  Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_get_CurrentBestRelevance__
                 );
    il2cpp_init_metadata(&EvolutionHandler_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_IEvolutionAbility_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_IReadOnlyCollection<EvolutionContextualDeathTipUnlock>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<IEvolutionAbility>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<IEvolutionAbility>_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_IReadOnlyList<EvolutionContextualDeathTipUnlock>_TypeInfo
                 );
    il2cpp_init_metadata();
    DAT_184bdf288 = '\x01';
  }
  pWStackX_8 = (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0;
  if (2 < this->super._CurrentBestRelevance_k__BackingField) {
    return;
  }
  relevance = this->super._CurrentBestRelevance_k__BackingField;
  __this_00 = World_Evolutions_EvolutionAbilitiesData__get_Instance();
  character = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if ((character != (World_Characters_PlayerCharacter_o *)0x0) &&
     (plVar8 = (longlong *)
               (*(character->klass->vtable)._105_get_EvolutionHandler.methodPtr)
                         (character,(character->klass->vtable)._105_get_EvolutionHandler.method),
     plVar8 != (longlong *)0x0)) {
    bVar1 = (EvolutionHandler_TypeInfo->_2).naturalAligment;
    if ((bVar1 <= *(byte *)(*plVar8 + 0x130)) &&
       (lVar2 = *(longlong *)(*plVar8 + 200),
       *(EvolutionHandler_c **)(lVar2 + -8 + (ulonglong)bVar1 * 8) == EvolutionHandler_TypeInfo)) {
      plVar9 = (longlong *)0x0;
      if (*(EvolutionHandler_c **)
           (lVar2 + -8 + (ulonglong)(EvolutionHandler_TypeInfo->_2).naturalAligment * 8) ==
          EvolutionHandler_TypeInfo) {
        plVar9 = plVar8;
      }
      iVar11 = 0;
      lVar2 = plVar9[0x37];
      if (lVar2 != 0) {
        do {
          iVar6 = FUN_180003600(0,
                                System_Collections_Generic_IReadOnlyCollection<IEvolutionAbility>_TypeInfo
                                ,lVar2);
          if (iVar6 <= iVar11) {
            return;
          }
          lVar10 = FUN_180004190(0,
                                 System_Collections_Generic_IReadOnlyList<IEvolutionAbility>_TypeInfo
                                 ,lVar2);
          if (lVar10 == 0) break;
          iVar6 = FUN_180003600(5,World_Evolutions_IEvolutionAbility_TypeInfo,lVar10);
          if ((0 < iVar6) &&
             (iVar6 = FUN_180003600(0,World_Evolutions_IEvolutionAbility_TypeInfo,lVar10),
             iVar6 != 0)) {
            if (__this_00 == (World_Evolutions_EvolutionAbilitiesData_o *)0x0) break;
            bVar5 = World_Evolutions_EvolutionAbilitiesData__TryGetEvolutionDataEntry
                              (__this_00,iVar6,&pWStackX_8);
            if (bVar5) {
              if (pWStackX_8 == (World_Evolutions_EvolutionAbilityIdInformationEntry_o *)0x0) break;
              pSVar3 = (pWStackX_8->fields)._contextualDeathTips;
              if ((pSVar3 != (System_Collections_Generic_List_EvolutionContextualDeathTipUnlock__o *
                             )0x0) &&
                 (iVar6 = FUN_180003600(0,
                                        System_Collections_Generic_IReadOnlyCollection<EvolutionContextualDeathTipUnlock>_TypeInfo
                                        ,pSVar3), iVar6 != 0)) {
                for (iVar6 = 0;
                    iVar7 = FUN_180003600(0,
                                          System_Collections_Generic_IReadOnlyCollection<EvolutionContextualDeathTipUnlock>_TypeInfo
                                          ,pSVar3), iVar6 < iVar7; iVar6 = iVar6 + 1) {
                  __this_01 = (World_Evolutions_EvolutionContextualDeathTipUnlock_o *)
                              FUN_180004190(0,
                                            System_Collections_Generic_IReadOnlyList<EvolutionContextualDeathTipUnlock>_TypeInfo
                                            ,pSVar3,iVar6);
                  if (((__this_01 != (World_Evolutions_EvolutionContextualDeathTipUnlock_o *)0x0) &&
                      ((__this_01->fields)._contextualDeathTip != 0)) &&
                     (bVar5 = World_Evolutions_EvolutionContextualDeathTipUnlock__DoesPassConstraints
                                        (__this_01,(World_Characters_IStatCharacter_o *)character), bVar5)) {
                    ContextualDeathTips_AContextualDeathManager<object>__TryAddTipWithRelevance
                              ((ContextualDeathTips_AContextualDeathManager_T__o *)__this,
                               (__this_01->fields)._contextualDeathTip,relevance,
                               _Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
                              );
                  }
                }
              }
            }
          }
          iVar11 = iVar11 + 1;
        } while( true );
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7f3ae0


void ContextualDeathTips_ContextualDeathManager__CalculateTipRelevances_Misc
               (ContextualDeathTips_ContextualDeathManager_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_Dictionary_EContextualDeathTip__ContextualDeathTipSaveDataEntry__o
  *__this_00;
  System_Collections_Generic_HashSet_EContextualDeathTip__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  RuntimeDataManager_o *__this_01;
  Il2CppObject *pIStackX_8;
  
  if (cRam0000000184bdf289 == '\0') {
    il2cpp_init_metadata(&
                  Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_get_CurrentBestRelevance__
                 );
    cRam0000000184bdf289 = '\x01';
  }
  if (1 < this->super._CurrentBestRelevance_k__BackingField) {
    return;
  }
  if (cRam0000000184bdf28a == '\0') {
    il2cpp_init_metadata(&
                  Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
                 );
    il2cpp_init_metadata(&World_UI_GameInput_TypeInfo);
    cRam0000000184bdf28a = '\x01';
  }
  if (World_UI_GameInput_TypeInfo->static_fields->__activeDevice != 1) {
    return;
  }
  if (DAT_184be4230 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<RuntimeDataManager>_get_Instance__);
    il2cpp_init_metadata(&Config_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EContextualDeathTip__ContextualDeathTipSaveDataEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EContextualDeathTip>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EContextualDeathTip>_Clear__);
    DAT_184be4230 = '\x01';
  }
  pIStackX_8 = (Il2CppObject *)0x0;
  if (this->super._CurrentBestRelevance_k__BackingField < 2) {
    if (Config_TypeInfo->static_fields->_IsConferenceModeEnabled_k__BackingField == false) {
      __this_00 = this->super._savedCdtMappings;
      if (__this_00 ==
          (System_Collections_Generic_Dictionary_EContextualDeathTip__ContextualDeathTipSaveDataEntry__o
           *)0x0) goto LAB_1816f0d6e;
      bVar4 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,5000,
                         &pIStackX_8,
                         _Method_System_Collections_Generic_Dictionary<EContextualDeathTip__ContextualDeathTipSaveDataEntry>_TryGetValue__
                        );
      if (bVar4) {
        if (pIStackX_8 == (Il2CppObject *)0x0) goto LAB_1816f0d6e;
        iVar1 = *(int *)&pIStackX_8[1].monitor;
        __this_01 = (RuntimeDataManager_o *)
                    Singleton_get_Instance(_Method_AMonoBehaviourSingleton<RuntimeDataManager>_get_Instance__
                                 );
        if (__this_01 == (RuntimeDataManager_o *)0x0) goto LAB_1816f0d6e;
        iVar5 = RuntimeDataManager__get_TotalRunsAttempted(__this_01);
        if (iVar5 - iVar1 < 0x15) {
          return;
        }
      }
    }
    if (this->super._CurrentBestRelevance_k__BackingField < 1) {
      pSVar2 = this->super._currentPotentiallyRelevantTips;
      this->super._CurrentBestRelevance_k__BackingField = 1;
      if (pSVar2 == (System_Collections_Generic_HashSet_EContextualDeathTip__o *)0x0)
      goto LAB_1816f0d6e;
      System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
                ((System_Collections_Generic_HashSet_T__o *)pSVar2,
                 _Method_System_Collections_Generic_HashSet<EContextualDeathTip>_Clear__);
    }
    pSVar2 = this->super._currentPotentiallyRelevantTips;
    if (pSVar2 == (System_Collections_Generic_HashSet_EContextualDeathTip__o *)0x0) {
LAB_1816f0d6e:
      /*NullRef*/ THROW();
      return;
    }
    System_Collections_Generic_HashSet<Int32Enum>__System_Collections_Generic_ICollection<T>_Add
              ((System_Collections_Generic_HashSet_T__o *)pSVar2,5000,
               _Method_System_Collections_Generic_HashSet<EContextualDeathTip>_Add__);
  }
  return;
}


// RVA 0x7f4130


void ContextualDeathTips_ContextualDeathManager__Calculate_Misc_Input
               (ContextualDeathTips_ContextualDeathManager_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_Dictionary_EContextualDeathTip__ContextualDeathTipSaveDataEntry__o
  *__this_00;
  System_Collections_Generic_HashSet_EContextualDeathTip__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  RuntimeDataManager_o *__this_01;
  Il2CppObject *pIStackX_8;
  
  if (cRam0000000184bdf28a == '\0') {
    il2cpp_init_metadata(&
                  Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
                 );
    il2cpp_init_metadata(&World_UI_GameInput_TypeInfo);
    cRam0000000184bdf28a = '\x01';
  }
  if (World_UI_GameInput_TypeInfo->static_fields->__activeDevice != 1) {
    return;
  }
  if (DAT_184be4230 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<RuntimeDataManager>_get_Instance__);
    il2cpp_init_metadata(&Config_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EContextualDeathTip__ContextualDeathTipSaveDataEntry>_TryGetValue__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EContextualDeathTip>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EContextualDeathTip>_Clear__);
    DAT_184be4230 = '\x01';
  }
  pIStackX_8 = (Il2CppObject *)0x0;
  if (this->super._CurrentBestRelevance_k__BackingField < 2) {
    if (Config_TypeInfo->static_fields->_IsConferenceModeEnabled_k__BackingField == false) {
      __this_00 = this->super._savedCdtMappings;
      if (__this_00 ==
          (System_Collections_Generic_Dictionary_EContextualDeathTip__ContextualDeathTipSaveDataEntry__o
           *)0x0) goto LAB_1816f0d6e;
      bVar4 = System_Collections_Generic_Dictionary<Int32Enum__object>__TryGetValue
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,5000,
                         &pIStackX_8,
                         _Method_System_Collections_Generic_Dictionary<EContextualDeathTip__ContextualDeathTipSaveDataEntry>_TryGetValue__
                        );
      if (bVar4) {
        if (pIStackX_8 == (Il2CppObject *)0x0) goto LAB_1816f0d6e;
        iVar1 = *(int *)&pIStackX_8[1].monitor;
        __this_01 = (RuntimeDataManager_o *)
                    Singleton_get_Instance(_Method_AMonoBehaviourSingleton<RuntimeDataManager>_get_Instance__
                                 );
        if (__this_01 == (RuntimeDataManager_o *)0x0) goto LAB_1816f0d6e;
        iVar5 = RuntimeDataManager__get_TotalRunsAttempted(__this_01);
        if (iVar5 - iVar1 < 0x15) {
          return;
        }
      }
    }
    if (this->super._CurrentBestRelevance_k__BackingField < 1) {
      pSVar2 = this->super._currentPotentiallyRelevantTips;
      this->super._CurrentBestRelevance_k__BackingField = 1;
      if (pSVar2 == (System_Collections_Generic_HashSet_EContextualDeathTip__o *)0x0)
      goto LAB_1816f0d6e;
      System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
                ((System_Collections_Generic_HashSet_T__o *)pSVar2,
                 _Method_System_Collections_Generic_HashSet<EContextualDeathTip>_Clear__);
    }
    pSVar2 = this->super._currentPotentiallyRelevantTips;
    if (pSVar2 == (System_Collections_Generic_HashSet_EContextualDeathTip__o *)0x0) {
LAB_1816f0d6e:
      /*NullRef*/ THROW();
      return;
    }
    System_Collections_Generic_HashSet<Int32Enum>__System_Collections_Generic_ICollection<T>_Add
              ((System_Collections_Generic_HashSet_T__o *)pSVar2,5000,
               _Method_System_Collections_Generic_HashSet<EContextualDeathTip>_Add__);
  }
  return;
}


// RVA 0x7f3bc0


void ContextualDeathTips_ContextualDeathManager__CalculateTipRelevances_NonContextualAndRandom
               (ContextualDeathTips_ContextualDeathManager_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  Unity_Burst_Intrinsics_X86_DoGetCSRTrampoline_0000012A_PostfixBurstDelegate_o *pUVar2;
  
  if (cRam0000000184bdf28b == '\0') {
    il2cpp_init_metadata(&
                  Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_get_CurrentBestRelevance__
                 );
    cRam0000000184bdf28b = '\x01';
  }
  if (this->super._CurrentBestRelevance_k__BackingField < 2) {
    iVar1 = this->_numberOfNonContextualTipsToAddToPool;
    pUVar2 = (Unity_Burst_Intrinsics_X86_DoGetCSRTrampoline_0000012A_PostfixBurstDelegate_o *)
             func_0x00018044fd60(System_Func<EContextualDeathTip>_TypeInfo);
    System_Func<Nullable<bool>>___ctor
              (pUVar2,(Il2CppObject *)0x0,
               _Method_ContextualDeathTips_EContextualDeathTipExt_GetRandomNonContextualTip__);
    ContextualDeathTips_ContextualDeathManager__GenerateTips
              (__this,iVar1,(System_Func_EContextualDeathTip__o *)pUVar2);
    iVar1 = this->_numberOfRandomTipsToAddToPool;
    pUVar2 = (Unity_Burst_Intrinsics_X86_DoGetCSRTrampoline_0000012A_PostfixBurstDelegate_o *)
             func_0x00018044fd60(System_Func<EContextualDeathTip>_TypeInfo);
    System_Func<Nullable<bool>>___ctor
              (pUVar2,(Il2CppObject *)0x0,
               _Method_ContextualDeathTips_EContextualDeathTipExt_GetRandomTip__);
    ContextualDeathTips_ContextualDeathManager__GenerateTips
              (__this,iVar1,(System_Func_EContextualDeathTip__o *)pUVar2);
  }
  return;
}


// RVA 0x7f4480


void ContextualDeathTips_ContextualDeathManager__Calculate_NonContextual
               (ContextualDeathTips_ContextualDeathManager_o *__this,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  bool bVar3;
  int item;
  Unity_Burst_Intrinsics_X86_DoGetCSRTrampoline_0000012A_PostfixBurstDelegate_o *__this_00;
  System_Collections_Generic_HashSet_T__o *__this_01;
  int iVar4;
  
  iVar1 = this->_numberOfNonContextualTipsToAddToPool;
  __this_00 = (Unity_Burst_Intrinsics_X86_DoGetCSRTrampoline_0000012A_PostfixBurstDelegate_o *)
              func_0x00018044fd60(System_Func<EContextualDeathTip>_TypeInfo);
  System_Func<Nullable<bool>>___ctor
            (__this_00,(Il2CppObject *)0x0,
             _Method_ContextualDeathTips_EContextualDeathTipExt_GetRandomNonContextualTip__);
  if (cRam0000000184bdf28e == '\0') {
    il2cpp_init_metadata(&
                  Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
                  ,iVar1,__this_00,0);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EContextualDeathTip>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EContextualDeathTip>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EContextualDeathTip>_get_Count__);
    il2cpp_init_metadata(&System_Collections_Generic_HashSet<EContextualDeathTip>_TypeInfo);
    cRam0000000184bdf28e = '\x01';
  }
  __this_01 = (System_Collections_Generic_HashSet_T__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<EContextualDeathTip>_TypeInfo);
  System_Collections_Generic_HashSet<Int32Enum>___ctor
            (__this_01,_Method_System_Collections_Generic_HashSet<EContextualDeathTip>__ctor__);
  iVar4 = 5;
  if (__this_01 != (System_Collections_Generic_HashSet_T__o *)0x0) {
    while( true ) {
      if (iVar1 <= (__this_01->fields)._count) {
        return;
      }
      if (__this_00 ==
          (Unity_Burst_Intrinsics_X86_DoGetCSRTrampoline_0000012A_PostfixBurstDelegate_o *)0x0)
      break;
      item = (*(code *)(__this_00->fields).super.super.invoke_impl)
                       ((__this_00->fields).super.super.method_code,
                        (__this_00->fields).super.super.method);
      if (item == 0) {
        return;
      }
      bVar3 = System_Collections_Generic_HashSet<Int32Enum>__System_Collections_Generic_ICollection<T>_Add
                        (__this_01,item,
                         _Method_System_Collections_Generic_HashSet<EContextualDeathTip>_Add__);
      if (bVar3) {
        ContextualDeathTips_AContextualDeathManager<object>__TryAddTipWithRelevance
                  ((ContextualDeathTips_AContextualDeathManager_T__o *)__this,item,1,
                   _Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
                  );
      }
      else {
        iVar4 = iVar4 + -1;
      }
      if (iVar4 < 1) {
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7f4830


void ContextualDeathTips_ContextualDeathManager__Calculate_Random
               (ContextualDeathTips_ContextualDeathManager_o *__this,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  bool bVar3;
  int item;
  Unity_Burst_Intrinsics_X86_DoGetCSRTrampoline_0000012A_PostfixBurstDelegate_o *__this_00;
  System_Collections_Generic_HashSet_T__o *__this_01;
  int iVar4;
  
  iVar1 = this->_numberOfRandomTipsToAddToPool;
  __this_00 = (Unity_Burst_Intrinsics_X86_DoGetCSRTrampoline_0000012A_PostfixBurstDelegate_o *)
              func_0x00018044fd60(System_Func<EContextualDeathTip>_TypeInfo);
  System_Func<Nullable<bool>>___ctor
            (__this_00,(Il2CppObject *)0x0,
             _Method_ContextualDeathTips_EContextualDeathTipExt_GetRandomTip__);
  if (cRam0000000184bdf28e == '\0') {
    il2cpp_init_metadata(&
                  Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
                  ,iVar1,__this_00,0);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EContextualDeathTip>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EContextualDeathTip>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EContextualDeathTip>_get_Count__);
    il2cpp_init_metadata(&System_Collections_Generic_HashSet<EContextualDeathTip>_TypeInfo);
    cRam0000000184bdf28e = '\x01';
  }
  __this_01 = (System_Collections_Generic_HashSet_T__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<EContextualDeathTip>_TypeInfo);
  System_Collections_Generic_HashSet<Int32Enum>___ctor
            (__this_01,_Method_System_Collections_Generic_HashSet<EContextualDeathTip>__ctor__);
  iVar4 = 5;
  if (__this_01 != (System_Collections_Generic_HashSet_T__o *)0x0) {
    while( true ) {
      if (iVar1 <= (__this_01->fields)._count) {
        return;
      }
      if (__this_00 ==
          (Unity_Burst_Intrinsics_X86_DoGetCSRTrampoline_0000012A_PostfixBurstDelegate_o *)0x0)
      break;
      item = (*(code *)(__this_00->fields).super.super.invoke_impl)
                       ((__this_00->fields).super.super.method_code,
                        (__this_00->fields).super.super.method);
      if (item == 0) {
        return;
      }
      bVar3 = System_Collections_Generic_HashSet<Int32Enum>__System_Collections_Generic_ICollection<T>_Add
                        (__this_01,item,
                         _Method_System_Collections_Generic_HashSet<EContextualDeathTip>_Add__);
      if (bVar3) {
        ContextualDeathTips_AContextualDeathManager<object>__TryAddTipWithRelevance
                  ((ContextualDeathTips_AContextualDeathManager_T__o *)__this,item,1,
                   _Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
                  );
      }
      else {
        iVar4 = iVar4 + -1;
      }
      if (iVar4 < 1) {
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7f5300


void ContextualDeathTips_ContextualDeathManager__GenerateTips
               (ContextualDeathTips_ContextualDeathManager_o *__this,int32_t numTipsToAdd,
               System_Func_EContextualDeathTip__o *getRandomNonContextualTipCallback,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int item;
  System_Collections_Generic_HashSet_T__o *__this_00;
  int iVar3;
  
  if (cRam0000000184bdf28e == '\0') {
    il2cpp_init_metadata(&
                  Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EContextualDeathTip>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EContextualDeathTip>__ctor__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EContextualDeathTip>_get_Count__);
    il2cpp_init_metadata(&System_Collections_Generic_HashSet<EContextualDeathTip>_TypeInfo);
    cRam0000000184bdf28e = '\x01';
  }
  __this_00 = (System_Collections_Generic_HashSet_T__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<EContextualDeathTip>_TypeInfo);
  System_Collections_Generic_HashSet<Int32Enum>___ctor
            (__this_00,_Method_System_Collections_Generic_HashSet<EContextualDeathTip>__ctor__);
  iVar3 = 5;
  if (__this_00 != (System_Collections_Generic_HashSet_T__o *)0x0) {
    while( true ) {
      if (numTipsToAdd <= (__this_00->fields)._count) {
        return;
      }
      if (getRandomNonContextualTipCallback == (System_Func_EContextualDeathTip__o *)0x0) break;
      item = (*(code *)(getRandomNonContextualTipCallback->fields).super.super.invoke_impl)
                       ((getRandomNonContextualTipCallback->fields).super.super.method_code,
                        (getRandomNonContextualTipCallback->fields).super.super.method);
      if (item == 0) {
        return;
      }
      bVar2 = System_Collections_Generic_HashSet<Int32Enum>__System_Collections_Generic_ICollection<T>_Add
                        (__this_00,item,
                         _Method_System_Collections_Generic_HashSet<EContextualDeathTip>_Add__);
      if (bVar2) {
        ContextualDeathTips_AContextualDeathManager<object>__TryAddTipWithRelevance
                  ((ContextualDeathTips_AContextualDeathManager_T__o *)__this,item,1,
                   _Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>_TryAddTipWithRelevance__
                  );
      }
      else {
        iVar3 = iVar3 + -1;
      }
      if (iVar3 < 1) {
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7f5b40


void ContextualDeathTips_ContextualDeathManager___ctor
               (ContextualDeathTips_ContextualDeathManager_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  MoreMountains_Tools_MMCircularList_KeyValuePair_int__float___o *__this_00;
  System_Collections_Generic_HashSet_EContextualDeathTip__o *__this_01;
  System_Collections_Generic_Dictionary_EContextualDeathTip__ContextualDeathTipSaveDataEntry__o
  *__this_02;
  
  if (cRam0000000184bdf28f == '\0') {
    il2cpp_init_metadata(&
                  Method_ContextualDeathTips_AContextualDeathManager<ContextualDeathManager>__ctor__
                 );
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    il2cpp_init_metadata(&Method_MoreMountains_Tools_MMCircularList<KeyValuePair<int__float>>__ctor__);
    il2cpp_init_metadata(&MoreMountains_Tools_MMCircularList<KeyValuePair<int__float>>_TypeInfo);
    cRam0000000184bdf28f = '\x01';
  }
  pHVar1 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar1);
  this->_eventBinder = pHVar1;
  func_0x00018044ee10(&this->_eventBinder,pHVar1);
  __this_00 = (MoreMountains_Tools_MMCircularList_KeyValuePair_int__float___o *)
              func_0x00018044fd60(
                                 MoreMountains_Tools_MMCircularList<KeyValuePair<int__float>>_TypeInfo
                                 );
  MoreMountains_Tools_MMCircularList<KeyValuePair<int__float>>___ctor
            ((MoreMountains_Tools_MMCircularList_T__o *)__this_00,
             _Method_MoreMountains_Tools_MMCircularList<KeyValuePair<int__float>>__ctor__);
  this->_enemyLastDamagedPlayerRecords = __this_00;
  func_0x00018044ee10(&this->_enemyLastDamagedPlayerRecords,__this_00);
  this->_numberOfNonContextualTipsToAddToPool = 5;
  this->_numberOfRandomTipsToAddToPool = 5;
  if (cRam0000000184be4233 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EContextualDeathTip__ContextualDeathTipSaveDataEntry>__ctor__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_Dictionary<EContextualDeathTip__ContextualDeathTipSaveDataEntry>_TypeInfo
                 );
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EContextualDeathTip>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_HashSet<EContextualDeathTip>_TypeInfo);
    cRam0000000184be4233 = '\x01';
  }
  __this_01 = (System_Collections_Generic_HashSet_EContextualDeathTip__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<EContextualDeathTip>_TypeInfo);
  System_Collections_Generic_HashSet<Int32Enum>___ctor
            ((System_Collections_Generic_HashSet_T__o *)__this_01,100,
             _Method_System_Collections_Generic_HashSet<EContextualDeathTip>__ctor__);
  this->super._currentPotentiallyRelevantTips = __this_01;
  func_0x00018044ee10(&this->super._currentPotentiallyRelevantTips);
  pHVar1 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar1);
  this->super._coreEventBinder = pHVar1;
  func_0x00018044ee10(&this->super._coreEventBinder,pHVar1);
  __this_02 = (System_Collections_Generic_Dictionary_EContextualDeathTip__ContextualDeathTipSaveDataEntry__o
               *)func_0x00018044fd60(
                                    System_Collections_Generic_Dictionary<EContextualDeathTip__ContextualDeathTipSaveDataEntry>_TypeInfo
                                    );
  System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_02,
             _Method_System_Collections_Generic_Dictionary<EContextualDeathTip__ContextualDeathTipSaveDataEntry>__ctor__
            );
  this->super._savedCdtMappings = __this_02;
  func_0x00018044ee10(&this->super._savedCdtMappings,__this_02);
  return;
}


