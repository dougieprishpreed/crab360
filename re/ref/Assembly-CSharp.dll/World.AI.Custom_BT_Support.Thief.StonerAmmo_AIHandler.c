// RVA 0x74d250


bool World_AI_Custom_BT_Support_Thief_StonerAmmo_AIHandler__get_HasInitialisedBt
               (World_AI_Custom_BT_Support_Thief_StonerAmmo_AIHandler_o *__this,MethodInfo *method)

{
  TriggerWhenReadyEvent_o *pTVar1;
  World_AI_AIDetectionController_o *pWVar2;
  code *pcVar3;
  undefined1 uVar4;
  
  pWVar2 = this->_aiDetectionController;
  if (pWVar2 == (World_AI_AIDetectionController_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar4;
  }
  pTVar1 = (pWVar2->fields).TriggerWhenBehaviourTreeReady;
  if (pTVar1 != (TriggerWhenReadyEvent_o *)0x0) {
    return (pTVar1->fields).super._IsReady_k__BackingField;
  }
  FUN_18044fdc0(pWVar2,0);
  pcVar3 = (code *)swi(3);
  uVar4 = (*pcVar3)();
  return (bool)uVar4;
}


// RVA 0x74cbb0


void World_AI_Custom_BT_Support_Thief_StonerAmmo_AIHandler__Start
               (World_AI_Custom_BT_Support_Thief_StonerAmmo_AIHandler_o *__this,MethodInfo *method)

{
  World_AI_AIDetectionController_o *__this_00;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *x;
  Helpers_Events_EventBinder_o *__this_01;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar1;
  bool bVar2;
  World_Characters_IStatCharacter_o *pWVar3;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this_02;
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *pWVar4;
  System_Action_o *listener;
  
  __this_00 = this->_aiDetectionController;
  if (__this_00 != (World_AI_AIDetectionController_o *)0x0) {
    pWVar3 = World_AI_AIDetectionController__get_EnemyCharacter(__this_00);
    if (pWVar3 != (World_Characters_IStatCharacter_o *)0x0) {
      __this_02 = (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)
                  FUN_180003600(4,World_Characters_IStatCharacter_TypeInfo);
      if (__this_02 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0) {
        pWVar4 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetAttackHandlerForSlot
                           (__this_02,this->_linkedAttackSlot);
        if (pWVar4 != (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0) {
          x = (pWVar4->fields)._CurrentAttack_k__BackingField;
          bVar2 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                            );
          if (bVar2) {
            World_AI_Custom_BT_Support_Thief_StonerAmmo_AIHandler__TryInitialize
                      (__this);
          }
          else {
            __this_01 = this->_eventBinder;
            source = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar4->fields).OnChangedAttack;
            listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
            Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
            if (__this_01 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x00018074cd0f;
            Helpers_Events_EventBinder__Bind<int>
                      (__this_01,source,listener,true,1000,
                       _Method_Helpers_Events_EventBinder_Bind<EICCharacterAttack>__);
          }
          return;
        }
      }
    }
  }
code_r0x00018074cd0f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x74c6a0


void World_AI_Custom_BT_Support_Thief_StonerAmmo_AIHandler__OnEnable
               (World_AI_Custom_BT_Support_Thief_StonerAmmo_AIHandler_o *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_o *x;
  World_AI_AIDetectionController_o *pWVar1;
  TriggerWhenReadyEvent_o *__this_00;
  code *pcVar2;
  bool bVar3;
  System_Action_o *callback;
  
  x = this->_stonerAttack;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    return;
  }
  pWVar1 = this->_aiDetectionController;
  if (pWVar1 != (World_AI_AIDetectionController_o *)0x0) {
    __this_00 = (pWVar1->fields).TriggerWhenBehaviourTreeReady;
    callback = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (__this_00 != (TriggerWhenReadyEvent_o *)0x0) {
      TriggerWhenReadyEvent__TriggerWhenReady(__this_00,callback);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x74c5f0


void World_AI_Custom_BT_Support_Thief_StonerAmmo_AIHandler__OnDisable
               (World_AI_Custom_BT_Support_Thief_StonerAmmo_AIHandler_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  BehaviorDesigner_Runtime_SharedInt_o **ppBVar2;
  ulonglong *puVar3;
  int32_t length;
  ulonglong uVar4;
  System_Collections_Generic_List_ThrowableStone__o *pSVar5;
  code *pcVar6;
  ulonglong uVar7;
  bool bVar8;
  
  pSVar5 = this->_nearbyStones;
  if (pSVar5 == (System_Collections_Generic_List_ThrowableStone__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  length = (pSVar5->fields)._size;
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  (pSVar5->fields)._size = 0;
  if (0 < length) {
    System_Array__Clear((System_Array_o *)(pSVar5->fields)._items,0,length);
  }
  ppBVar2 = &this->_ammoCountBTVar;
  this->_ammoCountBTVar = (BehaviorDesigner_Runtime_SharedInt_o *)0x0;
  if (_DAT_184bfa5b8 != 0) {
    uVar7 = (ulonglong)((uint)((ulonglong)ppBVar2 >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
      puVar3 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
      LOCK();
      bVar8 = uVar4 == *puVar3;
      if (bVar8) {
        *puVar3 = uVar4 | 1L << ((uint)((ulonglong)ppBVar2 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar8);
  }
  return;
}


// RVA 0x74c2b0


void World_AI_Custom_BT_Support_Thief_StonerAmmo_AIHandler__OnAiBtReady
               (World_AI_Custom_BT_Support_Thief_StonerAmmo_AIHandler_o *__this,MethodInfo *method)

{
  int iVar1;
  World_AI_AIDetectionController_o *pWVar2;
  AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *__this_00;
  World_AI_Custom_BT_Support_Thief_StonerAmmo_AIHandlerData_o *pWVar3;
  World_Characters_AmmoHandler_o *pWVar4;
  World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_o *pWVar5;
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *pWVar6;
  System_Collections_Generic_List_ThrowableStone__o *pSVar7;
  code *pcVar8;
  undefined8 uVar9;
  bool bVar10;
  BehaviorDesigner_Runtime_SharedInt_o *pBVar11;
  BehaviorDesigner_Runtime_SharedGameObject_o *pBVar12;
  BehaviorDesigner_Runtime_SharedVariable_float__o *pBVar13;
  UnityEngine_Transform_o *pUVar14;
  UnityEngine_Object_o *x;
  UnityEngine_Vector3_o *pUVar15;
  UnityEngine_GameObject_o *value;
  UnityEngine_Object_o *x_00;
  int32_t index;
  float fVar16;
  float fVar17;
  UnityEngine_Vector3_o aUStack_48 [2];
  undefined *puStack_30;
  
  if (cRam0000000184bdea61 == '\0') {
    puStack_30 = &UNK_18074c2d2;
    il2cpp_init_metadata(&Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedFloat>__
                 );
    puStack_30 = &UNK_18074c2de;
    il2cpp_init_metadata(&
                  Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedGameObject>__
                 );
    puStack_30 = &UNK_18074c2ea;
    il2cpp_init_metadata(&Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedInt>__);
    puStack_30 = &UNK_18074c2f6;
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
    puStack_30 = &UNK_18074c302;
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
    puStack_30 = &UNK_18074c30e;
    il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_SharedVariable<int>_set_Value__);
    puStack_30 = &UNK_18074c31a;
    il2cpp_init_metadata(&Str_ThrowDistanceRange_Min);
    puStack_30 = &UNK_18074c326;
    il2cpp_init_metadata(&Str_AmmoCount);
    puStack_30 = &UNK_18074c332;
    il2cpp_init_metadata(&Str_ThrowDistanceRange_Max);
    puStack_30 = &UNK_18074c33e;
    il2cpp_init_metadata(&Str_ClosestStone);
    cRam0000000184bdea61 = '\x01';
  }
  pWVar2 = this->_aiDetectionController;
  if ((pWVar2 != (World_AI_AIDetectionController_o *)0x0) &&
     (__this_00 = (pWVar2->fields)._behaviourTreeWrapper,
     __this_00 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0)) {
    puStack_30 = &UNK_18074c375;
    pBVar11 = (BehaviorDesigner_Runtime_SharedInt_o *)
              AI_BehaviourTreeManagement_BehaviourTreeWrapper__GetVariable<object>
                        (__this_00,_Str_AmmoCount,
                         _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedInt>__
                        );
    this->_ammoCountBTVar = pBVar11;
    puStack_30 = &UNK_18074c385;
    func_0x00018044ee10(&this->_ammoCountBTVar);
    pBVar11 = this->_ammoCountBTVar;
    if (pBVar11 != (BehaviorDesigner_Runtime_SharedInt_o *)0x0) {
      puStack_30 = &UNK_18074c3a0;
      BehaviorDesigner_Runtime_SharedVariable<int>__set_Value
                ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar11,0,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<int>_set_Value__);
      puStack_30 = &UNK_18074c3b6;
      pBVar12 = (BehaviorDesigner_Runtime_SharedGameObject_o *)
                AI_BehaviourTreeManagement_BehaviourTreeWrapper__GetVariable<object>
                          (__this_00,_Str_ClosestStone,
                           _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedGameObject>__
                          );
      this->_closestStoneBTVar = pBVar12;
      puStack_30 = &UNK_18074c3c6;
      func_0x00018044ee10(&this->_closestStoneBTVar);
      pBVar12 = this->_closestStoneBTVar;
      if (pBVar12 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
        puStack_30 = &UNK_18074c3e1;
        BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                  ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar12,(Il2CppObject *)0x0,
                   _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
        puStack_30 = &UNK_18074c3f7;
        pBVar13 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                  AI_BehaviourTreeManagement_BehaviourTreeWrapper__GetVariable<object>
                            (__this_00,_Str_ThrowDistanceRange_Min,
                             _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedFloat>__
                            );
        pWVar3 = this->_data;
        if ((pWVar3 != (World_AI_Custom_BT_Support_Thief_StonerAmmo_AIHandlerData_o *)0x0) &&
           (pBVar13 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)) {
          puStack_30 = &UNK_18074c421;
          BehaviorDesigner_Runtime_SharedVariable<float>__set_Value
                    (pBVar13,(pWVar3->fields).super._distanceRange.fields.x,
                     _Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
          puStack_30 = &UNK_18074c437;
          pBVar13 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                    AI_BehaviourTreeManagement_BehaviourTreeWrapper__GetVariable<object>
                              (__this_00,_Str_ThrowDistanceRange_Max,
                               _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedFloat>__
                              );
          pWVar3 = this->_data;
          if ((pWVar3 != (World_AI_Custom_BT_Support_Thief_StonerAmmo_AIHandlerData_o *)0x0) &&
             (pBVar13 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0)) {
            puStack_30 = &UNK_18074c461;
            BehaviorDesigner_Runtime_SharedVariable<float>__set_Value
                      (pBVar13,(pWVar3->fields).super._distanceRange.fields.y,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
            pWVar4 = this->_ammoHandler;
            if (cRam0000000184bdea63 == '\0') {
              puStack_30 = &UNK_18074c47a;
              il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_SharedVariable<int>_set_Value__);
              cRam0000000184bdea63 = '\x01';
            }
            pWVar2 = this->_aiDetectionController;
            if (pWVar2 != (World_AI_AIDetectionController_o *)0x0) {
              puStack_30 = &UNK_18074c491;
              bVar10 = World_AI_AIDetectionController__get_HasInitializedBt
                                 (pWVar2);
              if ((bVar10) &&
                 (this->_ammoCountBTVar != (BehaviorDesigner_Runtime_SharedInt_o *)0x0))
              {
                if (pWVar4 == (World_Characters_AmmoHandler_o *)0x0) goto code_r0x00018074c4fd;
                puStack_30 = &UNK_18074c4b4;
                BehaviorDesigner_Runtime_SharedVariable<int>__set_Value
                          ((BehaviorDesigner_Runtime_SharedVariable_T__o *)
                           this->_ammoCountBTVar,(pWVar4->fields).__currentAmmo,
                           _Method_BehaviorDesigner_Runtime_SharedVariable<int>_set_Value__);
                if (((this->_ammoHandler == (World_Characters_AmmoHandler_o *)0x0) ||
                    (pWVar5 = this->_stonerAttack,
                    pWVar5 == (World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_o *)
                              0x0)) ||
                   (pWVar6 = (pWVar5->fields).super.super._AttackHandler_k__BackingField,
                   pWVar6 == (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0))
                goto code_r0x00018074c4fd;
                puStack_30 = &UNK_18074c4e9;
                (*(pWVar6->klass->vtable)._22_PermitAbility.methodPtr)();
              }
              if (cRam0000000184bdea66 == '\0') {
                il2cpp_init_metadata(&Method_System_Collections_Generic_List<ThrowableStone>_get_Count__);
                il2cpp_init_metadata(&Method_System_Collections_Generic_List<ThrowableStone>_get_Item__);
                il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
                il2cpp_init_metadata(&
                              Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__
                             );
                cRam0000000184bdea66 = '\x01';
              }
              pWVar2 = this->_aiDetectionController;
              if (pWVar2 != (World_AI_AIDetectionController_o *)0x0) {
                bVar10 = World_AI_AIDetectionController__get_HasInitializedBt
                                   (pWVar2);
                if (!bVar10) {
                  return;
                }
                pUVar14 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this);
                if (pUVar14 != (UnityEngine_Transform_o *)0x0) {
                  UnityEngine_Transform__get_position(aUStack_48,pUVar14);
                  pSVar7 = this->_nearbyStones;
                  if (pSVar7 != (System_Collections_Generic_List_ThrowableStone__o *)0x0) {
                    iVar1 = (pSVar7->fields)._size;
                    x_00 = (UnityEngine_Object_o *)0x0;
                    index = 0;
                    fVar17 = 3.4028235e+38;
                    if (0 < iVar1) {
                      do {
                        pSVar7 = this->_nearbyStones;
                        if (pSVar7 == (System_Collections_Generic_List_ThrowableStone__o *)0x0)
                        goto code_r0x00018074cb9f;
                        x = (UnityEngine_Object_o *)
                            System_Collections_Generic_List<DataPoint<int>>__get_Item
                                      ((System_Collections_Generic_List_object__o *)pSVar7,index,
                                       _Method_System_Collections_Generic_List<ThrowableStone>_get_Item__
                                      );
                        bVar10 = UnityEngine_Object__op_Equality
                                           (x,(UnityEngine_Object_o *)0x0);
                        if (!bVar10) {
                          if (x == (UnityEngine_Object_o *)0x0) goto code_r0x00018074cb9f;
                          bVar10 = UnityEngine_Behaviour__get_isActiveAndEnabled
                                             ((UnityEngine_Behaviour_o *)x);
                          if (bVar10) {
                            pUVar14 = UnityEngine_Component__get_transform
                                                ((UnityEngine_Component_o *)x);
                            if (pUVar14 == (UnityEngine_Transform_o *)0x0)
                            goto code_r0x00018074cb9f;
                            pUVar15 = UnityEngine_Transform__get_position
                                                (aUStack_48,pUVar14);
                            uVar9._0_4_ = (pUVar15->fields).x;
                            uVar9._4_4_ = (pUVar15->fields).y;
                            fVar16 = (float)FUN_1805a3020(uVar9);
                            if (fVar16 < fVar17) {
                              x_00 = x;
                              fVar17 = fVar16;
                            }
                          }
                        }
                        index = index + 1;
                      } while (index < iVar1);
                    }
                    pBVar12 = this->_closestStoneBTVar;
                    bVar10 = UnityEngine_Object__op_Inequality
                                       (x_00,(UnityEngine_Object_o *)0x0);
                    if (bVar10) {
                      if (x_00 == (UnityEngine_Object_o *)0x0) goto code_r0x00018074cb9f;
                      value = UnityEngine_Component__get_gameObject
                                        ((UnityEngine_Component_o *)x_00);
                    }
                    else {
                      value = (UnityEngine_GameObject_o *)0x0;
                    }
                    if (pBVar12 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
                      BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                                ((BehaviorDesigner_Runtime_SharedVariable_T__o *)pBVar12,
                                 (Il2CppObject *)value,
                                 _Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__
                                );
                      return;
                    }
                  }
                }
              }
code_r0x00018074cb9f:
              /*NullRef*/ THROW();
              return;
            }
          }
        }
      }
    }
  }
code_r0x00018074c4fd:
  puStack_30 = &UNK_18074c502;
  /*NullRef*/ THROW();
  return;
}


// RVA 0x74cd20


void World_AI_Custom_BT_Support_Thief_StonerAmmo_AIHandler__TryInitialize
               (World_AI_Custom_BT_Support_Thief_StonerAmmo_AIHandler_o *__this,MethodInfo *method)

{
  byte bVar1;
  ushort uVar2;
  World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_o *pWVar3;
  World_AI_AIDetectionController_o *pWVar4;
  Helpers_Events_EventBinder_o *pHVar5;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar6;
  World_Characters_AmmoHandler_o *pWVar7;
  World_AI_Custom_BT_Support_Thief_StonerAmmo_AIHandlerData_o *pWVar8;
  World_Characters_IStatCharacter_c *pWVar9;
  Il2CppRuntimeInterfaceOffsetPair *pIVar10;
  TriggerWhenReadyEvent_o *__this_00;
  code *pcVar11;
  bool bVar12;
  World_Characters_IStatCharacter_o *pWVar13;
  longlong lVar14;
  World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_o *pWVar15;
  Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *__this_01;
  System_Action_T0__T1__T2__T3__o *listener;
  VirtualInvokeData *pVVar16;
  System_Action_o *callback;
  ushort uVar17;
  float fVar18;
  
  if (cRam0000000184bdea62 == '\0') {
    il2cpp_init_metadata(&System_Action<AmmoHandler>_TypeInfo);
    il2cpp_init_metadata(&System_Action<CharacterChargedRangedAttack_EChargeState>_TypeInfo);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<AmmoHandler>__);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<CharacterChargedRangedAttack_EChargeState>__
                 );
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Method_World_AI_Custom_BT_Support_Thief_StonerAmmo_AIHandler_OnAiBtReady__);
    il2cpp_init_metadata(&Method_World_AI_Custom_BT_Support_Thief_StonerAmmo_AIHandler_OnAmmoChanged__);
    il2cpp_init_metadata(&
                  Method_World_AI_Custom_BT_Support_Thief_StonerAmmo_AIHandler_OnChargeStateChange__
                 );
    cRam0000000184bdea62 = '\x01';
  }
  pWVar3 = this->_stonerAttack;
  bVar12 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)pWVar3,(UnityEngine_Object_o *)0x0);
  if (bVar12) {
    return;
  }
  pWVar4 = this->_aiDetectionController;
  if ((((pWVar4 != (World_AI_AIDetectionController_o *)0x0) &&
       (pWVar13 = World_AI_AIDetectionController__get_EnemyCharacter(pWVar4),
       pWVar13 != (World_Characters_IStatCharacter_o *)0x0)) &&
      (lVar14 = FUN_180003600(4,World_Characters_IStatCharacter_TypeInfo,pWVar13), lVar14 != 0)) &&
     (*(longlong *)(lVar14 + 0x120) != 0)) {
    pWVar3 = *(World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_o **)
              (*(longlong *)(lVar14 + 0x120) + 0x200);
    if (pWVar3 == (World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_o *)0x0) {
      this->_stonerAttack =
           (World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_o *)0x0;
      pWVar15 = (World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_o *)0x0;
    }
    else {
      bVar1 = (World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_TypeInfo->_2).
              naturalAligment;
      if (((pWVar3->klass->_2).naturalAligment < bVar1) ||
         (bVar12 = true,
         (pWVar3->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
         (Il2CppClass *)World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_TypeInfo)) {
        bVar12 = false;
      }
      pWVar15 = (World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_o *)0x0;
      if (bVar12) {
        pWVar15 = pWVar3;
      }
      this->_stonerAttack = pWVar15;
      bVar1 = (World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_TypeInfo->_2).
              naturalAligment;
      if (((pWVar3->klass->_2).naturalAligment < bVar1) ||
         (bVar12 = true,
         (pWVar3->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
         (Il2CppClass *)World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_TypeInfo)) {
        bVar12 = false;
      }
      pWVar15 = (World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_o *)0x0;
      if (bVar12) {
        pWVar15 = pWVar3;
      }
    }
    func_0x00018044ee10(&this->_stonerAttack,pWVar15);
    pWVar3 = this->_stonerAttack;
    if (pWVar3 != (World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_o *)0x0) {
      pHVar5 = this->_eventBinder;
      pHVar6 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar3->fields).OnChargeStateChange;
      __this_01 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *)
                  func_0x00018044fd60(
                                     System_Action<CharacterChargedRangedAttack_EChargeState>_TypeInfo
                                     );
      System_Action<int>___ctor
                (__this_01,(Il2CppObject *)__this,
                 _Method_World_AI_Custom_BT_Support_Thief_StonerAmmo_AIHandler_OnChargeStateChange__
                 );
      if (pHVar5 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                  (pHVar5,pHVar6,(System_Action_T0__T1__T2__T3__o *)__this_01,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<CharacterChargedRangedAttack_EChargeState>__
                  );
        pWVar7 = this->_ammoHandler;
        if (pWVar7 != (World_Characters_AmmoHandler_o *)0x0) {
          pHVar5 = this->_eventBinder;
          pHVar6 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar7->fields).OnAmmoChanged;
          listener = (System_Action_T0__T1__T2__T3__o *)
                     func_0x00018044fd60(System_Action<AmmoHandler>_TypeInfo);
          System_Action<object>___ctor();
          if (pHVar5 != (Helpers_Events_EventBinder_o *)0x0) {
            Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                      (pHVar5,pHVar6,listener,false,1000,
                       _Method_Helpers_Events_EventBinder_Bind<AmmoHandler>__);
            pWVar8 = this->_data;
            if ((pWVar8 != (World_AI_Custom_BT_Support_Thief_StonerAmmo_AIHandlerData_o *)0x0) &&
               (pWVar3 = this->_stonerAttack,
               pWVar3 != (World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_o *)0x0))
            {
              World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack__SetData
                        (pWVar3,(pWVar8->fields).super._chargeTime,
                         (UnityEngine_Vector2_o)(pWVar8->fields).super._distanceRange.fields,
                         (pWVar8->fields).super._distanceCurve,
                         (UnityEngine_Vector2_o)(pWVar8->fields).super._damageMultiplierRange.fields
                         ,(pWVar8->fields).super._damageCurve);
              pWVar8 = this->_data;
              if ((pWVar8 != (World_AI_Custom_BT_Support_Thief_StonerAmmo_AIHandlerData_o *)0x0) &&
                 (pWVar7 = this->_ammoHandler,
                 pWVar7 != (World_Characters_AmmoHandler_o *)0x0)) {
                World_Characters_AmmoHandler__set_MaxAmmo
                          (pWVar7,(pWVar8->fields)._maxAmmo);
                pWVar8 = this->_data;
                if (pWVar8 != (World_AI_Custom_BT_Support_Thief_StonerAmmo_AIHandlerData_o *)0x0) {
                  pWVar3 = this->_stonerAttack;
                  (pWVar8->fields)._damageType = 1;
                  pWVar9 = pWVar13->klass;
                  uVar2._0_1_ = (pWVar9->_2).rank;
                  uVar2._1_1_ = (pWVar9->_2).minimumAlignment;
                  uVar17 = 0;
                  if (uVar2 != 0) {
                    pIVar10 = (pWVar9->_1).interfaceOffsets;
                    do {
                      if (pIVar10[uVar17].interfaceType ==
                          (Il2CppClass *)World_Characters_IStatCharacter_TypeInfo) {
                        pVVar16 = pWVar9->vtable + (pIVar10[uVar17].offset + 0x12);
                        goto code_r0x00018074d0a9;
                      }
                      uVar17 = uVar17 + 1;
                    } while (uVar17 < uVar2);
                  }
                  pVVar16 = (VirtualInvokeData *)
                            FUN_18044cf50(pWVar13,World_Characters_IStatCharacter_TypeInfo,0x12);
code_r0x00018074d0a9:
                  fVar18 = (float)(*pVVar16->methodPtr)(pWVar13,pWVar3,1,0,0,pVVar16->method);
                  pWVar8 = this->_data;
                  if ((pWVar8 != (World_AI_Custom_BT_Support_Thief_StonerAmmo_AIHandlerData_o *)0x0)
                     && (pWVar3 = this->_stonerAttack,
                        pWVar3 != (World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_o
                                   *)0x0)) {
                    (*(pWVar3->klass->vtable)._60_SetDamage.methodPtr)
                              (pWVar3,CONCAT44(fVar18 * (pWVar8->fields).super.
                                                        _damageMultiplierRange.fields.y,
                                               fVar18 * (pWVar8->fields).super.
                                                        _damageMultiplierRange.fields.x),
                               (pWVar3->klass->vtable)._60_SetDamage.method);
                    pWVar4 = this->_aiDetectionController;
                    if (pWVar4 != (World_AI_AIDetectionController_o *)0x0) {
                      __this_00 = (pWVar4->fields).TriggerWhenBehaviourTreeReady;
                      callback = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
                      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
                      if (__this_00 != (TriggerWhenReadyEvent_o *)0x0) {
                        TriggerWhenReadyEvent__TriggerWhenReady
                                  (__this_00,callback);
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
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x74c5c0


void World_AI_Custom_BT_Support_Thief_StonerAmmo_AIHandler__OnChargeStateChange
               (World_AI_Custom_BT_Support_Thief_StonerAmmo_AIHandler_o *__this,int32_t state,
               MethodInfo *method)

{
  Helpers_Events_Event_AmmoHandler__o *__this_00;
  World_Characters_AmmoHandler_o *arg0;
  code *pcVar1;
  int iVar2;
  
  if (state != 2) {
    return;
  }
  arg0 = this->_ammoHandler;
  if (arg0 != (World_Characters_AmmoHandler_o *)0x0) {
    iVar2 = (arg0->fields).__currentAmmo + -1;
    if (iVar2 < 1) {
      iVar2 = 0;
    }
    if ((arg0->fields).__currentAmmo != iVar2) {
      __this_00 = (arg0->fields).OnAmmoChanged;
      (arg0->fields).__currentAmmo = iVar2;
      if (__this_00 == (Helpers_Events_Event_AmmoHandler__o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      Helpers_Events_Event<object>__Invoke
                ((Helpers_Events_Event_T0__o *)__this_00,(Il2CppObject *)arg0,
                 _Method_Helpers_Events_Event<AmmoHandler>_Invoke__);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x74c510


void World_AI_Custom_BT_Support_Thief_StonerAmmo_AIHandler__OnAmmoChanged
               (World_AI_Custom_BT_Support_Thief_StonerAmmo_AIHandler_o *__this,
               World_Characters_AmmoHandler_o *ammoHandler,MethodInfo *method)

{
  World_AI_AIDetectionController_o *__this_00;
  World_Characters_AmmoHandler_o *pWVar1;
  World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_o *pWVar2;
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *pWVar3;
  code *pcVar4;
  bool bVar5;
  
  __this_00 = this->_aiDetectionController;
  if (__this_00 != (World_AI_AIDetectionController_o *)0x0) {
    bVar5 = World_AI_AIDetectionController__get_HasInitializedBt(__this_00);
    if ((!bVar5) ||
       (this->_ammoCountBTVar == (BehaviorDesigner_Runtime_SharedInt_o *)0x0)) {
      return;
    }
    if (ammoHandler != (World_Characters_AmmoHandler_o *)0x0) {
      BehaviorDesigner_Runtime_SharedVariable<int>__set_Value
                ((BehaviorDesigner_Runtime_SharedVariable_T__o *)this->_ammoCountBTVar,
                 (ammoHandler->fields).__currentAmmo,
                 _Method_BehaviorDesigner_Runtime_SharedVariable<int>_set_Value__);
      pWVar1 = this->_ammoHandler;
      if (((pWVar1 != (World_Characters_AmmoHandler_o *)0x0) &&
          (pWVar2 = this->_stonerAttack,
          pWVar2 != (World_Evolutions_Abilities_Attacks_CharacterChargedRangedAttack_o *)0x0)) &&
         (pWVar3 = (pWVar2->fields).super.super._AttackHandler_k__BackingField,
         pWVar3 != (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0)) {
        (*(pWVar3->klass->vtable)._22_PermitAbility.methodPtr)
                  (pWVar3,CONCAT71((int7)((ulonglong)pWVar1 >> 8),0 < (pWVar1->fields).__currentAmmo
                                  ),(pWVar3->klass->vtable)._22_PermitAbility.method);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x74c770


void World_AI_Custom_BT_Support_Thief_StonerAmmo_AIHandler__OnTriggerEnter2D
               (World_AI_Custom_BT_Support_Thief_StonerAmmo_AIHandler_o *__this,
               UnityEngine_Collider2D_o *other,MethodInfo *method)

{
  System_Collections_Generic_List_ThrowableStone__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *x;
  
  pSVar1 = this->_nearbyStones;
  if (pSVar1 != (System_Collections_Generic_List_ThrowableStone__o *)0x0) {
    if ((pSVar1->fields)._size < 5) {
      if (other == (UnityEngine_Collider2D_o *)0x0) goto code_r0x00018074c894;
      bVar3 = UnityEngine_Component__CompareTag
                        ((UnityEngine_Component_o *)other,_Str_Throwable);
      if (bVar3) {
        x = (UnityEngine_Object_o *)
            NonAllocExtensions__GetComponentNonAlloc<object>
                      ((UnityEngine_Component_o *)other,
                       _Method_NonAllocExtensions_GetComponentNonAlloc<ThrowableStone>__);
        bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
        if (bVar3) {
          pSVar1 = this->_nearbyStones;
          bVar3 = ListExtensions__AddIfNotExists<object>
                            ((System_Collections_Generic_IList_T__o *)pSVar1,(Il2CppObject *)x,
                             _Method_ListExtensions_AddIfNotExists<ThrowableStone>__);
          if (bVar3) {
            World_AI_Custom_BT_Support_Thief_StonerAmmo_AIHandler__RecalculateClosestStone
                      (__this);
          }
        }
      }
    }
    return;
  }
code_r0x00018074c894:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x74c8a0


void World_AI_Custom_BT_Support_Thief_StonerAmmo_AIHandler__OnTriggerExit2D
               (World_AI_Custom_BT_Support_Thief_StonerAmmo_AIHandler_o *__this,
               UnityEngine_Collider2D_o *other,MethodInfo *method)

{
  System_Collections_Generic_List_ThrowableStone__o *__this_00;
  code *pcVar1;
  bool bVar2;
  UnityEngine_Object_o *x;
  
  if (other != (UnityEngine_Collider2D_o *)0x0) {
    bVar2 = UnityEngine_Component__CompareTag
                      ((UnityEngine_Component_o *)other,_Str_Throwable);
    if (bVar2) {
      x = (UnityEngine_Object_o *)
          NonAllocExtensions__GetComponentNonAlloc<object>
                    ((UnityEngine_Component_o *)other,
                     _Method_NonAllocExtensions_GetComponentNonAlloc<ThrowableStone>__);
      bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
      if (bVar2) {
        __this_00 = this->_nearbyStones;
        if (__this_00 == (System_Collections_Generic_List_ThrowableStone__o *)0x0)
        goto code_r0x00018074c974;
        bVar2 = System_Collections_Generic_List<object>__Remove
                          ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)x,
                           _Method_System_Collections_Generic_List<ThrowableStone>_Remove__);
        if (bVar2) {
          World_AI_Custom_BT_Support_Thief_StonerAmmo_AIHandler__RecalculateClosestStone
                    (__this);
        }
      }
    }
    return;
  }
code_r0x00018074c974:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x74c980


void World_AI_Custom_BT_Support_Thief_StonerAmmo_AIHandler__RecalculateClosestStone
               (World_AI_Custom_BT_Support_Thief_StonerAmmo_AIHandler_o *__this,MethodInfo *method)

{
  int iVar1;
  World_AI_AIDetectionController_o *__this_00;
  System_Collections_Generic_List_ThrowableStone__o *pSVar2;
  BehaviorDesigner_Runtime_SharedGameObject_o *__this_01;
  code *pcVar3;
  undefined8 uVar4;
  bool bVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Object_o *x;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_GameObject_o *value;
  UnityEngine_Object_o *x_00;
  int32_t index;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  __this_00 = this->_aiDetectionController;
  if (__this_00 != (World_AI_AIDetectionController_o *)0x0) {
    bVar5 = World_AI_AIDetectionController__get_HasInitializedBt(__this_00);
    if (!bVar5) {
      return;
    }
    pUVar6 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
      UnityEngine_Transform__get_position(aUStack_48,pUVar6);
      pSVar2 = this->_nearbyStones;
      if (pSVar2 != (System_Collections_Generic_List_ThrowableStone__o *)0x0) {
        iVar1 = (pSVar2->fields)._size;
        x_00 = (UnityEngine_Object_o *)0x0;
        index = 0;
        fVar9 = 3.4028235e+38;
        if (0 < iVar1) {
          do {
            pSVar2 = this->_nearbyStones;
            if (pSVar2 == (System_Collections_Generic_List_ThrowableStone__o *)0x0)
            goto code_r0x00018074cb9f;
            x = (UnityEngine_Object_o *)
                System_Collections_Generic_List<DataPoint<int>>__get_Item
                          ((System_Collections_Generic_List_object__o *)pSVar2,index,
                           _Method_System_Collections_Generic_List<ThrowableStone>_get_Item__);
            bVar5 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0)
            ;
            if (!bVar5) {
              if (x == (UnityEngine_Object_o *)0x0) goto code_r0x00018074cb9f;
              bVar5 = UnityEngine_Behaviour__get_isActiveAndEnabled
                                ((UnityEngine_Behaviour_o *)x);
              if (bVar5) {
                pUVar6 = UnityEngine_Component__get_transform
                                   ((UnityEngine_Component_o *)x);
                if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018074cb9f;
                pUVar7 = UnityEngine_Transform__get_position(aUStack_48,pUVar6);
                uVar4._0_4_ = (pUVar7->fields).x;
                uVar4._4_4_ = (pUVar7->fields).y;
                fVar8 = (float)FUN_1805a3020(uVar4);
                if (fVar8 < fVar9) {
                  x_00 = x;
                  fVar9 = fVar8;
                }
              }
            }
            index = index + 1;
          } while (index < iVar1);
        }
        __this_01 = this->_closestStoneBTVar;
        bVar5 = UnityEngine_Object__op_Inequality
                          (x_00,(UnityEngine_Object_o *)0x0);
        if (bVar5) {
          if (x_00 == (UnityEngine_Object_o *)0x0) goto code_r0x00018074cb9f;
          value = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)x_00);
        }
        else {
          value = (UnityEngine_GameObject_o *)0x0;
        }
        if (__this_01 != (BehaviorDesigner_Runtime_SharedGameObject_o *)0x0) {
          BehaviorDesigner_Runtime_SharedVariable<object>__set_Value
                    ((BehaviorDesigner_Runtime_SharedVariable_T__o *)__this_01,(Il2CppObject *)value
                     ,_Method_BehaviorDesigner_Runtime_SharedVariable<GameObject>_set_Value__);
          return;
        }
      }
    }
  }
code_r0x00018074cb9f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x74d190


void World_AI_Custom_BT_Support_Thief_StonerAmmo_AIHandler___ctor
               (World_AI_Custom_BT_Support_Thief_StonerAmmo_AIHandler_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  System_Collections_Generic_List_ThrowableStone__o *__this_01;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_linkedAttackSlot = 1;
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  __this_01 = (System_Collections_Generic_List_ThrowableStone__o *)
              func_0x00018044fd60(System_Collections_Generic_List<ThrowableStone>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_01,
             _Method_System_Collections_Generic_List<ThrowableStone>__ctor__);
  this->_nearbyStones = __this_01;
  func_0x00018044ee10(&this->_nearbyStones,__this_01);
  return;
}


