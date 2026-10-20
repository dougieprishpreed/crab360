// RVA 0x729610


void World_Characters_Enemies_Crabbybara_CrabbybaraMood__set_EnragementLevel
               (World_Characters_Enemies_Crabbybara_CrabbybaraMood_o *__this,float value,
               MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_HashSet_object__o *pSVar2;
  System_Collections_Generic_HashSet_IAiDisabler__o *pSVar3;
  World_Characters_Enemies_Crabbybara_CrabbybaraMoodData_o *pWVar4;
  UnityEngine_GameObject_o *pUVar5;
  World_Characters_Enemies_EnemyCharmController_o *__this_00;
  World_Characters_Enemies_IEnemyCharacter_o *pWVar6;
  System_Collections_Generic_List_IAttackableEntity__o *pSVar7;
  System_Collections_Generic_List_object__o *__this_01;
  System_Collections_Generic_Dictionary_IAttackableEntity__float__o *__this_02;
  code *pcVar8;
  bool bVar9;
  Il2CppObject *pIVar10;
  uint uVar11;
  World_AI_AIDetectionController_o *pWVar12;
  int index;
  float fVar13;
  
  pWVar4 = this->_data;
  if (pWVar4 == (World_Characters_Enemies_Crabbybara_CrabbybaraMoodData_o *)0x0) {
code_r0x0001807296b7:
    /*NullRef*/ THROW();
    return;
  }
  if (value < 0.0) {
    fVar13 = 0.0;
  }
  else {
    fVar13 = (pWVar4->fields)._cappedEnragement;
    if (value <= fVar13) {
      fVar13 = value;
    }
  }
  this->__enragementLevel = fVar13;
  if (fVar13 <= 0.0) {
    uVar11 = 0;
  }
  else {
    if (pWVar4 == (World_Characters_Enemies_Crabbybara_CrabbybaraMoodData_o *)0x0)
    goto code_r0x0001807296b7;
    if ((pWVar4->fields)._enragementForEnraged <= fVar13) {
      uVar11 = 4;
    }
    else if ((pWVar4->fields)._enragementForAngry <= fVar13) {
      uVar11 = 3;
    }
    else if ((pWVar4->fields)._enragementForAnnoyed <= fVar13) {
      uVar11 = 2;
    }
    else {
      uVar11 = (uint)((pWVar4->fields)._enragementForNeutral <= fVar13);
    }
    uVar1 = this->__mood;
    if (uVar11 == uVar1) {
      return;
    }
    if ((int)uVar11 <= (int)uVar1) {
      pWVar12 = this->_aiController;
      if (pWVar12 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x0001807296b7;
      if (((pWVar12->fields).__allowAiToStartAttacking != false) && (2 < uVar11)) {
        return;
      }
    }
  }
  pUVar5 = this->_smileyFace;
  this->__mood = uVar11;
  if (pUVar5 == (UnityEngine_GameObject_o *)0x0) {
code_r0x000180729a12:
    /*NullRef*/ THROW();
    return;
  }
  UnityEngine_GameObject__SetActive(pUVar5,uVar11 == 0);
  pUVar5 = this->_neutralFace;
  if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180729a12;
  UnityEngine_GameObject__SetActive(pUVar5,uVar11 == 1);
  pUVar5 = this->_annoyedFace;
  if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180729a12;
  UnityEngine_GameObject__SetActive(pUVar5,uVar11 == 2);
  pUVar5 = this->_angryFace;
  if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180729a12;
  UnityEngine_GameObject__SetActive(pUVar5,uVar11 == 3);
  pUVar5 = this->_enragedFace;
  if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180729a12;
  UnityEngine_GameObject__SetActive(pUVar5,uVar11 == 4);
  pWVar12 = this->_aiController;
  if ((pWVar12 == (World_AI_AIDetectionController_o *)0x0) ||
     (__this_00 = (pWVar12->fields)._enemyCharmController,
     __this_00 == (World_Characters_Enemies_EnemyCharmController_o *)0x0))
  goto code_r0x000180729a12;
  bVar9 = World_Characters_Enemies_EnemyCharmController__get_IsCharmed(__this_00);
  pWVar12 = this->_aiController;
  if (pWVar12 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x000180729a12;
  if (this->__mood < 3) {
    if ((pWVar12->fields).__enemyCharacter == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
      pIVar10 = UnityEngine_Component__GetComponent<object>
                          ((UnityEngine_Component_o *)pWVar12,
                           _Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__);
      (pWVar12->fields).__enemyCharacter = (World_Characters_Enemies_IEnemyCharacter_o *)pIVar10;
      func_0x00018044ee10(&(pWVar12->fields).__enemyCharacter,pIVar10);
    }
    pWVar6 = (pWVar12->fields).__enemyCharacter;
    if (pWVar6 == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) goto code_r0x000180729a12;
    FUN_180004190(0x1b,World_Characters_IStatCharacter_TypeInfo,pWVar6,0);
    World_Characters_Enemies_Crabbybara_CrabbybaraMood__set_IsReadyForAttacking
              (__this,bVar9);
    if (!bVar9 && this->__mood == 0) {
      pWVar12 = this->_aiController;
      if (pWVar12 != (World_AI_AIDetectionController_o *)0x0) {
        if (cRam0000000184bde9fb == '\0') {
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_set_Item__
                       );
          il2cpp_init_metadata(&Method_System_Collections_Generic_List<IAttackableEntity>_get_Count__);
          il2cpp_init_metadata();
          cRam0000000184bde9fb = '\x01';
        }
        index = 0;
        pSVar7 = (pWVar12->fields)._knownCharacterAggros;
        while (pSVar7 != (System_Collections_Generic_List_IAttackableEntity__o *)0x0) {
          if ((pSVar7->fields)._size <= index) {
            World_AI_AIDetectionController__ReleaseAttackTarget(pWVar12);
            goto World_Characters_Enemies_Crabbybara_CrabbybaraMood__RefreshShouldHaveAiDisabled;
          }
          __this_01 = (System_Collections_Generic_List_object__o *)
                      (pWVar12->fields)._knownCharacterAggros;
          if (__this_01 == (System_Collections_Generic_List_object__o *)0x0) break;
          pIVar10 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                              (__this_01,index,
                               _Method_System_Collections_Generic_List<IAttackableEntity>_get_Item__
                              );
          __this_02 = (pWVar12->fields)._aggroRateMappings;
          if (__this_02 == (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)0x0)
          break;
          System_Collections_Generic_Dictionary<object__float>__set_Item
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_02,pIVar10,0.0,
                     _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_set_Item__
                    );
          index = index + 1;
          pSVar7 = (pWVar12->fields)._knownCharacterAggros;
        }
      }
      goto code_r0x000180729a12;
    }
  }
  else {
    if ((pWVar12->fields).__enemyCharacter == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
      pIVar10 = UnityEngine_Component__GetComponent<object>
                          ((UnityEngine_Component_o *)pWVar12,
                           _Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__);
      (pWVar12->fields).__enemyCharacter = (World_Characters_Enemies_IEnemyCharacter_o *)pIVar10;
      func_0x00018044ee10(&(pWVar12->fields).__enemyCharacter,pIVar10);
    }
    pWVar6 = (pWVar12->fields).__enemyCharacter;
    if (pWVar6 == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) goto code_r0x000180729a12;
    FUN_180004190(0x1b,World_Characters_IStatCharacter_TypeInfo,pWVar6,1);
    pWVar12 = this->_aiController;
    if (pWVar12 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x000180729a12;
    if ((pWVar12->fields).__allowAiToStartAttacking == false) {
      if (this->__mood == 4) {
        bVar9 = true;
      }
      World_Characters_Enemies_Crabbybara_CrabbybaraMood__set_IsReadyForAttacking
                (__this,bVar9);
    }
  }
World_Characters_Enemies_Crabbybara_CrabbybaraMood__RefreshShouldHaveAiDisabled:
  if (this->_currentAnnoyedTarget == (World_Characters_IAttackableEntity_o *)0x0) {
code_r0x000180728cb6:
    pWVar12 = this->_aiController;
  }
  else {
    pWVar12 = this->_aiController;
    if (pWVar12 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x000180728d18;
    if (((pWVar12->fields).__allowAiToStartAttacking != false) || (this->__mood < 2))
    goto code_r0x000180728cb6;
    if ((uint)this->__mood < 4) {
      pSVar2 = (System_Collections_Generic_HashSet_object__o *)(pWVar12->fields)._currentAiDisablers
      ;
      if (pSVar2 == (System_Collections_Generic_HashSet_object__o *)0x0) goto code_r0x000180728d18;
      bVar9 = System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
                        (pSVar2,(Il2CppObject *)__this,
                         _Method_System_Collections_Generic_HashSet<IAiDisabler>_Add__);
      if (!bVar9) {
        return;
      }
      pSVar3 = (pWVar12->fields)._currentAiDisablers;
      if (pSVar3 == (System_Collections_Generic_HashSet_IAiDisabler__o *)0x0)
      goto code_r0x000180728d18;
      bVar9 = (pSVar3->fields)._count == 1;
      goto code_r0x000180728c9f;
    }
  }
  if (pWVar12 != (World_AI_AIDetectionController_o *)0x0) {
    pSVar2 = (System_Collections_Generic_HashSet_object__o *)(pWVar12->fields)._currentAiDisablers;
    if (pSVar2 != (System_Collections_Generic_HashSet_object__o *)0x0) {
      bVar9 = System_Collections_Generic_HashSet<object>__Remove
                        (pSVar2,(Il2CppObject *)__this,
                         _Method_System_Collections_Generic_HashSet<IAiDisabler>_Remove__);
      if (!bVar9) {
        return;
      }
      pSVar3 = (pWVar12->fields)._currentAiDisablers;
      if (pSVar3 != (System_Collections_Generic_HashSet_IAiDisabler__o *)0x0) {
        bVar9 = (pSVar3->fields)._count == 0;
code_r0x000180728c9f:
        if (bVar9) {
          World_AI_AIDetectionController__RefreshAiState(pWVar12);
        }
        return;
      }
    }
  }
code_r0x000180728d18:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x729730


void World_Characters_Enemies_Crabbybara_CrabbybaraMood__set_Mood
               (World_Characters_Enemies_Crabbybara_CrabbybaraMood_o *__this,int32_t value,
               MethodInfo *method)

{
  System_Collections_Generic_HashSet_object__o *pSVar1;
  System_Collections_Generic_HashSet_IAiDisabler__o *pSVar2;
  UnityEngine_GameObject_o *pUVar3;
  World_Characters_Enemies_EnemyCharmController_o *__this_00;
  World_Characters_Enemies_IEnemyCharacter_o *pWVar4;
  System_Collections_Generic_List_IAttackableEntity__o *pSVar5;
  System_Collections_Generic_List_object__o *__this_01;
  System_Collections_Generic_Dictionary_IAttackableEntity__float__o *__this_02;
  code *pcVar6;
  bool bVar7;
  Il2CppObject *pIVar8;
  World_AI_AIDetectionController_o *pWVar9;
  int index;
  
  pUVar3 = this->_smileyFace;
  this->__mood = value;
  if (pUVar3 == (UnityEngine_GameObject_o *)0x0) {
code_r0x000180729a12:
    /*NullRef*/ THROW();
    return;
  }
  UnityEngine_GameObject__SetActive(pUVar3,value == 0);
  pUVar3 = this->_neutralFace;
  if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180729a12;
  UnityEngine_GameObject__SetActive(pUVar3,value == 1);
  pUVar3 = this->_annoyedFace;
  if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180729a12;
  UnityEngine_GameObject__SetActive(pUVar3,value == 2);
  pUVar3 = this->_angryFace;
  if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180729a12;
  UnityEngine_GameObject__SetActive(pUVar3,value == 3);
  pUVar3 = this->_enragedFace;
  if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto code_r0x000180729a12;
  UnityEngine_GameObject__SetActive(pUVar3,value == 4);
  pWVar9 = this->_aiController;
  if ((pWVar9 == (World_AI_AIDetectionController_o *)0x0) ||
     (__this_00 = (pWVar9->fields)._enemyCharmController,
     __this_00 == (World_Characters_Enemies_EnemyCharmController_o *)0x0))
  goto code_r0x000180729a12;
  bVar7 = World_Characters_Enemies_EnemyCharmController__get_IsCharmed(__this_00);
  pWVar9 = this->_aiController;
  if (pWVar9 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x000180729a12;
  if (this->__mood < 3) {
    if ((pWVar9->fields).__enemyCharacter == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
      pIVar8 = UnityEngine_Component__GetComponent<object>
                         ((UnityEngine_Component_o *)pWVar9,
                          _Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__);
      (pWVar9->fields).__enemyCharacter = (World_Characters_Enemies_IEnemyCharacter_o *)pIVar8;
      func_0x00018044ee10(&(pWVar9->fields).__enemyCharacter,pIVar8);
    }
    pWVar4 = (pWVar9->fields).__enemyCharacter;
    if (pWVar4 == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) goto code_r0x000180729a12;
    FUN_180004190(0x1b,World_Characters_IStatCharacter_TypeInfo,pWVar4,0);
    World_Characters_Enemies_Crabbybara_CrabbybaraMood__set_IsReadyForAttacking
              (__this,bVar7);
    if (!bVar7 && this->__mood == 0) {
      pWVar9 = this->_aiController;
      if (pWVar9 != (World_AI_AIDetectionController_o *)0x0) {
        if (cRam0000000184bde9fb == '\0') {
          il2cpp_init_metadata(&
                        Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_set_Item__
                       );
          il2cpp_init_metadata(&Method_System_Collections_Generic_List<IAttackableEntity>_get_Count__);
          il2cpp_init_metadata();
          cRam0000000184bde9fb = '\x01';
        }
        index = 0;
        pSVar5 = (pWVar9->fields)._knownCharacterAggros;
        while (pSVar5 != (System_Collections_Generic_List_IAttackableEntity__o *)0x0) {
          if ((pSVar5->fields)._size <= index) {
            World_AI_AIDetectionController__ReleaseAttackTarget(pWVar9);
            goto World_Characters_Enemies_Crabbybara_CrabbybaraMood__RefreshShouldHaveAiDisabled;
          }
          __this_01 = (System_Collections_Generic_List_object__o *)
                      (pWVar9->fields)._knownCharacterAggros;
          if (__this_01 == (System_Collections_Generic_List_object__o *)0x0) break;
          pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             (__this_01,index,
                              _Method_System_Collections_Generic_List<IAttackableEntity>_get_Item__)
          ;
          __this_02 = (pWVar9->fields)._aggroRateMappings;
          if (__this_02 == (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)0x0)
          break;
          System_Collections_Generic_Dictionary<object__float>__set_Item
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_02,pIVar8,0.0,
                     _Method_System_Collections_Generic_Dictionary<IAttackableEntity__float>_set_Item__
                    );
          index = index + 1;
          pSVar5 = (pWVar9->fields)._knownCharacterAggros;
        }
      }
      goto code_r0x000180729a12;
    }
  }
  else {
    if ((pWVar9->fields).__enemyCharacter == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
      pIVar8 = UnityEngine_Component__GetComponent<object>
                         ((UnityEngine_Component_o *)pWVar9,
                          _Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__);
      (pWVar9->fields).__enemyCharacter = (World_Characters_Enemies_IEnemyCharacter_o *)pIVar8;
      func_0x00018044ee10(&(pWVar9->fields).__enemyCharacter,pIVar8);
    }
    pWVar4 = (pWVar9->fields).__enemyCharacter;
    if (pWVar4 == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) goto code_r0x000180729a12;
    FUN_180004190(0x1b,World_Characters_IStatCharacter_TypeInfo,pWVar4,1);
    pWVar9 = this->_aiController;
    if (pWVar9 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x000180729a12;
    if ((pWVar9->fields).__allowAiToStartAttacking == false) {
      if (this->__mood == 4) {
        bVar7 = true;
      }
      World_Characters_Enemies_Crabbybara_CrabbybaraMood__set_IsReadyForAttacking
                (__this,bVar7);
    }
  }
World_Characters_Enemies_Crabbybara_CrabbybaraMood__RefreshShouldHaveAiDisabled:
  if (this->_currentAnnoyedTarget == (World_Characters_IAttackableEntity_o *)0x0) {
code_r0x000180728cb6:
    pWVar9 = this->_aiController;
  }
  else {
    pWVar9 = this->_aiController;
    if (pWVar9 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x000180728d18;
    if (((pWVar9->fields).__allowAiToStartAttacking != false) || (this->__mood < 2))
    goto code_r0x000180728cb6;
    if ((uint)this->__mood < 4) {
      pSVar1 = (System_Collections_Generic_HashSet_object__o *)(pWVar9->fields)._currentAiDisablers;
      if (pSVar1 == (System_Collections_Generic_HashSet_object__o *)0x0) goto code_r0x000180728d18;
      bVar7 = System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
                        (pSVar1,(Il2CppObject *)__this,
                         _Method_System_Collections_Generic_HashSet<IAiDisabler>_Add__);
      if (!bVar7) {
        return;
      }
      pSVar2 = (pWVar9->fields)._currentAiDisablers;
      if (pSVar2 == (System_Collections_Generic_HashSet_IAiDisabler__o *)0x0)
      goto code_r0x000180728d18;
      bVar7 = (pSVar2->fields)._count == 1;
      goto code_r0x000180728c9f;
    }
  }
  if (pWVar9 != (World_AI_AIDetectionController_o *)0x0) {
    pSVar1 = (System_Collections_Generic_HashSet_object__o *)(pWVar9->fields)._currentAiDisablers;
    if (pSVar1 != (System_Collections_Generic_HashSet_object__o *)0x0) {
      bVar7 = System_Collections_Generic_HashSet<object>__Remove
                        (pSVar1,(Il2CppObject *)__this,
                         _Method_System_Collections_Generic_HashSet<IAiDisabler>_Remove__);
      if (!bVar7) {
        return;
      }
      pSVar2 = (pWVar9->fields)._currentAiDisablers;
      if (pSVar2 != (System_Collections_Generic_HashSet_IAiDisabler__o *)0x0) {
        bVar7 = (pSVar2->fields)._count == 0;
code_r0x000180728c9f:
        if (bVar7) {
          World_AI_AIDetectionController__RefreshAiState(pWVar9);
        }
        return;
      }
    }
  }
code_r0x000180728d18:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7295f0


bool World_Characters_Enemies_Crabbybara_CrabbybaraMood__get_IsReadyForAttacking
               (World_Characters_Enemies_Crabbybara_CrabbybaraMood_o *__this,MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  pWVar1 = this->_aiController;
  if (pWVar1 != (World_AI_AIDetectionController_o *)0x0) {
    return (pWVar1->fields).__allowAiToStartAttacking;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x7296c0


void World_Characters_Enemies_Crabbybara_CrabbybaraMood__set_IsReadyForAttacking
               (World_Characters_Enemies_Crabbybara_CrabbybaraMood_o *__this,bool value,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_00;
  Helpers_Events_Event_AIDetectionController__IAttackableEntity__o *__this_01;
  World_Characters_IAttackableEntity_o *pWVar1;
  World_AI_AIDetectionController_o *pWVar2;
  World_Characters_Enemies_EnemyCharmController_o *__this_02;
  code *pcVar3;
  undefined8 uVar4;
  bool bVar5;
  
  pWVar2 = this->_aiController;
  if (pWVar2 != (World_AI_AIDetectionController_o *)0x0) {
    if ((pWVar2->fields).__allowAiToStartAttacking != value) {
      (pWVar2->fields).__allowAiToStartAttacking = value;
      if (value) {
        (pWVar2->fields)._isAttackTargetsDirty = true;
        return;
      }
      if ((pWVar2->fields)._CurrentAttackTarget_k__BackingField !=
          (World_Characters_IAttackableEntity_o *)0x0) {
        __this_02 = (pWVar2->fields)._enemyCharmController;
        if (__this_02 == (World_Characters_Enemies_EnemyCharmController_o *)0x0)
        goto code_r0x000180729724;
        bVar5 = World_Characters_Enemies_EnemyCharmController__get_IsCharmed
                          (__this_02);
        if (!bVar5) {
          if (DAT_184bde9e6 == '\0') {
            il2cpp_init_metadata(&
                          Method_Helpers_Events_Event<AIDetectionController__IAttackableEntity>_Invoke__
                         );
            il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
            DAT_184bde9e6 = '\x01';
          }
          if ((pWVar2->fields)._CurrentAttackTarget_k__BackingField !=
              (World_Characters_IAttackableEntity_o *)0x0) {
            (pWVar2->fields)._CurrentAttackTarget_k__BackingField =
                 (World_Characters_IAttackableEntity_o *)0x0;
            func_0x00018044ee10(&(pWVar2->fields)._CurrentAttackTarget_k__BackingField);
            __this_00 = (pWVar2->fields)._currentAttackTarget;
            if (__this_00 == (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
              /*NullRef*/ THROW();
              return;
            }
            BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                      ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_00,(Il2CppObject *)0x0
                       ,_Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
            __this_01 = (pWVar2->fields).OnAttackTargetChanged;
            (pWVar2->fields)._timeSinceLastInteractionWithCurrentAttackTarget = 0.0;
            (pWVar2->fields)._isAttackTargetsDirty = true;
            uVar4 = _Method_Helpers_Events_Event<AIDetectionController__IAttackableEntity>_Invoke__;
            if (__this_01 != (Helpers_Events_Event_AIDetectionController__IAttackableEntity__o *)0x0
               ) {
              pWVar1 = (pWVar2->fields)._CurrentAttackTarget_k__BackingField;
              (__this_01->fields)._arg0 = pWVar2;
              func_0x00018044ee10(&(__this_01->fields)._arg0,pWVar2,pWVar1,uVar4);
              (__this_01->fields)._arg1 = pWVar1;
              func_0x00018044ee10(&(__this_01->fields)._arg1);
              Helpers_Events_BaseEvent__Invoke
                        ((Helpers_Events_BaseEvent_o *)__this_01);
              (__this_01->fields)._arg0 = (World_AI_AIDetectionController_o *)0x0;
              (__this_01->fields)._arg1 = (World_Characters_IAttackableEntity_o *)0x0;
              return;
            }
          }
          return;
        }
      }
    }
    return;
  }
code_r0x000180729724:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x728d20


void World_Characters_Enemies_Crabbybara_CrabbybaraMood__Start
               (World_Characters_Enemies_Crabbybara_CrabbybaraMood_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_o *pMVar1;
  World_AI_AIDetectionController_o *pWVar2;
  World_Characters_Enemies_EnemyCharmController_o *pWVar3;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  Helpers_Events_EventBinder_o *__this_00;
  code *pcVar4;
  System_Delegate_o *b;
  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *pMVar5;
  System_Action_T0__T1__T2__T3__o *listener;
  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *pMVar6;
  
  pMVar1 = this->_health;
  if (pMVar1 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
    pMVar5 = (pMVar1->fields).OnTookHit;
    b = (System_Delegate_o *)
        func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
    pMVar5 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)
             System_Delegate__Combine((System_Delegate_o *)pMVar5,b);
    if (pMVar5 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
      (pMVar1->fields).OnTookHit = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
    }
    else {
      pMVar6 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
      if (pMVar5->klass == MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
        pMVar6 = pMVar5;
      }
      if (pMVar6 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
        FUN_18044ee50(pMVar5,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      (pMVar1->fields).OnTookHit = pMVar6;
      pMVar6 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
      if (pMVar5->klass == MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
        pMVar6 = pMVar5;
      }
      if (pMVar6 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
        FUN_18044ee50(pMVar5,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
    }
    func_0x00018044ee10(&(pMVar1->fields).OnTookHit);
    pWVar2 = this->_aiController;
    if ((pWVar2 != (World_AI_AIDetectionController_o *)0x0) &&
       (pWVar3 = (pWVar2->fields)._enemyCharmController,
       pWVar3 != (World_Characters_Enemies_EnemyCharmController_o *)0x0)) {
      source = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar3->fields).OnCharmedByChanged;
      __this_00 = this->_eventBinder;
      listener = (System_Action_T0__T1__T2__T3__o *)
                 func_0x00018044fd60(System_Action<IStatCharacter>_TypeInfo);
      System_Action<object>___ctor();
      if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                  (__this_00,source,listener,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<IStatCharacter>__);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x728390


void World_Characters_Enemies_Crabbybara_CrabbybaraMood__OnDestroy
               (World_Characters_Enemies_Crabbybara_CrabbybaraMood_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  MoreMountains_TopDownEngine_Health_o *pMVar2;
  Helpers_Events_EventBinder_o *pHVar3;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar4;
  code *pcVar5;
  bool bVar6;
  System_Delegate_o *value;
  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *pMVar7;
  Il2CppObject *pIVar8;
  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *pMVar9;
  
  pMVar2 = this->_health;
  bVar6 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0);
  if (bVar6) {
    pMVar2 = this->_health;
    if (pMVar2 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x0001807284bf;
    pMVar7 = (pMVar2->fields).OnTookHit;
    value = (System_Delegate_o *)
            func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
    pMVar7 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)
             System_Delegate__Remove((System_Delegate_o *)pMVar7,value);
    if (pMVar7 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
      (pMVar2->fields).OnTookHit = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
    }
    else {
      pMVar9 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
      if (pMVar7->klass == MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
        pMVar9 = pMVar7;
      }
      if (pMVar9 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
        FUN_18044ee50(pMVar7,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      (pMVar2->fields).OnTookHit = pMVar9;
      pMVar9 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
      if (pMVar7->klass == MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
        pMVar9 = pMVar7;
      }
      if (pMVar9 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
        FUN_18044ee50(pMVar7,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
    }
    func_0x00018044ee10(&(pMVar2->fields).OnTookHit);
  }
  pHVar3 = this->_eventBinder;
  if (pHVar3 != (Helpers_Events_EventBinder_o *)0x0) {
    if (DAT_184bdf181 == '\0') {
      il2cpp_init_metadata(&Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_Clear__
                   );
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Count__
                   );
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                   );
      DAT_184bdf181 = '\x01';
    }
    pSVar4 = (pHVar3->fields).m_Listeners;
    if (pSVar4 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
      index = (pSVar4->fields)._size;
      while (index = index + -1, -1 < index) {
        pSVar4 = (pHVar3->fields).m_Listeners;
        if ((pSVar4 == (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) ||
           (pIVar8 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pSVar4,index,
                                _Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                               ), pIVar8 == (Il2CppObject *)0x0)) goto LAB_1807d9f9c;
        (*pIVar8->klass->vtable[5].methodPtr)(pIVar8);
      }
      pSVar4 = (pHVar3->fields).m_Listeners;
      if (pSVar4 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
        length = (pSVar4->fields)._size;
        piVar1 = &(pSVar4->fields)._version;
        *piVar1 = *piVar1 + 1;
        (pSVar4->fields)._size = 0;
        if (0 < length) {
          System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,length);
        }
        return;
      }
    }
LAB_1807d9f9c:
    /*NullRef*/ THROW();
    return;
  }
code_r0x0001807284bf:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x728550


void World_Characters_Enemies_Crabbybara_CrabbybaraMood__OnEnable
               (World_Characters_Enemies_Crabbybara_CrabbybaraMood_o *__this,MethodInfo *method)

{
  World_AI_AIDetectionController_o *__this_00;
  World_Characters_Enemies_EnemyCharmController_o *__this_01;
  longlong lVar1;
  System_RuntimeTypeHandle_o handle;
  System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *__this_02;
  System_Collections_Generic_Dictionary_object__object__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  System_Type_o *type;
  System_Collections_Generic_LowLevelList_T__o *__this_03;
  Il2CppObject *pIVar5;
  
  if (cRam0000000184bde9a6 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStartListening<AttackTriggeredEvent>__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMDamageTakenEvent>__
                 );
    cRam0000000184bde9a6 = '\x01';
  }
  __this_00 = this->_aiController;
  if (__this_00 == (World_AI_AIDetectionController_o *)0x0) {
code_r0x00018072860d:
    /*NullRef*/ THROW();
    return;
  }
  if (((__this_00->fields).__allowAiToStartAttacking != false) &&
     ((__this_00->fields).__allowAiToStartAttacking = false,
     (__this_00->fields)._CurrentAttackTarget_k__BackingField !=
     (World_Characters_IAttackableEntity_o *)0x0)) {
    __this_01 = (__this_00->fields)._enemyCharmController;
    if (__this_01 == (World_Characters_Enemies_EnemyCharmController_o *)0x0)
    goto code_r0x00018072860d;
    bVar4 = World_Characters_Enemies_EnemyCharmController__get_IsCharmed
                      (__this_01);
    if (!bVar4) {
      World_AI_AIDetectionController__ReleaseAttackTarget(__this_00);
    }
  }
  World_Characters_Enemies_Crabbybara_CrabbybaraMood__set_Mood(__this,0);
  World_Characters_Enemies_Crabbybara_CrabbybaraMood__set_EnragementLevel
            (__this,0.0);
  MoreMountains_Tools_EventRegister__MMEventStartListening<MMStateChangeEvent<Int32Enum>>
            ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
             _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<MMDamageTakenEvent>__);
  lVar1 = _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<AttackTriggeredEvent>__;
  if ((*(longlong *)
        (_Method_MoreMountains_Tools_EventRegister_MMEventStartListening<AttackTriggeredEvent>__ +
        0x38) == 0) &&
     (il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo), *(longlong *)(lVar1 + 0x38) == 0)
     ) {
    FUN_18044d6b0(lVar1);
  }
  lVar1 = *(longlong *)(*(longlong *)(lVar1 + 0x38) + 8);
  if (*(longlong *)(lVar1 + 0x38) == 0) {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_set_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<MMEventListenerBase>_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    if (*(longlong *)(lVar1 + 0x38) == 0) {
      FUN_18044d6b0(lVar1);
    }
  }
  handle.fields.value =
       (System_RuntimeTypeHandle_Fields)(*(System_RuntimeTypeHandle_Fields **)(lVar1 + 0x38))->value
  ;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  type = System_Type__GetTypeFromHandle(handle);
  __this_02 = MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
  if (__this_02 != (System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *)0x0)
  {
    bVar4 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_02,
                       (Il2CppObject *)type,
                       _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                      );
    if (!bVar4) {
      if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
      }
      pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)
               MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
      __this_03 = (System_Collections_Generic_LowLevelList_T__o *)
                  func_0x00018044fd60(System_Collections_Generic_List<MMEventListenerBase>_TypeInfo)
      ;
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                (__this_03,_Method_System_Collections_Generic_List<MMEventListenerBase>__ctor__);
      if (pSVar2 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
      goto code_r0x000180b436c4;
      System_Collections_Generic_Dictionary<object__object>__set_Item
                (pSVar2,(Il2CppObject *)type,(Il2CppObject *)__this_03,
                 _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_set_Item__
                );
    }
    bVar4 = MoreMountains_Tools_MMEventManager__SubscriptionExists
                      (type,(MoreMountains_Tools_MMEventListenerBase_o *)__this);
    if (bVar4) {
      return;
    }
    if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
    }
    pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)
             MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
    if ((pSVar2 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) &&
       (pIVar5 = System_Collections_Generic_Dictionary<object__long>__get_Item
                           (pSVar2,(Il2CppObject *)type,
                            _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                           ), pIVar5 != (Il2CppObject *)0x0)) {
      FUN_1800036f0(pIVar5,__this,_Method_System_Collections_Generic_List<MMEventListenerBase>_Add__
                   );
      return;
    }
  }
code_r0x000180b436c4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7284e0


void World_Characters_Enemies_Crabbybara_CrabbybaraMood__OnDisable
               (World_Characters_Enemies_Crabbybara_CrabbybaraMood_o *__this,MethodInfo *method)

{
  int index;
  longlong lVar1;
  System_RuntimeTypeHandle_o handle;
  System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *pSVar2;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  code *pcVar3;
  bool bVar4;
  System_Type_o *key;
  System_Collections_Generic_List_object__o *__this_01;
  World_Characters_Enemies_Crabbybara_CrabbybaraMood_o *pWVar5;
  Il2CppObject *item;
  
  if (cRam0000000184bde9a7 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStopListening<AttackTriggeredEvent>__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMDamageTakenEvent>__
                 );
    cRam0000000184bde9a7 = '\x01';
  }
  this->_currentAnnoyedTarget = (World_Characters_IAttackableEntity_o *)0x0;
  func_0x00018044ee10(&this->_currentAnnoyedTarget,0);
  MoreMountains_Tools_EventRegister__MMEventStopListening<MMStateChangeEvent<Int32Enum>>
            ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
             _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<MMDamageTakenEvent>__);
  lVar1 = _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<AttackTriggeredEvent>__;
  if ((*(longlong *)
        (_Method_MoreMountains_Tools_EventRegister_MMEventStopListening<AttackTriggeredEvent>__ +
        0x38) == 0) &&
     (il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo), *(longlong *)(lVar1 + 0x38) == 0)
     ) {
    FUN_18044d6b0(lVar1);
  }
  lVar1 = *(longlong *)(*(longlong *)(lVar1 + 0x38) + 8);
  if (*(longlong *)(lVar1 + 0x38) == 0) {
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
    if (*(longlong *)(lVar1 + 0x38) == 0) {
      FUN_18044d6b0(lVar1);
    }
  }
  handle.fields.value =
       (System_RuntimeTypeHandle_Fields)(*(System_RuntimeTypeHandle_Fields **)(lVar1 + 0x38))->value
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
      pWVar5 = (World_Characters_Enemies_Crabbybara_CrabbybaraMood_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (__this_01,index,
                          _Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    } while (pWVar5 != __this);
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


// RVA 0x7294f0


void World_Characters_Enemies_Crabbybara_CrabbybaraMood__Update
               (World_Characters_Enemies_Crabbybara_CrabbybaraMood_o *__this,MethodInfo *method)

{
  World_Characters_Enemies_Crabbybara_CrabbybaraMoodData_o *pWVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  
  if (0.0 < this->__enragementLevel) {
    fVar4 = this->_timeUntilNextTimeDecay;
    fVar3 = UnityEngine_Time__get_deltaTime();
    fVar4 = fVar4 - fVar3;
    this->_timeUntilNextTimeDecay = fVar4;
    if (fVar4 <= 0.0) {
      pWVar1 = this->_data;
      if (pWVar1 == (World_Characters_Enemies_Crabbybara_CrabbybaraMoodData_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      this->_timeUntilNextTimeDecay = fVar4 + (pWVar1->fields)._decayTimeInterval;
      World_Characters_Enemies_Crabbybara_CrabbybaraMood__set_EnragementLevel
                (__this,this->__enragementLevel - (pWVar1->fields)._decayAmount);
    }
    World_Characters_Enemies_Crabbybara_CrabbybaraMood__TryRefreshAnnoyedFocusTarget
              (__this);
  }
  return;
}


// RVA 0x728330


void World_Characters_Enemies_Crabbybara_CrabbybaraMood__OnCharmedByChanged
               (World_Characters_Enemies_Crabbybara_CrabbybaraMood_o *__this,
               World_Characters_IStatCharacter_o *charmer,MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  code *pcVar2;
  bool bVar3;
  
  bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled
                    ((UnityEngine_Behaviour_o *)__this);
  if ((bVar3) && (charmer != (World_Characters_IStatCharacter_o *)0x0)) {
    pWVar1 = this->_aiController;
    if (pWVar1 == (World_AI_AIDetectionController_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    if ((pWVar1->fields).__allowAiToStartAttacking == false) {
      (pWVar1->fields).__allowAiToStartAttacking = true;
      (pWVar1->fields)._isAttackTargetsDirty = true;
    }
  }
  return;
}


// RVA 0x728ec0


void World_Characters_Enemies_Crabbybara_CrabbybaraMood__TryRefreshAnnoyedFocusTarget
               (World_Characters_Enemies_Crabbybara_CrabbybaraMood_o *__this,MethodInfo *method)

{
  World_Characters_Enemies_EnemyAttackManager_o *__this_00;
  World_Characters_Enemies_Crabbybara_CrabbybaraMoodData_o *pWVar1;
  System_Collections_Generic_HashSet_object__o *pSVar2;
  System_Collections_Generic_HashSet_IAiDisabler__o *pSVar3;
  World_Characters_Enemies_Navigation_NavMeshController_o *__this_01;
  code *pcVar4;
  System_Nullable_float__Fields stoppingDistanceOverride;
  longlong *plVar5;
  bool bVar6;
  char cVar7;
  undefined8 *puVar8;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar9;
  UnityEngine_GameObject_o *gameObject;
  System_String_o *pSVar10;
  ushort uVar11;
  World_AI_AIDetectionController_o *pWVar12;
  float fVar13;
  float fVar14;
  longlong lVar15;
  System_Nullable_float__Fields SStackX_8;
  longlong *aplStackX_18 [2];
  UnityEngine_Vector3_Fields UStack_80;
  undefined1 auStack_70 [72];
  
  SStackX_8 = (System_Nullable_float__Fields)__this;
  if (cRam0000000184bde9a8 == '\0') {
    il2cpp_init_metadata(&System_IDisposable_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_IEnumerable<KeyValuePair<IAttackableEntity__float>>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_IEnumerator<KeyValuePair<IAttackableEntity__float>>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_IEnumerator_TypeInfo);
    il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<IAttackableEntity__float>_get_Key__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<IAttackableEntity__float>_get_Value__
                 );
    il2cpp_init_metadata(&Method_System_Nullable<float>__ctor__);
    cRam0000000184bde9a8 = '\x01';
  }
  aplStackX_18[0] = (longlong *)0x0;
  if (this->__mood < 2) {
    return;
  }
  pWVar12 = this->_aiController;
  if (pWVar12 != (World_AI_AIDetectionController_o *)0x0) {
    if ((pWVar12->fields).__allowAiToStartAttacking != false) {
      return;
    }
    __this_00 = this->_attackManager;
    if (__this_00 != (World_Characters_Enemies_EnemyAttackManager_o *)0x0) {
      bVar6 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__get_IsCurrentlyAttacking
                        ((World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)__this_00);
      if (bVar6) {
        return;
      }
      fVar14 = this->_timeBeforeNextMoveToAggroEnemiesCheck;
      fVar13 = UnityEngine_Time__get_deltaTime();
      this->_timeBeforeNextMoveToAggroEnemiesCheck = fVar14 - fVar13;
      if (0.0 < fVar14 - fVar13) {
        return;
      }
      pWVar1 = this->_data;
      if (pWVar1 != (World_Characters_Enemies_Crabbybara_CrabbybaraMoodData_o *)0x0) {
        this->_timeBeforeNextMoveToAggroEnemiesCheck =
             (fVar14 - fVar13) + (pWVar1->fields)._moveToWhenAnnoyedReevaluateFrequency;
        this->_currentAnnoyedTarget = (World_Characters_IAttackableEntity_o *)0x0;
        func_0x00018044ee10(&this->_currentAnnoyedTarget,0);
        pWVar12 = this->_aiController;
        if ((pWVar12 != (World_AI_AIDetectionController_o *)0x0) &&
           ((pWVar12->fields)._aggroRateMappings !=
            (System_Collections_Generic_Dictionary_IAttackableEntity__float__o *)0x0)) {
          aplStackX_18[0] =
               (longlong *)
               FUN_180003600(0,
                             System_Collections_Generic_IEnumerable<KeyValuePair<IAttackableEntity__float>>_TypeInfo
                            );
          auStack_70._0_4_ = 0.0;
          auStack_70._4_4_ = 0.0;
          auStack_70._8_8_ = aplStackX_18;
          fVar14 = -3.4028235e+38;
          while (aplStackX_18[0] != (longlong *)0x0) {
            cVar7 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
            plVar5 = aplStackX_18[0];
            if (cVar7 == '\0') {
              if (aplStackX_18[0] != (longlong *)0x0) {
                FUN_180002010(0,System_IDisposable_TypeInfo,aplStackX_18[0]);
              }
              if (this->_currentAnnoyedTarget ==
                  (World_Characters_IAttackableEntity_o *)0x0) {
code_r0x00018072921c:
                pWVar12 = this->_aiController;
code_r0x000180729220:
                if (pWVar12 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x0001807294c5;
                if (cRam0000000184bdea04 == '\0') {
                  il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IAiDisabler>_Remove__);
                  il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IAiDisabler>_get_Count__)
                  ;
                  cRam0000000184bdea04 = '\x01';
                }
                pSVar2 = (System_Collections_Generic_HashSet_object__o *)
                         (pWVar12->fields)._currentAiDisablers;
                if (pSVar2 == (System_Collections_Generic_HashSet_object__o *)0x0)
                goto code_r0x0001807294c5;
                bVar6 = System_Collections_Generic_HashSet<object>__Remove
                                  (pSVar2,(Il2CppObject *)__this,
                                   _Method_System_Collections_Generic_HashSet<IAiDisabler>_Remove__)
                ;
                if (bVar6) {
                  pSVar3 = (pWVar12->fields)._currentAiDisablers;
                  if (pSVar3 == (System_Collections_Generic_HashSet_IAiDisabler__o *)0x0)
                  goto code_r0x0001807294c5;
                  bVar6 = (pSVar3->fields)._count == 0;
code_r0x000180729288:
                  if (bVar6) {
                    World_AI_AIDetectionController__RefreshAiState(pWVar12);
                  }
                }
              }
              else {
                pWVar12 = this->_aiController;
                if (pWVar12 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x0001807294c5;
                if (((pWVar12->fields).__allowAiToStartAttacking != false) ||
                   (this->__mood < 2)) goto code_r0x00018072921c;
                if (3 < (uint)this->__mood) goto code_r0x000180729220;
                if (cRam0000000184bdea03 == '\0') {
                  il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IAiDisabler>_Add__);
                  il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IAiDisabler>_get_Count__)
                  ;
                  cRam0000000184bdea03 = '\x01';
                }
                pSVar2 = (System_Collections_Generic_HashSet_object__o *)
                         (pWVar12->fields)._currentAiDisablers;
                if (pSVar2 == (System_Collections_Generic_HashSet_object__o *)0x0)
                goto code_r0x0001807294c5;
                bVar6 = System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
                                  (pSVar2,(Il2CppObject *)__this,
                                   _Method_System_Collections_Generic_HashSet<IAiDisabler>_Add__);
                if (bVar6) {
                  pSVar3 = (pWVar12->fields)._currentAiDisablers;
                  if (pSVar3 != (System_Collections_Generic_HashSet_IAiDisabler__o *)0x0) {
                    bVar6 = (pSVar3->fields)._count == 1;
                    goto code_r0x000180729288;
                  }
                  goto code_r0x0001807294c5;
                }
              }
              if (this->_currentAnnoyedTarget ==
                  (World_Characters_IAttackableEntity_o *)0x0) {
                return;
              }
              pWVar1 = this->_data;
              if (pWVar1 != (World_Characters_Enemies_Crabbybara_CrabbybaraMoodData_o *)0x0) {
                if (this->__mood == 2) {
                  fVar14 = (pWVar1->fields)._stoppingDistanceToAggroTargetWhenAnnoyed;
                }
                else {
                  fVar14 = (pWVar1->fields)._stoppingDistanceToAggroTargetWhenAngry;
                }
                __this_01 = this->_navMeshController;
                __this_02 = (UnityEngine_Transform_o *)
                            FUN_180003600(0,IMonoBehaviour_TypeInfo,
                                          this->_currentAnnoyedTarget);
                SStackX_8.hasValue = false;
                SStackX_8._1_3_ = 0;
                SStackX_8.value = 0.0;
                System_Nullable<float>___ctor
                          ((System_Nullable_float__o)&SStackX_8,fVar14,
                           _Method_System_Nullable<float>__ctor__);
                stoppingDistanceOverride = SStackX_8;
                UStack_80.x = 0.0;
                UStack_80.y = 0.0;
                if (__this_01 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
                  if (cRam0000000184bde9b6 == '\0') {
                    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
                    il2cpp_init_metadata(&GameObjectExtensions_TypeInfo);
                    il2cpp_init_metadata(&
                                  Method_NonAllocExtensions_GetComponentNonAlloc<IAttackableEntity>__
                                 );
                    il2cpp_init_metadata(&Str___0___Tried_setting_null_TargetDestination_from__1__for__2_);
                    il2cpp_init_metadata(&Str_NavMeshController);
                    cRam0000000184bde9b6 = '\x01';
                  }
                  if (__this_02 != (UnityEngine_Transform_o *)0x0) {
                    fVar14 = UStack_80.y;
                    NonAllocExtensions__GetComponentNonAlloc<object>
                              ((UnityEngine_Component_o *)__this_02,
                               _Method_NonAllocExtensions_GetComponentNonAlloc<IAttackableEntity>__)
                    ;
                    pUVar9 = UnityEngine_Transform__get_position
                                       ((UnityEngine_Vector3_o *)auStack_70,__this_02);
                    UStack_80.y = fVar14 + (pUVar9->fields).y;
                    UStack_80.x = (pUVar9->fields).x + 0.0;
                    UStack_80.z = (pUVar9->fields).z + 0.0;
                    bVar6 = World_Characters_Enemies_Navigation_NavMeshController__UpdateNavMeshDestination
                                      (__this_01,(UnityEngine_Vector3_o *)&UStack_80,true,
                                       (System_Nullable_float__o)stoppingDistanceOverride);
                    if (!bVar6) {
                      return;
                    }
                    (__this_01->fields)._CurrentTransformTargetDestination_k__BackingField =
                         __this_02;
                    func_0x00018044ee10(&(__this_01->fields).
                                         _CurrentTransformTargetDestination_k__BackingField,
                                        __this_02);
                    lVar15 = (ulonglong)(uint)fVar14 << 0x20;
                    (__this_01->fields)._CurrentTransformTargetOffset_k__BackingField.fields.x =
                         (float)(int)lVar15;
                    (__this_01->fields)._CurrentTransformTargetOffset_k__BackingField.fields.y =
                         (float)(int)((ulonglong)lVar15 >> 0x20);
                    (__this_01->fields)._CurrentTransformTargetOffset_k__BackingField.fields.z = 0.0
                    ;
                    (__this_01->fields)._NavigationType_k__BackingField = 2;
                    (__this_01->fields)._CurrentMovementRequester_k__BackingField =
                         (World_Characters_Enemies_Navigation_IAIMovementRequester_o *)__this;
                    func_0x00018044ee10(&(__this_01->fields).
                                         _CurrentMovementRequester_k__BackingField,__this);
                    return;
                  }
                  gameObject = UnityEngine_Component__get_gameObject
                                         ((UnityEngine_Component_o *)__this_01);
                  pSVar10 = GameObjectExtensions__GetSceneFullPath(gameObject);
                  pSVar10 = System_String__Format
                                      (_Str___0___Tried_setting_null_TargetDestination_from__1__for__2_
                                       ,_Str_NavMeshController,(Il2CppObject *)__this,
                                       (Il2CppObject *)pSVar10);
                  UnityEngine_Debug__LogError((Il2CppObject *)pSVar10);
                  (*(__this_01->klass->vtable)._5_StopCurrentMovement.methodPtr)
                            (__this_01,(__this_01->klass->vtable)._5_StopCurrentMovement.method);
                  return;
                }
                /*NullRef*/ THROW();
                return;
              }
              goto code_r0x0001807294c5;
            }
            if (aplStackX_18[0] == (longlong *)0x0) goto code_r0x0001807294cb;
            lVar15 = *aplStackX_18[0];
            uVar11 = 0;
            if (*(ushort *)(lVar15 + 0x12e) != 0) {
              do {
                if (*(System_Collections_Generic_IEnumerator_KeyValuePair_IAttackableEntity__float___c
                      **)(*(longlong *)(lVar15 + 0xb0) + (ulonglong)uVar11 * 0x10) ==
                    System_Collections_Generic_IEnumerator<KeyValuePair<IAttackableEntity__float>>_TypeInfo
                   ) {
                  puVar8 = (undefined8 *)
                           ((longlong)
                            *(int *)(*(longlong *)(lVar15 + 0xb0) + 8 + (ulonglong)uVar11 * 0x10) *
                            0x10 + 0x138 + lVar15);
                  goto code_r0x0001807290e2;
                }
                uVar11 = uVar11 + 1;
              } while (uVar11 < *(ushort *)(lVar15 + 0x12e));
            }
            puVar8 = (undefined8 *)
                     FUN_18044cf50(aplStackX_18[0],
                                   System_Collections_Generic_IEnumerator<KeyValuePair<IAttackableEntity__float>>_TypeInfo
                                   ,0);
code_r0x0001807290e2:
            puVar8 = (undefined8 *)(*(code *)*puVar8)(&UStack_80,plVar5,puVar8[1]);
            fVar13 = *(float *)(puVar8 + 1);
            if (fVar14 < fVar13) {
              this->_currentAnnoyedTarget =
                   (World_Characters_IAttackableEntity_o *)*puVar8;
              func_0x00018044ee10();
              fVar14 = fVar13;
            }
          }
          goto code_r0x0001807294d1;
        }
      }
    }
  }
code_r0x0001807294c5:
  FUN_18044fdc0();
code_r0x0001807294cb:
  FUN_18044fdc0();
code_r0x0001807294d1:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}


// RVA 0x728c00


void World_Characters_Enemies_Crabbybara_CrabbybaraMood__RefreshShouldHaveAiDisabled
               (World_Characters_Enemies_Crabbybara_CrabbybaraMood_o *__this,MethodInfo *method)

{
  System_Collections_Generic_HashSet_object__o *pSVar1;
  System_Collections_Generic_HashSet_IAiDisabler__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  World_AI_AIDetectionController_o *__this_00;
  
  if (this->_currentAnnoyedTarget == (World_Characters_IAttackableEntity_o *)0x0) {
code_r0x000180728cb6:
    __this_00 = this->_aiController;
  }
  else {
    __this_00 = this->_aiController;
    if (__this_00 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x000180728d18;
    if (((__this_00->fields).__allowAiToStartAttacking != false) || (this->__mood < 2))
    goto code_r0x000180728cb6;
    if ((uint)this->__mood < 4) {
      pSVar1 = (System_Collections_Generic_HashSet_object__o *)
               (__this_00->fields)._currentAiDisablers;
      if (pSVar1 == (System_Collections_Generic_HashSet_object__o *)0x0) goto code_r0x000180728d18;
      bVar4 = System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
                        (pSVar1,(Il2CppObject *)__this,
                         _Method_System_Collections_Generic_HashSet<IAiDisabler>_Add__);
      if (!bVar4) {
        return;
      }
      pSVar2 = (__this_00->fields)._currentAiDisablers;
      if (pSVar2 == (System_Collections_Generic_HashSet_IAiDisabler__o *)0x0)
      goto code_r0x000180728d18;
      bVar4 = (pSVar2->fields)._count == 1;
      goto code_r0x000180728c9f;
    }
  }
  if (__this_00 != (World_AI_AIDetectionController_o *)0x0) {
    pSVar1 = (System_Collections_Generic_HashSet_object__o *)(__this_00->fields)._currentAiDisablers
    ;
    if (pSVar1 != (System_Collections_Generic_HashSet_object__o *)0x0) {
      bVar4 = System_Collections_Generic_HashSet<object>__Remove
                        (pSVar1,(Il2CppObject *)__this,
                         _Method_System_Collections_Generic_HashSet<IAiDisabler>_Remove__);
      if (!bVar4) {
        return;
      }
      pSVar2 = (__this_00->fields)._currentAiDisablers;
      if (pSVar2 != (System_Collections_Generic_HashSet_IAiDisabler__o *)0x0) {
        bVar4 = (pSVar2->fields)._count == 0;
code_r0x000180728c9f:
        if (bVar4) {
          World_AI_AIDetectionController__RefreshAiState(__this_00);
        }
        return;
      }
    }
  }
code_r0x000180728d18:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x728b70


void World_Characters_Enemies_Crabbybara_CrabbybaraMood__OnTookHit
               (World_Characters_Enemies_Crabbybara_CrabbybaraMood_o *__this,
               MoreMountains_TopDownEngine_HitResponseInfo_o *hitResponseInfo,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Health_o *pMVar1;
  World_Characters_Enemies_Crabbybara_CrabbybaraMoodData_o *pWVar2;
  UnityEngine_AnimationCurve_o *__this_00;
  code *pcVar3;
  float fVar4;
  
  pMVar1 = this->_health;
  if (pMVar1 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
    fVar4 = (hitResponseInfo->fields).FinalCalculatedDamageToDeal / (pMVar1->fields).CurrentHealth;
    if (fVar4 < 0.0) {
      fVar4 = 0.0;
    }
    else if (1.0 < fVar4) {
      fVar4 = 1.0;
    }
    pWVar2 = this->_data;
    if ((pWVar2 != (World_Characters_Enemies_Crabbybara_CrabbybaraMoodData_o *)0x0) &&
       (__this_00 = (pWVar2->fields)._attackHitAnimCurve,
       __this_00 != (UnityEngine_AnimationCurve_o *)0x0)) {
      fVar4 = UnityEngine_AnimationCurve__Evaluate(__this_00,fVar4);
      World_Characters_Enemies_Crabbybara_CrabbybaraMood__AddAggro
                (__this,(hitResponseInfo->fields).Instigator,fVar4,false);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x728960


void World_Characters_Enemies_Crabbybara_CrabbybaraMood__OnMMEvent
               (World_Characters_Enemies_Crabbybara_CrabbybaraMood_o *__this,
               MoreMountains_TopDownEngine_MMDamageTakenEvent_o *eventData,MethodInfo *method)

{
  float *pfVar1;
  UnityEngine_Object_o *x;
  MoreMountains_TopDownEngine_Health_o *y;
  World_AI_AIDetectionController_o *pWVar2;
  UnityEngine_CircleCollider2D_o *__this_00;
  World_Characters_Enemies_Crabbybara_CrabbybaraMoodData_o *pWVar3;
  UnityEngine_AnimationCurve_o *__this_01;
  code *pcVar4;
  undefined8 uVar5;
  bool bVar6;
  UnityEngine_GameObject_o *__this_02;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector3_o aUStack_78 [9];
  
  __this_02 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_02 == (UnityEngine_GameObject_o *)0x0) {
code_r0x000180728b69:
    /*NullRef*/ THROW();
    return;
  }
  bVar6 = UnityEngine_GameObject__get_activeInHierarchy(__this_02);
  if (bVar6) {
    x = (UnityEngine_Object_o *)(eventData->fields).HitResponseInfo.fields.Instigator;
    bVar6 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    if (!bVar6) {
      y = this->_health;
      bVar6 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)(eventData->fields).AffectedHealth,
                         (UnityEngine_Object_o *)y);
      if (!bVar6) {
        if ((x != (UnityEngine_Object_o *)0x0) &&
           (pUVar7 = UnityEngine_GameObject__get_transform
                               ((UnityEngine_GameObject_o *)x),
           pUVar7 != (UnityEngine_Transform_o *)0x0)) {
          pUVar8 = UnityEngine_Transform__get_position(aUStack_78,pUVar7);
          pWVar2 = this->_aiController;
          if (pWVar2 != (World_AI_AIDetectionController_o *)0x0) {
            uVar5._0_4_ = (pUVar8->fields).x;
            uVar5._4_4_ = (pUVar8->fields).y;
            pUVar7 = MoreMountains_TopDownEngine_TopDownMonoBehaviour__get_Transform
                               ((MoreMountains_TopDownEngine_TopDownMonoBehaviour_o *)pWVar2);
            if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
              UnityEngine_Transform__get_position(aUStack_78,pUVar7);
              fVar9 = (float)FUN_1805a3020(uVar5);
              pWVar2 = this->_aiController;
              if ((pWVar2 != (World_AI_AIDetectionController_o *)0x0) &&
                 (__this_00 = (pWVar2->fields)._attackCollider,
                 __this_00 != (UnityEngine_CircleCollider2D_o *)0x0)) {
                fVar10 = UnityEngine_CircleCollider2D__get_radius(__this_00);
                if (fVar10 < fVar9) {
                  return;
                }
                pWVar3 = this->_data;
                if (pWVar3 != (World_Characters_Enemies_Crabbybara_CrabbybaraMoodData_o *)0x0) {
                  pfVar1 = &(pWVar3->fields)._maxDistanceToAccountForViolence;
                  if (*pfVar1 <= fVar9 && fVar9 != *pfVar1) {
                    return;
                  }
                  if ((eventData->fields).HitResponseInfo.fields.ActualDamageTaken <= 0.0) {
                    return;
                  }
                  __this_01 = (pWVar3->fields)._attackHitAnimCurve;
                  if (__this_01 != (UnityEngine_AnimationCurve_o *)0x0) {
                    fVar9 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar9);
                    World_Characters_Enemies_Crabbybara_CrabbybaraMood__AddAggro
                              (__this,(UnityEngine_GameObject_o *)x,fVar9,true);
                    return;
                  }
                }
              }
            }
          }
        }
        goto code_r0x000180728b69;
      }
    }
  }
  return;
}


// RVA 0x7286e0


void World_Characters_Enemies_Crabbybara_CrabbybaraMood__OnMMEvent
               (World_Characters_Enemies_Crabbybara_CrabbybaraMood_o *__this,
               World_Evolutions_Abilities_Attacks_AttackTriggeredEvent_o *eventData,
               MethodInfo *method)

{
  float *pfVar1;
  MoreMountains_TopDownEngine_Health_o *y;
  World_AI_AIDetectionController_o *pWVar2;
  UnityEngine_CircleCollider2D_o *__this_00;
  World_Characters_Enemies_Crabbybara_CrabbybaraMoodData_o *pWVar3;
  UnityEngine_AnimationCurve_o *__this_01;
  code *pcVar4;
  undefined8 uVar5;
  bool bVar6;
  UnityEngine_GameObject_o *__this_02;
  UnityEngine_Object_o *x;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  World_Characters_IAttackableEntity_o *pWVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  __this_02 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_02 == (UnityEngine_GameObject_o *)0x0) {
code_r0x000180728957:
    /*NullRef*/ THROW();
    return;
  }
  bVar6 = UnityEngine_GameObject__get_activeInHierarchy(__this_02);
  if ((bVar6) && ((eventData->fields).Owner != (World_Characters_IStatCharacter_o *)0x0)) {
    x = (UnityEngine_Object_o *)FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo);
    y = this->_health;
    bVar6 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)y);
    if (!bVar6) {
      pUVar7 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
      if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
        pUVar8 = UnityEngine_Transform__get_position(aUStack_38,pUVar7);
        pWVar2 = this->_aiController;
        if (pWVar2 != (World_AI_AIDetectionController_o *)0x0) {
          uVar5._0_4_ = (pUVar8->fields).x;
          uVar5._4_4_ = (pUVar8->fields).y;
          pUVar7 = MoreMountains_TopDownEngine_TopDownMonoBehaviour__get_Transform
                             ((MoreMountains_TopDownEngine_TopDownMonoBehaviour_o *)pWVar2);
          if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
            UnityEngine_Transform__get_position(aUStack_38,pUVar7);
            fVar10 = (float)FUN_1805a3020(uVar5);
            pWVar2 = this->_aiController;
            if ((pWVar2 != (World_AI_AIDetectionController_o *)0x0) &&
               (__this_00 = (pWVar2->fields)._attackCollider,
               __this_00 != (UnityEngine_CircleCollider2D_o *)0x0)) {
              fVar11 = UnityEngine_CircleCollider2D__get_radius(__this_00);
              if (fVar11 < fVar10) {
                return;
              }
              pWVar3 = this->_data;
              if (pWVar3 != (World_Characters_Enemies_Crabbybara_CrabbybaraMoodData_o *)0x0) {
                pfVar1 = &(pWVar3->fields)._maxDistanceToAccountForViolence;
                if (*pfVar1 <= fVar10 && fVar10 != *pfVar1) {
                  return;
                }
                __this_01 = (pWVar3->fields)._attackStartedIncreaseAnimCurve;
                if (__this_01 != (UnityEngine_AnimationCurve_o *)0x0) {
                  fVar10 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar10);
                  pWVar9 = (World_Characters_IAttackableEntity_o *)
                           FUN_180003600(1,World_Characters_IStatCharacter_TypeInfo);
                  bVar6 = World_Characters_Enemies_Crabbybara_CrabbybaraMood__CanAddAggro
                                    (__this,pWVar9);
                  if (!bVar6) {
                    return;
                  }
                  pWVar3 = this->_data;
                  if (pWVar3 != (World_Characters_Enemies_Crabbybara_CrabbybaraMoodData_o *)0x0) {
                    fVar11 = (pWVar3->fields)._aiAggroMultiplier;
                    pWVar2 = this->_aiController;
                    pWVar9 = (World_Characters_IAttackableEntity_o *)
                             FUN_180003600(1,World_Characters_IStatCharacter_TypeInfo);
                    if (pWVar2 != (World_AI_AIDetectionController_o *)0x0) {
                      World_AI_AIDetectionController__AddAggro
                                (pWVar2,pWVar9,fVar11 * fVar10);
                      World_Characters_Enemies_Crabbybara_CrabbybaraMood__set_EnragementLevel
                                (__this,fVar10 + this->__enragementLevel);
                      pWVar2 = this->_aiController;
                      if (pWVar2 != (World_AI_AIDetectionController_o *)0x0) {
                        (pWVar2->fields)._isAttackTargetsDirty = true;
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
      goto code_r0x000180728957;
    }
  }
  return;
}


// RVA 0x728220


bool World_Characters_Enemies_Crabbybara_CrabbybaraMood__CanAddAggro
               (World_Characters_Enemies_Crabbybara_CrabbybaraMood_o *__this,
               World_Characters_IAttackableEntity_o *instigator,MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  World_MapGeneration_WorldMapGridCellTrackable_o *__this_00;
  World_Characters_Enemies_EnemyCharmController_o *pWVar2;
  code *pcVar3;
  undefined1 uVar4;
  World_MapGeneration_Regions_Region_o *pWVar5;
  longlong lVar6;
  longlong lVar7;
  
  pWVar1 = this->_aiController;
  if (((pWVar1 != (World_AI_AIDetectionController_o *)0x0) &&
      (__this_00 = (pWVar1->fields)._gridCellTrackable,
      __this_00 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0)) &&
     (pWVar5 = World_MapGeneration_WorldMapGridCellTrackable__get_CurrentRegion
                         (__this_00),
     pWVar5 != (World_MapGeneration_Regions_Region_o *)0x0)) {
    if ((((pWVar5->fields)._RegionState_k__BackingField == 3) &&
        (instigator != (World_Characters_IAttackableEntity_o *)0x0)) &&
       (((World_AI_AIDetectionController_o *)instigator != this->_aiController &&
        (lVar6 = FUN_180003600(8,World_Characters_IAttackableEntity_TypeInfo,instigator), lVar6 != 0
        )))) {
      pWVar1 = this->_aiController;
      if ((pWVar1 == (World_AI_AIDetectionController_o *)0x0) ||
         (pWVar2 = (pWVar1->fields)._enemyCharmController,
         pWVar2 == (World_Characters_Enemies_EnemyCharmController_o *)0x0))
      goto code_r0x000180728322;
      lVar6 = (*(pWVar2->klass->vtable)._5_get_CharmedBy.methodPtr)
                        (pWVar2,(pWVar2->klass->vtable)._5_get_CharmedBy.method);
      if (lVar6 == 0) {
        return true;
      }
      lVar7 = FUN_180003600(8,World_Characters_IAttackableEntity_TypeInfo,instigator);
      if ((lVar7 != lVar6) &&
         (lVar7 = FUN_180003600(4,World_Characters_IAttackableEntity_TypeInfo,instigator),
         lVar7 != lVar6)) {
        return true;
      }
    }
    return false;
  }
code_r0x000180728322:
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x728680


void World_Characters_Enemies_Crabbybara_CrabbybaraMood__OnEnemyStartedAttackAttempt
               (World_Characters_Enemies_Crabbybara_CrabbybaraMood_o *__this,
               UnityEngine_GameObject_o *instigator,float distance,MethodInfo *method)

{
  World_Characters_Enemies_Crabbybara_CrabbybaraMoodData_o *pWVar1;
  code *pcVar2;
  World_Characters_Enemies_Crabbybara_CrabbybaraMood_o *__this_00;
  undefined8 in_R8;
  float aggroToAdd;
  
  pWVar1 = this->_data;
  __this_00 = __this;
  if ((pWVar1 != (World_Characters_Enemies_Crabbybara_CrabbybaraMoodData_o *)0x0) &&
     (__this_00 = (World_Characters_Enemies_Crabbybara_CrabbybaraMood_o *)
                  (pWVar1->fields)._attackStartedIncreaseAnimCurve,
     __this_00 != (World_Characters_Enemies_Crabbybara_CrabbybaraMood_o *)0x0)) {
    aggroToAdd = UnityEngine_AnimationCurve__Evaluate
                           ((UnityEngine_AnimationCurve_o *)__this_00,distance);
    World_Characters_Enemies_Crabbybara_CrabbybaraMood__AddAggro
              (__this,instigator,aggroToAdd,true);
    return;
  }
  FUN_18044fdc0(__this_00,instigator,in_R8,(char)method);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x728620


void World_Characters_Enemies_Crabbybara_CrabbybaraMood__OnEnemyMadeSuccessfulAttackAttempt
               (World_Characters_Enemies_Crabbybara_CrabbybaraMood_o *__this,
               UnityEngine_GameObject_o *instigator,float distance,MethodInfo *method)

{
  World_Characters_Enemies_Crabbybara_CrabbybaraMoodData_o *pWVar1;
  code *pcVar2;
  World_Characters_Enemies_Crabbybara_CrabbybaraMood_o *__this_00;
  undefined8 in_R8;
  float aggroToAdd;
  
  pWVar1 = this->_data;
  __this_00 = __this;
  if ((pWVar1 != (World_Characters_Enemies_Crabbybara_CrabbybaraMoodData_o *)0x0) &&
     (__this_00 = (World_Characters_Enemies_Crabbybara_CrabbybaraMood_o *)
                  (pWVar1->fields)._attackHitAnimCurve,
     __this_00 != (World_Characters_Enemies_Crabbybara_CrabbybaraMood_o *)0x0)) {
    aggroToAdd = UnityEngine_AnimationCurve__Evaluate
                           ((UnityEngine_AnimationCurve_o *)__this_00,distance);
    World_Characters_Enemies_Crabbybara_CrabbybaraMood__AddAggro
              (__this,instigator,aggroToAdd,true);
    return;
  }
  FUN_18044fdc0(__this_00,instigator,in_R8,(char)method);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x728050


void World_Characters_Enemies_Crabbybara_CrabbybaraMood__AddAggro
               (World_Characters_Enemies_Crabbybara_CrabbybaraMood_o *__this,
               UnityEngine_GameObject_o *instigator,float aggroToAdd,bool addToAiAsWell,
               MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  World_MapGeneration_WorldMapGridCellTrackable_o *__this_00;
  World_Characters_Enemies_EnemyCharmController_o *pWVar2;
  World_Characters_Enemies_Crabbybara_CrabbybaraMoodData_o *pWVar3;
  World_AI_AIDetectionController_o *pWVar4;
  code *pcVar5;
  bool bVar6;
  World_MapGeneration_Regions_Region_o *pWVar7;
  longlong lVar8;
  longlong lVar9;
  World_AI_AIDetectionController_o *pWStackX_10;
  
  pWStackX_10 = (World_AI_AIDetectionController_o *)0x0;
  bVar6 = GameObjectExtensions__TryGetIAttackableEntity
                    (instigator,(World_Characters_IAttackableEntity_o **)&pWStackX_10);
  pWVar4 = pWStackX_10;
  if (bVar6) {
    pWVar1 = this->_aiController;
    if (((pWVar1 == (World_AI_AIDetectionController_o *)0x0) ||
        (__this_00 = (pWVar1->fields)._gridCellTrackable,
        __this_00 == (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0)) ||
       (pWVar7 = World_MapGeneration_WorldMapGridCellTrackable__get_CurrentRegion
                           (__this_00),
       pWVar7 == (World_MapGeneration_Regions_Region_o *)0x0)) {
DAT_18072821a:
      /*NullRef*/ THROW();
      return;
    }
    if ((((pWVar7->fields)._RegionState_k__BackingField == 3) &&
        (pWVar4 != (World_AI_AIDetectionController_o *)0x0)) &&
       ((pWVar4 != this->_aiController &&
        (lVar8 = FUN_180003600(8,World_Characters_IAttackableEntity_TypeInfo), lVar8 != 0)))) {
      pWVar1 = this->_aiController;
      if ((pWVar1 == (World_AI_AIDetectionController_o *)0x0) ||
         (pWVar2 = (pWVar1->fields)._enemyCharmController,
         pWVar2 == (World_Characters_Enemies_EnemyCharmController_o *)0x0)) goto DAT_18072821a;
      lVar8 = (*(pWVar2->klass->vtable)._5_get_CharmedBy.methodPtr)
                        (pWVar2,(pWVar2->klass->vtable)._5_get_CharmedBy.method);
      if ((lVar8 == 0) ||
         ((lVar9 = FUN_180003600(8,World_Characters_IAttackableEntity_TypeInfo,pWVar4),
          lVar9 != lVar8 &&
          (lVar9 = FUN_180003600(4,World_Characters_IAttackableEntity_TypeInfo), lVar9 != lVar8))))
      {
        if (addToAiAsWell) {
          pWVar3 = this->_data;
          if ((pWVar3 == (World_Characters_Enemies_Crabbybara_CrabbybaraMoodData_o *)0x0) ||
             (pWVar4 = this->_aiController,
             pWVar4 == (World_AI_AIDetectionController_o *)0x0)) goto DAT_18072821a;
          World_AI_AIDetectionController__AddAggro
                    (pWVar4,(World_Characters_IAttackableEntity_o *)pWStackX_10,
                     aggroToAdd * (pWVar3->fields)._aiAggroMultiplier);
        }
        World_Characters_Enemies_Crabbybara_CrabbybaraMood__set_EnragementLevel
                  (__this,aggroToAdd + this->__enragementLevel);
        pWVar4 = this->_aiController;
        if (pWVar4 == (World_AI_AIDetectionController_o *)0x0) goto DAT_18072821a;
        (pWVar4->fields)._isAttackTargetsDirty = true;
      }
    }
  }
  return;
}


// RVA 0x727f50


void World_Characters_Enemies_Crabbybara_CrabbybaraMood__AddAggro
               (World_Characters_Enemies_Crabbybara_CrabbybaraMood_o *__this,
               World_Characters_IStatCharacter_o *instigator,float aggroToAdd,bool addToAiAsWell,
               MethodInfo *method)

{
  float fVar1;
  World_Characters_Enemies_Crabbybara_CrabbybaraMoodData_o *pWVar2;
  World_AI_AIDetectionController_o *pWVar3;
  code *pcVar4;
  bool bVar5;
  World_Characters_IAttackableEntity_o *pWVar6;
  
  if (instigator == (World_Characters_IStatCharacter_o *)0x0) goto code_r0x000180728043;
  pWVar6 = (World_Characters_IAttackableEntity_o *)
           FUN_180003600(1,World_Characters_IStatCharacter_TypeInfo);
  bVar5 = World_Characters_Enemies_Crabbybara_CrabbybaraMood__CanAddAggro
                    (__this,pWVar6);
  if (bVar5) {
    if (addToAiAsWell) {
      pWVar2 = this->_data;
      if (pWVar2 == (World_Characters_Enemies_Crabbybara_CrabbybaraMoodData_o *)0x0)
      goto code_r0x000180728043;
      fVar1 = (pWVar2->fields)._aiAggroMultiplier;
      pWVar3 = this->_aiController;
      pWVar6 = (World_Characters_IAttackableEntity_o *)
               FUN_180003600(1,World_Characters_IStatCharacter_TypeInfo);
      if (pWVar3 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x000180728043;
      World_AI_AIDetectionController__AddAggro(pWVar3,pWVar6,fVar1 * aggroToAdd);
    }
    World_Characters_Enemies_Crabbybara_CrabbybaraMood__set_EnragementLevel
              (__this,aggroToAdd + this->__enragementLevel);
    pWVar3 = this->_aiController;
    if (pWVar3 == (World_AI_AIDetectionController_o *)0x0) {
code_r0x000180728043:
      /*NullRef*/ THROW();
      return;
    }
    (pWVar3->fields)._isAttackTargetsDirty = true;
  }
  return;
}


// RVA 0x729580


void World_Characters_Enemies_Crabbybara_CrabbybaraMood___ctor
               (World_Characters_Enemies_Crabbybara_CrabbybaraMood_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  return;
}


