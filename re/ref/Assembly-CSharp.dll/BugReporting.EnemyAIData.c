// RVA 0x7fa340


void BugReporting_EnemyAIData___ctor
               (BugReporting_EnemyAIData_o *__this,World_AI_AIDetectionController_o *controller,
               MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  uint uVar3;
  UnityEngine_Behaviour_c *x;
  longlong lVar4;
  System_String_array *pSVar5;
  World_Characters_IStatCharacter_c *pWVar6;
  Il2CppRuntimeInterfaceOffsetPair *pIVar7;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar8;
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *pWVar9;
  code *pcVar10;
  longlong *plVar11;
  ushort uVar20;
  bool bVar12;
  char cVar13;
  int32_t value;
  System_Collections_Generic_List_KeyValuePair_string__string___o *__this_00;
  UnityEngine_Behaviour_o *__this_01;
  System_String_o *pSVar14;
  System_Collections_Generic_List_string__o *pSVar15;
  undefined8 *puVar16;
  Il2CppObject *__this_02;
  System_Type_o *pSVar17;
  World_Characters_IStatCharacter_o *pWVar18;
  VirtualInvokeData *pVVar19;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this_03;
  ushort uVar21;
  System_Nullable_EAttackSlot__Fields SVar23;
  float fVar24;
  System_Nullable_EAttackSlot__Fields SStackX_10;
  longlong *plStackX_20;
  ulonglong uVar22;
  
  SStackX_10 = (System_Nullable_EAttackSlot__Fields)controller;
  SVar23.hasValue = false;
  SVar23._1_3_ = 0;
  SVar23.value = 0;
  plStackX_20 = (longlong *)0x0;
  __this_00 = (System_Collections_Generic_List_KeyValuePair_string__string___o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_List<KeyValuePair<string__string>>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<KeyValuePair<string__string>>__ctor__);
  this->BTVars = __this_00;
  func_0x00018044ee10(&this->BTVars);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method);
  if ((controller != (World_AI_AIDetectionController_o *)0x0) &&
     (__this_01 = (UnityEngine_Behaviour_o *)
                  UnityEngine_Component__GetComponent<object>
                            ((UnityEngine_Component_o *)controller,
                             _Method_UnityEngine_Component_GetComponent<BehaviorTree>__),
     __this_01 != (UnityEngine_Behaviour_o *)0x0)) {
    bVar12 = UnityEngine_Behaviour__get_enabled(__this_01);
    this->IsBTComponentEnabled = bVar12;
    x = __this_01[2].klass;
    bVar12 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    pSVar14 = _Str__;
    if (bVar12) {
      if (__this_01[2].klass == (UnityEngine_Behaviour_c *)0x0) goto code_r0x0001807fa9eb;
      pSVar14 = (System_String_o *)func_0x00018347d990(__this_01[2].klass,0);
    }
    this->BTName = pSVar14;
    func_0x00018044ee10();
    fVar24 = UnityEngine_Time__get_time();
    this->TimeSinceLastUpdate =
         fVar24 - (controller->fields)._TimeOfLastAIUpdate_k__BackingField;
    bVar12 = World_AI_AIDetectionController__get_IsAiEnabled(controller);
    this->IsAIEnabled = bVar12;
    if (bVar12) {
code_r0x0001807fa743:
      pWVar18 = World_AI_AIDetectionController__get_EnemyCharacter(controller);
      if (pWVar18 != (World_Characters_IStatCharacter_o *)0x0) {
        pWVar6 = pWVar18->klass;
        uVar20._0_1_ = (pWVar6->_2).rank;
        uVar20._1_1_ = (pWVar6->_2).minimumAlignment;
        if (uVar20 != 0) {
          uVar22 = 0;
          pIVar7 = (pWVar6->_1).interfaceOffsets;
          do {
            if (pIVar7[uVar22].interfaceType ==
                (Il2CppClass *)World_Characters_IStatCharacter_TypeInfo) {
              pVVar19 = pWVar6->vtable + (pIVar7[uVar22].offset + 4);
              goto code_r0x0001807fa7a9;
            }
            uVar21 = (short)uVar22 + 1;
            uVar22 = (ulonglong)uVar21;
          } while (uVar21 < uVar20);
        }
        pVVar19 = (VirtualInvokeData *)
                  FUN_18044cf50(pWVar18,World_Characters_IStatCharacter_TypeInfo,4);
code_r0x0001807fa7a9:
        __this_03 = (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)
                    (*pVVar19->methodPtr)(pWVar18,pVVar19->method);
        if (__this_03 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0) {
          bVar2 = (World_Characters_Enemies_EnemyAttackManager_TypeInfo->_2).naturalAligment;
          if ((bVar2 <= (__this_03->klass->_2).naturalAligment) &&
             ((__this_03->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
              (Il2CppClass *)World_Characters_Enemies_EnemyAttackManager_TypeInfo)) {
            bVar12 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__get_IsCurrentlyAttacking
                               (__this_03);
            this->IsCurrentlyAttacking = bVar12;
            this->CurrentAttackInProgress = *(int32_t *)&__this_03[1].monitor;
            if (bVar12) {
              pWVar8 = (__this_03->fields)._CurrentActiveAttack_k__BackingField;
              if ((pWVar8 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) ||
                 (pWVar9 = (pWVar8->fields)._AttackHandler_k__BackingField,
                 pWVar9 == (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0)) {
                /*NullRef*/ THROW();
                return;
              }
              value = (*(code *)pWVar9->klass[1]._1.image)(pWVar9,pWVar9->klass[1]._1.gc_desc);
              SStackX_10.hasValue = false;
              SStackX_10._1_3_ = 0;
              SStackX_10.value = 0;
              System_Nullable<EventToken>___ctor
                        ((Unity_Cinemachine_PrioritySettings_o)&SStackX_10,value,
                         _Method_System_Nullable<EAttackSlot>__ctor__);
              SVar23 = SStackX_10;
            }
            this->CurrentAttackSlotActive.fields = SVar23;
            pSVar14 = _Str__;
            if (this->IsCurrentlyAttacking == false) {
code_r0x0001807fa8a4:
              this->CurrentAttackName = pSVar14;
              func_0x00018044ee10(&this->CurrentAttackName,pSVar14);
              BugReporting_EnemyAIData__GenerateCurrentAIActionName
                        (__this,controller);
              pSVar14 = _Str__;
              if ((controller->fields)._CurrentAttackTarget_k__BackingField !=
                  (World_Characters_IAttackableEntity_o *)0x0) {
                pSVar14 = (System_String_o *)
                          FUN_180003600(3,IMonoBehaviour_TypeInfo,
                                        (controller->fields)._CurrentAttackTarget_k__BackingField);
              }
              this->AttackTargetName = pSVar14;
              func_0x00018044ee10(&this->AttackTargetName);
              bVar12 = World_AI_AIDetectionController__get_IsFleeing(controller);
              this->IsCurrentlyFleeing = bVar12;
              pSVar14 = _Str__;
              if ((controller->fields)._CurrentFleeTarget_k__BackingField !=
                  (World_Characters_IAttackableEntity_o *)0x0) {
                pSVar14 = (System_String_o *)
                          FUN_180003600(3,IMonoBehaviour_TypeInfo,
                                        (controller->fields)._CurrentFleeTarget_k__BackingField);
              }
              this->FleeTargetName = pSVar14;
              func_0x00018044ee10(&this->FleeTargetName,pSVar14);
              this->PreventFleeing = (controller->fields)._preventFleeing;
              pSVar14 = _Str__;
              if ((controller->fields)._CurrentFoodTarget_k__BackingField !=
                  (World_Items_ISeeminglyEdibleItem_o *)0x0) {
                pSVar14 = (System_String_o *)
                          FUN_180003600(3,IMonoBehaviour_TypeInfo,
                                        (controller->fields)._CurrentFoodTarget_k__BackingField);
              }
              this->FoodTargetName = pSVar14;
              func_0x00018044ee10(&this->FoodTargetName,pSVar14);
              BugReporting_EnemyAIData__GenerateEntityList<object>
                        (__this,(System_Collections_Generic_IReadOnlyDictionary_TIMonoBehaviour__float__o
                                 *)(controller->fields)._potentialAttackInfoLatestScores,
                         &this->PotentialAttackTargets,
                         _Method_BugReporting_EnemyAIData_GenerateEntityList<IAttackableEntity>__);
              BugReporting_EnemyAIData__GenerateEntityList<object>
                        (__this,(System_Collections_Generic_IReadOnlyDictionary_TIMonoBehaviour__float__o
                                 *)(controller->fields)._potentialFleeInfoLatestScores,
                         &this->PotentialFleeTargets,
                         _Method_BugReporting_EnemyAIData_GenerateEntityList<IAttackableEntity>__);
              BugReporting_EnemyAIData__GenerateEntityList<object>
                        (__this,(System_Collections_Generic_IReadOnlyDictionary_TIMonoBehaviour__float__o
                                 *)(controller->fields)._aggroRateMappings,
                         &this->AggroRatings,
                         _Method_BugReporting_EnemyAIData_GenerateEntityList<IAttackableEntity>__);
              return;
            }
            pWVar8 = (__this_03->fields)._CurrentActiveAttack_k__BackingField;
            if (pWVar8 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
              pSVar14 = (System_String_o *)func_0x00018347d990(pWVar8,0);
              goto code_r0x0001807fa8a4;
            }
          }
        }
      }
    }
    else {
      pSVar15 = (System_Collections_Generic_List_string__o *)
                func_0x00018044fd60(System_Collections_Generic_List<string>_TypeInfo);
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                ((System_Collections_Generic_LowLevelList_T__o *)pSVar15,
                 _Method_System_Collections_Generic_List<string>__ctor__);
      this->AIDisabledBy = pSVar15;
      func_0x00018044ee10(&this->AIDisabledBy,pSVar15);
      if ((controller->fields)._currentAiDisablers !=
          (System_Collections_Generic_HashSet_IAiDisabler__o *)0x0) {
        plStackX_20 = (longlong *)
                      FUN_180003600(0,System_Collections_Generic_IEnumerable<IAiDisabler>_TypeInfo);
        while (plStackX_20 != (longlong *)0x0) {
          cVar13 = FUN_180003600(0);
          plVar11 = plStackX_20;
          if (cVar13 == '\0') {
            if (plStackX_20 != (longlong *)0x0) {
              FUN_180002010(0,System_IDisposable_TypeInfo,plStackX_20);
            }
            goto code_r0x0001807fa743;
          }
          if (plStackX_20 == (longlong *)0x0) goto code_r0x0001807faa0b;
          lVar4 = *plStackX_20;
          if (*(ushort *)(lVar4 + 0x12e) != 0) {
            uVar22 = 0;
            do {
              if (*(System_Collections_Generic_IEnumerator_IAiDisabler__c **)
                   (*(longlong *)(lVar4 + 0xb0) + uVar22 * 0x10) ==
                  System_Collections_Generic_IEnumerator<IAiDisabler>_TypeInfo) {
                puVar16 = (undefined8 *)
                          ((longlong)*(int *)(*(longlong *)(lVar4 + 0xb0) + 8 + uVar22 * 0x10) *
                           0x10 + 0x138 + lVar4);
                goto code_r0x0001807fa626;
              }
              uVar20 = (short)uVar22 + 1;
              uVar22 = (ulonglong)uVar20;
            } while (uVar20 < *(ushort *)(lVar4 + 0x12e));
          }
          puVar16 = (undefined8 *)
                    FUN_18044cf50(plStackX_20,
                                  System_Collections_Generic_IEnumerator<IAiDisabler>_TypeInfo,0);
code_r0x0001807fa626:
          __this_02 = (Il2CppObject *)(*(code *)*puVar16)(plVar11);
          if (__this_02 == (Il2CppObject *)0x0) goto code_r0x0001807faa06;
          pSVar17 = System_Object__GetType(__this_02);
          if (pSVar17 == (System_Type_o *)0x0) goto code_r0x0001807faa01;
          pSVar14 = (System_String_o *)
                    (*(pSVar17->klass->vtable)._8_unknown.methodPtr)
                              (pSVar17,(pSVar17->klass->vtable)._8_unknown.method);
          lVar4 = _Method_System_Collections_Generic_List<string>_Add__;
          pSVar15 = this->AIDisabledBy;
          if (pSVar15 == (System_Collections_Generic_List_string__o *)0x0)
          goto code_r0x0001807fa9fc;
          piVar1 = &(pSVar15->fields)._version;
          *piVar1 = *piVar1 + 1;
          pSVar5 = (pSVar15->fields)._items;
          if (pSVar5 == (System_String_array *)0x0) goto code_r0x0001807fa9f7;
          uVar3 = (pSVar15->fields)._size;
          if (uVar3 < (uint)pSVar5->max_length) {
            (pSVar15->fields)._size = uVar3 + 1;
            if ((uint)pSVar5->max_length <= uVar3) goto code_r0x0001807fa9f1;
            pSVar5->m_Items[(int)uVar3] = pSVar14;
            func_0x00018044ee10(pSVar5->m_Items + (int)uVar3,pSVar14);
          }
          else {
            System_Collections_Generic_List<object>__AddWithResize
                      ((System_Collections_Generic_List_object__o *)pSVar15,(Il2CppObject *)pSVar14,
                       *(MethodInfo_E9F6C0 **)
                        (*(longlong *)(*(longlong *)(lVar4 + 0x20) + 0xc0) + 0x70));
          }
        }
        goto code_r0x0001807faa10;
      }
    }
  }
code_r0x0001807fa9eb:
  FUN_18044fdc0();
code_r0x0001807fa9f1:
  FUN_18044fdb0();
code_r0x0001807fa9f7:
  FUN_18044fdc0();
code_r0x0001807fa9fc:
  FUN_18044fdc0();
code_r0x0001807faa01:
  FUN_18044fdc0();
code_r0x0001807faa06:
  FUN_18044fdc0();
code_r0x0001807faa0b:
  FUN_18044fdc0();
code_r0x0001807faa10:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar10 = (code *)swi(3);
  (*pcVar10)();
  return;
}


// RVA 0x7f9d60


void BugReporting_EnemyAIData__GenerateCurrentAIActionName
               (BugReporting_EnemyAIData_o *__this,World_AI_AIDetectionController_o *controller,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_Text_StringBuilder_o *pSVar3;
  code *pcVar4;
  bool bVar5;
  BehaviorDesigner_Runtime_Behavior_o *__this_00;
  System_Collections_Generic_List_Task__o *__this_01;
  Il2CppObject *pIVar6;
  System_String_o *pSVar7;
  System_String_o **ppSVar8;
  int index;
  ulonglong uVar9;
  
  bVar5 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)controller,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    this->CurrentAIActionName = _Str__Missing_BehaviourTreeController_;
    goto SUB_18044ee10;
  }
  if (controller != (World_AI_AIDetectionController_o *)0x0) {
    __this_00 = (BehaviorDesigner_Runtime_Behavior_o *)
                UnityEngine_Component__GetComponent<object>
                          ((UnityEngine_Component_o *)controller,
                           _Method_UnityEngine_Component_GetComponent<BehaviorTree>__);
    bVar5 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
    if (bVar5) {
      this->CurrentAIActionName = _Str__Missing_BehaviourTree_;
      func_0x00018044ee10(&this->CurrentAIActionName,_Str__Missing_BehaviourTree_);
      return;
    }
    if (__this_00 != (BehaviorDesigner_Runtime_Behavior_o *)0x0) {
      __this_01 = BehaviorDesigner_Runtime_Behavior__GetActiveTasks(__this_00);
      if ((__this_01 == (System_Collections_Generic_List_Task__o *)0x0) ||
         ((__this_01->fields)._size < 1)) {
        this->CurrentAIActionName = _Str__No_Active_AI_Tasks_found_;
SUB_18044ee10:
        ppSVar8 = &this->CurrentAIActionName;
        if (_DAT_184bfa5b8 != 0) {
          uVar9 = (ulonglong)((uint)((ulonglong)ppSVar8 >> 0x12) & 0x7fff);
          do {
            uVar2 = *(ulonglong *)(uVar9 * 8 + 0x184c42760);
            puVar1 = (ulonglong *)(uVar9 * 8 + 0x184c42760);
            LOCK();
            bVar5 = uVar2 == *puVar1;
            if (bVar5) {
              *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar8 >> 0xc) & 0x3f);
            }
            UNLOCK();
          } while (!bVar5);
        }
        return;
      }
      if (*(int *)&(BugReporting_EnemyAIData_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(BugReporting_EnemyAIData_TypeInfo);
      }
      pSVar3 = BugReporting_EnemyAIData_TypeInfo->static_fields->_reusableTaskPathBuilder;
      if (pSVar3 != (System_Text_StringBuilder_o *)0x0) {
        System_Text_StringBuilder__Clear(pSVar3);
        for (index = 0; index < (__this_01->fields)._size; index = index + 1) {
          if (0 < index) {
            if (*(int *)&(BugReporting_EnemyAIData_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(BugReporting_EnemyAIData_TypeInfo);
            }
            pSVar3 = BugReporting_EnemyAIData_TypeInfo->static_fields->_reusableTaskPathBuilder;
            if (pSVar3 == (System_Text_StringBuilder_o *)0x0) goto code_r0x0001807fa2b3;
            System_Text_StringBuilder__Append(pSVar3,_Str____);
          }
          pIVar6 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)__this_01,index,
                              _Method_System_Collections_Generic_List<Task>_get_Item__);
          if (pIVar6 == (Il2CppObject *)0x0) goto code_r0x0001807fa2b3;
          pSVar7 = (System_String_o *)
                   (*pIVar6->klass->vtable[0x1d].methodPtr)
                             (pIVar6,pIVar6->klass->vtable[0x1d].method);
          pSVar3 = BugReporting_EnemyAIData_TypeInfo->static_fields->_reusableTaskPathBuilder;
          if (pSVar3 == (System_Text_StringBuilder_o *)0x0) goto code_r0x0001807fa2b3;
          System_Text_StringBuilder__Append(pSVar3,pSVar7);
          pSVar3 = BugReporting_EnemyAIData_TypeInfo->static_fields->_reusableTaskPathBuilder;
          if (pSVar3 == (System_Text_StringBuilder_o *)0x0) goto code_r0x0001807fa2b3;
          System_Text_StringBuilder__Append(pSVar3,_Str___Id__);
          pSVar3 = BugReporting_EnemyAIData_TypeInfo->static_fields->_reusableTaskPathBuilder;
          if (pSVar3 == (System_Text_StringBuilder_o *)0x0) goto code_r0x0001807fa2b3;
          System_Text_StringBuilder__Append(pSVar3,*(int32_t *)&pIVar6[3].klass);
          pSVar3 = BugReporting_EnemyAIData_TypeInfo->static_fields->_reusableTaskPathBuilder;
          if (pSVar3 == (System_Text_StringBuilder_o *)0x0) goto code_r0x0001807fa2b3;
          System_Text_StringBuilder__Append(pSVar3,_Str___ReferenceId__);
          pSVar3 = BugReporting_EnemyAIData_TypeInfo->static_fields->_reusableTaskPathBuilder;
          if (pSVar3 == (System_Text_StringBuilder_o *)0x0) goto code_r0x0001807fa2b3;
          System_Text_StringBuilder__Append
                    (pSVar3,*(int32_t *)((longlong)&pIVar6[4].klass + 4));
          pSVar3 = BugReporting_EnemyAIData_TypeInfo->static_fields->_reusableTaskPathBuilder;
          if (pSVar3 == (System_Text_StringBuilder_o *)0x0) goto code_r0x0001807fa2b3;
          System_Text_StringBuilder__Append(pSVar3,_Str__);
        }
        if (*(int *)&(BugReporting_EnemyAIData_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(BugReporting_EnemyAIData_TypeInfo);
        }
        pSVar3 = BugReporting_EnemyAIData_TypeInfo->static_fields->_reusableTaskPathBuilder;
        if (pSVar3 != (System_Text_StringBuilder_o *)0x0) {
          pSVar7 = (System_String_o *)
                   (*(pSVar3->klass->vtable)._3_ToString.methodPtr)
                             (pSVar3,(pSVar3->klass->vtable)._3_ToString.method);
          this->CurrentAIActionName = pSVar7;
          goto SUB_18044ee10;
        }
      }
    }
  }
code_r0x0001807fa2b3:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7fa2c0


void BugReporting_EnemyAIData___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  BugReporting_EnemyAIData_StaticFields *pBVar3;
  System_Text_StringBuilder_o *__this;
  ulonglong uVar4;
  bool bVar5;
  
  __this = (System_Text_StringBuilder_o *)func_0x00018044fd60(System_Text_StringBuilder_TypeInfo);
  System_Text_StringBuilder___ctor(__this);
  BugReporting_EnemyAIData_TypeInfo->static_fields->_reusableTaskPathBuilder = __this;
  pBVar3 = BugReporting_EnemyAIData_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pBVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pBVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


