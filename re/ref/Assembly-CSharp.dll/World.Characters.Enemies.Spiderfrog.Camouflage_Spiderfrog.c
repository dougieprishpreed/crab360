// RVA 0x7278e0


bool World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog__get_HasInitialisedBt
               (World_Characters_Enemies_Sandshark_FreezeWhenNearSandsharks_o *__this,
               MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  TriggerWhenReadyEvent_o *pTVar2;
  code *pcVar3;
  undefined1 uVar4;
  
  pWVar1 = this->_aiDetectionController;
  if ((pWVar1 != (World_AI_AIDetectionController_o *)0x0) &&
     (pTVar2 = (pWVar1->fields).TriggerWhenBehaviourTreeReady,
     pTVar2 != (TriggerWhenReadyEvent_o *)0x0)) {
    return (pTVar2->fields).super._IsReady_k__BackingField;
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x7273d0


void World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog__Start
               (World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog_o *__this,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  World_AI_AIDetectionController_o *__this_00;
  code *pcVar3;
  Il2CppObject *pIVar4;
  longlong lVar5;
  System_Delegate_o *pSVar6;
  System_Delegate_o *pSVar7;
  World_Characters_Enemies_IEnemyCharacter_o **ppWVar8;
  ulonglong uVar9;
  bool bVar10;
  
  __this_00 = this->_aIDetectionController;
  if (__this_00 == (World_AI_AIDetectionController_o *)0x0) {
code_r0x00018072753e:
    /*NullRef*/ THROW();
    return;
  }
  if ((__this_00->fields).__enemyCharacter == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
    pIVar4 = UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this_00,
                        _Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__);
    ppWVar8 = &(__this_00->fields).__enemyCharacter;
    (__this_00->fields).__enemyCharacter = (World_Characters_Enemies_IEnemyCharacter_o *)pIVar4;
  }
  else {
    this->_statCharacter = (__this_00->fields).__enemyCharacter;
    func_0x00018044ee10(&this->_statCharacter);
    if ((this->_statCharacter == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) ||
       (lVar5 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo), lVar5 == 0))
    goto code_r0x00018072753e;
    pSVar7 = *(System_Delegate_o **)(lVar5 + 0x158);
    pSVar6 = (System_Delegate_o *)
             func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
    System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
    pSVar7 = System_Delegate__Combine(pSVar7,pSVar6);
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
    ppWVar8 = (World_Characters_Enemies_IEnemyCharacter_o **)(lVar5 + 0x158);
  }
  if (_DAT_184bfa5b8 != 0) {
    uVar9 = (ulonglong)((uint)((ulonglong)ppWVar8 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar9 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar9 * 8 + 0x184c42760);
      LOCK();
      bVar10 = uVar2 == *puVar1;
      if (bVar10) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppWVar8 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar10);
  }
  return;
}


// RVA 0x726e70


void World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog__OnDestroy
               (World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_Object_o *exists;
  longlong lVar3;
  System_Delegate_o *pSVar4;
  System_Delegate_o *pSVar5;
  
  if (this->_statCharacter != (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
    exists = (UnityEngine_Object_o *)
             FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo,
                           this->_statCharacter);
    bVar2 = UnityEngine_Object__op_Implicit(exists);
    if (bVar2) {
      if ((this->_statCharacter == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) ||
         (lVar3 = FUN_180003600(3,World_Characters_IStatCharacter_TypeInfo), lVar3 == 0)) {
        /*NullRef*/ THROW();
        return;
      }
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
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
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
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
      }
      func_0x00018044ee10(lVar3 + 0x158);
    }
  }
  return;
}


// RVA 0x727100


void World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog__OnEnable
               (World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_Action__o *pSVar5;
  System_Action_array *pSVar6;
  World_AI_AIDetectionController_o *pWVar7;
  TriggerWhenReadyEvent_o *pTVar8;
  code *pcVar9;
  uint uVar10;
  uint uVar11;
  System_Action_o *pSVar12;
  System_Action_o **ppSVar13;
  uint uVar14;
  undefined8 unaff_RDI;
  ulonglong uVar15;
  longlong lVar16;
  bool bVar17;
  
  pWVar7 = this->_aIDetectionController;
  if (pWVar7 == (World_AI_AIDetectionController_o *)0x0) {
code_r0x00018072718e:
    /*NullRef*/ THROW();
    return;
  }
  pTVar8 = (pWVar7->fields).TriggerWhenBehaviourTreeReady;
  pSVar12 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pTVar8 == (TriggerWhenReadyEvent_o *)0x0) goto code_r0x00018072718e;
  lVar16 = _Method_System_Collections_Generic_List<Action>_Add__;
  if ((pTVar8->fields).super._IsReady_k__BackingField != false) {
    if (pSVar12 != (System_Action_o *)0x0) {
                                              (*(code *)(pSVar12->fields).super.super.invoke_impl)
                ((pSVar12->fields).super.super.method_code,(pSVar12->fields).super.super.method);
      return;
    }
code_r0x0001805cd2b7:
    /*NullRef*/ THROW();
    return;
  }
  pSVar5 = (pTVar8->fields)._callbacks;
  if (pSVar5 == (System_Collections_Generic_List_Action__o *)0x0) goto code_r0x0001805cd2b7;
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  pSVar6 = (pSVar5->fields)._items;
  if (pSVar6 == (System_Action_array *)0x0) goto code_r0x0001805cd2b7;
  uVar3 = (pSVar5->fields)._size;
  if (uVar3 < (uint)pSVar6->max_length) {
    (pSVar5->fields)._size = uVar3 + 1;
    if ((uint)pSVar6->max_length <= uVar3) {
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pSVar6->m_Items[(int)uVar3] = pSVar12;
    ppSVar13 = pSVar6->m_Items + (int)uVar3;
    goto SUB_18044ee10;
  }
  lVar16 = *(longlong *)(*(longlong *)(*(longlong *)(lVar16 + 0x20) + 0xc0) + 0x70);
  pSVar6 = (pSVar5->fields)._items;
  if (pSVar6 == (System_Action_array *)0x0) goto LAB_180e9f789;
  uVar3 = (pSVar5->fields)._size;
  uVar14 = uVar3 + 1;
  if ((int)pSVar6->max_length < (int)uVar14) {
    if (pSVar6->max_length == 0) {
      lVar16 = *(longlong *)(*(longlong *)(*(longlong *)(lVar16 + 0x20) + 0xc0) + 0x78);
      uVar10 = 4;
LAB_180e9f72f:
      uVar11 = uVar10;
    }
    else {
      uVar10 = (int)pSVar6->max_length * 2;
      uVar11 = 0x7fefffff;
      lVar16 = *(longlong *)(*(longlong *)(*(longlong *)(lVar16 + 0x20) + 0xc0) + 0x78);
      if (uVar10 < 0x7ff00000) goto LAB_180e9f72f;
    }
    if ((int)uVar14 <= (int)uVar11) {
      uVar14 = uVar11;
    }
    func_0x0001800324b0(pSVar5,uVar14,
                        *(undefined8 *)(*(longlong *)(*(longlong *)(lVar16 + 0x20) + 0xc0) + 0xf0),
                        lVar16,unaff_RDI);
  }
  pSVar6 = (pSVar5->fields)._items;
  (pSVar5->fields)._size = uVar3 + 1;
  if (pSVar6 == (System_Action_array *)0x0) {
LAB_180e9f789:
    /*NullRef*/ THROW();
    return;
  }
  if ((uint)pSVar6->max_length <= uVar3) {
    /*IndexOutOfRange*/ THROW();
    return;
  }
  pSVar6->m_Items[(int)uVar3] = pSVar12;
  ppSVar13 = pSVar6->m_Items + (int)uVar3;
SUB_18044ee10:
  if (_DAT_184bfa5b8 != 0) {
    uVar15 = (ulonglong)((uint)((ulonglong)ppSVar13 >> 0x12) & 0x7fff);
    do {
      uVar4 = *(ulonglong *)(uVar15 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar15 * 8 + 0x184c42760);
      LOCK();
      bVar17 = uVar4 == *puVar2;
      if (bVar17) {
        *puVar2 = uVar4 | 1L << ((uint)((ulonglong)ppSVar13 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar17);
  }
  return;
}


// RVA 0x727000


void World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog__OnDisable
               (World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  UnityEngine_Animator_o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_01;
  System_Collections_Generic_List_Collider2D__o *pSVar2;
  code *pcVar3;
  
  World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog__set_IsHiding
            (__this,false);
  __this_00 = this->_animator;
  if (*(int *)&(World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog_TypeInfo->_2).field_0x1c
      == 0) {
    func_0x00018044fe60(World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog_TypeInfo);
  }
  if (__this_00 != (UnityEngine_Animator_o *)0x0) {
    UnityEngine_Animator__SetBool
              (__this_00,
               World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog_TypeInfo->static_fields->
               IS_CAMOUFLAGED_ANIM_HASH,false);
    this->_attackableEntityToAttack = (World_Characters_IAttackableEntity_o *)0x0;
    func_0x00018044ee10(&this->_attackableEntityToAttack,0);
    __this_01 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->_canWanderBtVar;
    if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
      BehaviorDesigner_Runtime_SharedVariable<bool>__set_Value
                (__this_01,true,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_set_Value__);
      this->_canWanderBtVar = (BehaviorDesigner_Runtime_SharedBool_o *)0x0;
      func_0x00018044ee10(&this->_canWanderBtVar);
      pSVar2 = this->_touchingFoliage;
      if (pSVar2 != (System_Collections_Generic_List_Collider2D__o *)0x0) {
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
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x726df0


void World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog__OnAiBtReady
               (World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog_o *__this,
               MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedBool_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  World_AI_AIDetectionController_o *pWVar4;
  AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *__this_00;
  code *pcVar5;
  BehaviorDesigner_Runtime_SharedBool_o *pBVar6;
  ulonglong uVar7;
  bool bVar8;
  
  if (cRam0000000184bde95c == '\0') {
    il2cpp_init_metadata(&Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedBool>__)
    ;
    il2cpp_init_metadata(&Str_CanWander);
    cRam0000000184bde95c = '\x01';
  }
  pWVar4 = this->_aIDetectionController;
  if ((pWVar4 != (World_AI_AIDetectionController_o *)0x0) &&
     (__this_00 = (pWVar4->fields)._behaviourTreeWrapper,
     __this_00 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0)) {
    pBVar6 = (BehaviorDesigner_Runtime_SharedBool_o *)
             AI_BehaviourTreeManagement_BehaviourTreeWrapper__GetVariable<object>
                       (__this_00,_Str_CanWander,
                        _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedBool>__
                       );
    ppBVar1 = &this->_canWanderBtVar;
    this->_canWanderBtVar = pBVar6;
    if (_DAT_184bfa5b8 != 0) {
      uVar7 = (ulonglong)((uint)((ulonglong)ppBVar1 >> 0x12) & 0x7fff);
      do {
        uVar3 = *(ulonglong *)(uVar7 * 8 + 0x184c42760);
        puVar2 = (ulonglong *)(uVar7 * 8 + 0x184c42760);
        LOCK();
        bVar8 = uVar3 == *puVar2;
        if (bVar8) {
          *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppBVar1 >> 0xc) & 0x3f);
        }
        UNLOCK();
      } while (!bVar8);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7271a0


void World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog__OnTookHit
               (World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog_o *__this,
               MoreMountains_TopDownEngine_HitResponseInfo_o *hitResponseInfo,MethodInfo *method)

{
  UnityEngine_Animator_o *__this_00;
  code *pcVar1;
  bool bVar2;
  World_Characters_IAttackableEntity_o *pWStackX_8;
  
  pWStackX_8 = (World_Characters_IAttackableEntity_o *)0x0;
  __this_00 = this->_animator;
  if (*(int *)&(World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog_TypeInfo->_2).field_0x1c
      == 0) {
    func_0x00018044fe60(World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog_TypeInfo);
  }
  if (__this_00 != (UnityEngine_Animator_o *)0x0) {
    bVar2 = UnityEngine_Animator__GetBool
                      (__this_00,
                       World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog_TypeInfo->
                       static_fields->IS_CAMOUFLAGED_ANIM_HASH);
    if (bVar2) {
      bVar2 = GameObjectExtensions__TryGetIAttackableEntity
                        ((hitResponseInfo->fields).Instigator,&pWStackX_8);
      if (bVar2) {
        World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog__set_IsHiding
                  (__this,false);
      }
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x726890


void World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog__LateUpdate
               (World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog_o *__this,
               MethodInfo *method)

{
  float *pfVar1;
  ushort uVar2;
  TriggerWhenReadyEvent_o *pTVar3;
  World_Characters_Enemies_IEnemyCharacter_o *pWVar4;
  World_Characters_Enemies_IEnemyCharacter_c *pWVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  World_Characters_Enemies_Spiderfrog_CamouflageData_Spiderfrog_o *pWVar7;
  System_Collections_Generic_List_Collider2D__o *pSVar8;
  SeededRandom_PureRandom_NonSeeded_o *__this_00;
  code *pcVar9;
  char cVar10;
  bool bVar11;
  bool bVar12;
  int iVar13;
  VirtualInvokeData *pVVar14;
  longlong *plVar15;
  MoreMountains_TopDownEngine_Health_o *__this_01;
  World_AI_AIDetectionController_o *pWVar16;
  UnityEngine_Transform_o *pUVar17;
  longlong lVar18;
  ushort uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  pWVar16 = this->_aIDetectionController;
  if ((pWVar16 == (World_AI_AIDetectionController_o *)0x0) ||
     (pTVar3 = (pWVar16->fields).TriggerWhenBehaviourTreeReady,
     pTVar3 == (TriggerWhenReadyEvent_o *)0x0)) goto code_r0x000180726ddc;
  if ((pTVar3->fields).super._IsReady_k__BackingField == false) {
    return;
  }
  if (this->_statCharacter == (World_Characters_Enemies_IEnemyCharacter_o *)0x0)
  goto code_r0x000180726ddc;
  cVar10 = FUN_180003600();
  if (cVar10 == '\0') {
    pWVar4 = this->_statCharacter;
    if (pWVar4 == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) goto code_r0x000180726ddc;
    pWVar5 = pWVar4->klass;
    uVar2._0_1_ = (pWVar5->_2).rank;
    uVar2._1_1_ = (pWVar5->_2).minimumAlignment;
    if (uVar2 != 0) {
      pIVar6 = (pWVar5->_1).interfaceOffsets;
      uVar19 = 0;
      do {
        if (pIVar6[uVar19].interfaceType == (Il2CppClass *)World_Characters_IStatCharacter_TypeInfo)
        {
          pVVar14 = pWVar5->vtable + (pIVar6[uVar19].offset + 0x21);
          goto code_r0x0001807269b9;
        }
        uVar19 = uVar19 + 1;
      } while (uVar19 < uVar2);
    }
    pVVar14 = (VirtualInvokeData *)
              FUN_18044cf50(pWVar4,World_Characters_IStatCharacter_TypeInfo,0x21);
code_r0x0001807269b9:
    plVar15 = (longlong *)(*pVVar14->methodPtr)(pWVar4,pVVar14->method);
    if (plVar15 == (longlong *)0x0) goto code_r0x000180726ddc;
    iVar13 = (**(code **)(*plVar15 + 0x1b8))(plVar15);
    bVar11 = World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog__get_IsHiding
                       (__this);
    if (iVar13 != 1) goto code_r0x0001807269f3;
code_r0x000180726a06:
    if ((this->_statCharacter == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) ||
       (__this_01 = (MoreMountains_TopDownEngine_Health_o *)FUN_180003600(3),
       __this_01 == (MoreMountains_TopDownEngine_Health_o *)0x0)) goto code_r0x000180726ddc;
    bVar12 = MoreMountains_TopDownEngine_Health__get_IsAlive(__this_01);
    if (!bVar12) goto code_r0x000180726a3b;
    pWVar16 = this->_aIDetectionController;
    if (pWVar16 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x000180726ddc;
    bVar12 = (pWVar16->fields)._CurrentAttackTarget_k__BackingField ==
             (World_Characters_IAttackableEntity_o *)0x0;
  }
  else {
    bVar11 = World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog__get_IsHiding
                       (__this);
code_r0x0001807269f3:
    pWVar7 = this->_data;
    if (pWVar7 == (World_Characters_Enemies_Spiderfrog_CamouflageData_Spiderfrog_o *)0x0)
    goto code_r0x000180726ddc;
    if ((pWVar7->fields)._canMoveWhileCamouflaged != false) goto code_r0x000180726a06;
code_r0x000180726a3b:
    bVar12 = false;
  }
  if (bVar12) {
    pWVar16 = this->_aIDetectionController;
    if (pWVar16 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x000180726ddc;
    if ((pWVar16->fields)._CurrentFleeTarget_k__BackingField ==
        (World_Characters_IAttackableEntity_o *)0x0) {
      fVar22 = 1.0;
    }
    else {
      pWVar7 = this->_data;
      if (pWVar7 == (World_Characters_Enemies_Spiderfrog_CamouflageData_Spiderfrog_o *)0x0)
      goto code_r0x000180726ddc;
      if ((pWVar7->fields)._canCamouflageWhileFleeing == false) goto code_r0x000180726dc9;
      fVar22 = (pWVar7->fields)._chanceToCamouflageWhileFleeingMultiplier;
      pWVar16 = this->_aIDetectionController;
    }
    if ((pWVar16->fields)._CurrentFoodTarget_k__BackingField !=
        (World_Items_ISeeminglyEdibleItem_o *)0x0) {
      pWVar7 = this->_data;
      if (pWVar7 == (World_Characters_Enemies_Spiderfrog_CamouflageData_Spiderfrog_o *)0x0)
      goto code_r0x000180726ddc;
      if ((pWVar7->fields)._canCamouflageWhileMovingTowardsFood != false) {
        pUVar17 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
        if (pUVar17 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180726ddc;
        UnityEngine_Transform__get_position(aUStack_48,pUVar17);
        pUVar17 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
        if (pUVar17 == (UnityEngine_Transform_o *)0x0) goto code_r0x000180726ddc;
        UnityEngine_Transform__get_position(aUStack_48,pUVar17);
        fVar20 = (float)FUN_1805a3020();
        pWVar7 = this->_data;
        if (pWVar7 == (World_Characters_Enemies_Spiderfrog_CamouflageData_Spiderfrog_o *)0x0)
        goto code_r0x000180726ddc;
        if ((pWVar7->fields)._minDistanceToFoodToAllowCamouflage <= fVar20) {
          fVar22 = fVar22 * (pWVar7->fields)._chanceToCamouflageWhileMovingTowardsFood;
          goto code_r0x000180726b86;
        }
      }
      goto code_r0x000180726dc9;
    }
code_r0x000180726b86:
    fVar20 = UnityEngine_Time__get_time();
    if (bVar11 == false) {
      fVar21 = this->_timeWhenCanNextCamouflage;
      if (fVar20 < fVar21) {
        return;
      }
      if (this->_timeToAllowCamouflagingAfterLastStartedBeingIdle <= fVar21) {
        pWVar7 = this->_data;
        if (pWVar7 != (World_Characters_Enemies_Spiderfrog_CamouflageData_Spiderfrog_o *)0x0) {
          fVar22 = UnityRandomExtensions__GetRandomValueInRange
                             ((UnityEngine_Vector2_o)
                              (pWVar7->fields)._timeNeededIdlingBeforeStartingCheckToCamouflageRange
                              .fields);
          this->_timeToAllowCamouflagingAfterLastStartedBeingIdle = fVar22 + fVar20;
          return;
        }
code_r0x000180726ddc:
        /*NullRef*/ THROW();
        return;
      }
      if (fVar20 < this->_timeToAllowCamouflagingAfterLastStartedBeingIdle) {
        return;
      }
      if (((this->_statCharacter == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) ||
          (lVar18 = FUN_180003600(0x19), lVar18 == 0)) ||
         (pWVar7 = this->_data,
         pWVar7 == (World_Characters_Enemies_Spiderfrog_CamouflageData_Spiderfrog_o *)0x0))
      goto code_r0x000180726ddc;
      if (*(int *)(lVar18 + 0x38) == 1) {
        fVar21 = (pWVar7->fields)._chanceToCamouflageWhenOnGrass;
      }
      else {
        fVar21 = (pWVar7->fields)._chanceToCamouflageWhenOnOtherTerrain;
      }
      fVar21 = fVar21 * fVar22;
      if (fVar21 <= 0.0) {
        return;
      }
      pSVar8 = this->_touchingFoliage;
      if (pSVar8 == (System_Collections_Generic_List_Collider2D__o *)0x0) goto code_r0x000180726ddc;
      if (0 < (pSVar8->fields)._size) {
        if (pWVar7 == (World_Characters_Enemies_Spiderfrog_CamouflageData_Spiderfrog_o *)0x0)
        goto code_r0x000180726ddc;
        fVar21 = fVar21 * (pWVar7->fields)._chanceToCamouflageMultiplierWhenOnFoliage;
      }
      if (*(int *)&(Helpers_ChanceHelpers_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(Helpers_ChanceHelpers_TypeInfo);
      }
      __this_00 = Helpers_ChanceHelpers_TypeInfo->static_fields->PureRandom;
      if (__this_00 == (SeededRandom_PureRandom_NonSeeded_o *)0x0) goto code_r0x000180726ddc;
      fVar22 = SeededRandom_PureRandom_NonSeeded__GetNextFloat(__this_00,1.0);
      if (fVar21 < fVar22) {
        pWVar7 = this->_data;
        if (pWVar7 != (World_Characters_Enemies_Spiderfrog_CamouflageData_Spiderfrog_o *)0x0) {
          fVar22 = UnityRandomExtensions__GetRandomValueInRange
                             ((UnityEngine_Vector2_o)
                              (pWVar7->fields)._cooldownBeforeNextIdleCamouflageAttempt.fields);
          fVar22 = fVar22 + fVar20;
          pfVar1 = &this->_timeWhenCanNextCamouflage;
          if (fVar22 < *pfVar1 || fVar22 == *pfVar1) {
            return;
          }
          this->_timeWhenCanNextCamouflage = fVar22;
          return;
        }
        goto code_r0x000180726ddc;
      }
      bVar11 = true;
      goto code_r0x000180726c86;
    }
    if (fVar20 < this->_timeToUncamouflage) {
      pWVar16 = this->_aIDetectionController;
      if (pWVar16 != (World_AI_AIDetectionController_o *)0x0) {
        if ((pWVar16->fields).__allowAiToStartAttacking != false) {
          return;
        }
        if ((this->_attackableEntityToAttack ==
             (World_Characters_IAttackableEntity_o *)0x0) ||
           (bVar11 = World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog__IsValidHiddenAttackTarget
                               (__this,this->_attackableEntityToAttack)
           , !bVar11)) {
          bVar11 = World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog__TryGetValidAttackTarget
                             (__this,&this->_attackableEntityToAttack);
          if (!bVar11) {
            return;
          }
          pWVar7 = this->_data;
          if (pWVar7 != (World_Characters_Enemies_Spiderfrog_CamouflageData_Spiderfrog_o *)0x0) {
            this->_timeToAttackPotentialTarget =
                 fVar20 + (pWVar7->fields)._timeBeforeInitiatingAnAttack;
            return;
          }
        }
        else {
          if (fVar20 < this->_timeToAttackPotentialTarget) {
            return;
          }
          pWVar16 = this->_aIDetectionController;
          if (pWVar16 != (World_AI_AIDetectionController_o *)0x0) {
            (pWVar16->fields).__allowAiToStartAttacking = true;
            (pWVar16->fields)._isAttackTargetsDirty = true;
            pWVar16 = this->_aIDetectionController;
            if (pWVar16 != (World_AI_AIDetectionController_o *)0x0) {
              World_AI_AIDetectionController__DrawAttention
                        (pWVar16,this->_attackableEntityToAttack,10.0);
              return;
            }
          }
        }
      }
      goto code_r0x000180726ddc;
    }
  }
  else {
code_r0x000180726dc9:
    if (bVar11 == false) {
      return;
    }
  }
  bVar11 = false;
code_r0x000180726c86:
  World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog__set_IsHiding
            (__this,bVar11);
  return;
}


// RVA 0x727560


bool World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog__TryGetValidAttackTarget
               (World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog_o *__this,
               World_Characters_IAttackableEntity_o **attackableEntity,MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  System_Collections_Generic_List_IAttackableEntity__o *pSVar2;
  System_Collections_Generic_List_IAttackableEntity__c *pSVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  ushort uVar10;
  ushort uVar11;
  bool bVar6;
  undefined1 uVar7;
  int iVar8;
  VirtualInvokeData *pVVar9;
  World_Characters_IAttackableEntity_o *attackableEntity_00;
  UnityEngine_Object_o *x;
  MoreMountains_TopDownEngine_Health_o *__this_00;
  uint uVar12;
  ulonglong uVar13;
  int iVar14;
  
  *attackableEntity = (World_Characters_IAttackableEntity_o *)0x0;
  func_0x00018044ee10(attackableEntity,0);
  pWVar1 = this->_aIDetectionController;
  if ((pWVar1 != (World_AI_AIDetectionController_o *)0x0) &&
     (pSVar2 = (pWVar1->fields)._potentialAttackInfos,
     pSVar2 != (System_Collections_Generic_List_IAttackableEntity__o *)0x0)) {
    uVar13 = 0;
    iVar14 = 0x7fffffff;
    uVar12 = 0;
    do {
      pSVar3 = pSVar2->klass;
      uVar11._0_1_ = (pSVar3->_2).rank;
      uVar11._1_1_ = (pSVar3->_2).minimumAlignment;
      if (uVar11 != 0) {
        pIVar4 = (pSVar3->_1).interfaceOffsets;
        uVar10 = 0;
        do {
          if (pIVar4[uVar10].interfaceType ==
              (Il2CppClass *)
              System_Collections_Generic_IReadOnlyCollection<IAttackableEntity>_TypeInfo) {
            pVVar9 = &(pSVar3->vtable)._0_Equals + pIVar4[uVar10].offset;
            goto code_r0x000180727656;
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < uVar11);
      }
      pVVar9 = (VirtualInvokeData *)
               FUN_18044cf50(pSVar2,
                             System_Collections_Generic_IReadOnlyCollection<IAttackableEntity>_TypeInfo
                             ,0);
code_r0x000180727656:
      iVar8 = (*pVVar9->methodPtr)(pSVar2,pVVar9->method);
      if (iVar8 <= (int)uVar12) {
        return *attackableEntity != (World_Characters_IAttackableEntity_o *)0x0;
      }
      pSVar3 = pSVar2->klass;
      uVar10._0_1_ = (pSVar3->_2).rank;
      uVar10._1_1_ = (pSVar3->_2).minimumAlignment;
      if (uVar10 != 0) {
        pIVar4 = (pSVar3->_1).interfaceOffsets;
        uVar11 = 0;
        do {
          if (pIVar4[uVar11].interfaceType ==
              (Il2CppClass *)System_Collections_Generic_IReadOnlyList<IAttackableEntity>_TypeInfo) {
            pVVar9 = &(pSVar3->vtable)._0_Equals + pIVar4[uVar11].offset;
            goto code_r0x0001807276b6;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < uVar10);
      }
      pVVar9 = (VirtualInvokeData *)
               FUN_18044cf50(pSVar2,
                             System_Collections_Generic_IReadOnlyList<IAttackableEntity>_TypeInfo,0)
      ;
code_r0x0001807276b6:
      attackableEntity_00 =
           (World_Characters_IAttackableEntity_o *)(*pVVar9->methodPtr)(pSVar2,uVar13);
      if (attackableEntity_00 != (World_Characters_IAttackableEntity_o *)0x0) {
        x = (UnityEngine_Object_o *)FUN_180003600(0xb);
        bVar6 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
        if (!bVar6) {
          __this_00 = (MoreMountains_TopDownEngine_Health_o *)FUN_180003600(0xb);
          if (__this_00 == (MoreMountains_TopDownEngine_Health_o *)0x0) break;
          bVar6 = MoreMountains_TopDownEngine_Health__get_IsAlive(__this_00);
          if (bVar6) {
            bVar6 = World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog__IsValidHiddenAttackTarget
                              (__this,attackableEntity_00);
            if (bVar6) {
              iVar8 = FUN_180003600(0,World_Characters_IAttackableEntity_TypeInfo);
              if (iVar8 < iVar14) {
                *attackableEntity = attackableEntity_00;
                func_0x00018044ee10(attackableEntity,attackableEntity_00);
                iVar14 = iVar8;
              }
            }
          }
        }
      }
      uVar12 = (int)uVar13 + 1;
      uVar13 = (ulonglong)uVar12;
    } while( true );
  }
  /*NullRef*/ THROW();
  return (bool)uVar7;
}


// RVA 0x7265f0


bool World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog__IsValidHiddenAttackTarget
               (World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog_o *__this,
               World_Characters_IAttackableEntity_o *attackableEntity,MethodInfo *method)

{
  float fVar1;
  World_AI_AIDetectionController_o *pWVar2;
  World_Characters_Enemies_EnemyCharmController_o *__this_00;
  System_Collections_Generic_Dictionary_IAttackableEntity__bool__o *__this_01;
  System_Collections_Generic_List_object__o *__this_02;
  World_Characters_Enemies_Spiderfrog_CamouflageData_Spiderfrog_o *pWVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  bool bVar7;
  char cVar8;
  undefined1 uVar9;
  MoreMountains_TopDownEngine_Health_o *__this_03;
  longlong lVar10;
  UnityEngine_Transform_o *pUVar11;
  UnityEngine_Vector3_o *pUVar12;
  float fVar13;
  float fVar14;
  bool abStackX_10 [8];
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (attackableEntity == (World_Characters_IAttackableEntity_o *)0x0) {
    return false;
  }
  __this_03 = (MoreMountains_TopDownEngine_Health_o *)
              FUN_180003600(0xb,World_Characters_IAttackableEntity_TypeInfo,attackableEntity);
  if (__this_03 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x000180726886;
  bVar7 = MoreMountains_TopDownEngine_Health__get_IsAlive(__this_03);
  if (!bVar7) {
    return false;
  }
  lVar10 = FUN_180003600(8,World_Characters_IAttackableEntity_TypeInfo,attackableEntity);
  if (lVar10 == 0) goto code_r0x000180726886;
  cVar8 = FUN_180003600(0xd,World_Characters_IStatCharacter_TypeInfo);
  if (cVar8 == '\0') {
    return false;
  }
  pWVar2 = this->_aIDetectionController;
  if (pWVar2 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x000180726886;
  bVar7 = World_AI_AIDetectionController__IsAlly(pWVar2,attackableEntity);
  if (bVar7) {
    return false;
  }
  cVar8 = FUN_180003600(3);
  if (cVar8 == '\0') {
code_r0x000180726715:
    pWVar2 = this->_aIDetectionController;
    if (pWVar2 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x000180726886;
    if (cRam0000000184bde9e1 == '\0') {
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary<IAttackableEntity__bool>_TryGetValue__
                   );
      il2cpp_init_metadata(&Method_System_Collections_Generic_List<IAttackableEntity>_Contains__);
      cRam0000000184bde9e1 = '\x01';
    }
    __this_01 = (pWVar2->fields)._enemiesBeingConsideredForAttackingMappings;
    abStackX_10[0] = false;
    if (__this_01 == (System_Collections_Generic_Dictionary_IAttackableEntity__bool__o *)0x0) {
code_r0x000180726880:
      /*NullRef*/ THROW();
      return (bool)uVar9;
    }
    bVar7 = System_Collections_Generic_Dictionary<object__bool>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
                       (Il2CppObject *)attackableEntity,abStackX_10,
                       _Method_System_Collections_Generic_Dictionary<IAttackableEntity__bool>_TryGetValue__
                      );
    if ((abStackX_10[0] & bVar7) == 0) {
      return false;
    }
    __this_02 = (System_Collections_Generic_List_object__o *)(pWVar2->fields)._potentialAttackInfos;
    if (__this_02 == (System_Collections_Generic_List_object__o *)0x0) goto code_r0x000180726880;
    bVar7 = System_Collections_Generic_List<object>__Contains
                      (__this_02,(Il2CppObject *)attackableEntity,
                       _Method_System_Collections_Generic_List<IAttackableEntity>_Contains__);
    if (!bVar7) {
      return false;
    }
  }
  else {
    pWVar2 = this->_aIDetectionController;
    if ((pWVar2 == (World_AI_AIDetectionController_o *)0x0) ||
       (__this_00 = (pWVar2->fields)._enemyCharmController,
       __this_00 == (World_Characters_Enemies_EnemyCharmController_o *)0x0))
    goto code_r0x000180726886;
    bVar7 = World_Characters_Enemies_EnemyCharmController__get_IsCharmedByPlayer
                      (__this_00);
    if (bVar7) goto code_r0x000180726715;
  }
  pUVar11 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this);
  if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
    pUVar12 = UnityEngine_Transform__get_position(aUStack_38,pUVar11);
    uVar6._0_4_ = (pUVar12->fields).x;
    uVar6._4_4_ = (pUVar12->fields).y;
    pUVar11 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
    if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
      pUVar12 = UnityEngine_Transform__get_position(aUStack_38,pUVar11);
      uVar5._0_4_ = (pUVar12->fields).x;
      uVar5._4_4_ = (pUVar12->fields).y;
      fVar13 = (float)FUN_1805a3020(uVar6,uVar5,0);
      pWVar2 = this->_aIDetectionController;
      if (pWVar2 != (World_AI_AIDetectionController_o *)0x0) {
        fVar1 = (pWVar2->fields)._Radius_k__BackingField;
        fVar14 = (float)FUN_180003600(0xc,World_Characters_IAttackableEntity_TypeInfo,
                                      attackableEntity);
        pWVar3 = this->_data;
        if (pWVar3 != (World_Characters_Enemies_Spiderfrog_CamouflageData_Spiderfrog_o *)0x0) {
          return (fVar13 - fVar1) - fVar14 <=
                 (pWVar3->fields)._maxDistanceInZoneAllowedToInitiateAnAttack;
        }
      }
    }
  }
code_r0x000180726886:
  /*NullRef*/ THROW();
  return (bool)uVar9;
}


// RVA 0x727910


bool World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog__get_IsHiding
               (World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog_o *__this,
               MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_Animator_o *obj;
  longlong lVar2;
  code *pcVar3;
  undefined1 uVar4;
  
  obj = this->_animator;
  if (*(int *)&(World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog_TypeInfo->_2).field_0x1c
      == 0) {
    func_0x00018044fe60(World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog_TypeInfo);
  }
  if (obj != (UnityEngine_Animator_o *)0x0) {
    iVar1 = World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog_TypeInfo->static_fields->
            IS_CAMOUFLAGED_ANIM_HASH;
    if (DAT_184bf0934 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__,
                    iVar1,0);
      DAT_184bf0934 = '\x01';
    }
    if (obj != (UnityEngine_Animator_o *)0x0) {
      lVar2 = (obj->fields).super.super.super.m_CachedPtr;
      if (lVar2 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (_DAT_184bf0ad8 == (code *)0x0) {
        _DAT_184bf0ad8 = (code *)FUN_18044fe30(&UNK_183ab8d20);
      }
                                              uVar4 = (*_DAT_184bf0ad8)(lVar2,iVar1);
      return (bool)uVar4;
    }
    /*NullRef*/ THROW();
    return (bool)uVar4;
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x727980


void World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog__set_IsHiding
               (World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog_o *__this,bool value,
               MethodInfo *method)

{
  ushort uVar1;
  World_Characters_Enemies_IEnemyCharacter_o *pWVar2;
  World_Characters_Enemies_IEnemyCharacter_c *pWVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  World_Characters_Enemies_Spiderfrog_CamouflageData_Spiderfrog_o *pWVar5;
  UnityEngine_Animator_o *pUVar6;
  World_AI_AIDetectionController_o *pWVar7;
  World_Characters_Enemies_EnemyCharmController_o *__this_00;
  code *pcVar8;
  bool bVar9;
  int iVar10;
  VirtualInvokeData *pVVar11;
  longlong *plVar12;
  longlong lVar13;
  ushort uVar14;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_01;
  float fVar15;
  float fVar16;
  
  pWVar2 = this->_statCharacter;
  if (pWVar2 != (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
    pWVar3 = pWVar2->klass;
    uVar1._0_1_ = (pWVar3->_2).rank;
    uVar1._1_1_ = (pWVar3->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar4 = (pWVar3->_1).interfaceOffsets;
      uVar14 = 0;
      do {
        if (pIVar4[uVar14].interfaceType == (Il2CppClass *)World_Characters_IStatCharacter_TypeInfo)
        {
          pVVar11 = pWVar3->vtable + (pIVar4[uVar14].offset + 0x22);
          goto code_r0x000180727a39;
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < uVar1);
    }
    pVVar11 = (VirtualInvokeData *)
              FUN_18044cf50(pWVar2,World_Characters_IStatCharacter_TypeInfo,0x22);
code_r0x000180727a39:
    plVar12 = (longlong *)(*pVVar11->methodPtr)(pWVar2,pVVar11->method);
    if (plVar12 != (longlong *)0x0) {
      iVar10 = (**(code **)(*plVar12 + 0x1b8))();
      if (value) {
        if (iVar10 != 0) {
          return;
        }
        fVar15 = UnityEngine_Time__get_time();
        pWVar5 = this->_data;
        this->_timeEnteredCamouflage = fVar15;
        if (pWVar5 != (World_Characters_Enemies_Spiderfrog_CamouflageData_Spiderfrog_o *)0x0) {
          fVar16 = UnityRandomExtensions__GetRandomValueInRange
                             ((UnityEngine_Vector2_o)
                              (pWVar5->fields)._timeToRemainCamouflagedRange.fields);
          this->_timeToUncamouflage = fVar16 + fVar15;
          (**(code **)(*plVar12 + 0x1f8))(plVar12,7,*(undefined8 *)(*plVar12 + 0x200));
          if ((((this->_statCharacter !=
                 (World_Characters_Enemies_IEnemyCharacter_o *)0x0) &&
               (FUN_1800043c0(0xe,World_Characters_IStatCharacter_TypeInfo),
               this->_statCharacter != (World_Characters_Enemies_IEnemyCharacter_o *)0x0)
               ) && (lVar13 = FUN_180003600(5,World_Characters_Enemies_IEnemyCharacter_TypeInfo),
                    lVar13 != 0)) &&
             (*(World_Characters_EnemyPassiveCharmController_o **)(lVar13 + 0x50) !=
              (World_Characters_EnemyPassiveCharmController_o *)0x0)) {
            World_Characters_EnemyPassiveCharmController__RegisterPassiveCharmingCloaker
                      (*(World_Characters_EnemyPassiveCharmController_o **)(lVar13 + 0x50),
                       (World_Characters_IPreventPassiveCharming_o *)__this);
            pUVar6 = this->_animator;
            if (*(int *)&(World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog_TypeInfo->_2).
                         field_0x1c == 0) {
              func_0x00018044fe60(World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog_TypeInfo
                                 );
            }
            if (pUVar6 != (UnityEngine_Animator_o *)0x0) {
              UnityEngine_Animator__SetBool
                        (pUVar6,World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog_TypeInfo->
                                static_fields->IS_CAMOUFLAGED_ANIM_HASH,true);
              pUVar6 = this->_animator;
              if (pUVar6 != (UnityEngine_Animator_o *)0x0) {
                UnityEngine_Animator__SetFloat
                          (pUVar6,World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog_TypeInfo
                                  ->static_fields->CAMOUFLAGED_IDLE_SPEED_MULTIPLIER_ANIM_HASH,0.0);
                pWVar7 = this->_aIDetectionController;
                if (pWVar7 != (World_AI_AIDetectionController_o *)0x0) {
                  (pWVar7->fields).__allowAiToStartAttacking = false;
                  if ((pWVar7->fields)._CurrentAttackTarget_k__BackingField !=
                      (World_Characters_IAttackableEntity_o *)0x0) {
                    __this_00 = (pWVar7->fields)._enemyCharmController;
                    if (__this_00 == (World_Characters_Enemies_EnemyCharmController_o *)0x0)
                    goto code_r0x000180727dae;
                    bVar9 = World_Characters_Enemies_EnemyCharmController__get_IsCharmed
                                      (__this_00);
                    if (!bVar9) {
                      World_AI_AIDetectionController__ReleaseAttackTarget(pWVar7);
                    }
                  }
                  this->_attackableEntityToAttack =
                       (World_Characters_IAttackableEntity_o *)0x0;
                  func_0x00018044ee10(&this->_attackableEntityToAttack);
                  pWVar5 = this->_data;
                  if (pWVar5 != (World_Characters_Enemies_Spiderfrog_CamouflageData_Spiderfrog_o *)
                                0x0) {
                    if ((pWVar5->fields)._canMoveWhileCamouflaged != false) {
                      return;
                    }
                    __this_01 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                                this->_canWanderBtVar;
                    if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
                      bVar9 = false;
                      goto code_r0x000180727bd7;
                    }
                  }
                }
              }
            }
          }
        }
      }
      else {
        if (iVar10 != 7) {
          return;
        }
        fVar15 = UnityEngine_Time__get_time();
        pWVar5 = this->_data;
        if (pWVar5 != (World_Characters_Enemies_Spiderfrog_CamouflageData_Spiderfrog_o *)0x0) {
          fVar16 = UnityRandomExtensions__GetRandomValueInRange
                             ((UnityEngine_Vector2_o)
                              (pWVar5->fields)._cooldownUntilNextCamouflagedRange.fields);
          this->_timeWhenCanNextCamouflage = fVar16 + fVar15;
          (**(code **)(*plVar12 + 0x1f8))(plVar12,0,*(undefined8 *)(*plVar12 + 0x200));
          if (((this->_statCharacter != (World_Characters_Enemies_IEnemyCharacter_o *)0x0
               ) && (FUN_1800043c0(0xf,World_Characters_IStatCharacter_TypeInfo),
                    this->_statCharacter !=
                    (World_Characters_Enemies_IEnemyCharacter_o *)0x0)) &&
             ((lVar13 = FUN_180003600(5,World_Characters_Enemies_IEnemyCharacter_TypeInfo),
              lVar13 != 0 &&
              (*(World_Characters_EnemyPassiveCharmController_o **)(lVar13 + 0x50) !=
               (World_Characters_EnemyPassiveCharmController_o *)0x0)))) {
            World_Characters_EnemyPassiveCharmController__UnregisterPassiveCharmingCloaker
                      (*(World_Characters_EnemyPassiveCharmController_o **)(lVar13 + 0x50),
                       (World_Characters_IPreventPassiveCharming_o *)__this);
            pUVar6 = this->_animator;
            if (*(int *)&(World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog_TypeInfo->_2).
                         field_0x1c == 0) {
              func_0x00018044fe60(World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog_TypeInfo
                                 );
            }
            if (pUVar6 != (UnityEngine_Animator_o *)0x0) {
              UnityEngine_Animator__SetBool
                        (pUVar6,World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog_TypeInfo->
                                static_fields->IS_CAMOUFLAGED_ANIM_HASH,false);
              pUVar6 = this->_animator;
              if (pUVar6 != (UnityEngine_Animator_o *)0x0) {
                UnityEngine_Animator__SetFloat
                          (pUVar6,World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog_TypeInfo
                                  ->static_fields->CAMOUFLAGED_IDLE_SPEED_MULTIPLIER_ANIM_HASH,1.0);
                pWVar7 = this->_aIDetectionController;
                if (pWVar7 != (World_AI_AIDetectionController_o *)0x0) {
                  (pWVar7->fields).__allowAiToStartAttacking = true;
                  (pWVar7->fields)._isAttackTargetsDirty = true;
                  this->_attackableEntityToAttack =
                       (World_Characters_IAttackableEntity_o *)0x0;
                  func_0x00018044ee10(&this->_attackableEntityToAttack,0);
                  __this_01 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                              this->_canWanderBtVar;
                  if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
                    bVar9 = true;
code_r0x000180727bd7:
                    BehaviorDesigner_Runtime_SharedVariable<bool>__set_Value
                              (__this_01,bVar9,
                               _Method_BehaviorDesigner_Runtime_SharedVariable<bool>_set_Value__);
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
code_r0x000180727dae:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x727290


void World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog__OnTriggerEnter2D
               (World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog_o *__this,
               UnityEngine_Collider2D_o *other,MethodInfo *method)

{
  System_Collections_Generic_List_Collider2D__o *list;
  code *pcVar1;
  bool bVar2;
  
  if (other != (UnityEngine_Collider2D_o *)0x0) {
    bVar2 = UnityEngine_Collider2D__get_isTrigger(other);
    if (bVar2) {
      bVar2 = UnityEngine_Component__CompareTag
                        ((UnityEngine_Component_o *)other,_Str_Foliage);
      if (bVar2) {
        list = this->_touchingFoliage;
        ListExtensions__AddIfNotExists<object>
                  ((System_Collections_Generic_IList_T__o *)list,(Il2CppObject *)other,
                   _Method_ListExtensions_AddIfNotExists<Collider2D>__);
      }
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x727340


void World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog__OnTriggerExit2D
               (World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog_o *__this,
               UnityEngine_Collider2D_o *other,MethodInfo *method)

{
  System_Collections_Generic_List_Collider2D__o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  if (other != (UnityEngine_Collider2D_o *)0x0) {
    bVar2 = UnityEngine_Collider2D__get_isTrigger(other);
    if (bVar2) {
      bVar2 = UnityEngine_Component__CompareTag
                        ((UnityEngine_Component_o *)other,_Str_Foliage);
      if (bVar2) {
        __this_00 = this->_touchingFoliage;
        if (__this_00 == (System_Collections_Generic_List_Collider2D__o *)0x0)
        goto code_r0x0001807273c4;
        System_Collections_Generic_List<object>__Remove
                  ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)other,
                   _Method_System_Collections_Generic_List<Collider2D>_Remove__);
      }
    }
    return;
  }
code_r0x0001807273c4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x727860


void World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog___ctor
               (World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_List_Collider2D__o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (System_Collections_Generic_List_Collider2D__o *)
              func_0x00018044fd60(System_Collections_Generic_List<Collider2D>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<Collider2D>__ctor__);
  this->_touchingFoliage = __this_00;
  func_0x00018044ee10(&this->_touchingFoliage,__this_00);
  return;
}


// RVA 0x7277e0


void World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_IsCamouflaged);
  World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog_TypeInfo->static_fields->
  IS_CAMOUFLAGED_ANIM_HASH = iVar1;
  iVar1 = UnityEngine_Animator__StringToHash(_Str_CamouflagedIdleSpeedMultiplier);
  World_Characters_Enemies_Spiderfrog_Camouflage_Spiderfrog_TypeInfo->static_fields->
  CAMOUFLAGED_IDLE_SPEED_MULTIPLIER_ANIM_HASH = iVar1;
  return;
}


