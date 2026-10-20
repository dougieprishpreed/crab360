// RVA 0x72cde0


bool World_Characters_Enemies_Mimic_MimicAsFruit__get_IsHiding
               (World_Characters_Enemies_Mimic_MimicAsFruit_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedBool_o *pBVar1;
  System_Func_T__o *pSVar2;
  undefined1 uVar3;
  
  if (this->_isHidingBT == (BehaviorDesigner_Runtime_SharedBool_o *)0x0) {
    return false;
  }
  pBVar1 = this->_isHidingBT;
  if ((pBVar1->fields).super.mGetter == (System_Func_T__o *)0x0) {
    return (pBVar1->fields).super.mValue;
  }
  pSVar2 = (pBVar1->fields).super.mGetter;
  uVar3 = (*(code *)(pSVar2->fields).super.super.invoke_impl)
                    ((pSVar2->fields).super.super.method_code,(pSVar2->fields).super.super.method);
  return (bool)uVar3;
}


// RVA 0x72cdb0


bool World_Characters_Enemies_Mimic_MimicAsFruit__get_HasInitialisedBt
               (World_Characters_Enemies_Mimic_MimicAsFruit_o *__this,MethodInfo *method)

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


// RVA 0x72a8a0


void World_Characters_Enemies_Mimic_MimicAsFruit__Initialization
               (World_Characters_Enemies_Mimic_MimicAsFruit_o *__this,MethodInfo *method)

{
  float fVar1;
  World_AI_AIDetectionController_o *__this_00;
  Helpers_Events_EventBinder_o *pHVar2;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  Helpers_Events_Event_o *source_00;
  MoreMountains_TopDownEngine_Character_o *pMVar3;
  MoreMountains_TopDownEngine_Health_o *pMVar4;
  UnityEngine_Transform_o *__this_01;
  code *pcVar5;
  float fVar6;
  Il2CppObject *pIVar7;
  longlong lVar8;
  System_Action_T0__T1__T2__T3__o *listener;
  System_Action_o *listener_00;
  System_Delegate_o *b;
  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *pMVar9;
  UnityEngine_Vector3_o *pUVar10;
  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *pMVar11;
  UnityEngine_Vector3_o UStack_18;
  
  MoreMountains_TopDownEngine_CharacterAbility__Initialization
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  __this_00 = this->_aiDetectionController;
  if (__this_00 != (World_AI_AIDetectionController_o *)0x0) {
    pHVar2 = this->_eventBinder;
    if ((__this_00->fields).__enemyCharacter == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
      pIVar7 = UnityEngine_Component__GetComponent<object>
                         ((UnityEngine_Component_o *)__this_00,
                          _Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__);
      (__this_00->fields).__enemyCharacter = (World_Characters_Enemies_IEnemyCharacter_o *)pIVar7;
      func_0x00018044ee10(&(__this_00->fields).__enemyCharacter,pIVar7);
    }
    if ((__this_00->fields).__enemyCharacter != (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
      lVar8 = FUN_180003600(4,World_Characters_IStatCharacter_TypeInfo);
      if (lVar8 != 0) {
        source = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(lVar8 + 0x108);
        listener = (System_Action_T0__T1__T2__T3__o *)
                   func_0x00018044fd60(System_Action<EICCharacterAttack>_TypeInfo);
        System_Action<object>___ctor();
        if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                    (pHVar2,source,listener,false,1000,
                     _Method_Helpers_Events_EventBinder_Bind<EICCharacterAttack>__);
          pHVar2 = this->_eventBinder;
          if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(World_WorldEvents_TypeInfo);
          }
          source_00 = World_WorldEvents_TypeInfo->static_fields->TerraformComplete;
          listener_00 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
          Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
          if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
            Helpers_Events_EventBinder__Bind
                      (pHVar2,source_00,listener_00,false,1000);
            pMVar3 = this->super._character;
            if ((pMVar3 != (MoreMountains_TopDownEngine_Character_o *)0x0) &&
               (pMVar4 = (pMVar3->fields).CharacterHealth,
               pMVar4 != (MoreMountains_TopDownEngine_Health_o *)0x0)) {
              pMVar9 = (pMVar4->fields).OnTookHit;
              b = (System_Delegate_o *)
                  func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo)
              ;
              System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
              pMVar9 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)
                       System_Delegate__Combine((System_Delegate_o *)pMVar9,b);
              if (pMVar9 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
                (pMVar4->fields).OnTookHit =
                     (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
                pMVar11 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
              }
              else {
                pMVar11 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
                if (pMVar9->klass == MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo)
                {
                  pMVar11 = pMVar9;
                }
                if (pMVar11 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
                  FUN_18044ee50(pMVar9);
                  pcVar5 = (code *)swi(3);
                  (*pcVar5)();
                  return;
                }
                (pMVar4->fields).OnTookHit = pMVar11;
                pMVar11 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
                if (pMVar9->klass == MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo)
                {
                  pMVar11 = pMVar9;
                }
                if (pMVar11 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
                  FUN_18044ee50(pMVar9,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo
                               );
                  pcVar5 = (code *)swi(3);
                  (*pcVar5)();
                  return;
                }
              }
              func_0x00018044ee10(&(pMVar4->fields).OnTookHit,pMVar11);
              __this_01 = this->_shadow;
              if (__this_01 != (UnityEngine_Transform_o *)0x0) {
                pUVar10 = UnityEngine_Transform__get_localPosition
                                    (&UStack_18,__this_01);
                fVar6 = (pUVar10->fields).y;
                fVar1 = (pUVar10->fields).z;
                this->_defaultShadowOffset.fields.x = (pUVar10->fields).x;
                this->_defaultShadowOffset.fields.y = fVar6;
                this->_defaultShadowOffset.fields.z = fVar1;
                return;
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


// RVA 0x72ac90


void World_Characters_Enemies_Mimic_MimicAsFruit__OnDestroy
               (World_Characters_Enemies_Mimic_MimicAsFruit_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  MoreMountains_TopDownEngine_Character_o *pMVar1;
  MoreMountains_TopDownEngine_Health_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  System_Delegate_o *value;
  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *pMVar5;
  MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *pMVar6;
  
  MoreMountains_TopDownEngine_CharacterAbility__OnDestroy
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  __this_00 = this->_eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    pMVar1 = this->super._character;
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar4) {
      pMVar1 = this->super._character;
      if (pMVar1 == (MoreMountains_TopDownEngine_Character_o *)0x0) goto code_r0x00018072ae23;
      pMVar2 = (pMVar1->fields).CharacterHealth;
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
        pMVar1 = this->super._character;
        if ((pMVar1 == (MoreMountains_TopDownEngine_Character_o *)0x0) ||
           (pMVar2 = (pMVar1->fields).CharacterHealth,
           pMVar2 == (MoreMountains_TopDownEngine_Health_o *)0x0)) goto code_r0x00018072ae23;
        pMVar5 = (pMVar2->fields).OnTookHit;
        value = (System_Delegate_o *)
                func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
        System_Action<DataPoint<CinemachineSplineDollyLookAtTargets_Item>>___ctor();
        pMVar5 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)
                 System_Delegate__Remove((System_Delegate_o *)pMVar5,value);
        if (pMVar5 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
          (pMVar2->fields).OnTookHit = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0
          ;
        }
        else {
          pMVar6 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
          if (pMVar5->klass == MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
            pMVar6 = pMVar5;
          }
          if (pMVar6 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
            FUN_18044ee50(pMVar5,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
          (pMVar2->fields).OnTookHit = pMVar6;
          pMVar6 = (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0;
          if (pMVar5->klass == MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo) {
            pMVar6 = pMVar5;
          }
          if (pMVar6 == (MoreMountains_TopDownEngine_Health_OnTookHitDelegate_o *)0x0) {
            FUN_18044ee50(pMVar5,MoreMountains_TopDownEngine_Health_OnTookHitDelegate_TypeInfo);
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
        }
        func_0x00018044ee10(&(pMVar2->fields).OnTookHit);
      }
    }
    return;
  }
code_r0x00018072ae23:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x72af80


void World_Characters_Enemies_Mimic_MimicAsFruit__OnEnable
               (World_Characters_Enemies_Mimic_MimicAsFruit_o *__this,MethodInfo *method)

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
  MethodInfo *in_R8;
  longlong lVar16;
  bool bVar17;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  pWVar7 = this->_aiDetectionController;
  if (pWVar7 == (World_AI_AIDetectionController_o *)0x0) {
code_r0x00018072b01b:
    /*NullRef*/ THROW();
    return;
  }
  pTVar8 = (pWVar7->fields).TriggerWhenBehaviourTreeReady;
  pSVar12 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pTVar8 == (TriggerWhenReadyEvent_o *)0x0) goto code_r0x00018072b01b;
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


// RVA 0x72ae50


void World_Characters_Enemies_Mimic_MimicAsFruit__OnDisable
               (World_Characters_Enemies_Mimic_MimicAsFruit_o *__this,MethodInfo *method)

{
  BehaviorDesigner_Runtime_SharedBool_o **ppBVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_o *pWVar4;
  UnityEngine_Behaviour_o *__this_00;
  World_AI_AIDetectionController_o *pWVar5;
  TriggerWhenReadyEvent_o *pTVar6;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_01;
  code *pcVar7;
  bool bVar8;
  World_Characters_IAttackableEntity_o *entity;
  ulonglong uVar9;
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  pWVar4 = this->_WhoWillThrow_k__BackingField;
  bVar8 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar4,(UnityEngine_Object_o *)0x0);
  if (bVar8) {
    pWVar4 = this->_WhoWillThrow_k__BackingField;
    if (pWVar4 == (World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_o *)0x0)
    goto code_r0x00018072af74;
    entity = World_Evolutions_Abilities_Attacks_EICCharacterAttack__get_AttackableEntityOwner
                       ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)pWVar4);
    World_Characters_Enemies_Mimic_MimicAsFruit__TryPutdown(__this,entity);
  }
  __this_00 = (UnityEngine_Behaviour_o *)this->_physicalCollider;
  if (__this_00 != (UnityEngine_Behaviour_o *)0x0) {
    UnityEngine_Behaviour__set_enabled(__this_00,true);
    World_Characters_Enemies_Mimic_MimicAsFruit__StopHidingAsAnIndividual
              (__this,(World_Characters_IAttackableEntity_o *)0x0,1.0);
    pWVar5 = this->_aiDetectionController;
    if ((pWVar5 != (World_AI_AIDetectionController_o *)0x0) &&
       (pTVar6 = (pWVar5->fields).TriggerWhenBehaviourTreeReady,
       pTVar6 != (TriggerWhenReadyEvent_o *)0x0)) {
      if ((pTVar6->fields).super._IsReady_k__BackingField != false) {
        __this_01 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->_isHidingBT;
        if (__this_01 == (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0)
        goto code_r0x00018072af74;
        BehaviorDesigner_Runtime_SharedVariable<bool>__set_Value
                  (__this_01,false,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_set_Value__
                  );
      }
      ppBVar1 = &this->_isHidingBT;
      this->_isHidingBT = (BehaviorDesigner_Runtime_SharedBool_o *)0x0;
      if (_DAT_184bfa5b8 != 0) {
        uVar9 = (ulonglong)((uint)((ulonglong)ppBVar1 >> 0x12) & 0x7fff);
        do {
          uVar3 = *(ulonglong *)(uVar9 * 8 + 0x184c42760);
          puVar2 = (ulonglong *)(uVar9 * 8 + 0x184c42760);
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
  }
code_r0x00018072af74:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x72aba0


void World_Characters_Enemies_Mimic_MimicAsFruit__OnAiBtReady
               (World_Characters_Enemies_Mimic_MimicAsFruit_o *__this,MethodInfo *method)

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
  
  if (cRam0000000184bde994 == '\0') {
    il2cpp_init_metadata(&Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedBool>__)
    ;
    il2cpp_init_metadata(&Str_IsHiding);
    cRam0000000184bde994 = '\x01';
  }
  pWVar4 = this->_aiDetectionController;
  if ((pWVar4 != (World_AI_AIDetectionController_o *)0x0) &&
     (__this_00 = (pWVar4->fields)._behaviourTreeWrapper,
     __this_00 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0)) {
    pBVar6 = (BehaviorDesigner_Runtime_SharedBool_o *)
             AI_BehaviourTreeManagement_BehaviourTreeWrapper__GetVariable<object>
                       (__this_00,_Str_IsHiding,
                        _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedBool>__
                       );
    ppBVar1 = &this->_isHidingBT;
    this->_isHidingBT = pBVar6;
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


// RVA 0x72b110


void World_Characters_Enemies_Mimic_MimicAsFruit__OnTookHit
               (World_Characters_Enemies_Mimic_MimicAsFruit_o *__this,
               MoreMountains_TopDownEngine_HitResponseInfo_o *hitResponseInfo,MethodInfo *method)

{
  float fVar1;
  MoreMountains_TopDownEngine_Health_o *__this_00;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *pUVar4;
  float attention;
  World_Characters_IAttackableEntity_o *apWStackX_10 [3];
  
  apWStackX_10[0] = (World_Characters_IAttackableEntity_o *)0x0;
  pUVar4 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018072b21a;
  bVar3 = UnityEngine_GameObject__get_activeInHierarchy(pUVar4);
  if (bVar3) {
    bVar3 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)(hitResponseInfo->fields).Instigator,
                       (UnityEngine_Object_o *)0x0);
    if (!bVar3) {
      bVar3 = GameObjectExtensions__TryGetIAttackableEntity
                        ((hitResponseInfo->fields).Instigator,apWStackX_10);
      if (bVar3) {
        fVar1 = (hitResponseInfo->fields).ActualDamageTaken;
        attention = 1.0;
        if (1.0 <= fVar1) {
          attention = fVar1;
        }
        World_Characters_Enemies_Mimic_MimicAsFruit__StopHidingAsAPack
                  (__this,apWStackX_10[0],attention);
      }
      __this_00 = this->super._health;
      if (__this_00 == (MoreMountains_TopDownEngine_Health_o *)0x0) {
code_r0x00018072b21a:
        /*NullRef*/ THROW();
        return;
      }
      bVar3 = MoreMountains_TopDownEngine_Health__get_IsAlive(__this_00);
      if (!bVar3) {
        pUVar4 = this->_legendaryFruitShimmer;
        if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018072b21a;
        UnityEngine_GameObject__SetActive(pUVar4,false);
      }
    }
  }
  return;
}


// RVA 0x72b8d0


void World_Characters_Enemies_Mimic_MimicAsFruit__StartHidingAsAPack
               (World_Characters_Enemies_Mimic_MimicAsFruit_o *__this,MethodInfo *method)

{
  World_AI_PackBehaviour_EntityPackGroup_o *pWVar1;
  System_Collections_Generic_List_PackEntity__o *pSVar2;
  System_Collections_Generic_List_PackEntity__c *pSVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  World_AI_AIDetectionController_o *__this_00;
  code *pcVar5;
  ushort uVar12;
  ushort uVar13;
  bool bVar6;
  char cVar7;
  int iVar8;
  World_AI_PackBehaviour_PackEntity_o *pWVar9;
  Il2CppMethodPointer *ppIVar10;
  UnityEngine_Component_o *__this_01;
  UnityEngine_Object_o *x;
  World_Characters_Enemies_Mimic_MimicAsFruit_o *__this_02;
  World_Characters_IStatCharacter_o *pWVar11;
  uint uVar14;
  ulonglong uVar15;
  
  pWVar9 = this->_packEntity;
  if (pWVar9 != (World_AI_PackBehaviour_PackEntity_o *)0x0) {
    if ((pWVar9->fields)._PackGroup_k__BackingField ==
        (World_AI_PackBehaviour_EntityPackGroup_o *)0x0) {
      World_Characters_Enemies_Mimic_MimicAsFruit__StartHidingAsAnIndividual
                (__this);
      return;
    }
    uVar15 = 0;
    uVar14 = 0;
    while ((pWVar1 = (pWVar9->fields)._PackGroup_k__BackingField,
           pWVar1 != (World_AI_PackBehaviour_EntityPackGroup_o *)0x0 &&
           (pSVar2 = (pWVar1->fields)._entitiesInPack,
           pSVar2 != (System_Collections_Generic_List_PackEntity__o *)0x0))) {
      pSVar3 = pSVar2->klass;
      uVar13._0_1_ = (pSVar3->_2).rank;
      uVar13._1_1_ = (pSVar3->_2).minimumAlignment;
      if (uVar13 != 0) {
        pIVar4 = (pSVar3->_1).interfaceOffsets;
        uVar12 = 0;
        do {
          if (pIVar4[uVar12].interfaceType ==
              (Il2CppClass *)System_Collections_Generic_IReadOnlyCollection<PackEntity>_TypeInfo) {
            ppIVar10 = &(&(pSVar3->vtable)._0_Equals)[pIVar4[uVar12].offset].methodPtr;
            goto code_r0x00018072b9d6;
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < uVar13);
      }
      ppIVar10 = (Il2CppMethodPointer *)
                 FUN_18044cf50(pSVar2,
                               System_Collections_Generic_IReadOnlyCollection<PackEntity>_TypeInfo,0
                              );
code_r0x00018072b9d6:
      iVar8 = (**ppIVar10)(pSVar2,(MethodInfo *)ppIVar10[1]);
      if (iVar8 <= (int)uVar14) {
        return;
      }
      pWVar9 = this->_packEntity;
      if (((pWVar9 == (World_AI_PackBehaviour_PackEntity_o *)0x0) ||
          (pWVar1 = (pWVar9->fields)._PackGroup_k__BackingField,
          pWVar1 == (World_AI_PackBehaviour_EntityPackGroup_o *)0x0)) ||
         (pSVar2 = (pWVar1->fields)._entitiesInPack,
         pSVar2 == (System_Collections_Generic_List_PackEntity__o *)0x0)) break;
      pSVar3 = pSVar2->klass;
      uVar12._0_1_ = (pSVar3->_2).rank;
      uVar12._1_1_ = (pSVar3->_2).minimumAlignment;
      if (uVar12 != 0) {
        pIVar4 = (pSVar3->_1).interfaceOffsets;
        uVar13 = 0;
        do {
          if (pIVar4[uVar13].interfaceType ==
              (Il2CppClass *)System_Collections_Generic_IReadOnlyList<PackEntity>_TypeInfo) {
            ppIVar10 = &(&(pSVar3->vtable)._0_Equals)[pIVar4[uVar13].offset].methodPtr;
            goto code_r0x00018072ba66;
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 < uVar12);
      }
      ppIVar10 = (Il2CppMethodPointer *)
                 FUN_18044cf50(pSVar2,System_Collections_Generic_IReadOnlyList<PackEntity>_TypeInfo,
                               0);
code_r0x00018072ba66:
      __this_01 = (UnityEngine_Component_o *)(**ppIVar10)(pSVar2,uVar15);
      if (__this_01 == (UnityEngine_Component_o *)0x0) break;
      x = (UnityEngine_Object_o *)
          UnityEngine_Component__GetComponent<object>
                    (__this_01,_Method_UnityEngine_Component_GetComponent<AIDetectionController>__);
      bVar6 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
      if (bVar6) {
        if (x == (UnityEngine_Object_o *)0x0) break;
        if ((x[0x10].klass == (UnityEngine_Object_c *)0x0) && (x[0x15].monitor == (void *)0x0))
        goto code_r0x00018072bada;
      }
      else {
code_r0x00018072bada:
        if ((MoreMountains_TopDownEngine_Character_o *)__this_01[5].monitor ==
            (MoreMountains_TopDownEngine_Character_o *)0x0) break;
        __this_02 = (World_Characters_Enemies_Mimic_MimicAsFruit_o *)
                    MoreMountains_TopDownEngine_Character__FindAbility<object>
                              ((MoreMountains_TopDownEngine_Character_o *)__this_01[5].monitor,
                               _Method_MoreMountains_TopDownEngine_Character_FindAbility<MimicAsFruit>__
                              );
        bVar6 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)__this_02,(UnityEngine_Object_o *)0x0);
        if (bVar6) {
          if (__this_02 == (World_Characters_Enemies_Mimic_MimicAsFruit_o *)0x0) break;
          bVar6 = World_Characters_Enemies_Mimic_MimicAsFruit__get_IsHiding
                            (__this_02);
          if (!bVar6) {
            __this_00 = (__this_02->fields)._aiDetectionController;
            if ((__this_00 == (World_AI_AIDetectionController_o *)0x0) ||
               (pWVar11 = World_AI_AIDetectionController__get_EnemyCharacter
                                    (__this_00),
               pWVar11 == (World_Characters_IStatCharacter_o *)0x0)) break;
            cVar7 = FUN_180003600(0xd);
            if (cVar7 != '\0') {
              World_Characters_Enemies_Mimic_MimicAsFruit__StartHidingAsAnIndividual
                        (__this_02);
            }
          }
        }
      }
      pWVar9 = this->_packEntity;
      uVar14 = (int)uVar15 + 1;
      uVar15 = (ulonglong)uVar14;
      if (pWVar9 == (World_AI_PackBehaviour_PackEntity_o *)0x0) break;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x72bbf0


void World_Characters_Enemies_Mimic_MimicAsFruit__StartHidingAsAnIndividual
               (World_Characters_Enemies_Mimic_MimicAsFruit_o *__this,MethodInfo *method)

{
  int iVar1;
  World_AI_AIDetectionController_o *pWVar2;
  TriggerWhenReadyEvent_o *pTVar3;
  UnityEngine_Animator_o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_01;
  UnityEngine_GameObject_o *__this_02;
  World_Characters_Enemies_Mimic_MimicAsFruitData_o *pWVar4;
  World_Characters_Enemies_IEnemyCharacter_o *pWVar5;
  World_Characters_Enemies_EnemyCharmController_o *pWVar6;
  World_Characters_EnemyPassiveCharmController_o *__this_03;
  Helpers_Events_Event_MimicAsFruit__o *__this_04;
  code *pcVar7;
  bool bVar8;
  Il2CppObject *pIVar9;
  World_Statuses_StatusController_o *__this_05;
  World_Characters_AMovementController_o *__this_06;
  longlong lVar10;
  World_HeatAndCold_ACharacterThermometer_o *__this_07;
  float fVar11;
  
  pWVar2 = this->_aiDetectionController;
  if ((pWVar2 != (World_AI_AIDetectionController_o *)0x0) &&
     (pTVar3 = (pWVar2->fields).TriggerWhenBehaviourTreeReady,
     pTVar3 != (TriggerWhenReadyEvent_o *)0x0)) {
    if ((pTVar3->fields).super._IsReady_k__BackingField == false) {
      return;
    }
    __this_00 = this->super._animator;
    if (*(int *)&(World_Characters_Enemies_Mimic_MimicAsFruit_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_Characters_Enemies_Mimic_MimicAsFruit_TypeInfo);
    }
    if (__this_00 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__SetBool
                (__this_00,
                 World_Characters_Enemies_Mimic_MimicAsFruit_TypeInfo->static_fields->
                 IS_HIDING_ANIMATOR_HASH,true);
      __this_01 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->_isHidingBT;
      if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
        BehaviorDesigner_Runtime_SharedVariable<bool>__set_Value
                  (__this_01,true,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_set_Value__)
        ;
        pWVar2 = this->_aiDetectionController;
        if ((pWVar2 != (World_AI_AIDetectionController_o *)0x0) &&
           (__this_02 = this->_legendaryFruitShimmer,
           __this_02 != (UnityEngine_GameObject_o *)0x0)) {
          iVar1 = (pWVar2->fields)._enemyRank;
          UnityEngine_GameObject__SetActive(__this_02,iVar1 == 2);
          if (iVar1 == 2) {
            pWVar2 = this->_aiDetectionController;
            if (pWVar2 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x00018072c0a4;
            if ((pWVar2->fields).__enemyCharacter ==
                (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
              pIVar9 = UnityEngine_Component__GetComponent<object>
                                 ((UnityEngine_Component_o *)pWVar2,
                                  _Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__);
              (pWVar2->fields).__enemyCharacter =
                   (World_Characters_Enemies_IEnemyCharacter_o *)pIVar9;
              func_0x00018044ee10(&(pWVar2->fields).__enemyCharacter,pIVar9);
            }
            if (((pWVar2->fields).__enemyCharacter ==
                 (World_Characters_Enemies_IEnemyCharacter_o *)0x0) ||
               (__this_05 = (World_Statuses_StatusController_o *)FUN_180003600(3),
               __this_05 == (World_Statuses_StatusController_o *)0x0)) goto code_r0x00018072c0a4;
            World_Statuses_StatusController__SetAlpha(__this_05,false);
          }
          fVar11 = UnityEngine_Time__get_time();
          pWVar4 = this->_mimicAsFruitData;
          this->_timeStartedHiding = fVar11;
          if (pWVar4 != (World_Characters_Enemies_Mimic_MimicAsFruitData_o *)0x0) {
            pWVar2 = this->_aiDetectionController;
            this->_timeToStopHiding = fVar11 + (pWVar4->fields)._maxTimeAsAFruit;
            if (pWVar2 != (World_AI_AIDetectionController_o *)0x0) {
              if ((pWVar2->fields).__enemyCharacter ==
                  (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
                pIVar9 = UnityEngine_Component__GetComponent<object>
                                   ((UnityEngine_Component_o *)pWVar2,
                                    _Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__);
                (pWVar2->fields).__enemyCharacter =
                     (World_Characters_Enemies_IEnemyCharacter_o *)pIVar9;
                func_0x00018044ee10(&(pWVar2->fields).__enemyCharacter,pIVar9);
              }
              if (((pWVar2->fields).__enemyCharacter !=
                   (World_Characters_Enemies_IEnemyCharacter_o *)0x0) &&
                 (__this_06 = (World_Characters_AMovementController_o *)
                              FUN_180003600(2,World_Characters_Enemies_IEnemyCharacter_TypeInfo),
                 __this_06 != (World_Characters_AMovementController_o *)0x0)) {
                (*(code *)__this_06->klass[1]._1.name)(__this_06,__this_06->klass[1]._1.namespaze);
                World_Characters_AMovementController__DisableMovement
                          (__this_06,
                           (World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this);
                pWVar2 = this->_aiDetectionController;
                if (pWVar2 != (World_AI_AIDetectionController_o *)0x0) {
                  if ((pWVar2->fields).__enemyCharacter ==
                      (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
                    pIVar9 = UnityEngine_Component__GetComponent<object>
                                       ((UnityEngine_Component_o *)pWVar2,
                                        _Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__
                                       );
                    (pWVar2->fields).__enemyCharacter =
                         (World_Characters_Enemies_IEnemyCharacter_o *)pIVar9;
                    func_0x00018044ee10(&(pWVar2->fields).__enemyCharacter,pIVar9);
                  }
                  pWVar5 = (pWVar2->fields).__enemyCharacter;
                  if (pWVar5 != (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
                    FUN_1800043c0(0xe,World_Characters_IStatCharacter_TypeInfo,pWVar5,__this);
                    pWVar2 = this->_aiDetectionController;
                    if (((pWVar2 != (World_AI_AIDetectionController_o *)0x0) &&
                        (pWVar6 = (pWVar2->fields)._enemyCharmController,
                        pWVar6 != (World_Characters_Enemies_EnemyCharmController_o *)0x0)) &&
                       (__this_03 = (pWVar6->fields)._passiveCharmController,
                       __this_03 != (World_Characters_EnemyPassiveCharmController_o *)0x0)) {
                      World_Characters_EnemyPassiveCharmController__RegisterPassiveCharmingCloaker
                                (__this_03,(World_Characters_IPreventPassiveCharming_o *)__this);
                      pWVar2 = this->_aiDetectionController;
                      if (pWVar2 != (World_AI_AIDetectionController_o *)0x0) {
                        if (DAT_184bde9c4 == '\0') {
                          il2cpp_init_metadata(&
                                        Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__
                                       );
                          DAT_184bde9c4 = '\x01';
                        }
                        if ((pWVar2->fields).__enemyCharacter ==
                            (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
                          pIVar9 = UnityEngine_Component__GetComponent<object>
                                             ((UnityEngine_Component_o *)pWVar2,
                                              _Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__
                                             );
                          (pWVar2->fields).__enemyCharacter =
                               (World_Characters_Enemies_IEnemyCharacter_o *)pIVar9;
                          func_0x00018044ee10(&(pWVar2->fields).__enemyCharacter,pIVar9);
                        }
                        if ((((pWVar2->fields).__enemyCharacter !=
                              (World_Characters_Enemies_IEnemyCharacter_o *)0x0) &&
                            (lVar10 = FUN_180003600(4,World_Characters_IStatCharacter_TypeInfo),
                            lVar10 != 0)) && (*(longlong *)(lVar10 + 0x120) != 0)) {
                          *(undefined1 *)(*(longlong *)(lVar10 + 0x120) + 0x50) = 0;
                          pWVar2 = this->_aiDetectionController;
                          if (pWVar2 != (World_AI_AIDetectionController_o *)0x0) {
                            if ((pWVar2->fields)._preventFleeing != true) {
                              (pWVar2->fields)._preventFleeing = true;
                              (pWVar2->fields)._isFleeTargetsDirty = true;
                            }
                            pWVar2 = this->_aiDetectionController;
                            if (pWVar2 != (World_AI_AIDetectionController_o *)0x0) {
                              if (DAT_184bde9c4 == '\0') {
                                il2cpp_init_metadata(&
                                              Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__
                                             );
                                DAT_184bde9c4 = '\x01';
                              }
                              if ((pWVar2->fields).__enemyCharacter ==
                                  (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
                                pIVar9 = UnityEngine_Component__GetComponent<object>
                                                   ((UnityEngine_Component_o *)pWVar2,
                                                                                                        
                                                  _Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__
                                                  );
                                (pWVar2->fields).__enemyCharacter =
                                     (World_Characters_Enemies_IEnemyCharacter_o *)pIVar9;
                                func_0x00018044ee10(&(pWVar2->fields).__enemyCharacter,pIVar9);
                              }
                              if ((pWVar2->fields).__enemyCharacter !=
                                  (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
                                __this_07 = (World_HeatAndCold_ACharacterThermometer_o *)
                                            FUN_180003600(8);
                                bVar8 = UnityEngine_Object__op_Inequality
                                                  ((UnityEngine_Object_o *)__this_07,
                                                   (UnityEngine_Object_o *)0x0);
                                if (bVar8) {
                                  if (__this_07 == (World_HeatAndCold_ACharacterThermometer_o *)0x0)
                                  goto code_r0x00018072c0a4;
                                  World_HeatAndCold_ACharacterThermometer__RegisterTemperatureDamageCloaker
                                            (__this_07,
                                             (World_Characters_ITemperatureDamageCloaker_o *)__this);
                                }
                                __this_04 = this->HideStateChanged;
                                if (__this_04 == (Helpers_Events_Event_MimicAsFruit__o *)0x0) {
                                  return;
                                }
                                Helpers_Events_Event<object>__Invoke
                                          ((Helpers_Events_Event_T0__o *)__this_04,
                                           (Il2CppObject *)__this,
                                           _Method_Helpers_Events_Event<MimicAsFruit>_Invoke__);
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
        }
      }
    }
  }
code_r0x00018072c0a4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x72c0b0


void World_Characters_Enemies_Mimic_MimicAsFruit__StopHidingAsAPack
               (World_Characters_Enemies_Mimic_MimicAsFruit_o *__this,
               World_Characters_IAttackableEntity_o *entityToDrawAttentionTo,float attention,
               MethodInfo *method)

{
  World_AI_PackBehaviour_EntityPackGroup_o *pWVar1;
  System_Collections_Generic_List_PackEntity__o *pSVar2;
  System_Collections_Generic_List_PackEntity__c *pSVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  ushort uVar11;
  ushort uVar12;
  bool bVar6;
  int iVar7;
  World_AI_PackBehaviour_PackEntity_o *pWVar8;
  Il2CppMethodPointer *ppIVar9;
  longlong lVar10;
  World_Characters_Enemies_Mimic_MimicAsFruit_o *__this_00;
  uint uVar13;
  ulonglong uVar14;
  
  pWVar8 = this->_packEntity;
  if (pWVar8 != (World_AI_PackBehaviour_PackEntity_o *)0x0) {
    if ((pWVar8->fields)._PackGroup_k__BackingField ==
        (World_AI_PackBehaviour_EntityPackGroup_o *)0x0) {
      World_Characters_Enemies_Mimic_MimicAsFruit__StopHidingAsAnIndividual
                (__this,entityToDrawAttentionTo,attention);
      return;
    }
    uVar14 = 0;
    uVar13 = 0;
    while ((pWVar1 = (pWVar8->fields)._PackGroup_k__BackingField,
           pWVar1 != (World_AI_PackBehaviour_EntityPackGroup_o *)0x0 &&
           (pSVar2 = (pWVar1->fields)._entitiesInPack,
           pSVar2 != (System_Collections_Generic_List_PackEntity__o *)0x0))) {
      pSVar3 = pSVar2->klass;
      uVar12._0_1_ = (pSVar3->_2).rank;
      uVar12._1_1_ = (pSVar3->_2).minimumAlignment;
      if (uVar12 != 0) {
        pIVar4 = (pSVar3->_1).interfaceOffsets;
        uVar11 = 0;
        do {
          if (pIVar4[uVar11].interfaceType ==
              (Il2CppClass *)System_Collections_Generic_IReadOnlyCollection<PackEntity>_TypeInfo) {
            ppIVar9 = &(&(pSVar3->vtable)._0_Equals)[pIVar4[uVar11].offset].methodPtr;
            goto code_r0x00018072c1a6;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < uVar12);
      }
      ppIVar9 = (Il2CppMethodPointer *)
                FUN_18044cf50(pSVar2,
                              System_Collections_Generic_IReadOnlyCollection<PackEntity>_TypeInfo,0)
      ;
code_r0x00018072c1a6:
      iVar7 = (**ppIVar9)(pSVar2,(MethodInfo *)ppIVar9[1]);
      if (iVar7 <= (int)uVar13) {
        return;
      }
      pWVar8 = this->_packEntity;
      if (((pWVar8 == (World_AI_PackBehaviour_PackEntity_o *)0x0) ||
          (pWVar1 = (pWVar8->fields)._PackGroup_k__BackingField,
          pWVar1 == (World_AI_PackBehaviour_EntityPackGroup_o *)0x0)) ||
         (pSVar2 = (pWVar1->fields)._entitiesInPack,
         pSVar2 == (System_Collections_Generic_List_PackEntity__o *)0x0)) break;
      pSVar3 = pSVar2->klass;
      uVar11._0_1_ = (pSVar3->_2).rank;
      uVar11._1_1_ = (pSVar3->_2).minimumAlignment;
      if (uVar11 != 0) {
        pIVar4 = (pSVar3->_1).interfaceOffsets;
        uVar12 = 0;
        do {
          if (pIVar4[uVar12].interfaceType ==
              (Il2CppClass *)System_Collections_Generic_IReadOnlyList<PackEntity>_TypeInfo) {
            ppIVar9 = &(&(pSVar3->vtable)._0_Equals)[pIVar4[uVar12].offset].methodPtr;
            goto code_r0x00018072c236;
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < uVar11);
      }
      ppIVar9 = (Il2CppMethodPointer *)
                FUN_18044cf50(pSVar2,System_Collections_Generic_IReadOnlyList<PackEntity>_TypeInfo,0
                             );
code_r0x00018072c236:
      lVar10 = (**ppIVar9)(pSVar2,uVar14);
      if ((lVar10 == 0) ||
         (*(MoreMountains_TopDownEngine_Character_o **)(lVar10 + 0x80) ==
          (MoreMountains_TopDownEngine_Character_o *)0x0)) break;
      __this_00 = (World_Characters_Enemies_Mimic_MimicAsFruit_o *)
                  MoreMountains_TopDownEngine_Character__FindAbility<object>
                            (*(MoreMountains_TopDownEngine_Character_o **)(lVar10 + 0x80),
                             _Method_MoreMountains_TopDownEngine_Character_FindAbility<MimicAsFruit>__
                            );
      bVar6 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
      if (bVar6) {
        if (__this_00 == (World_Characters_Enemies_Mimic_MimicAsFruit_o *)0x0) break;
        World_Characters_Enemies_Mimic_MimicAsFruit__StopHidingAsAnIndividual
                  (__this_00,entityToDrawAttentionTo,attention);
      }
      pWVar8 = this->_packEntity;
      uVar13 = (int)uVar14 + 1;
      uVar14 = (ulonglong)uVar13;
      if (pWVar8 == (World_AI_PackBehaviour_PackEntity_o *)0x0) break;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x72c330


void World_Characters_Enemies_Mimic_MimicAsFruit__StopHidingAsAnIndividual
               (World_Characters_Enemies_Mimic_MimicAsFruit_o *__this,
               World_Characters_IAttackableEntity_o *entityToDrawAttentionTo,float attention,
               MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_o *x;
  World_AI_AIDetectionController_o *pWVar1;
  TriggerWhenReadyEvent_o *pTVar2;
  UnityEngine_Animator_o *__this_00;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_01;
  UnityEngine_GameObject_o *__this_02;
  World_Characters_Enemies_Mimic_MimicAsFruitData_o *pWVar3;
  World_Characters_Enemies_EnemyCharmController_o *pWVar4;
  World_Characters_EnemyPassiveCharmController_o *__this_03;
  Helpers_Events_Event_MimicAsFruit__o *__this_04;
  code *pcVar5;
  bool bVar6;
  World_Characters_IStatCharacter_o *pWVar7;
  World_Statuses_StatusController_o *__this_05;
  Il2CppObject *pIVar8;
  World_Characters_AMovementController_o *__this_06;
  longlong lVar9;
  World_HeatAndCold_ACharacterThermometer_o *__this_07;
  float fVar10;
  
  x = this->_WhoWillThrow_k__BackingField;
  bVar6 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (bVar6) {
    return;
  }
  pWVar1 = this->_aiDetectionController;
  if ((pWVar1 != (World_AI_AIDetectionController_o *)0x0) &&
     (pTVar2 = (pWVar1->fields).TriggerWhenBehaviourTreeReady,
     pTVar2 != (TriggerWhenReadyEvent_o *)0x0)) {
    if ((pTVar2->fields).super._IsReady_k__BackingField == false) {
      return;
    }
    __this_00 = this->super._animator;
    if (*(int *)&(World_Characters_Enemies_Mimic_MimicAsFruit_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_Characters_Enemies_Mimic_MimicAsFruit_TypeInfo);
    }
    if (__this_00 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__SetBool
                (__this_00,
                 World_Characters_Enemies_Mimic_MimicAsFruit_TypeInfo->static_fields->
                 IS_HIDING_ANIMATOR_HASH,false);
      __this_01 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)this->_isHidingBT;
      if (__this_01 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
        BehaviorDesigner_Runtime_SharedVariable<bool>__set_Value
                  (__this_01,false,_Method_BehaviorDesigner_Runtime_SharedVariable<bool>_set_Value__
                  );
        __this_02 = this->_legendaryFruitShimmer;
        if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(__this_02,false);
          pWVar1 = this->_aiDetectionController;
          if (pWVar1 != (World_AI_AIDetectionController_o *)0x0) {
            if ((pWVar1->fields)._enemyRank == 2) {
              pWVar7 = World_AI_AIDetectionController__get_EnemyCharacter(pWVar1);
              if ((pWVar7 == (World_Characters_IStatCharacter_o *)0x0) ||
                 (__this_05 = (World_Statuses_StatusController_o *)
                              FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo),
                 __this_05 == (World_Statuses_StatusController_o *)0x0)) goto code_r0x00018072c7fb;
              World_Statuses_StatusController__SetAlpha(__this_05,true);
            }
            pWVar1 = this->_aiDetectionController;
            if (pWVar1 != (World_AI_AIDetectionController_o *)0x0) {
              if ((pWVar1->fields).__enemyCharacter ==
                  (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
                pIVar8 = UnityEngine_Component__GetComponent<object>
                                   ((UnityEngine_Component_o *)pWVar1,
                                    _Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__);
                (pWVar1->fields).__enemyCharacter =
                     (World_Characters_Enemies_IEnemyCharacter_o *)pIVar8;
                func_0x00018044ee10(&(pWVar1->fields).__enemyCharacter,pIVar8);
              }
              if (((pWVar1->fields).__enemyCharacter !=
                   (World_Characters_Enemies_IEnemyCharacter_o *)0x0) &&
                 (__this_06 = (World_Characters_AMovementController_o *)
                              FUN_180003600(2,World_Characters_Enemies_IEnemyCharacter_TypeInfo),
                 __this_06 != (World_Characters_AMovementController_o *)0x0)) {
                World_Characters_AMovementController__TryEnableMovement
                          (__this_06,
                           (World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this);
                fVar10 = UnityEngine_Time__get_time();
                pWVar3 = this->_mimicAsFruitData;
                if (pWVar3 != (World_Characters_Enemies_Mimic_MimicAsFruitData_o *)0x0) {
                  pWVar1 = this->_aiDetectionController;
                  this->_timeToNextEvaluateHiding =
                       fVar10 + (pWVar3->fields)._minTimeBetweenHiding;
                  if (pWVar1 != (World_AI_AIDetectionController_o *)0x0) {
                    if ((pWVar1->fields).__enemyCharacter ==
                        (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
                      pIVar8 = UnityEngine_Component__GetComponent<object>
                                         ((UnityEngine_Component_o *)pWVar1,
                                          _Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__
                                         );
                      (pWVar1->fields).__enemyCharacter =
                           (World_Characters_Enemies_IEnemyCharacter_o *)pIVar8;
                      func_0x00018044ee10(&(pWVar1->fields).__enemyCharacter,pIVar8);
                    }
                    if ((pWVar1->fields).__enemyCharacter !=
                        (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
                      FUN_1800043c0(0xf,World_Characters_IStatCharacter_TypeInfo);
                      pWVar1 = this->_aiDetectionController;
                      if (((pWVar1 != (World_AI_AIDetectionController_o *)0x0) &&
                          (pWVar4 = (pWVar1->fields)._enemyCharmController,
                          pWVar4 != (World_Characters_Enemies_EnemyCharmController_o *)0x0)) &&
                         (__this_03 = (pWVar4->fields)._passiveCharmController,
                         __this_03 != (World_Characters_EnemyPassiveCharmController_o *)0x0)) {
                        World_Characters_EnemyPassiveCharmController__UnregisterPassiveCharmingCloaker
                                  (__this_03,(World_Characters_IPreventPassiveCharming_o *)__this);
                        pWVar1 = this->_aiDetectionController;
                        if (pWVar1 != (World_AI_AIDetectionController_o *)0x0) {
                          if (DAT_184bde9c4 == '\0') {
                            il2cpp_init_metadata(&
                                          Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__
                                         );
                            DAT_184bde9c4 = '\x01';
                          }
                          if ((pWVar1->fields).__enemyCharacter ==
                              (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
                            pIVar8 = UnityEngine_Component__GetComponent<object>
                                               ((UnityEngine_Component_o *)pWVar1,
                                                _Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__
                                               );
                            (pWVar1->fields).__enemyCharacter =
                                 (World_Characters_Enemies_IEnemyCharacter_o *)pIVar8;
                            func_0x00018044ee10(&(pWVar1->fields).__enemyCharacter,pIVar8);
                          }
                          if ((((pWVar1->fields).__enemyCharacter !=
                                (World_Characters_Enemies_IEnemyCharacter_o *)0x0) &&
                              (lVar9 = FUN_180003600(4,World_Characters_IStatCharacter_TypeInfo),
                              lVar9 != 0)) && (*(longlong *)(lVar9 + 0x120) != 0)) {
                            *(undefined1 *)(*(longlong *)(lVar9 + 0x120) + 0x50) = 1;
                            pWVar1 = this->_aiDetectionController;
                            if (pWVar1 != (World_AI_AIDetectionController_o *)0x0) {
                              if ((pWVar1->fields)._preventFleeing != false) {
                                (pWVar1->fields)._preventFleeing = false;
                                (pWVar1->fields)._isFleeTargetsDirty = true;
                              }
                              pWVar1 = this->_aiDetectionController;
                              if (pWVar1 != (World_AI_AIDetectionController_o *)0x0) {
                                if (DAT_184bde9c4 == '\0') {
                                  il2cpp_init_metadata(&
                                                Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__
                                               );
                                  DAT_184bde9c4 = '\x01';
                                }
                                if ((pWVar1->fields).__enemyCharacter ==
                                    (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
                                  pIVar8 = UnityEngine_Component__GetComponent<object>
                                                     ((UnityEngine_Component_o *)pWVar1,
                                                                                                            
                                                  _Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__
                                                  );
                                  (pWVar1->fields).__enemyCharacter =
                                       (World_Characters_Enemies_IEnemyCharacter_o *)pIVar8;
                                  func_0x00018044ee10(&(pWVar1->fields).__enemyCharacter,pIVar8);
                                }
                                if ((pWVar1->fields).__enemyCharacter !=
                                    (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
                                  __this_07 = (World_HeatAndCold_ACharacterThermometer_o *)
                                              FUN_180003600(8);
                                  bVar6 = UnityEngine_Object__op_Inequality
                                                    ((UnityEngine_Object_o *)__this_07,
                                                     (UnityEngine_Object_o *)0x0);
                                  if (bVar6) {
                                    if (__this_07 ==
                                        (World_HeatAndCold_ACharacterThermometer_o *)0x0)
                                    goto code_r0x00018072c7fb;
                                    World_HeatAndCold_ACharacterThermometer__UnregisterTemperatureDamageCloaker
                                              (__this_07,
                                               (World_Characters_ITemperatureDamageCloaker_o *)
                                               __this);
                                  }
                                  if (entityToDrawAttentionTo !=
                                      (World_Characters_IAttackableEntity_o *)0x0) {
                                    pWVar1 = this->_aiDetectionController;
                                    if (pWVar1 == (World_AI_AIDetectionController_o *)0x0)
                                    goto code_r0x00018072c7fb;
                                    World_AI_AIDetectionController__DrawAttention
                                              (pWVar1,entityToDrawAttentionTo,attention);
                                  }
                                  __this_04 = this->HideStateChanged;
                                  if (__this_04 == (Helpers_Events_Event_MimicAsFruit__o *)0x0) {
                                    return;
                                  }
                                  Helpers_Events_Event<object>__Invoke
                                            ((Helpers_Events_Event_T0__o *)__this_04,
                                             (Il2CppObject *)__this,
                                             _Method_Helpers_Events_Event<MimicAsFruit>_Invoke__);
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
          }
        }
      }
    }
  }
code_r0x00018072c7fb:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x72b490


void World_Characters_Enemies_Mimic_MimicAsFruit__ProcessAbility
               (World_Characters_Enemies_Mimic_MimicAsFruit_o *__this,MethodInfo *method)

{
  World_AI_PackBehaviour_PackEntity_o *__this_00;
  World_Characters_Enemies_Mimic_MimicAsFruitData_o *pWVar1;
  System_Single_array *pSVar2;
  World_Characters_Enemies_EnemyCharmController_o *pWVar3;
  UnityEngine_AI_NavMeshAgent_o *pUVar4;
  World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_o *x;
  TriggerWhenReadyEvent_o *pTVar5;
  UnityEngine_Animator_o *__this_01;
  BehaviorDesigner_Runtime_SharedVariable_bool__o *__this_02;
  UnityEngine_GameObject_o *__this_03;
  World_Characters_EnemyPassiveCharmController_o *__this_04;
  Helpers_Events_Event_MimicAsFruit__o *__this_05;
  code *pcVar6;
  bool bVar7;
  char cVar8;
  int32_t iVar9;
  Il2CppObject *pIVar10;
  World_Characters_Enemies_EnemyDirector_o *__this_06;
  World_Characters_IStatCharacter_o *pWVar11;
  World_Statuses_StatusController_o *__this_07;
  World_Characters_AMovementController_o *__this_08;
  longlong lVar12;
  World_HeatAndCold_ACharacterThermometer_o *__this_09;
  undefined8 unaff_RDI;
  World_AI_AIDetectionController_o *pWVar13;
  undefined8 in_R8;
  undefined8 in_R9;
  float fVar14;
  float fVar15;
  undefined4 unaff_XMM6_Da;
  undefined4 unaff_XMM6_Db;
  undefined4 unaff_XMM6_Dc;
  undefined4 unaff_XMM6_Dd;
  undefined8 uVar16;
  undefined8 uVar17;
  
  uVar16 = CONCAT44(unaff_XMM6_Db,unaff_XMM6_Da);
  uVar17 = CONCAT44(unaff_XMM6_Dd,unaff_XMM6_Dc);
  if (cRam0000000184bde99a == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__,method,in_R8,in_R9,
                  uVar16,uVar17);
    il2cpp_init_metadata(&World_Characters_Enemies_IEnemyCharacter_TypeInfo);
    il2cpp_init_metadata();
    cRam0000000184bde99a = '\x01';
  }
  fVar14 = UnityEngine_Time__get_time();
  if (this->_isHidingBT == (BehaviorDesigner_Runtime_SharedBool_o *)0x0) {
    pWVar13 = this->_aiDetectionController;
  }
  else {
    bVar7 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                      ((BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                       this->_isHidingBT,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
    pWVar13 = this->_aiDetectionController;
    if (bVar7) {
      if ((pWVar13 == (World_AI_AIDetectionController_o *)0x0) ||
         (pWVar3 = (pWVar13->fields)._enemyCharmController,
         pWVar3 == (World_Characters_Enemies_EnemyCharmController_o *)0x0))
      goto code_r0x00018072b7fe;
      bVar7 = World_Characters_Enemies_EnemyCharmController__get_IsCharmed(pWVar3)
      ;
      if (!bVar7) {
        pWVar1 = this->_mimicAsFruitData;
        if (pWVar1 == (World_Characters_Enemies_Mimic_MimicAsFruitData_o *)0x0)
        goto code_r0x00018072b7fe;
        if (((pWVar1->fields)._canUnhideSelfAfterTimeout != false) &&
           (this->_timeToStopHiding <= fVar14)) {
          __this_06 = (World_Characters_Enemies_EnemyDirector_o *)
                      Singleton_get_Instance(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
          pWVar13 = this->_aiDetectionController;
          if ((pWVar13 == (World_AI_AIDetectionController_o *)0x0) ||
             (pWVar11 = World_AI_AIDetectionController__get_EnemyCharacter
                                  (pWVar13),
             __this_06 == (World_Characters_Enemies_EnemyDirector_o *)0x0))
          goto code_r0x00018072b7fe;
          bVar7 = World_Characters_Enemies_EnemyDirector__IsEnemyOnScreen
                            (__this_06,(World_Characters_Enemies_IEnemyCharacter_o *)pWVar11);
          if (!bVar7) {
            World_Characters_Enemies_Mimic_MimicAsFruit__StopHidingAsAPack
                      (__this,(World_Characters_IAttackableEntity_o *)0x0,1.0);
          }
        }
        if (fVar14 < this->_timeStartedHiding + 0.5) {
          return;
        }
        pWVar13 = this->_aiDetectionController;
        if ((pWVar13 == (World_AI_AIDetectionController_o *)0x0) ||
           (pWVar11 = World_AI_AIDetectionController__get_EnemyCharacter(pWVar13),
           pWVar11 == (World_Characters_IStatCharacter_o *)0x0)) goto code_r0x00018072b7fe;
        cVar8 = FUN_180003600(9);
        if (cVar8 == '\0') {
          pUVar4 = this->_navMeshAgent;
          if (pUVar4 == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto code_r0x00018072b7fe;
          bVar7 = UnityEngine_AI_NavMeshAgent__get_isOnNavMesh(pUVar4);
          if (!bVar7) {
            return;
          }
          pUVar4 = this->_navMeshAgent;
          if (pUVar4 == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto code_r0x00018072b7fe;
          bVar7 = UnityEngine_AI_NavMeshAgent__get_isStopped(pUVar4);
          if (bVar7) {
            return;
          }
          pUVar4 = this->_navMeshAgent;
          if (pUVar4 == (UnityEngine_AI_NavMeshAgent_o *)0x0) goto code_r0x00018072b7fe;
          bVar7 = UnityEngine_AI_NavMeshAgent__get_hasPath(pUVar4);
          if (!bVar7) {
            return;
          }
        }
      }
      if (cRam0000000184bde999 == '\0') {
        il2cpp_init_metadata(&Method_Helpers_Events_Event<MimicAsFruit>_Invoke__,0,0x3f800000,0,uVar16,
                      uVar17,unaff_RDI);
        il2cpp_init_metadata(&World_Characters_Enemies_IEnemyCharacter_TypeInfo);
        il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
        il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
        il2cpp_init_metadata(&World_Characters_Enemies_Mimic_MimicAsFruit_TypeInfo);
        il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
        il2cpp_init_metadata(&Method_BehaviorDesigner_Runtime_SharedVariable<bool>_set_Value__);
        cRam0000000184bde999 = '\x01';
      }
      x = this->_WhoWillThrow_k__BackingField;
      bVar7 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
      if (bVar7) {
        return;
      }
      pWVar13 = this->_aiDetectionController;
      if ((pWVar13 != (World_AI_AIDetectionController_o *)0x0) &&
         (pTVar5 = (pWVar13->fields).TriggerWhenBehaviourTreeReady,
         pTVar5 != (TriggerWhenReadyEvent_o *)0x0)) {
        if ((pTVar5->fields).super._IsReady_k__BackingField == false) {
          return;
        }
        __this_01 = this->super._animator;
        if (*(int *)&(World_Characters_Enemies_Mimic_MimicAsFruit_TypeInfo->_2).field_0x1c == 0) {
          func_0x00018044fe60(World_Characters_Enemies_Mimic_MimicAsFruit_TypeInfo);
        }
        if (__this_01 != (UnityEngine_Animator_o *)0x0) {
          UnityEngine_Animator__SetBool
                    (__this_01,
                     World_Characters_Enemies_Mimic_MimicAsFruit_TypeInfo->static_fields->
                     IS_HIDING_ANIMATOR_HASH,false);
          __this_02 = (BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                      this->_isHidingBT;
          if (__this_02 != (BehaviorDesigner_Runtime_SharedVariable_bool__o *)0x0) {
            BehaviorDesigner_Runtime_SharedVariable<bool>__set_Value
                      (__this_02,false,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<bool>_set_Value__);
            __this_03 = this->_legendaryFruitShimmer;
            if (__this_03 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(__this_03,false);
              pWVar13 = this->_aiDetectionController;
              if (pWVar13 != (World_AI_AIDetectionController_o *)0x0) {
                if ((pWVar13->fields)._enemyRank == 2) {
                  pWVar11 = World_AI_AIDetectionController__get_EnemyCharacter
                                      (pWVar13);
                  if ((pWVar11 == (World_Characters_IStatCharacter_o *)0x0) ||
                     (__this_07 = (World_Statuses_StatusController_o *)
                                  FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo),
                     __this_07 == (World_Statuses_StatusController_o *)0x0))
                  goto code_r0x00018072c7fb;
                  World_Statuses_StatusController__SetAlpha(__this_07,true);
                }
                pWVar13 = this->_aiDetectionController;
                if (pWVar13 != (World_AI_AIDetectionController_o *)0x0) {
                  if ((pWVar13->fields).__enemyCharacter ==
                      (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
                    pIVar10 = UnityEngine_Component__GetComponent<object>
                                        ((UnityEngine_Component_o *)pWVar13,
                                         _Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__
                                        );
                    (pWVar13->fields).__enemyCharacter =
                         (World_Characters_Enemies_IEnemyCharacter_o *)pIVar10;
                    func_0x00018044ee10(&(pWVar13->fields).__enemyCharacter,pIVar10);
                  }
                  if (((pWVar13->fields).__enemyCharacter !=
                       (World_Characters_Enemies_IEnemyCharacter_o *)0x0) &&
                     (__this_08 = (World_Characters_AMovementController_o *)
                                  FUN_180003600(2,World_Characters_Enemies_IEnemyCharacter_TypeInfo)
                     , __this_08 != (World_Characters_AMovementController_o *)0x0)) {
                    World_Characters_AMovementController__TryEnableMovement
                              (__this_08,
                               (World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this);
                    fVar14 = UnityEngine_Time__get_time();
                    pWVar1 = this->_mimicAsFruitData;
                    if (pWVar1 != (World_Characters_Enemies_Mimic_MimicAsFruitData_o *)0x0) {
                      pWVar13 = this->_aiDetectionController;
                      this->_timeToNextEvaluateHiding =
                           fVar14 + (pWVar1->fields)._minTimeBetweenHiding;
                      if (pWVar13 != (World_AI_AIDetectionController_o *)0x0) {
                        if (DAT_184bde9c4 == '\0') {
                          il2cpp_init_metadata(&
                                        Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__
                                       );
                          DAT_184bde9c4 = '\x01';
                        }
                        if ((pWVar13->fields).__enemyCharacter ==
                            (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
                          pIVar10 = UnityEngine_Component__GetComponent<object>
                                              ((UnityEngine_Component_o *)pWVar13,
                                               _Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__
                                              );
                          (pWVar13->fields).__enemyCharacter =
                               (World_Characters_Enemies_IEnemyCharacter_o *)pIVar10;
                          func_0x00018044ee10(&(pWVar13->fields).__enemyCharacter,pIVar10);
                        }
                        if ((pWVar13->fields).__enemyCharacter !=
                            (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
                          FUN_1800043c0(0xf,World_Characters_IStatCharacter_TypeInfo);
                          pWVar13 = this->_aiDetectionController;
                          if (((pWVar13 != (World_AI_AIDetectionController_o *)0x0) &&
                              (pWVar3 = (pWVar13->fields)._enemyCharmController,
                              pWVar3 != (World_Characters_Enemies_EnemyCharmController_o *)0x0)) &&
                             (__this_04 = (pWVar3->fields)._passiveCharmController,
                             __this_04 != (World_Characters_EnemyPassiveCharmController_o *)0x0)) {
                            World_Characters_EnemyPassiveCharmController__UnregisterPassiveCharmingCloaker
                                      (__this_04,
                                       (World_Characters_IPreventPassiveCharming_o *)__this);
                            pWVar13 = this->_aiDetectionController;
                            if (pWVar13 != (World_AI_AIDetectionController_o *)0x0) {
                              if (DAT_184bde9c4 == '\0') {
                                il2cpp_init_metadata(&
                                              Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__
                                             );
                                DAT_184bde9c4 = '\x01';
                              }
                              if ((pWVar13->fields).__enemyCharacter ==
                                  (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
                                pIVar10 = UnityEngine_Component__GetComponent<object>
                                                    ((UnityEngine_Component_o *)pWVar13,
                                                                                                          
                                                  _Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__
                                                  );
                                (pWVar13->fields).__enemyCharacter =
                                     (World_Characters_Enemies_IEnemyCharacter_o *)pIVar10;
                                func_0x00018044ee10(&(pWVar13->fields).__enemyCharacter,pIVar10);
                              }
                              if ((((pWVar13->fields).__enemyCharacter !=
                                    (World_Characters_Enemies_IEnemyCharacter_o *)0x0) &&
                                  (lVar12 = FUN_180003600(4,World_Characters_IStatCharacter_TypeInfo
                                                         ), lVar12 != 0)) &&
                                 (*(longlong *)(lVar12 + 0x120) != 0)) {
                                *(undefined1 *)(*(longlong *)(lVar12 + 0x120) + 0x50) = 1;
                                pWVar13 = this->_aiDetectionController;
                                if (pWVar13 != (World_AI_AIDetectionController_o *)0x0) {
                                  if ((pWVar13->fields)._preventFleeing != false) {
                                    (pWVar13->fields)._preventFleeing = false;
                                    (pWVar13->fields)._isFleeTargetsDirty = true;
                                  }
                                  pWVar13 = this->_aiDetectionController;
                                  if (pWVar13 != (World_AI_AIDetectionController_o *)0x0) {
                                    if (DAT_184bde9c4 == '\0') {
                                      il2cpp_init_metadata(&
                                                  Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__
                                                  );
                                      DAT_184bde9c4 = '\x01';
                                    }
                                    if ((pWVar13->fields).__enemyCharacter ==
                                        (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
                                      pIVar10 = UnityEngine_Component__GetComponent<object>
                                                          ((UnityEngine_Component_o *)pWVar13,
                                                                                                                      
                                                  _Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__
                                                  );
                                      (pWVar13->fields).__enemyCharacter =
                                           (World_Characters_Enemies_IEnemyCharacter_o *)pIVar10;
                                      func_0x00018044ee10(&(pWVar13->fields).__enemyCharacter,
                                                          pIVar10);
                                    }
                                    if ((pWVar13->fields).__enemyCharacter !=
                                        (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
                                      __this_09 = (World_HeatAndCold_ACharacterThermometer_o *)
                                                  FUN_180003600(8);
                                      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0
                                         ) {
                                        func_0x00018044fe60();
                                      }
                                      bVar7 = UnityEngine_Object__op_Inequality
                                                        ((UnityEngine_Object_o *)__this_09,
                                                         (UnityEngine_Object_o *)0x0);
                                      if (bVar7) {
                                        if (__this_09 ==
                                            (World_HeatAndCold_ACharacterThermometer_o *)0x0)
                                        goto code_r0x00018072c7fb;
                                        World_HeatAndCold_ACharacterThermometer__UnregisterTemperatureDamageCloaker
                                                  (__this_09,
                                                   (World_Characters_ITemperatureDamageCloaker_o *)
                                                   __this);
                                      }
                                      __this_05 = this->HideStateChanged;
                                      if (__this_05 == (Helpers_Events_Event_MimicAsFruit__o *)0x0)
                                      {
                                        return;
                                      }
                                      Helpers_Events_Event<object>__Invoke
                                                ((Helpers_Events_Event_T0__o *)__this_05,
                                                 (Il2CppObject *)__this,
                                                 _Method_Helpers_Events_Event<MimicAsFruit>_Invoke__
                                                );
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
              }
            }
          }
        }
      }
code_r0x00018072c7fb:
      /*NullRef*/ THROW();
      return;
    }
  }
  if (pWVar13 != (World_AI_AIDetectionController_o *)0x0) {
    if ((pWVar13->fields).__enemyCharacter == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
      pIVar10 = UnityEngine_Component__GetComponent<object>
                          ((UnityEngine_Component_o *)pWVar13,
                           _Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__);
      (pWVar13->fields).__enemyCharacter = (World_Characters_Enemies_IEnemyCharacter_o *)pIVar10;
      func_0x00018044ee10(&(pWVar13->fields).__enemyCharacter,pIVar10);
    }
    if ((pWVar13->fields).__enemyCharacter != (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
      cVar8 = FUN_180003600(0xd);
      if ((cVar8 == '\0') || (fVar14 < this->_timeToNextEvaluateHiding)) {
        return;
      }
      pWVar13 = this->_aiDetectionController;
      if (pWVar13 != (World_AI_AIDetectionController_o *)0x0) {
        if ((pWVar13->fields)._CurrentAttackTarget_k__BackingField !=
            (World_Characters_IAttackableEntity_o *)0x0) {
          return;
        }
        if ((pWVar13->fields)._CurrentFleeTarget_k__BackingField !=
            (World_Characters_IAttackableEntity_o *)0x0) {
          return;
        }
        __this_00 = this->_packEntity;
        if (__this_00 != (World_AI_PackBehaviour_PackEntity_o *)0x0) {
          iVar9 = World_AI_PackBehaviour_PackEntity__get_CurrentPackSize
                            (__this_00);
          pWVar1 = this->_mimicAsFruitData;
          if ((pWVar1 != (World_Characters_Enemies_Mimic_MimicAsFruitData_o *)0x0) &&
             (pSVar2 = (pWVar1->fields)._chanceToHideAsFruit, pSVar2 != (System_Single_array *)0x0))
          {
            if ((int)pSVar2->max_length <= iVar9 + -1) {
              return;
            }
            pSVar2 = ((this->_mimicAsFruitData)->fields)._chanceToHideAsFruit;
            if ((uint)pSVar2->max_length <= iVar9 - 1U) {
              /*IndexOutOfRange*/ THROW();
              return;
            }
            fVar14 = pSVar2->m_Items[(longlong)iVar9 + -1];
            fVar15 = UnityEngine_Random__Range(0.0,1.0);
            if (fVar15 <= fVar14) {
              World_Characters_Enemies_Mimic_MimicAsFruit__StartHidingAsAPack
                        (__this);
              return;
            }
            pWVar1 = this->_mimicAsFruitData;
            if (pWVar1 != (World_Characters_Enemies_Mimic_MimicAsFruitData_o *)0x0) {
              this->_timeToNextEvaluateHiding =
                   (pWVar1->fields)._timeBetweenReevaluatingWhetherToHide +
                   this->_timeToNextEvaluateHiding;
              return;
            }
          }
        }
      }
    }
  }
code_r0x00018072b7fe:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x72b220


void World_Characters_Enemies_Mimic_MimicAsFruit__OnTriggerEnter2D
               (World_Characters_Enemies_Mimic_MimicAsFruit_o *__this,
               UnityEngine_Collider2D_o *other,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_o *__this_00;
  code *pcVar1;
  bool bVar2;
  int iVar3;
  UnityEngine_GameObject_o *gameObject;
  Il2CppObject *entity;
  Il2CppObject *pIVar4;
  
  if (((this->_isHidingBT != (BehaviorDesigner_Runtime_SharedBool_o *)0x0) &&
      (bVar2 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                         ((BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                          this->_isHidingBT,
                          _Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__), bVar2)
      ) && (this->_PickedUpBy_k__BackingField ==
            (World_Characters_IAttackableEntity_o *)0x0)) {
    if (other == (UnityEngine_Collider2D_o *)0x0) {
code_r0x00018072b35b:
      /*NullRef*/ THROW();
      return;
    }
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)other);
    entity = NonAllocExtensions__GetComponentInParentNonAlloc<object>
                       (gameObject,true,
                        _Method_NonAllocExtensions_GetComponentInParentNonAlloc<IAttackableEntity>__
                       );
    if (((entity != (Il2CppObject *)0x0) && (iVar3 = FUN_180003600(9), 1 < iVar3 - 0x3cU)) &&
       (iVar3 != 0x3e)) {
      bVar2 = World_Characters_Enemies_Mimic_MimicAsFruit__get_IsReadyToBeThrown
                        (__this);
      if (bVar2) {
        __this_00 = this->_WhoWillThrow_k__BackingField;
        if (__this_00 ==
            (World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_o *)0x0)
        goto code_r0x00018072b35b;
        pIVar4 = (Il2CppObject *)
                 World_Evolutions_Abilities_Attacks_EICCharacterAttack__get_AttackableEntityOwner
                           ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this_00);
        if (pIVar4 == entity) {
          return;
        }
      }
      bVar2 = World_Characters_Enemies_Mimic_MimicAsFruit__get_IsReadyToBeThrown
                        (__this);
      if (bVar2) {
        World_Characters_Enemies_Mimic_MimicAsFruit__TryPutdown
                  (__this,(World_Characters_IAttackableEntity_o *)entity);
      }
      World_Characters_Enemies_Mimic_MimicAsFruit__StopHidingAsAPack
                (__this,(World_Characters_IAttackableEntity_o *)entity,10.0);
    }
  }
  return;
}


// RVA 0x72a870


void World_Characters_Enemies_Mimic_MimicAsFruit__FocusOnEntity
               (World_Characters_Enemies_Mimic_MimicAsFruit_o *__this,
               World_Characters_IAttackableEntity_o *entityToDrawAttentionTo,float attention,
               MethodInfo *method)

{
  System_Collections_Generic_List_IAttackableEntity__o *list;
  World_AI_AIDetectionController_o *__this_00;
  code *pcVar1;
  
  __this_00 = this->_aiDetectionController;
  if (__this_00 != (World_AI_AIDetectionController_o *)0x0) {
    list = (__this_00->fields)._knownCharacterAggros;
    ListExtensions__AddIfNotExists<object>
              ((System_Collections_Generic_IList_T__o *)list,(Il2CppObject *)entityToDrawAttentionTo
               ,_Method_ListExtensions_AddIfNotExists<IAttackableEntity>__);
    ListExtensions__AddIfNotExists<object>
              ((System_Collections_Generic_IList_T__o *)(__this_00->fields)._potentialAttackInfos,
               (Il2CppObject *)entityToDrawAttentionTo,
               _Method_ListExtensions_AddIfNotExists<IAttackableEntity>__);
    World_AI_AIDetectionController__RecordAttackFromCharacter
              (__this_00,entityToDrawAttentionTo,attention);
    (__this_00->fields)._isAttackTargetsDirty = true;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x72ac20


void World_Characters_Enemies_Mimic_MimicAsFruit__OnBeforeAttack
               (World_Characters_Enemies_Mimic_MimicAsFruit_o *__this,
               World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *attack,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *pWVar1;
  World_AI_AIDetectionController_o *pWVar2;
  World_Characters_IAttackableEntity_o *entityToDrawAttentionTo;
  World_AI_PackBehaviour_EntityPackGroup_o *pWVar3;
  System_Collections_Generic_List_PackEntity__o *pSVar4;
  System_Collections_Generic_List_PackEntity__c *pSVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  code *pcVar7;
  ushort uVar13;
  ushort uVar14;
  bool bVar8;
  int iVar9;
  World_AI_PackBehaviour_PackEntity_o *pWVar10;
  Il2CppMethodPointer *ppIVar11;
  longlong lVar12;
  World_Characters_Enemies_Mimic_MimicAsFruit_o *__this_00;
  uint uVar15;
  ulonglong uVar16;
  
  if ((attack != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) &&
     (pWVar1 = (attack->fields)._AttackHandler_k__BackingField,
     pWVar1 != (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0)) {
    iVar9 = (*(code *)pWVar1->klass[1]._1.image)(pWVar1,pWVar1->klass[1]._1.gc_desc);
    if (iVar9 != 2) {
      return;
    }
    pWVar2 = this->_aiDetectionController;
    if (pWVar2 != (World_AI_AIDetectionController_o *)0x0) {
      entityToDrawAttentionTo = (pWVar2->fields)._CurrentAttackTarget_k__BackingField;
      pWVar10 = this->_packEntity;
      if (pWVar10 != (World_AI_PackBehaviour_PackEntity_o *)0x0) {
        if ((pWVar10->fields)._PackGroup_k__BackingField ==
            (World_AI_PackBehaviour_EntityPackGroup_o *)0x0) {
          World_Characters_Enemies_Mimic_MimicAsFruit__StopHidingAsAnIndividual
                    (__this,entityToDrawAttentionTo,5.0);
          return;
        }
        uVar16 = 0;
        uVar15 = 0;
        while ((pWVar3 = (pWVar10->fields)._PackGroup_k__BackingField,
               pWVar3 != (World_AI_PackBehaviour_EntityPackGroup_o *)0x0 &&
               (pSVar4 = (pWVar3->fields)._entitiesInPack,
               pSVar4 != (System_Collections_Generic_List_PackEntity__o *)0x0))) {
          pSVar5 = pSVar4->klass;
          uVar14._0_1_ = (pSVar5->_2).rank;
          uVar14._1_1_ = (pSVar5->_2).minimumAlignment;
          if (uVar14 != 0) {
            pIVar6 = (pSVar5->_1).interfaceOffsets;
            uVar13 = 0;
            do {
              if (pIVar6[uVar13].interfaceType ==
                  (Il2CppClass *)System_Collections_Generic_IReadOnlyCollection<PackEntity>_TypeInfo
                 ) {
                ppIVar11 = &(&(pSVar5->vtable)._0_Equals)[pIVar6[uVar13].offset].methodPtr;
                goto code_r0x00018072c1a6;
              }
              uVar13 = uVar13 + 1;
            } while (uVar13 < uVar14);
          }
          ppIVar11 = (Il2CppMethodPointer *)
                     FUN_18044cf50(pSVar4,
                                   System_Collections_Generic_IReadOnlyCollection<PackEntity>_TypeInfo
                                   ,0);
code_r0x00018072c1a6:
          iVar9 = (**ppIVar11)(pSVar4,(MethodInfo *)ppIVar11[1]);
          if (iVar9 <= (int)uVar15) {
            return;
          }
          pWVar10 = this->_packEntity;
          if (((pWVar10 == (World_AI_PackBehaviour_PackEntity_o *)0x0) ||
              (pWVar3 = (pWVar10->fields)._PackGroup_k__BackingField,
              pWVar3 == (World_AI_PackBehaviour_EntityPackGroup_o *)0x0)) ||
             (pSVar4 = (pWVar3->fields)._entitiesInPack,
             pSVar4 == (System_Collections_Generic_List_PackEntity__o *)0x0)) break;
          pSVar5 = pSVar4->klass;
          uVar13._0_1_ = (pSVar5->_2).rank;
          uVar13._1_1_ = (pSVar5->_2).minimumAlignment;
          if (uVar13 != 0) {
            pIVar6 = (pSVar5->_1).interfaceOffsets;
            uVar14 = 0;
            do {
              if (pIVar6[uVar14].interfaceType ==
                  (Il2CppClass *)System_Collections_Generic_IReadOnlyList<PackEntity>_TypeInfo) {
                ppIVar11 = &(&(pSVar5->vtable)._0_Equals)[pIVar6[uVar14].offset].methodPtr;
                goto code_r0x00018072c236;
              }
              uVar14 = uVar14 + 1;
            } while (uVar14 < uVar13);
          }
          ppIVar11 = (Il2CppMethodPointer *)
                     FUN_18044cf50(pSVar4,
                                   System_Collections_Generic_IReadOnlyList<PackEntity>_TypeInfo,0);
code_r0x00018072c236:
          lVar12 = (**ppIVar11)(pSVar4,uVar16);
          if ((lVar12 == 0) ||
             (*(MoreMountains_TopDownEngine_Character_o **)(lVar12 + 0x80) ==
              (MoreMountains_TopDownEngine_Character_o *)0x0)) break;
          __this_00 = (World_Characters_Enemies_Mimic_MimicAsFruit_o *)
                      MoreMountains_TopDownEngine_Character__FindAbility<object>
                                (*(MoreMountains_TopDownEngine_Character_o **)(lVar12 + 0x80),
                                 _Method_MoreMountains_TopDownEngine_Character_FindAbility<MimicAsFruit>__
                                );
          bVar8 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
          if (bVar8) {
            if (__this_00 == (World_Characters_Enemies_Mimic_MimicAsFruit_o *)0x0) break;
            World_Characters_Enemies_Mimic_MimicAsFruit__StopHidingAsAnIndividual
                      (__this_00,entityToDrawAttentionTo,5.0);
          }
          pWVar10 = this->_packEntity;
          uVar15 = (int)uVar16 + 1;
          uVar16 = (ulonglong)uVar15;
          if (pWVar10 == (World_AI_PackBehaviour_PackEntity_o *)0x0) break;
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x72b030


void World_Characters_Enemies_Mimic_MimicAsFruit__OnTerraformed
               (World_Characters_Enemies_Mimic_MimicAsFruit_o *__this,MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar2;
  World_MapGeneration_GridCellId_Fields gridCellId;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  World_MapGeneration_MapGenerator_o *__this_00;
  
  bVar4 = UnityEngine_Behaviour__get_isActiveAndEnabled
                    ((UnityEngine_Behaviour_o *)__this);
  if (bVar4) {
    if (((this->_isHidingBT != (BehaviorDesigner_Runtime_SharedBool_o *)0x0) &&
        (bVar4 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                           ((BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                            this->_isHidingBT,
                            _Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__),
        bVar4)) &&
       (this->_PickedUpBy_k__BackingField == (World_Characters_IAttackableEntity_o *)0x0)
       ) {
      pWVar1 = this->_aiDetectionController;
      if ((pWVar1 != (World_AI_AIDetectionController_o *)0x0) &&
         (pWVar2 = (pWVar1->fields)._gridCellTrackable,
         pWVar2 != (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0)) {
        gridCellId = (pWVar2->fields)._currentGridCellId.fields;
        __this_00 = (World_MapGeneration_MapGenerator_o *)
                    Singleton_get_Instance(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__);
        if (__this_00 != (World_MapGeneration_MapGenerator_o *)0x0) {
          iVar5 = World_MapGeneration_MapGenerator__GetTerrainTypeAtGridCell
                            (__this_00,(World_MapGeneration_GridCellId_o)gridCellId);
          if (iVar5 != 3) {
            return;
          }
          World_Characters_Enemies_Mimic_MimicAsFruit__TryPutdown
                    (__this,(World_Characters_IAttackableEntity_o *)0x0);
          return;
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x72cea0


System_Collections_Generic_List_GlyphRect__o *
World_Characters_Enemies_Mimic_MimicAsFruit__get_PickedUpBy
          (TMPro_TMP_FontAsset_o *__this,MethodInfo *method)

{
  return this->m_FreeGlyphRects;
}


// RVA 0x72cee0


void World_Characters_Enemies_Mimic_MimicAsFruit__set_PickedUpBy
               (UnityEngine_TextCore_Text_FontAsset_o *__this,
               UnityEngine_TextCore_Text_FontFeatureTable_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  UnityEngine_TextCore_Text_FontFeatureTable_o **ppUVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->m_FontFeatureTable = value;
  ppUVar3 = &this->m_FontFeatureTable;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppUVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppUVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x72ce30


bool World_Characters_Enemies_Mimic_MimicAsFruit__get_IsPickedUp
               (World_Characters_Enemies_Mimic_MimicAsFruit_o *__this,MethodInfo *method)

{
  return this->_PickedUpBy_k__BackingField != (World_Characters_IAttackableEntity_o *)0x0
  ;
}


// RVA 0x72ced0


UnityEngine_Rendering_OcclusionCullingCommon_o *
World_Characters_AStatCharacter<object>__get_Thermometer
          (UnityEngine_Rendering_RenderersBatchersContext_o *__this,MethodInfo *method)

{
  return this->m_OcclusionCullingCommon;
}


// RVA 0x72cf00


void World_Characters_Enemies_Mimic_MimicAsFruit__set_WhoWillThrow
               (TMPro_TMP_FontAsset_o *__this,TMPro_TMP_FontFeatureTable_o *value,MethodInfo *method
               )

{
  ulonglong *puVar1;
  ulonglong uVar2;
  TMPro_TMP_FontFeatureTable_o **ppTVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->m_FontFeatureTable = value;
  ppTVar3 = &this->m_FontFeatureTable;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppTVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppTVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x72ce40


bool World_Characters_Enemies_Mimic_MimicAsFruit__get_IsReadyToBeThrown
               (World_Characters_Enemies_Mimic_MimicAsFruit_o *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_o *pWVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  pWVar1 = this->_WhoWillThrow_k__BackingField;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(UnityEngine_Object_TypeInfo);
  }
  if (pWVar1 != (World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_o *)0x0) {
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(UnityEngine_Object_TypeInfo);
    }
    if (pWVar1 == (World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_o *)0x0) {
      /*NullRef*/ THROW();
      return (bool)uVar3;
    }
    return *(longlong *)&(pWVar1->fields).super.super.super.super.super.super.super != 0;
  }
  return false;
}


// RVA 0x72c8f0


bool World_Characters_Enemies_Mimic_MimicAsFruit__TryPickup
               (World_Characters_Enemies_Mimic_MimicAsFruit_o *__this,
               World_Characters_IAttackableEntity_o *entity,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_o *pWVar1;
  UnityEngine_Behaviour_o *__this_00;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  World_Characters_IAttackableEntity_o *pWVar5;
  
  pWVar1 = this->_WhoWillThrow_k__BackingField;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pWVar1 = this->_WhoWillThrow_k__BackingField;
    if (pWVar1 != (World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_o *)0x0) {
      pWVar5 = World_Evolutions_Abilities_Attacks_EICCharacterAttack__get_AttackableEntityOwner
                         ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)pWVar1);
      if (pWVar5 != entity) goto code_r0x00018072c9ac;
      this->_PickedUpBy_k__BackingField = entity;
      func_0x00018044ee10(&this->_PickedUpBy_k__BackingField);
      __this_00 = (UnityEngine_Behaviour_o *)this->_physicalCollider;
      if (__this_00 != (UnityEngine_Behaviour_o *)0x0) {
        UnityEngine_Behaviour__set_enabled(__this_00,false);
        return true;
      }
    }
    /*NullRef*/ THROW();
    return (bool)uVar4;
  }
code_r0x00018072c9ac:
  if (this->_isHidingBT != (BehaviorDesigner_Runtime_SharedBool_o *)0x0) {
    bVar3 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                      ((BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                       this->_isHidingBT,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
    if (bVar3) {
      World_Characters_Enemies_Mimic_MimicAsFruit__StopHidingAsAPack
                (__this,entity,1.0);
    }
  }
  return false;
}


// RVA 0x72ca20


bool World_Characters_Enemies_Mimic_MimicAsFruit__TryPutdown
               (World_Characters_Enemies_Mimic_MimicAsFruit_o *__this,
               World_Characters_IAttackableEntity_o *entity,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_o *x;
  UnityEngine_Behaviour_o *__this_00;
  World_AI_AIDetectionController_o *__this_01;
  UnityEngine_Transform_o *__this_02;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  Il2CppObject *pIVar4;
  World_Characters_AMovementController_o *__this_03;
  bool bVar5;
  UnityEngine_Vector3_Fields UStack_18;
  
  if (this->_PickedUpBy_k__BackingField == (World_Characters_IAttackableEntity_o *)0x0) {
    bVar5 = false;
    x = this->_WhoWillThrow_k__BackingField;
    bVar2 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if (!bVar2) goto code_r0x00018072cbaa;
  }
  this->_PickedUpBy_k__BackingField = (World_Characters_IAttackableEntity_o *)0x0;
  func_0x00018044ee10(&this->_PickedUpBy_k__BackingField,0);
  this->_WhoWillThrow_k__BackingField =
       (World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_o *)0x0;
  func_0x00018044ee10(&this->_WhoWillThrow_k__BackingField,0);
  __this_00 = (UnityEngine_Behaviour_o *)this->_physicalCollider;
  if (__this_00 != (UnityEngine_Behaviour_o *)0x0) {
    UnityEngine_Behaviour__set_enabled(__this_00,true);
    __this_01 = this->_aiDetectionController;
    if (__this_01 != (World_AI_AIDetectionController_o *)0x0) {
      if ((__this_01->fields).__enemyCharacter == (World_Characters_Enemies_IEnemyCharacter_o *)0x0)
      {
        pIVar4 = UnityEngine_Component__GetComponent<object>
                           ((UnityEngine_Component_o *)__this_01,
                            _Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__);
        (__this_01->fields).__enemyCharacter = (World_Characters_Enemies_IEnemyCharacter_o *)pIVar4;
        func_0x00018044ee10(&(__this_01->fields).__enemyCharacter,pIVar4);
      }
      if ((__this_01->fields).__enemyCharacter != (World_Characters_Enemies_IEnemyCharacter_o *)0x0)
      {
        __this_03 = (World_Characters_AMovementController_o *)
                    FUN_180003600(2,World_Characters_Enemies_IEnemyCharacter_TypeInfo);
        if (__this_03 != (World_Characters_AMovementController_o *)0x0) {
          World_Characters_AMovementController__TryEnableMovement
                    (__this_03,(World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this);
          __this_02 = this->_shadow;
          if (__this_02 != (UnityEngine_Transform_o *)0x0) {
            UStack_18.x = this->_defaultShadowOffset.fields.x;
            UStack_18.y = this->_defaultShadowOffset.fields.y;
            UStack_18.z = this->_defaultShadowOffset.fields.z;
            UnityEngine_Transform__set_localPosition
                      (__this_02,(UnityEngine_Vector3_o *)&UStack_18);
            bVar5 = true;
code_r0x00018072cbaa:
            if (this->_isHidingBT != (BehaviorDesigner_Runtime_SharedBool_o *)0x0) {
              bVar2 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                                ((BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                                 this->_isHidingBT,
                                 _Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
              if (bVar2) {
                World_Characters_Enemies_Mimic_MimicAsFruit__StopHidingAsAPack
                          (__this,entity,1.0);
              }
            }
            return bVar5;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x72b370


void World_Characters_Enemies_Mimic_MimicAsFruit__PrepareForPickup_Thief
               (World_Characters_Enemies_Mimic_MimicAsFruit_o *__this,
               World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_o *pickerUpper,
               MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_Thief_ThrowSpineapple_Attack_Thief_o *x;
  World_AI_AIDetectionController_o *__this_00;
  code *pcVar1;
  bool bVar2;
  Il2CppObject *pIVar3;
  World_Characters_AMovementController_o *__this_01;
  
  this->_WhoWillThrow_k__BackingField = pickerUpper;
  func_0x00018044ee10(&this->_WhoWillThrow_k__BackingField);
  x = this->_WhoWillThrow_k__BackingField;
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    return;
  }
  __this_00 = this->_aiDetectionController;
  if (__this_00 != (World_AI_AIDetectionController_o *)0x0) {
    if ((__this_00->fields).__enemyCharacter == (World_Characters_Enemies_IEnemyCharacter_o *)0x0) {
      pIVar3 = UnityEngine_Component__GetComponent<object>
                         ((UnityEngine_Component_o *)__this_00,
                          _Method_UnityEngine_Component_GetComponent<IEnemyCharacter>__);
      (__this_00->fields).__enemyCharacter = (World_Characters_Enemies_IEnemyCharacter_o *)pIVar3;
      func_0x00018044ee10(&(__this_00->fields).__enemyCharacter,pIVar3);
    }
    if (((__this_00->fields).__enemyCharacter != (World_Characters_Enemies_IEnemyCharacter_o *)0x0)
       && (__this_01 = (World_Characters_AMovementController_o *)
                       FUN_180003600(2,World_Characters_Enemies_IEnemyCharacter_TypeInfo),
          __this_01 != (World_Characters_AMovementController_o *)0x0)) {
      World_Characters_AMovementController__DisableMovement
                (__this_01,(World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x72b810


void World_Characters_Enemies_Mimic_MimicAsFruit__SetPositionForThrow
               (World_Characters_Enemies_Mimic_MimicAsFruit_o *__this,
               UnityEngine_Vector2_o currentBodyPos,UnityEngine_Vector2_o currentShadowPos,
               MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o *__this_00;
  code *pcVar1;
  UnityEngine_Transform_o *pUVar2;
  float fStack_44;
  float fStack_3c;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (this->_PickedUpBy_k__BackingField == (World_Characters_IAttackableEntity_o *)0x0) {
    return;
  }
  __this_00 = this->super._character;
  if ((__this_00 != (MoreMountains_TopDownEngine_Character_o *)0x0) &&
     (pUVar2 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this_00),
     pUVar2 != (UnityEngine_Transform_o *)0x0)) {
    fStack_44 = currentBodyPos.fields.y;
    aUStack_38[0].fields.y = fStack_44;
    aUStack_38[0].fields.x = currentBodyPos.fields.x;
    aUStack_38[0].fields.z = 0.0;
    UnityEngine_Transform__set_position(pUVar2,aUStack_38);
    pUVar2 = this->_shadow;
    if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
      fStack_3c = currentShadowPos.fields.y;
      aUStack_38[0].fields.y = fStack_3c;
      aUStack_38[0].fields.x = currentShadowPos.fields.x;
      aUStack_38[0].fields.z = 0.0;
      UnityEngine_Transform__set_position(pUVar2,aUStack_38);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x72ceb0


int32_t World_Characters_Enemies_Mimic_MimicAsFruit__get_Rarity
                  (TMPro_TMP_InputField_o *__this,MethodInfo *method)

{
  return this->m_LineType;
}


// RVA 0x72cd40


int32_t World_Characters_Enemies_Mimic_MimicAsFruit__get_CurrentState
                  (World_Characters_Enemies_Mimic_MimicAsFruit_o *__this,MethodInfo *method)

{
  bool bVar1;
  int32_t iVar2;
  
  if (this->_isHidingBT != (BehaviorDesigner_Runtime_SharedBool_o *)0x0) {
    bVar1 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                      ((BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                       this->_isHidingBT,
                       _Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__);
    iVar2 = 2;
    if (bVar1) {
      iVar2 = 0;
    }
    return iVar2;
  }
  return 2;
}


// RVA 0x72c810


bool World_Characters_Enemies_Mimic_MimicAsFruit__TryEat
               (World_Characters_Enemies_Mimic_MimicAsFruit_o *__this,
               World_Items_EdibleItemConsumer_o *edibleItemConsumer,MethodInfo *method)

{
  World_AI_AIDetectionController_o *__this_00;
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  UnityEngine_GameObject_o *__this_01;
  Il2CppObject *character;
  
  if ((this->_isHidingBT == (BehaviorDesigner_Runtime_SharedBool_o *)0x0) ||
     (bVar2 = BehaviorDesigner_Runtime_SharedVariable<bool>__get_Value
                        ((BehaviorDesigner_Runtime_SharedVariable_bool__o *)
                         this->_isHidingBT,
                         _Method_BehaviorDesigner_Runtime_SharedVariable<bool>_get_Value__), !bVar2)
     ) {
    return false;
  }
  if ((edibleItemConsumer != (World_Items_EdibleItemConsumer_o *)0x0) &&
     (((edibleItemConsumer->fields)._StatCharacter_k__BackingField !=
       (World_Characters_IStatCharacter_o *)0x0 &&
      (__this_01 = (UnityEngine_GameObject_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo),
      __this_01 != (UnityEngine_GameObject_o *)0x0)))) {
    character = UnityEngine_GameObject__GetComponent<object>
                          (__this_01,
                           _Method_UnityEngine_GameObject_GetComponent<IAttackableEntity>__);
    if (character == (Il2CppObject *)0x0) {
      return false;
    }
    __this_00 = this->_aiDetectionController;
    if (__this_00 != (World_AI_AIDetectionController_o *)0x0) {
      World_AI_AIDetectionController__FocusAggroOnCharacter
                (__this_00,(World_Characters_IAttackableEntity_o *)character);
      return false;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x72cec0


int32_t World_Characters_Enemies_Mimic_MimicAsFruit__get_TemperatureCloakingPriority
                  (UnityEngine_UIElements_Panel_o *__this,MethodInfo *method)

{
  return this->_IMGUIContainersCount_k__BackingField;
}


// RVA 0x72cc70


void World_Characters_Enemies_Mimic_MimicAsFruit___ctor
               (World_Characters_Enemies_Mimic_MimicAsFruit_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *__this_01;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  __this_01 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
              func_0x00018044fd60(Helpers_Events_Event<MimicAsFruit>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (__this_01,_Method_Helpers_Events_Event<MimicAsFruit>__ctor__);
  this->HideStateChanged = (Helpers_Events_Event_MimicAsFruit__o *)__this_01;
  func_0x00018044ee10(&this->HideStateChanged,__this_01);
  this->_temperatureCloakingPriority = 100;
  this->super.AbilityPermitted = true;
  return;
}


// RVA 0x72cc20


void World_Characters_Enemies_Mimic_MimicAsFruit___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_IsHiding);
  World_Characters_Enemies_Mimic_MimicAsFruit_TypeInfo->static_fields->IS_HIDING_ANIMATOR_HASH =
       iVar1;
  return;
}


