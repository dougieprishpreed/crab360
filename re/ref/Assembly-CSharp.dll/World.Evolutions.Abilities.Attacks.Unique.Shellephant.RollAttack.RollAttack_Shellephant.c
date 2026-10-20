// RVA 0x6f18c0


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant__Initialization
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_o
                *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar1;
  UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *__this_00;
  code *pcVar2;
  bool bVar3;
  UnityEngine_AI_NavMeshPath_o *__this_01;
  UnityEngine_Component_o *pUVar4;
  World_AI_AIDetectionController_o *pWVar5;
  UnityEngine_GameObject_o *pUVar6;
  longlong lVar7;
  System_Delegate_o *pSVar8;
  System_Delegate_o *pSVar9;
  System_Delegate_o *pSVar10;
  UnityEngine_Events_UnityAction_T0__o *call;
  System_Delegate_o *pSVar11;
  
  if (cRam0000000184bde759 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponent<AIDetectionController>__);
    il2cpp_init_metadata(&UnityEngine_AI_NavMeshPath_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_OnHitDamageable__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_OnOwnerDied__
                 );
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<Health>_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_Events_UnityEvent<Health>_AddListener__);
    cRam0000000184bde759 = '\x01';
  }
  MoreMountains_TopDownEngine_Weapon__Initialization
            ((MoreMountains_TopDownEngine_Weapon_o *)__this);
  __this_01 = (UnityEngine_AI_NavMeshPath_o *)
              func_0x00018044fd60(UnityEngine_AI_NavMeshPath_TypeInfo);
  UnityEngine_AI_NavMeshPath___ctor(__this_01);
  this->_path = __this_01;
  func_0x00018044ee10(&this->_path,__this_01);
  pUVar4 = (UnityEngine_Component_o *)
           (*(__this->klass->vtable)._6_get_Owner.methodPtr)
                     (__this,(__this->klass->vtable)._6_get_Owner.method);
  if (pUVar4 == (UnityEngine_Component_o *)0x0) goto code_r0x0001806f1ca5;
  pWVar5 = (World_AI_AIDetectionController_o *)
           UnityEngine_Component__GetComponent<object>
                     (pUVar4,_Method_UnityEngine_Component_GetComponent<AIDetectionController>__);
  this->_aiDetectionController = pWVar5;
  func_0x00018044ee10(&this->_aiDetectionController);
  pMVar1 = this->_damageArea;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pMVar1 = this->_damageArea;
    pUVar4 = (UnityEngine_Component_o *)(*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this);
    if ((pUVar4 == (UnityEngine_Component_o *)0x0) ||
       (pUVar6 = UnityEngine_Component__get_gameObject(pUVar4),
       pMVar1 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0)) goto code_r0x0001806f1ca5;
    (pMVar1->fields).Owner = pUVar6;
    func_0x00018044ee10(&(pMVar1->fields).Owner,pUVar6);
    pMVar1 = this->_damageArea;
    lVar7 = (*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this);
    if ((lVar7 == 0) ||
       ((*(UnityEngine_Component_o **)(lVar7 + 0x58) == (UnityEngine_Component_o *)0x0 ||
        (pUVar6 = UnityEngine_Component__get_gameObject
                            (*(UnityEngine_Component_o **)(lVar7 + 0x58)),
        pMVar1 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0)))) goto code_r0x0001806f1ca5;
    (*(pMVar1->klass->vtable)._20_IgnoreGameObject.methodPtr)
              (pMVar1,pUVar6,(pMVar1->klass->vtable)._20_IgnoreGameObject.method);
  }
  World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant__DisableDamageArea
            (__this);
  lVar7 = (*(__this->klass->vtable)._6_get_Owner.methodPtr)
                    (__this,(__this->klass->vtable)._6_get_Owner.method);
  if ((lVar7 != 0) && (lVar7 = *(longlong *)(lVar7 + 0x58), lVar7 != 0)) {
    pSVar10 = *(System_Delegate_o **)(lVar7 + 0x168);
    pSVar8 = (System_Delegate_o *)
             func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
    System_Threading_ParameterizedThreadStart___ctor();
    pSVar9 = System_Delegate__Remove(pSVar10,pSVar8);
    pSVar8 = (System_Delegate_o *)0x0;
    pSVar10 = pSVar8;
    if (pSVar9 == (System_Delegate_o *)0x0) {
      *(undefined8 *)(lVar7 + 0x168) = 0;
    }
    else {
      pSVar11 = pSVar8;
      if ((MoreMountains_TopDownEngine_Health_OnDeathDelegate_c *)pSVar9->klass ==
          MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
        pSVar11 = pSVar9;
      }
      if (pSVar11 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar9);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      *(System_Delegate_o **)(lVar7 + 0x168) = pSVar11;
      if ((MoreMountains_TopDownEngine_Health_OnDeathDelegate_c *)pSVar9->klass ==
          MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
        pSVar10 = pSVar9;
      }
      if (pSVar10 == (System_Delegate_o *)0x0) {
        FUN_18044ee50(pSVar9,MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    func_0x00018044ee10(lVar7 + 0x168,pSVar10);
    lVar7 = (*(__this->klass->vtable)._6_get_Owner.methodPtr)
                      (__this,(__this->klass->vtable)._6_get_Owner.method);
    if ((lVar7 != 0) && (lVar7 = *(longlong *)(lVar7 + 0x58), lVar7 != 0)) {
      pSVar10 = *(System_Delegate_o **)(lVar7 + 0x168);
      pSVar9 = (System_Delegate_o *)
               func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
      System_Threading_ParameterizedThreadStart___ctor();
      pSVar10 = System_Delegate__Combine(pSVar10,pSVar9);
      if (pSVar10 == (System_Delegate_o *)0x0) {
        *(undefined8 *)(lVar7 + 0x168) = 0;
      }
      else {
        pSVar9 = pSVar8;
        if ((MoreMountains_TopDownEngine_Health_OnDeathDelegate_c *)pSVar10->klass ==
            MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
          pSVar9 = pSVar10;
        }
        if (pSVar9 == (System_Delegate_o *)0x0) {
          FUN_18044ee50(pSVar10);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        *(System_Delegate_o **)(lVar7 + 0x168) = pSVar9;
        if ((MoreMountains_TopDownEngine_Health_OnDeathDelegate_c *)pSVar10->klass ==
            MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
          pSVar8 = pSVar10;
        }
        if (pSVar8 == (System_Delegate_o *)0x0) {
          FUN_18044ee50(pSVar10);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      func_0x00018044ee10(lVar7 + 0x168);
      pMVar1 = this->_damageArea;
      bVar3 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
      if (!bVar3) {
        return;
      }
      pMVar1 = this->_damageArea;
      if (pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
        __this_00 = (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)
                    (pMVar1->fields).HitDamageableEvent;
        call = (UnityEngine_Events_UnityAction_T0__o *)
               func_0x00018044fd60(UnityEngine_Events_UnityAction<Health>_TypeInfo);
        System_Action<object>___ctor();
        if (__this_00 != (UnityEngine_Events_UnityEvent_InputAction_CallbackContext__o *)0x0) {
          UnityEngine_Events_UnityEvent<bool>__AddListener
                    (__this_00,call,_Method_UnityEngine_Events_UnityEvent<Health>_AddListener__);
          return;
        }
      }
    }
  }
code_r0x0001806f1ca5:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f1e30


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant__OnDestroy
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_o
                *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar1;
  UnityEngine_Events_UnityEvent_Health__o *__this_01;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *pUVar4;
  longlong lVar5;
  System_Delegate_o *pSVar6;
  System_Delegate_o *pSVar7;
  UnityEngine_Events_UnityAction_T0__T1__o *call;
  
  if (cRam0000000184bde75a == '\0') {
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_OnHitDamageable__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_OnOwnerDied__
                 );
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<Health>_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_Events_UnityEvent<Health>_RemoveListener__);
    cRam0000000184bde75a = '\x01';
  }
  World_Evolutions_Abilities_Attacks_EICCharacterAttack__OnDestroy
            ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this);
  __this_00 = this->_eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    pUVar4 = (UnityEngine_Object_o *)(*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this);
    bVar3 = UnityEngine_Object__op_Inequality(pUVar4,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      lVar5 = (*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this);
      if (lVar5 == 0) goto code_r0x0001806f2091;
      pUVar4 = *(UnityEngine_Object_o **)(lVar5 + 0x58);
      bVar3 = UnityEngine_Object__op_Inequality
                        (pUVar4,(UnityEngine_Object_o *)0x0);
      if (bVar3) {
        lVar5 = (*(__this->klass->vtable)._6_get_Owner.methodPtr)
                          (__this,(__this->klass->vtable)._6_get_Owner.method);
        if ((lVar5 == 0) || (lVar5 = *(longlong *)(lVar5 + 0x58), lVar5 == 0))
        goto code_r0x0001806f2091;
        pSVar7 = *(System_Delegate_o **)(lVar5 + 0x168);
        pSVar6 = (System_Delegate_o *)
                 func_0x00018044fd60(MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
        System_Threading_ParameterizedThreadStart___ctor();
        pSVar7 = System_Delegate__Remove(pSVar7,pSVar6);
        if (pSVar7 == (System_Delegate_o *)0x0) {
          *(undefined8 *)(lVar5 + 0x168) = 0;
        }
        else {
          pSVar6 = (System_Delegate_o *)0x0;
          if ((MoreMountains_TopDownEngine_Health_OnDeathDelegate_c *)pSVar7->klass ==
              MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
            pSVar6 = pSVar7;
          }
          if (pSVar6 == (System_Delegate_o *)0x0) {
            FUN_18044ee50(pSVar7,MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          *(System_Delegate_o **)(lVar5 + 0x168) = pSVar6;
          pSVar6 = (System_Delegate_o *)0x0;
          if ((MoreMountains_TopDownEngine_Health_OnDeathDelegate_c *)pSVar7->klass ==
              MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo) {
            pSVar6 = pSVar7;
          }
          if (pSVar6 == (System_Delegate_o *)0x0) {
            FUN_18044ee50(pSVar7,MoreMountains_TopDownEngine_Health_OnDeathDelegate_TypeInfo);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
        }
        func_0x00018044ee10(lVar5 + 0x168);
      }
    }
    pMVar1 = this->_damageArea;
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar3) {
      return;
    }
    pMVar1 = this->_damageArea;
    if (pMVar1 != (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) {
      __this_01 = (pMVar1->fields).HitDamageableEvent;
      call = (UnityEngine_Events_UnityAction_T0__T1__o *)
             func_0x00018044fd60(UnityEngine_Events_UnityAction<Health>_TypeInfo);
      System_Action<object>___ctor();
      if (__this_01 != (UnityEngine_Events_UnityEvent_Health__o *)0x0) {
        UnityEngine_Events_UnityEvent<bool>__RemoveListener
                  ((UnityEngine_Events_UnityEvent_T0__T1__o *)__this_01,call,
                   _Method_UnityEngine_Events_UnityEvent<Health>_RemoveListener__);
        return;
      }
    }
  }
code_r0x0001806f2091:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f2100


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant__OnEnable
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_o
                *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_o *source;
  code *pcVar1;
  System_Action_o *listener;
  
  if (cRam0000000184bde75b == '\0') {
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&World_MapGeneration_NearbyNavMeshGenerator_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_OnNavMeshUpdated__
                 );
    cRam0000000184bde75b = '\x01';
  }
  __this_00 = this->_eventBinder;
  if (*(int *)&(World_MapGeneration_NearbyNavMeshGenerator_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_MapGeneration_NearbyNavMeshGenerator_TypeInfo);
  }
  source = World_MapGeneration_NearbyNavMeshGenerator_TypeInfo->static_fields->NavMeshUpdated;
  listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__Bind(__this_00,source,listener,false,1000);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f20b0


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant__OnDisable
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_o
                *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_HashSet_object__o *__this_00;
  System_Collections_Generic_HashSet_IMovementDisabler__o *pSVar2;
  Helpers_Events_EventBinder_o *__this_01;
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar3;
  code *pcVar4;
  bool bVar5;
  
  World_Evolutions_Abilities_Attacks_EICCharacterAttack__OnDisable
            ((World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)__this);
  __this_01 = this->_eventBinder;
  if (__this_01 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_01);
    pWVar3 = this->super._NavMeshController_k__BackingField;
    this->_attackInProgress = false;
    if (pWVar3 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
      if (DAT_184bde7ce == '\0') {
        il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IMovementDisabler>_Remove__,__this,
                      0);
        il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IMovementDisabler>_get_Count__);
        DAT_184bde7ce = '\x01';
      }
      if (__this == (World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_o
                     *)0x0) {
        return;
      }
      __this_00 = (System_Collections_Generic_HashSet_object__o *)
                  (pWVar3->fields).super._currentMovementDisablers;
      if (__this_00 != (System_Collections_Generic_HashSet_object__o *)0x0) {
        bVar5 = System_Collections_Generic_HashSet<object>__Remove
                          (__this_00,(Il2CppObject *)__this,
                           _Method_System_Collections_Generic_HashSet<IMovementDisabler>_Remove__);
        if (!bVar5) {
          return;
        }
        pSVar2 = (pWVar3->fields).super._currentMovementDisablers;
        if (pSVar2 != (System_Collections_Generic_HashSet_IMovementDisabler__o *)0x0) {
          if ((pSVar2->fields)._count != 0) {
            return;
          }
          if (DAT_184bde7cf == '\0') {
            il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IMovementDisabler>_get_Count__)
            ;
            DAT_184bde7cf = '\x01';
          }
          pSVar2 = (pWVar3->fields).super._currentMovementDisablers;
          if (pSVar2 != (System_Collections_Generic_HashSet_IMovementDisabler__o *)0x0) {
            iVar1 = (pSVar2->fields)._count;
            if (iVar1 != 0) {
              (*(pWVar3->klass->vtable)._5_StopCurrentMovement.methodPtr)
                        (pWVar3,(pWVar3->klass->vtable)._5_StopCurrentMovement.method);
            }
            (*(pWVar3->klass->vtable)._6_DoRefreshMovementState.methodPtr)
                      (pWVar3,(ulonglong)(iVar1 == 0),
                       (pWVar3->klass->vtable)._6_DoRefreshMovementState.method);
            return;
          }
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f2690


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant__OnNavMeshUpdated
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_o
                *__this,MethodInfo *method)

{
  if (this->_attackInProgress != false) {
    this->_isNavMeshDirty = true;
  }
  return;
}


// RVA 0x6f0570


System_Collections_IEnumerator_o *
World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant__CoLaunchAttack
          (World_Evolutions_Abilities_Attacks_Unique_Sandshark_PincerChase_PincerChaseAttack_Sandshark_o
           *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde75c == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_<CoLaunchAttack>d__49_TypeInfo
                 );
    cRam0000000184bde75c = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_<CoLaunchAttack>d__49_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x6f26b0


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant__OnOwnerDied
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_o
                *__this,MoreMountains_TopDownEngine_Health_o *health,MethodInfo *method)

{
  World_Characters_Enemies_Navigation_NavMeshController_o *__this_00;
  UnityEngine_Events_UnityEvent_o *__this_01;
  AttackAudioDriver_o *pAVar1;
  code *pcVar2;
  
  if (this->_isRolling != false) {
    World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant__StopRolling
              (__this);
  }
  if (this->_attackInProgress == false) {
    return;
  }
  World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant__DisableDamageArea
            (__this);
  pAVar1 = this->_attackAudioDriver;
  if (pAVar1 == (AttackAudioDriver_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  AttackAudioDriver__FinishAttackSfx(pAVar1);
  UnityEngine_MonoBehaviour__StopCoroutine
            ((UnityEngine_MonoBehaviour_o *)__this,_Str_ShootRequestCo);
  if (this->_attackInProgress != false) {
    __this_00 = this->super._NavMeshController_k__BackingField;
    if (__this_00 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
      World_Characters_AMovementController__TryEnableMovement
                ((World_Characters_AMovementController_o *)__this_00,
                 (World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this,(MethodInfo *)0x0
                );
      pAVar1 = this->_attackAudioDriver;
      this->_attackInProgress = false;
      if (pAVar1 != (AttackAudioDriver_o *)0x0) {
        AttackAudioDriver__FinishAttackSfx(pAVar1);
        __this_01 = this->_onAttackFinished;
        if (__this_01 != (UnityEngine_Events_UnityEvent_o *)0x0) {
          UnityEngine_Events_UnityEvent__Invoke(__this_01);
        }
                                                (*(__this->klass->vtable)._84_MarkAttackFinished.methodPtr)
                  (__this,(__this->klass->vtable)._84_MarkAttackFinished.method);
        return;
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x6f0db0


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant__FinishAttack
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_o
                *__this,MethodInfo *method)

{
  World_Characters_Enemies_Navigation_NavMeshController_o *__this_00;
  AttackAudioDriver_o *__this_01;
  UnityEngine_Events_UnityEvent_o *__this_02;
  code *pcVar1;
  
  if (this->_attackInProgress == false) {
    return;
  }
  __this_00 = this->super._NavMeshController_k__BackingField;
  if (__this_00 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
    World_Characters_AMovementController__TryEnableMovement
              ((World_Characters_AMovementController_o *)__this_00,
               (World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this);
    __this_01 = this->_attackAudioDriver;
    this->_attackInProgress = false;
    if (__this_01 != (AttackAudioDriver_o *)0x0) {
      AttackAudioDriver__FinishAttackSfx(__this_01);
      __this_02 = this->_onAttackFinished;
      if (__this_02 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__Invoke(__this_02);
      }
                                              (*(__this->klass->vtable)._84_MarkAttackFinished.methodPtr)
                (__this,(__this->klass->vtable)._84_MarkAttackFinished.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f2970


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant__TurnWeaponOff
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_o
                *__this,MethodInfo *method)

{
  AttackAudioDriver_o *__this_00;
  UnityEngine_Events_UnityEvent_o *__this_01;
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar1;
  code *pcVar2;
  
  MoreMountains_TopDownEngine_Weapon__TurnWeaponOff
            ((MoreMountains_TopDownEngine_Weapon_o *)__this);
  World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant__StopRolling
            (__this);
  World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant__DisableDamageArea
            (__this);
  pWVar1 = this->super._NavMeshController_k__BackingField;
  if (pWVar1 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  World_Characters_AMovementController__TryEnableMovement
            ((World_Characters_AMovementController_o *)pWVar1,
             (World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this);
  if (this->_attackInProgress != false) {
    if (this->_attackInProgress == false) {
      return;
    }
    pWVar1 = this->super._NavMeshController_k__BackingField;
    if (pWVar1 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
      World_Characters_AMovementController__TryEnableMovement
                ((World_Characters_AMovementController_o *)pWVar1,
                 (World_Characters_Enemies_Navigation_IMovementDisabler_o *)__this,(MethodInfo *)0x0
                );
      __this_00 = this->_attackAudioDriver;
      this->_attackInProgress = false;
      if (__this_00 != (AttackAudioDriver_o *)0x0) {
        AttackAudioDriver__FinishAttackSfx(__this_00);
        __this_01 = this->_onAttackFinished;
        if (__this_01 != (UnityEngine_Events_UnityEvent_o *)0x0) {
          UnityEngine_Events_UnityEvent__Invoke(__this_01);
        }
                                                (*(__this->klass->vtable)._84_MarkAttackFinished.methodPtr)
                  (__this,(__this->klass->vtable)._84_MarkAttackFinished.method);
        return;
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x6f2740


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant__StopRolling
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_o
                *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_c *pWVar1;
  code *pcVar2;
  longlong *plVar3;
  UnityEngine_Animator_o *__this_00;
  
  if (cRam0000000184bde75e == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_TypeInfo
                 );
    cRam0000000184bde75e = '\x01';
  }
  if (this->_isRolling == false) {
    return;
  }
  pWVar1 = __this->klass;
  this->_isRolling = false;
  plVar3 = (longlong *)
           (*(pWVar1->vtable)._6_get_Owner.methodPtr)(__this,(pWVar1->vtable)._6_get_Owner.method);
  if (plVar3 != (longlong *)0x0) {
    __this_00 = (UnityEngine_Animator_o *)
                (**(code **)(*plVar3 + 0x1b8))(plVar3,*(undefined8 *)(*plVar3 + 0x1c0));
    if (*(int *)&(
                 World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_TypeInfo
                 ->_2).field_0x1c == 0) {
      func_0x00018044fe60(
                         World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_TypeInfo
                         );
    }
    if (__this_00 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__SetBool
                (__this_00,
                 World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_TypeInfo
                 ->static_fields->IS_ROLLING_ANIM_PARAM,false);
      World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant__DisableDamageArea
                (__this);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f0e30


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant__FixedUpdate
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_o
                *__this,MethodInfo *method)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  World_AI_AIDetectionController_o *pWVar4;
  World_Characters_IAttackableEntity_o *pWVar5;
  World_MapGeneration_GridCellId_Fields WVar6;
  World_MapGeneration_GridCellId_Fields WVar7;
  World_Characters_Enemies_Navigation_NavMeshController_o *__this_00;
  World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_c *pWVar8;
  UnityEngine_AI_NavMeshPath_o *pUVar9;
  UnityEngine_Vector3_array *pUVar10;
  code *pcVar11;
  UnityEngine_Vector2_Fields ownerPosition;
  undefined8 uVar12;
  bool bVar13;
  int32_t iVar14;
  UnityEngine_Object_o *x;
  MoreMountains_TopDownEngine_Health_o *__this_01;
  longlong lVar15;
  UnityEngine_Component_o *pUVar16;
  UnityEngine_Transform_o *pUVar17;
  UnityEngine_Vector2_Fields *pUVar18;
  UnityEngine_Vector3_o *pUVar19;
  System_Type_o *arg0;
  System_String_o *message;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  double dVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fStackX_8;
  float fStackX_c;
  UnityEngine_Vector3_o UStack_c8;
  UnityEngine_Vector3_o aUStack_b8 [14];
  
  if (this->_isRolling == false) {
    return;
  }
  pWVar4 = this->_aiDetectionController;
  if (pWVar4 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x0001806f15ea;
  pWVar5 = (pWVar4->fields)._CurrentAttackTarget_k__BackingField;
  if (pWVar5 == (World_Characters_IAttackableEntity_o *)0x0) goto code_r0x0001806f15db;
  x = (UnityEngine_Object_o *)FUN_180003600(0xb);
  bVar13 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar13) {
    __this_01 = (MoreMountains_TopDownEngine_Health_o *)
                FUN_180003600(0xb,World_Characters_IAttackableEntity_TypeInfo,pWVar5);
    if (__this_01 == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x0001806f15ea;
    bVar13 = MoreMountains_TopDownEngine_Health__get_IsAlive(__this_01);
    if (!bVar13) goto code_r0x0001806f15db;
  }
  fVar20 = UnityEngine_Time__get_time();
  lVar15 = FUN_180003600(0xd);
  if (lVar15 == 0) goto code_r0x0001806f15ea;
  WVar6 = *(World_MapGeneration_GridCellId_Fields *)(lVar15 + 0x28);
  if ((((this->_isNavMeshDirty != false) ||
       (WVar7 = this->_lastKnownTargetGridCellId.fields, WVar6.X != WVar7.X)) ||
      (WVar6.Y != WVar7.Y)) || (this->_timeLastBuiltNavMesh + 0.5 <= fVar20)) {
    pWVar4 = this->_aiDetectionController;
    if (pWVar4 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x0001806f15ea;
    if ((pWVar4->fields)._CurrentAttackTarget_k__BackingField ==
        (World_Characters_IAttackableEntity_o *)0x0) {
      pUVar9 = this->_path;
      if (pUVar9 == (UnityEngine_AI_NavMeshPath_o *)0x0) goto code_r0x0001806f15ea;
      UnityEngine_AI_NavMeshPath__ClearCorners(pUVar9);
    }
    else {
      pUVar16 = (UnityEngine_Component_o *)(*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this)
      ;
      if ((pUVar16 == (UnityEngine_Component_o *)0x0) ||
         (pUVar17 = UnityEngine_Component__get_transform(pUVar16),
         pUVar17 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001806f15ea;
      pUVar18 = (UnityEngine_Vector2_Fields *)
                UnityEngine_Transform__get_position(&UStack_c8,pUVar17);
      ownerPosition = *pUVar18;
      pUVar17 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
      if (pUVar17 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001806f15ea;
      pUVar18 = (UnityEngine_Vector2_Fields *)
                UnityEngine_Transform__get_position(&UStack_c8,pUVar17);
      __this_00 = this->super._NavMeshController_k__BackingField;
      if (__this_00 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0)
      goto code_r0x0001806f15ea;
      bVar13 = World_Characters_Enemies_Navigation_NavMeshController__CalculatePath
                         (__this_00,(UnityEngine_Vector2_o)ownerPosition,
                          (UnityEngine_Vector2_o)*pUVar18,this->_path,
                          (System_Nullable_int__o)0x0);
      this->_currentCornerIndex = 0;
      if (bVar13) {
        fVar20 = UnityEngine_Time__get_time();
        this->_timeLastBuiltNavMesh = fVar20;
        goto code_r0x0001806f10cb;
      }
    }
    arg0 = System_Object__GetType((Il2CppObject *)__this);
    message = System_String__Format
                        (_Str___0___Unable_to_find_valid_NavMeshPath__Stopping_the_roll,
                         (Il2CppObject *)arg0);
    UnityEngine_Debug__LogWarning((Il2CppObject *)message);
code_r0x0001806f15db:
    World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant__StopRolling
              (__this);
    return;
  }
code_r0x0001806f10cb:
  pWVar8 = __this->klass;
  this->_lastKnownTargetGridCellId.fields = WVar6;
  pUVar16 = (UnityEngine_Component_o *)(*(pWVar8->vtable)._6_get_Owner.methodPtr)(__this);
  if ((pUVar16 != (UnityEngine_Component_o *)0x0) &&
     (pUVar17 = UnityEngine_Component__get_transform(pUVar16),
     pUVar17 != (UnityEngine_Transform_o *)0x0)) {
    pUVar19 = UnityEngine_Transform__get_position(&UStack_c8,pUVar17);
    pUVar9 = this->_path;
    if (pUVar9 != (UnityEngine_AI_NavMeshPath_o *)0x0) {
      uVar12._0_4_ = (pUVar19->fields).x;
      uVar12._4_4_ = (pUVar19->fields).y;
      iVar14 = UnityEngine_AI_NavMeshPath__GetCornersNonAlloc
                         (pUVar9,this->_reusableCorners);
      pUVar10 = this->_reusableCorners;
      if (pUVar10 != (UnityEngine_Vector3_array *)0x0) {
        uVar2 = this->_currentCornerIndex;
        if ((uint)pUVar10->max_length <= uVar2) {
code_r0x0001806f15f0:
          /*IndexOutOfRange*/ THROW();
          return;
        }
        fVar20 = pUVar10->m_Items[(int)uVar2].fields.x;
        fVar26 = pUVar10->m_Items[(int)uVar2].fields.y;
        fVar21 = (float)FUN_1805a3020(uVar12,CONCAT44(fVar26,fVar20));
        if ((fVar21 < this->_distanceToNextPathPointBeforeMovingToNext) &&
           (this->_currentCornerIndex < iVar14 + -1)) {
          iVar3 = this->_currentCornerIndex;
          pUVar10 = this->_reusableCorners;
          this->_currentCornerIndex = iVar3 + 1U;
          if (pUVar10 == (UnityEngine_Vector3_array *)0x0) goto code_r0x0001806f15ea;
          if ((uint)pUVar10->max_length <= iVar3 + 1U) goto code_r0x0001806f15f0;
          fVar20 = pUVar10->m_Items[(longlong)iVar3 + 1].fields.x;
          fVar26 = pUVar10->m_Items[(longlong)iVar3 + 1].fields.y;
        }
        pUVar16 = (UnityEngine_Component_o *)
                  (*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this);
        if ((pUVar16 != (UnityEngine_Component_o *)0x0) &&
           (pUVar17 = UnityEngine_Component__get_transform(pUVar16),
           pUVar17 != (UnityEngine_Transform_o *)0x0)) {
          pUVar19 = UnityEngine_Transform__get_position(&UStack_c8,pUVar17);
          fStackX_8 = fVar20 - (pUVar19->fields).x;
          fStackX_c = fVar26 - (pUVar19->fields).y;
          FUN_1805f1f90();
          fVar26 = fStackX_c;
          fVar20 = fStackX_8;
          fVar21 = fStackX_c * this->_currentMovementDirection.fields.y +
                   fStackX_8 * this->_currentMovementDirection.fields.x;
          if (this->_minDotProductAngleNeededToAccelerate <= fVar21) {
            fVar1 = this->_currentVelocity;
            fVar23 = this->_accelerationSpeedPerSecond;
            fVar22 = UnityEngine_Time__get_deltaTime();
            this->_currentVelocity = fVar22 * fVar23 + fVar1;
          }
          else if (fVar21 <= this->_maxDotProductAngleNeededToDeccelerate) {
            fVar1 = this->_currentVelocity;
            fVar23 = this->_deaccelerationSpeedPerSecond;
            fVar22 = UnityEngine_Time__get_deltaTime();
            this->_currentVelocity = fVar1 - fVar22 * fVar23;
          }
          fVar1 = this->_currentMovementDirection.fields.x;
          fVar23 = this->_currentMovementDirection.fields.y;
          fVar22 = this->_defaultMagnetismStrength;
          if ((this->_allowStrongerMagnetismWhenPointingWrongWay != false) &&
             (fVar21 < this->_minDotProductBeforeUnapplyingStrongerMagnetism)) {
            fVar22 = this->_pointingWrongWayMagnetismStrength;
          }
          fVar21 = UnityEngine_Time__get_deltaTime();
          fVar27 = fVar20 - fVar1;
          fVar28 = fVar26 - fVar23;
          fVar25 = fVar28 * fVar28 + fVar27 * fVar27;
          if ((fVar25 != 0.0) &&
             ((fVar21 = fVar21 * fVar22, fVar21 < 0.0 || (fVar21 * fVar21 < fVar25)))) {
            dVar24 = (double)fVar25;
            if (dVar24 < 0.0) {
              dVar24 = (double)FUN_1804e2a60(SUB84(dVar24,0));
            }
            else {
              dVar24 = SQRT(dVar24);
            }
            fVar20 = (fVar27 / (float)dVar24) * fVar21 + fVar1;
            fVar26 = (fVar28 / (float)dVar24) * fVar21 + fVar23;
          }
          fStackX_8 = fVar20;
          fStackX_c = fVar26;
          FUN_1805f1f90(&fStackX_8);
          fVar1 = fStackX_c;
          fVar21 = fStackX_8;
          fVar23 = World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant__GetMaxSpeedForCurrentTerrain
                             (__this);
          fVar20 = this->_minSpeed;
          fVar26 = this->_currentVelocity;
          if ((fVar20 <= fVar26) && (fVar20 = fVar23, fVar26 <= fVar23)) {
            fVar20 = fVar26;
          }
          this->_currentVelocity = fVar20;
          this->_currentMovementDirection.fields.x = fVar21;
          this->_currentMovementDirection.fields.y = fVar1;
          fVar26 = UnityEngine_Time__get_deltaTime();
          pUVar16 = (UnityEngine_Component_o *)
                    (*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this);
          if ((pUVar16 != (UnityEngine_Component_o *)0x0) &&
             (pUVar17 = UnityEngine_Component__get_transform(pUVar16),
             pUVar17 != (UnityEngine_Transform_o *)0x0)) {
            pUVar19 = UnityEngine_Transform__get_position(aUStack_b8,pUVar17);
            UStack_c8.fields.x = fVar21 * fVar26 * fVar20 + (pUVar19->fields).x;
            UStack_c8.fields.y = fVar1 * fVar26 * fVar20 + (pUVar19->fields).y;
            UStack_c8.fields.z = (pUVar19->fields).z + 0.0;
            UnityEngine_Transform__set_position(pUVar17,&UStack_c8);
            return;
          }
        }
      }
    }
  }
code_r0x0001806f15ea:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f1600


float World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant__GetMaxSpeedForCurrentTerrain
                (World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_o
                 *__this,MethodInfo *method)

{
  int iVar1;
  World_AI_AIDetectionController_o *__this_00;
  World_MapGeneration_WorldMapGridCellTrackable_o *pWVar2;
  code *pcVar3;
  World_Characters_IStatCharacter_o *pWVar4;
  longlong lVar5;
  MoreMountains_InventoryEngine_Inventory_o *__this_01;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  float fVar6;
  float fVar7;
  
  __this_00 = this->_aiDetectionController;
  if ((__this_00 == (World_AI_AIDetectionController_o *)0x0) ||
     (pWVar2 = (__this_00->fields)._gridCellTrackable,
     pWVar2 == (World_MapGeneration_WorldMapGridCellTrackable_o *)0x0)) goto DAT_1806f1754;
  iVar1 = (pWVar2->fields)._CurrentTerrainType_k__BackingField;
  pWVar4 = World_AI_AIDetectionController__get_EnemyCharacter(__this_00);
  if (pWVar4 == (World_Characters_IStatCharacter_o *)0x0) goto DAT_1806f1754;
  lVar5 = FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo,pWVar4);
  if (iVar1 == 2) {
    if (lVar5 == 0) goto DAT_1806f1754;
    __this_01 = *(MoreMountains_InventoryEngine_Inventory_o **)(lVar5 + 0x20);
code_r0x0001806f16dd:
    if (__this_01 == (MoreMountains_InventoryEngine_Inventory_o *)0x0) goto DAT_1806f1754;
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (__this_01,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    fVar7 = extraout_XMM0_Da;
  }
  else {
    if (iVar1 == 3) {
      if (lVar5 == 0) goto DAT_1806f1754;
      __this_01 = *(MoreMountains_InventoryEngine_Inventory_o **)(lVar5 + 0x30);
      goto code_r0x0001806f16dd;
    }
    if (iVar1 == 4) {
      if (lVar5 == 0) goto DAT_1806f1754;
      __this_01 = *(MoreMountains_InventoryEngine_Inventory_o **)(lVar5 + 0x28);
      goto code_r0x0001806f16dd;
    }
    if (lVar5 == 0) goto DAT_1806f1754;
    fVar7 = 1.0;
  }
  if (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar5 + 0x18) !=
      (MoreMountains_InventoryEngine_Inventory_o *)0x0) {
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar5 + 0x18),
               _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    fVar6 = 1.0 - (extraout_XMM0_Da_00 + fVar7);
    fVar7 = 0.0;
    if ((0.0 <= fVar6) &&
       (fVar7 = this->_maxTerrainAdaptationSpeedRemovalPercentage, fVar6 <= fVar7)) {
      fVar7 = fVar6;
    }
    return this->_maxSpeed - fVar7 * this->_maxSpeed;
  }
DAT_1806f1754:
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  fVar7 = (float)(*pcVar3)();
  return fVar7;
}


// RVA 0x6f23c0


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant__OnHitObject
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_o
                *__this,UnityEngine_Collision2D_o *other,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  UnityEngine_Collider2D_o *__this_00;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar6;
  UnityEngine_Vector2_Fields *pUVar7;
  UnityEngine_Vector2_o UVar8;
  float fVar9;
  float fVar10;
  float fStackX_8;
  float fStackX_c;
  undefined1 auStack_d8 [24];
  UnityEngine_Vector2_Fields UStack_c0;
  UnityEngine_Vector2_Fields UStack_b8;
  UnityEngine_Vector2_Fields UStack_b0;
  UnityEngine_Vector2_Fields UStack_a8;
  UnityEngine_Vector2_Fields UStack_a0;
  UnityEngine_Vector3_o UStack_98;
  UnityEngine_ContactPoint2D_o aUStack_88 [2];
  
  auStack_d8._0_4_ = 0.0;
  auStack_d8._4_4_ = 0.0;
  auStack_d8._8_4_ = 0.0;
  auStack_d8._12_4_ = 0.0;
  auStack_d8._16_4_ = 0.0;
  auStack_d8._20_4_ = 0.0;
  UStack_c0.x = 0.0;
  UStack_c0.y = 0.0;
  UStack_b8.x = 0.0;
  UStack_b8.y = 0.0;
  UStack_b0.x = 0.0;
  UStack_b0.y = 0.0;
  UStack_a8.x = 0.0;
  UStack_a8.y = 0.0;
  UStack_a0.x = 0.0;
  UStack_a0.y = 0.0;
  if ((this->_isRolling != false) && (this->_attackInProgress != false)) {
    if ((other == (UnityEngine_Collision2D_o *)0x0) ||
       (__this_00 = UnityEngine_Collision2D__get_otherCollider(other),
       __this_00 == (UnityEngine_Collider2D_o *)0x0)) {
code_r0x0001806f267b:
      /*NullRef*/ THROW();
      return;
    }
    bVar4 = UnityEngine_Collider2D__get_isTrigger(__this_00);
    if (!bVar4) {
      __this_01 = UnityEngine_Collision2D__get_gameObject(other);
      if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001806f267b;
      iVar5 = UnityEngine_GameObject__get_layer(__this_01);
      if (iVar5 == MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->ObstaclesLayer)
      {
        fVar9 = UnityEngine_Time__get_time();
        fVar10 = this->_timeLastHitObstacle;
        this->_timeLastHitObstacle = fVar9;
        if (fVar9 < fVar10 + this->_minTimeToBounceOffObstacles) {
          this->_currentVelocity = this->_currentVelocity * 0.5;
          return;
        }
        this->_isNavMeshDirty = true;
        __this_02 = UnityEngine_Collision2D__get_transform(other);
        if (__this_02 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001806f267b;
        pUVar6 = UnityEngine_Transform__get_position(&UStack_98,__this_02);
        fVar10 = (pUVar6->fields).x;
        fVar9 = (pUVar6->fields).y;
        fVar1 = this->_currentMovementDirection.fields.x;
        fVar2 = this->_currentMovementDirection.fields.y;
        iVar5 = UnityEngine_Collision2D__get_contactCount(other);
        fStackX_c = fVar9;
        fStackX_8 = fVar10;
        if (0 < iVar5) {
          pUVar7 = (UnityEngine_Vector2_Fields *)
                   UnityEngine_Collision2D__GetContact(aUStack_88,other,0);
          auStack_d8._0_8_ = *pUVar7;
          auStack_d8._8_8_ = pUVar7[1];
          auStack_d8._16_8_ = pUVar7[2];
          UStack_c0 = pUVar7[3];
          UStack_b8 = pUVar7[4];
          UStack_b0 = pUVar7[5];
          UStack_a8 = pUVar7[6];
          UStack_a0 = pUVar7[7];
          UVar8 = UnityEngine_Ray2D__get_origin
                            ((UnityEngine_ContactPoint2D_o *)auStack_d8);
          fStackX_c = UVar8.fields.y;
          fStackX_8 = UVar8.fields.x;
        }
        fStackX_8 = fStackX_8 - fVar10;
        fStackX_c = fStackX_c - fVar9;
        FUN_1805f1f90(&fStackX_8,0);
        fVar10 = (fVar2 * fStackX_c + fVar1 * fStackX_8) * -2.0;
        this->_currentMovementDirection.fields.x = fStackX_8 * fVar10 + fVar1;
        this->_currentMovementDirection.fields.y = fStackX_c * fVar10 + fVar2;
      }
    }
  }
  return;
}


// RVA 0x6f21d0


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant__OnHitDamageable
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_o
                *__this,MoreMountains_TopDownEngine_Health_o *health,MethodInfo *method)

{
  code *pcVar1;
  char cVar2;
  bool bVar3;
  int32_t iVar4;
  Il2CppObject *pIVar5;
  UnityEngine_GameObject_o *__this_00;
  World_AI_AIDetectionController_o *__this_01;
  float fVar6;
  
  if (this->_isRolling != false) {
    if (health == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x0001806f23b7;
    pIVar5 = UnityEngine_Component__GetComponentInParent<object>
                       ((UnityEngine_Component_o *)health,
                        _Method_UnityEngine_Component_GetComponentInParent<IStatCharacter>__);
    if (pIVar5 == (Il2CppObject *)0x0) {
      return;
    }
    cVar2 = FUN_180003600(0,World_Characters_IStatCharacter_TypeInfo,pIVar5);
    if (cVar2 == '\0') {
      __this_00 = (UnityEngine_GameObject_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo);
      if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
code_r0x0001806f23b7:
        /*NullRef*/ THROW();
        return;
      }
      __this_01 = (World_AI_AIDetectionController_o *)
                  UnityEngine_GameObject__GetComponent<object>
                            (__this_00,
                             _Method_UnityEngine_GameObject_GetComponent<AIDetectionController>__);
      bVar3 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)__this_01,(UnityEngine_Object_o *)0x0);
      if (bVar3) {
        return;
      }
      if (__this_01 == (World_AI_AIDetectionController_o *)0x0) goto code_r0x0001806f23b7;
      bVar3 = World_AI_AIDetectionController__get_IsBossOrBabyBoss(__this_01);
      if (bVar3) {
        if ((__this_01->fields)._enemyArchetype == 0x13a6) {
          fVar6 = this->_currentCollisionPoints +
                  this->_collisionPointsForShellephantBabyBoss;
        }
        else {
          iVar4 = (__this_01->fields)._enemyArchetype;
          iVar4 = World_Characters_Bosses_EBossExt__ToBossGroup(iVar4);
          fVar6 = this->_currentCollisionPoints;
          if (iVar4 == 0xd) {
            fVar6 = fVar6 + this->_collisionPointsForShellephantBoss;
          }
          else {
            fVar6 = fVar6 + this->_collisionPointsForBoss;
          }
        }
      }
      else {
        bVar3 = World_AI_AIDetectionController__get_IsAlpha(__this_01);
        fVar6 = this->_currentCollisionPoints;
        if (bVar3) {
          fVar6 = fVar6 + this->_collisionPointsForAlphaEnemy;
        }
        else {
          fVar6 = fVar6 + this->_collisionPointsForRegularEnemy;
        }
      }
    }
    else {
      fVar6 = this->_currentCollisionPoints +
              this->_collisionPointsForHittingPlayer;
    }
    this->_currentCollisionPoints = fVar6;
    if (this->_collisionPointsNeededToStopRolling <=
        this->_currentCollisionPoints) {
      World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant__StopRolling
                (__this);
    }
  }
  return;
}


// RVA 0x6f0d30


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant__EnableDamageArea
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_o
                *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Behaviour_o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  x = (UnityEngine_Object_o *)this->_damageAreaCollider2D;
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    __this_00 = (UnityEngine_Behaviour_o *)this->_damageAreaCollider2D;
    if (__this_00 == (UnityEngine_Behaviour_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Behaviour__set_enabled(__this_00,true);
  }
  return;
}


// RVA 0x6f0cb0


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant__DisableDamageArea
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_o
                *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Behaviour_o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  x = (UnityEngine_Object_o *)this->_damageAreaCollider2D;
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    __this_00 = (UnityEngine_Behaviour_o *)this->_damageAreaCollider2D;
    if (__this_00 == (UnityEngine_Behaviour_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Behaviour__set_enabled(__this_00,false);
  }
  return;
}


// RVA 0x6f0af0


UnityEngine_Vector2_o
World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant__CalculateNewDesiredMovementDirectionWithMagnetism
          (World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_o
           *__this,UnityEngine_Vector2_o currentDirection,UnityEngine_Vector2_o directionToTarget,
          float dotProduct,MethodInfo *method)

{
  float fVar1;
  double dVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector2_Fields aUStackX_8 [4];
  float fStack_94;
  
  fVar3 = this->_defaultMagnetismStrength;
  if ((this->_allowStrongerMagnetismWhenPointingWrongWay != false) &&
     (dotProduct < this->_minDotProductBeforeUnapplyingStrongerMagnetism)) {
    fVar3 = this->_pointingWrongWayMagnetismStrength;
  }
  fStack_94 = directionToTarget.fields.y;
  aUStackX_8[0] = currentDirection.fields;
  fVar1 = UnityEngine_Time__get_deltaTime();
  fVar6 = fStack_94 - aUStackX_8[0].y;
  fVar4 = directionToTarget.fields.x - currentDirection.fields.x;
  fVar5 = fVar6 * fVar6 + fVar4 * fVar4;
  if ((fVar5 != 0.0) && ((fVar1 = fVar1 * fVar3, fVar1 < 0.0 || (fVar1 * fVar1 < fVar5)))) {
    dVar2 = (double)fVar5;
    if (dVar2 < 0.0) {
      dVar2 = (double)FUN_1804e2a60(dVar2);
    }
    else {
      dVar2 = SQRT(dVar2);
    }
    fStack_94 = (fVar6 / (float)dVar2) * fVar1 + aUStackX_8[0].y;
    directionToTarget.fields.y = 0.0;
    directionToTarget.fields.x = (fVar4 / (float)dVar2) * fVar1 + currentDirection.fields.x;
  }
  aUStackX_8[0].y = fStack_94;
  aUStackX_8[0].x = directionToTarget.fields.x;
  FUN_1805f1f90(aUStackX_8,0);
  return (UnityEngine_Vector2_o)aUStackX_8[0];
}


// RVA 0x6f1760


UnityEngine_Vector2_o
World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant__GetNextNavMeshPathPosition
          (World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_o
           *__this,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  UnityEngine_AI_NavMeshPath_o *__this_00;
  UnityEngine_Vector3_array *pUVar3;
  code *pcVar4;
  UnityEngine_Vector2_Fields UVar5;
  undefined8 uVar6;
  int32_t iVar7;
  UnityEngine_Component_o *__this_01;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar8;
  UnityEngine_Vector2_o UVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  __this_01 = (UnityEngine_Component_o *)(*(__this->klass->vtable)._6_get_Owner.methodPtr)();
  if (__this_01 != (UnityEngine_Component_o *)0x0) {
    __this_02 = UnityEngine_Component__get_transform(__this_01);
    if (__this_02 != (UnityEngine_Transform_o *)0x0) {
      pUVar8 = UnityEngine_Transform__get_position(aUStack_58,__this_02);
      __this_00 = this->_path;
      if (__this_00 != (UnityEngine_AI_NavMeshPath_o *)0x0) {
        uVar6._0_4_ = (pUVar8->fields).x;
        uVar6._4_4_ = (pUVar8->fields).y;
        iVar7 = UnityEngine_AI_NavMeshPath__GetCornersNonAlloc
                          (__this_00,this->_reusableCorners);
        pUVar3 = this->_reusableCorners;
        if (pUVar3 != (UnityEngine_Vector3_array *)0x0) {
          uVar1 = this->_currentCornerIndex;
          if ((uint)pUVar3->max_length <= uVar1) {
code_r0x0001806f18b9:
            FUN_18044fdb0();
            pcVar4 = (code *)swi(3);
            UVar9.fields = (UnityEngine_Vector2_Fields)(*pcVar4)();
            return (UnityEngine_Vector2_o)UVar9.fields;
          }
          fVar11 = pUVar3->m_Items[(int)uVar1].fields.x;
          fVar12 = pUVar3->m_Items[(int)uVar1].fields.y;
          fVar10 = (float)FUN_1805a3020(uVar6,CONCAT44(fVar12,fVar11),0);
          if ((fVar10 < this->_distanceToNextPathPointBeforeMovingToNext) &&
             (this->_currentCornerIndex < iVar7 + -1)) {
            iVar2 = this->_currentCornerIndex;
            pUVar3 = this->_reusableCorners;
            this->_currentCornerIndex = iVar2 + 1U;
            if (pUVar3 == (UnityEngine_Vector3_array *)0x0) goto code_r0x0001806f18b3;
            if ((uint)pUVar3->max_length <= iVar2 + 1U) goto code_r0x0001806f18b9;
            fVar11 = pUVar3->m_Items[(longlong)iVar2 + 1].fields.x;
            fVar12 = pUVar3->m_Items[(longlong)iVar2 + 1].fields.y;
          }
          UVar5.y = fVar12;
          UVar5.x = fVar11;
          return (UnityEngine_Vector2_o)UVar5;
        }
      }
    }
  }
code_r0x0001806f18b3:
  FUN_18044fdc0();
  pcVar4 = (code *)swi(3);
  UVar9.fields = (UnityEngine_Vector2_Fields)(*pcVar4)();
  return (UnityEngine_Vector2_o)UVar9.fields;
}


// RVA 0x6f2810


bool World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant__TryRecalculateNavMeshPathToTarget
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_o
                *__this,MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  World_Characters_Enemies_Navigation_NavMeshController_o *__this_00;
  UnityEngine_AI_NavMeshPath_o *__this_01;
  code *pcVar2;
  UnityEngine_Vector2_Fields ownerPosition;
  bool bVar3;
  undefined1 uVar4;
  UnityEngine_Component_o *__this_02;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_Vector2_Fields *pUVar6;
  float fVar7;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  pWVar1 = this->_aiDetectionController;
  if (pWVar1 != (World_AI_AIDetectionController_o *)0x0) {
    if ((pWVar1->fields)._CurrentAttackTarget_k__BackingField ==
        (World_Characters_IAttackableEntity_o *)0x0) {
      __this_01 = this->_path;
      if (__this_01 != (UnityEngine_AI_NavMeshPath_o *)0x0) {
        UnityEngine_AI_NavMeshPath__ClearCorners(__this_01);
        return false;
      }
    }
    else {
      __this_02 = (UnityEngine_Component_o *)
                  (*(__this->klass->vtable)._6_get_Owner.methodPtr)(__this);
      if ((__this_02 != (UnityEngine_Component_o *)0x0) &&
         (pUVar5 = UnityEngine_Component__get_transform(__this_02),
         pUVar5 != (UnityEngine_Transform_o *)0x0)) {
        pUVar6 = (UnityEngine_Vector2_Fields *)
                 UnityEngine_Transform__get_position(aUStack_38,pUVar5);
        ownerPosition = *pUVar6;
        pUVar5 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
        if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
          pUVar6 = (UnityEngine_Vector2_Fields *)
                   UnityEngine_Transform__get_position(aUStack_38,pUVar5);
          __this_00 = this->super._NavMeshController_k__BackingField;
          if (__this_00 != (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
            bVar3 = World_Characters_Enemies_Navigation_NavMeshController__CalculatePath
                              (__this_00,(UnityEngine_Vector2_o)ownerPosition,
                               (UnityEngine_Vector2_o)*pUVar6,this->_path,
                               (System_Nullable_int__o)0x0);
            this->_currentCornerIndex = 0;
            if (!bVar3) {
              return bVar3;
            }
            fVar7 = UnityEngine_Time__get_time();
            this->_timeLastBuiltNavMesh = fVar7;
            return bVar3;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x6f1d50


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant__ListenForHitHealthDamageable
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_o
                *__this,UnityEngine_Events_UnityAction_Health__o *onDamaged,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar3;
  UnityEngine_Events_UnityEvent_Health__o *pUVar4;
  UnityEngine_Events_InvokableCallList_o *pUVar5;
  System_Collections_Generic_List_object__o *__this_00;
  System_Object_array *pSVar6;
  code *pcVar7;
  longlong lVar8;
  UnityEngine_Events_InvokableCall_T1__o *__this_01;
  longlong lVar9;
  undefined8 unaff_RDI;
  
  pMVar3 = this->_damageArea;
  if ((pMVar3 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) ||
     (pUVar4 = (pMVar3->fields).HitDamageableEvent,
     pUVar4 == (UnityEngine_Events_UnityEvent_Health__o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  lVar9 = *(longlong *)
           (*(longlong *)
             (*(longlong *)(_Method_UnityEngine_Events_UnityEvent<Health>_AddListener__ + 0x20) +
             0xc0) + 0x10);
  lVar8 = *(longlong *)(lVar9 + 0x20);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x28);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  __this_01 = (UnityEngine_Events_InvokableCall_T1__o *)func_0x00018044fd60(lVar8);
  lVar9 = *(longlong *)(lVar9 + 0x20);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  UnityEngine_Events_InvokableCall<bool>___ctor
            (__this_01,(UnityEngine_Events_UnityAction_T1__o *)onDamaged,
             *(MethodInfo_D73150 **)(*(longlong *)(lVar9 + 0xc0) + 0x38));
  if (pUVar4 != (UnityEngine_Events_UnityEvent_Health__o *)0x0) {
    pUVar5 = (pUVar4->fields).super.m_Calls;
    if (pUVar5 != (UnityEngine_Events_InvokableCallList_o *)0x0) {
      lVar9 = _Method_System_Collections_Generic_List<BaseInvokableCall>_Add__;
      __this_00 = (System_Collections_Generic_List_object__o *)(pUVar5->fields).m_RuntimeCalls;
      if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
        piVar1 = &(__this_00->fields)._version;
        *piVar1 = *piVar1 + 1;
        pSVar6 = (__this_00->fields)._items;
        if (pSVar6 != (System_Object_array *)0x0) {
          uVar2 = (__this_00->fields)._size;
          lVar8 = (longlong)(int)uVar2;
          if ((uint)pSVar6->max_length <= uVar2) {
            System_Collections_Generic_List<object>__AddWithResize
                      (__this_00,(Il2CppObject *)__this_01,
                       *(MethodInfo_E9F6C0 **)
                        (*(longlong *)(*(longlong *)(lVar9 + 0x20) + 0xc0) + 0x70));
            (pUVar5->fields).m_NeedsUpdate = true;
            return;
          }
          (__this_00->fields)._size = uVar2 + 1;
          if (uVar2 < (uint)pSVar6->max_length) {
            pSVar6->m_Items[lVar8] = (Il2CppObject *)__this_01;
            func_0x00018044ee10(pSVar6->m_Items + lVar8,__this_01,lVar8,lVar9,unaff_RDI);
            (pUVar5->fields).m_NeedsUpdate = true;
            return;
          }
          /*IndexOutOfRange*/ THROW();
          return;
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f2a40


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant__UnlistenForHitHealthDamageable
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_o
                *__this,UnityEngine_Events_UnityAction_Health__o *onDamaged,MethodInfo *method)

{
  int iVar1;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar2;
  UnityEngine_Events_UnityEvent_Health__o *pUVar3;
  Il2CppObject *pIVar4;
  System_Collections_Generic_List_object__o *pSVar5;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar6;
  UnityEngine_Events_InvokableCallList_o *pUVar7;
  code *pcVar8;
  char cVar9;
  System_String_o *pSVar10;
  System_Collections_Generic_LowLevelList_T__o *__this_00;
  Il2CppObject *pIVar11;
  System_Predicate_T__o *match;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_01;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar12;
  int iVar13;
  
  pMVar2 = this->_damageArea;
  if ((pMVar2 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) ||
     (pUVar3 = (pMVar2->fields).HitDamageableEvent,
     pUVar3 == (UnityEngine_Events_UnityEvent_Health__o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  if (onDamaged != (UnityEngine_Events_UnityAction_Health__o *)0x0) {
    pIVar4 = (onDamaged->fields).super.super.m_target;
    pSVar10 = System_Type__InternalGetNameIfAvailable
                        ((UnityEngine_Networking_DownloadHandler_o *)onDamaged);
    if (pUVar3 != (UnityEngine_Events_UnityEvent_Health__o *)0x0) {
      pUVar7 = (pUVar3->fields).super.m_Calls;
      if (pUVar7 == (UnityEngine_Events_InvokableCallList_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      if (DAT_184bf3aae == '\0') {
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__,pIVar4,
                      pSVar10,0);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_Add__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_RemoveAll__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>__ctor__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>__ctor__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_get_Count__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
        il2cpp_init_metadata(&System_Collections_Generic_List<BaseInvokableCall>_TypeInfo);
        il2cpp_init_metadata(&System_Predicate<BaseInvokableCall>_TypeInfo);
        DAT_184bf3aae = '\x01';
      }
      __this_00 = (System_Collections_Generic_LowLevelList_T__o *)
                  func_0x00018044fd60(System_Collections_Generic_List<BaseInvokableCall>_TypeInfo);
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                (__this_00,_Method_System_Collections_Generic_List<BaseInvokableCall>__ctor__);
      pSVar12 = (pUVar7->fields).m_RuntimeCalls;
      iVar13 = 0;
      if (pSVar12 != (System_Collections_Generic_List_BaseInvokableCall__o *)0x0) {
        while (pSVar5 = (System_Collections_Generic_List_object__o *)(pUVar7->fields).m_RuntimeCalls
              , iVar13 < (pSVar12->fields)._size) {
          if ((pSVar5 == (System_Collections_Generic_List_object__o *)0x0) ||
             (pIVar11 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  (pSVar5,iVar13,
                                   _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__
                                  ), pIVar11 == (Il2CppObject *)0x0)) goto LAB_1834a61ea;
          cVar9 = (*pIVar11->klass->vtable[5].methodPtr)
                            (pIVar11,pIVar4,pSVar10,pIVar11->klass->vtable[5].method);
          if (cVar9 != '\0') {
            pSVar5 = (System_Collections_Generic_List_object__o *)(pUVar7->fields).m_RuntimeCalls;
            if ((pSVar5 == (System_Collections_Generic_List_object__o *)0x0) ||
               (pIVar11 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    (pSVar5,iVar13,
                                     _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__
                                    ),
               __this_00 == (System_Collections_Generic_LowLevelList_T__o *)0x0))
            goto LAB_1834a61ea;
            FUN_1800036f0(__this_00,pIVar11,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_Add__);
          }
          pSVar12 = (pUVar7->fields).m_RuntimeCalls;
          iVar13 = iVar13 + 1;
          if (pSVar12 == (System_Collections_Generic_List_BaseInvokableCall__o *)0x0)
          goto LAB_1834a61ea;
        }
        match = (System_Predicate_T__o *)
                func_0x00018044fd60(System_Predicate<BaseInvokableCall>_TypeInfo);
        if ((__this_00 != (System_Collections_Generic_LowLevelList_T__o *)0x0) &&
           (System_Predicate<object>___ctor(),
           pSVar5 != (System_Collections_Generic_List_object__o *)0x0)) {
          System_Collections_Generic_List<object>__RemoveAll
                    (pSVar5,match,
                     _Method_System_Collections_Generic_List<BaseInvokableCall>_RemoveAll__);
          pSVar12 = (pUVar7->fields).m_PersistentCalls;
          if ((pSVar12 != (System_Collections_Generic_List_BaseInvokableCall__o *)0x0) &&
             (pSVar6 = (pUVar7->fields).m_RuntimeCalls,
             pSVar6 != (System_Collections_Generic_List_BaseInvokableCall__o *)0x0)) {
            iVar13 = (pSVar12->fields)._size;
            iVar1 = (pSVar6->fields)._size;
            __this_01 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                         *)func_0x00018044fd60(
                                              System_Collections_Generic_List<BaseInvokableCall>_TypeInfo
                                              );
            System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                      (__this_01,iVar1 + iVar13,
                       _Method_System_Collections_Generic_List<BaseInvokableCall>__ctor__);
            if (__this_01 !=
                (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
                0x0) {
              System_Collections_Generic_List<object>__AddRange
                        ((System_Collections_Generic_List_object__o *)__this_01,
                         (System_Collections_Generic_IEnumerable_T__o *)
                         (pUVar7->fields).m_PersistentCalls,
                         _Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__);
              System_Collections_Generic_List<object>__AddRange
                        ((System_Collections_Generic_List_object__o *)__this_01,
                         (System_Collections_Generic_IEnumerable_T__o *)
                         (pUVar7->fields).m_RuntimeCalls,
                         _Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__);
              (pUVar7->fields).m_ExecutingCalls =
                   (System_Collections_Generic_List_BaseInvokableCall__o *)__this_01;
              func_0x00018044ee10(&(pUVar7->fields).m_ExecutingCalls,__this_01);
              (pUVar7->fields).m_NeedsUpdate = false;
              return;
            }
          }
        }
      }
LAB_1834a61ea:
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f1dc0


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant__ListenForHitNonDamageable
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_o
                *__this,UnityEngine_Events_UnityAction_GameObject__o *onHitNonDamageable,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar3;
  UnityEngine_Events_UnityEvent_GameObject__o *pUVar4;
  UnityEngine_Events_InvokableCallList_o *pUVar5;
  System_Collections_Generic_List_object__o *__this_00;
  System_Object_array *pSVar6;
  code *pcVar7;
  longlong lVar8;
  UnityEngine_Events_InvokableCall_T1__o *__this_01;
  longlong lVar9;
  undefined8 unaff_RDI;
  
  pMVar3 = this->_damageArea;
  if ((pMVar3 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) ||
     (pUVar4 = (pMVar3->fields).HitNonDamageableEvent,
     pUVar4 == (UnityEngine_Events_UnityEvent_GameObject__o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  lVar9 = *(longlong *)
           (*(longlong *)
             (*(longlong *)(_Method_UnityEngine_Events_UnityEvent<GameObject>_AddListener__ + 0x20)
             + 0xc0) + 0x10);
  lVar8 = *(longlong *)(lVar9 + 0x20);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x28);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  __this_01 = (UnityEngine_Events_InvokableCall_T1__o *)func_0x00018044fd60(lVar8);
  lVar9 = *(longlong *)(lVar9 + 0x20);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  UnityEngine_Events_InvokableCall<bool>___ctor
            (__this_01,(UnityEngine_Events_UnityAction_T1__o *)onHitNonDamageable,
             *(MethodInfo_D73150 **)(*(longlong *)(lVar9 + 0xc0) + 0x38));
  if (pUVar4 != (UnityEngine_Events_UnityEvent_GameObject__o *)0x0) {
    pUVar5 = (pUVar4->fields).super.m_Calls;
    if (pUVar5 != (UnityEngine_Events_InvokableCallList_o *)0x0) {
      lVar9 = _Method_System_Collections_Generic_List<BaseInvokableCall>_Add__;
      __this_00 = (System_Collections_Generic_List_object__o *)(pUVar5->fields).m_RuntimeCalls;
      if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
        piVar1 = &(__this_00->fields)._version;
        *piVar1 = *piVar1 + 1;
        pSVar6 = (__this_00->fields)._items;
        if (pSVar6 != (System_Object_array *)0x0) {
          uVar2 = (__this_00->fields)._size;
          lVar8 = (longlong)(int)uVar2;
          if ((uint)pSVar6->max_length <= uVar2) {
            System_Collections_Generic_List<object>__AddWithResize
                      (__this_00,(Il2CppObject *)__this_01,
                       *(MethodInfo_E9F6C0 **)
                        (*(longlong *)(*(longlong *)(lVar9 + 0x20) + 0xc0) + 0x70));
            (pUVar5->fields).m_NeedsUpdate = true;
            return;
          }
          (__this_00->fields)._size = uVar2 + 1;
          if (uVar2 < (uint)pSVar6->max_length) {
            pSVar6->m_Items[lVar8] = (Il2CppObject *)__this_01;
            func_0x00018044ee10(pSVar6->m_Items + lVar8,__this_01,lVar8,lVar9,unaff_RDI);
            (pUVar5->fields).m_NeedsUpdate = true;
            return;
          }
          /*IndexOutOfRange*/ THROW();
          return;
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f2ab0


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant__UnlistenForHitNonDamageable
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_o
                *__this,UnityEngine_Events_UnityAction_GameObject__o *onHitNonDamageable,
               MethodInfo *method)

{
  int iVar1;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar2;
  UnityEngine_Events_UnityEvent_GameObject__o *pUVar3;
  Il2CppObject *pIVar4;
  System_Collections_Generic_List_object__o *pSVar5;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar6;
  UnityEngine_Events_InvokableCallList_o *pUVar7;
  code *pcVar8;
  char cVar9;
  System_String_o *pSVar10;
  System_Collections_Generic_LowLevelList_T__o *__this_00;
  Il2CppObject *pIVar11;
  System_Predicate_T__o *match;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_01;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar12;
  int iVar13;
  
  pMVar2 = this->_damageArea;
  if ((pMVar2 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) ||
     (pUVar3 = (pMVar2->fields).HitNonDamageableEvent,
     pUVar3 == (UnityEngine_Events_UnityEvent_GameObject__o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  if (onHitNonDamageable != (UnityEngine_Events_UnityAction_GameObject__o *)0x0) {
    pIVar4 = (onHitNonDamageable->fields).super.super.m_target;
    pSVar10 = System_Type__InternalGetNameIfAvailable
                        ((UnityEngine_Networking_DownloadHandler_o *)onHitNonDamageable);
    if (pUVar3 != (UnityEngine_Events_UnityEvent_GameObject__o *)0x0) {
      pUVar7 = (pUVar3->fields).super.m_Calls;
      if (pUVar7 == (UnityEngine_Events_InvokableCallList_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      if (DAT_184bf3aae == '\0') {
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__,pIVar4,
                      pSVar10,0);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_Add__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_RemoveAll__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>__ctor__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>__ctor__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_get_Count__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
        il2cpp_init_metadata(&System_Collections_Generic_List<BaseInvokableCall>_TypeInfo);
        il2cpp_init_metadata(&System_Predicate<BaseInvokableCall>_TypeInfo);
        DAT_184bf3aae = '\x01';
      }
      __this_00 = (System_Collections_Generic_LowLevelList_T__o *)
                  func_0x00018044fd60(System_Collections_Generic_List<BaseInvokableCall>_TypeInfo);
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                (__this_00,_Method_System_Collections_Generic_List<BaseInvokableCall>__ctor__);
      pSVar12 = (pUVar7->fields).m_RuntimeCalls;
      iVar13 = 0;
      if (pSVar12 != (System_Collections_Generic_List_BaseInvokableCall__o *)0x0) {
        while (pSVar5 = (System_Collections_Generic_List_object__o *)(pUVar7->fields).m_RuntimeCalls
              , iVar13 < (pSVar12->fields)._size) {
          if ((pSVar5 == (System_Collections_Generic_List_object__o *)0x0) ||
             (pIVar11 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  (pSVar5,iVar13,
                                   _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__
                                  ), pIVar11 == (Il2CppObject *)0x0)) goto LAB_1834a61ea;
          cVar9 = (*pIVar11->klass->vtable[5].methodPtr)
                            (pIVar11,pIVar4,pSVar10,pIVar11->klass->vtable[5].method);
          if (cVar9 != '\0') {
            pSVar5 = (System_Collections_Generic_List_object__o *)(pUVar7->fields).m_RuntimeCalls;
            if ((pSVar5 == (System_Collections_Generic_List_object__o *)0x0) ||
               (pIVar11 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    (pSVar5,iVar13,
                                     _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__
                                    ),
               __this_00 == (System_Collections_Generic_LowLevelList_T__o *)0x0))
            goto LAB_1834a61ea;
            FUN_1800036f0(__this_00,pIVar11,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_Add__);
          }
          pSVar12 = (pUVar7->fields).m_RuntimeCalls;
          iVar13 = iVar13 + 1;
          if (pSVar12 == (System_Collections_Generic_List_BaseInvokableCall__o *)0x0)
          goto LAB_1834a61ea;
        }
        match = (System_Predicate_T__o *)
                func_0x00018044fd60(System_Predicate<BaseInvokableCall>_TypeInfo);
        if ((__this_00 != (System_Collections_Generic_LowLevelList_T__o *)0x0) &&
           (System_Predicate<object>___ctor(),
           pSVar5 != (System_Collections_Generic_List_object__o *)0x0)) {
          System_Collections_Generic_List<object>__RemoveAll
                    (pSVar5,match,
                     _Method_System_Collections_Generic_List<BaseInvokableCall>_RemoveAll__);
          pSVar12 = (pUVar7->fields).m_PersistentCalls;
          if ((pSVar12 != (System_Collections_Generic_List_BaseInvokableCall__o *)0x0) &&
             (pSVar6 = (pUVar7->fields).m_RuntimeCalls,
             pSVar6 != (System_Collections_Generic_List_BaseInvokableCall__o *)0x0)) {
            iVar13 = (pSVar12->fields)._size;
            iVar1 = (pSVar6->fields)._size;
            __this_01 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                         *)func_0x00018044fd60(
                                              System_Collections_Generic_List<BaseInvokableCall>_TypeInfo
                                              );
            System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                      (__this_01,iVar1 + iVar13,
                       _Method_System_Collections_Generic_List<BaseInvokableCall>__ctor__);
            if (__this_01 !=
                (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
                0x0) {
              System_Collections_Generic_List<object>__AddRange
                        ((System_Collections_Generic_List_object__o *)__this_01,
                         (System_Collections_Generic_IEnumerable_T__o *)
                         (pUVar7->fields).m_PersistentCalls,
                         _Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__);
              System_Collections_Generic_List<object>__AddRange
                        ((System_Collections_Generic_List_object__o *)__this_01,
                         (System_Collections_Generic_IEnumerable_T__o *)
                         (pUVar7->fields).m_RuntimeCalls,
                         _Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__);
              (pUVar7->fields).m_ExecutingCalls =
                   (System_Collections_Generic_List_BaseInvokableCall__o *)__this_01;
              func_0x00018044ee10(&(pUVar7->fields).m_ExecutingCalls,__this_01);
              (pUVar7->fields).m_NeedsUpdate = false;
              return;
            }
          }
        }
      }
LAB_1834a61ea:
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f1ce0


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant__ListenForHitAnything
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_o
                *__this,UnityEngine_Events_UnityAction_GameObject__o *onHitAnything,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar3;
  UnityEngine_Events_UnityEvent_GameObject__o *pUVar4;
  UnityEngine_Events_InvokableCallList_o *pUVar5;
  System_Collections_Generic_List_object__o *__this_00;
  System_Object_array *pSVar6;
  code *pcVar7;
  longlong lVar8;
  UnityEngine_Events_InvokableCall_T1__o *__this_01;
  longlong lVar9;
  undefined8 unaff_RDI;
  
  pMVar3 = this->_damageArea;
  if ((pMVar3 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) ||
     (pUVar4 = (pMVar3->fields).HitAnythingEvent,
     pUVar4 == (UnityEngine_Events_UnityEvent_GameObject__o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  lVar9 = *(longlong *)
           (*(longlong *)
             (*(longlong *)(_Method_UnityEngine_Events_UnityEvent<GameObject>_AddListener__ + 0x20)
             + 0xc0) + 0x10);
  lVar8 = *(longlong *)(lVar9 + 0x20);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x28);
  if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
    lVar8 = FUN_18044d630(lVar8);
  }
  __this_01 = (UnityEngine_Events_InvokableCall_T1__o *)func_0x00018044fd60(lVar8);
  lVar9 = *(longlong *)(lVar9 + 0x20);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  UnityEngine_Events_InvokableCall<bool>___ctor
            (__this_01,(UnityEngine_Events_UnityAction_T1__o *)onHitAnything,
             *(MethodInfo_D73150 **)(*(longlong *)(lVar9 + 0xc0) + 0x38));
  if (pUVar4 != (UnityEngine_Events_UnityEvent_GameObject__o *)0x0) {
    pUVar5 = (pUVar4->fields).super.m_Calls;
    if (pUVar5 != (UnityEngine_Events_InvokableCallList_o *)0x0) {
      lVar9 = _Method_System_Collections_Generic_List<BaseInvokableCall>_Add__;
      __this_00 = (System_Collections_Generic_List_object__o *)(pUVar5->fields).m_RuntimeCalls;
      if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
        piVar1 = &(__this_00->fields)._version;
        *piVar1 = *piVar1 + 1;
        pSVar6 = (__this_00->fields)._items;
        if (pSVar6 != (System_Object_array *)0x0) {
          uVar2 = (__this_00->fields)._size;
          lVar8 = (longlong)(int)uVar2;
          if ((uint)pSVar6->max_length <= uVar2) {
            System_Collections_Generic_List<object>__AddWithResize
                      (__this_00,(Il2CppObject *)__this_01,
                       *(MethodInfo_E9F6C0 **)
                        (*(longlong *)(*(longlong *)(lVar9 + 0x20) + 0xc0) + 0x70));
            (pUVar5->fields).m_NeedsUpdate = true;
            return;
          }
          (__this_00->fields)._size = uVar2 + 1;
          if (uVar2 < (uint)pSVar6->max_length) {
            pSVar6->m_Items[lVar8] = (Il2CppObject *)__this_01;
            func_0x00018044ee10(pSVar6->m_Items + lVar8,__this_01,lVar8,lVar9,unaff_RDI);
            (pUVar5->fields).m_NeedsUpdate = true;
            return;
          }
          /*IndexOutOfRange*/ THROW();
          return;
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f29d0


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant__UnlistenForHitAnything
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_o
                *__this,UnityEngine_Events_UnityAction_GameObject__o *onHitAnything,
               MethodInfo *method)

{
  int iVar1;
  MoreMountains_TopDownEngine_DamageOnTouch_o *pMVar2;
  UnityEngine_Events_UnityEvent_GameObject__o *pUVar3;
  Il2CppObject *pIVar4;
  System_Collections_Generic_List_object__o *pSVar5;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar6;
  UnityEngine_Events_InvokableCallList_o *pUVar7;
  code *pcVar8;
  char cVar9;
  System_String_o *pSVar10;
  System_Collections_Generic_LowLevelList_T__o *__this_00;
  Il2CppObject *pIVar11;
  System_Predicate_T__o *match;
  System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *__this_01;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar12;
  int iVar13;
  
  pMVar2 = this->_damageArea;
  if ((pMVar2 == (MoreMountains_TopDownEngine_DamageOnTouch_o *)0x0) ||
     (pUVar3 = (pMVar2->fields).HitAnythingEvent,
     pUVar3 == (UnityEngine_Events_UnityEvent_GameObject__o *)0x0)) {
    /*NullRef*/ THROW();
    return;
  }
  if (onHitAnything != (UnityEngine_Events_UnityAction_GameObject__o *)0x0) {
    pIVar4 = (onHitAnything->fields).super.super.m_target;
    pSVar10 = System_Type__InternalGetNameIfAvailable
                        ((UnityEngine_Networking_DownloadHandler_o *)onHitAnything,(MethodInfo *)0x0
                        );
    if (pUVar3 != (UnityEngine_Events_UnityEvent_GameObject__o *)0x0) {
      pUVar7 = (pUVar3->fields).super.m_Calls;
      if (pUVar7 == (UnityEngine_Events_InvokableCallList_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      if (DAT_184bf3aae == '\0') {
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__,pIVar4,
                      pSVar10,0);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_Add__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_RemoveAll__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>__ctor__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>__ctor__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_get_Count__);
        il2cpp_init_metadata(&Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
        il2cpp_init_metadata(&System_Collections_Generic_List<BaseInvokableCall>_TypeInfo);
        il2cpp_init_metadata(&System_Predicate<BaseInvokableCall>_TypeInfo);
        DAT_184bf3aae = '\x01';
      }
      __this_00 = (System_Collections_Generic_LowLevelList_T__o *)
                  func_0x00018044fd60(System_Collections_Generic_List<BaseInvokableCall>_TypeInfo);
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                (__this_00,_Method_System_Collections_Generic_List<BaseInvokableCall>__ctor__);
      pSVar12 = (pUVar7->fields).m_RuntimeCalls;
      iVar13 = 0;
      if (pSVar12 != (System_Collections_Generic_List_BaseInvokableCall__o *)0x0) {
        while (pSVar5 = (System_Collections_Generic_List_object__o *)(pUVar7->fields).m_RuntimeCalls
              , iVar13 < (pSVar12->fields)._size) {
          if ((pSVar5 == (System_Collections_Generic_List_object__o *)0x0) ||
             (pIVar11 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                  (pSVar5,iVar13,
                                   _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__
                                  ), pIVar11 == (Il2CppObject *)0x0)) goto LAB_1834a61ea;
          cVar9 = (*pIVar11->klass->vtable[5].methodPtr)
                            (pIVar11,pIVar4,pSVar10,pIVar11->klass->vtable[5].method);
          if (cVar9 != '\0') {
            pSVar5 = (System_Collections_Generic_List_object__o *)(pUVar7->fields).m_RuntimeCalls;
            if ((pSVar5 == (System_Collections_Generic_List_object__o *)0x0) ||
               (pIVar11 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    (pSVar5,iVar13,
                                     _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__
                                    ),
               __this_00 == (System_Collections_Generic_LowLevelList_T__o *)0x0))
            goto LAB_1834a61ea;
            FUN_1800036f0(__this_00,pIVar11,
                          _Method_System_Collections_Generic_List<BaseInvokableCall>_Add__);
          }
          pSVar12 = (pUVar7->fields).m_RuntimeCalls;
          iVar13 = iVar13 + 1;
          if (pSVar12 == (System_Collections_Generic_List_BaseInvokableCall__o *)0x0)
          goto LAB_1834a61ea;
        }
        match = (System_Predicate_T__o *)
                func_0x00018044fd60(System_Predicate<BaseInvokableCall>_TypeInfo);
        if ((__this_00 != (System_Collections_Generic_LowLevelList_T__o *)0x0) &&
           (System_Predicate<object>___ctor(),
           pSVar5 != (System_Collections_Generic_List_object__o *)0x0)) {
          System_Collections_Generic_List<object>__RemoveAll
                    (pSVar5,match,
                     _Method_System_Collections_Generic_List<BaseInvokableCall>_RemoveAll__);
          pSVar12 = (pUVar7->fields).m_PersistentCalls;
          if ((pSVar12 != (System_Collections_Generic_List_BaseInvokableCall__o *)0x0) &&
             (pSVar6 = (pUVar7->fields).m_RuntimeCalls,
             pSVar6 != (System_Collections_Generic_List_BaseInvokableCall__o *)0x0)) {
            iVar13 = (pSVar12->fields)._size;
            iVar1 = (pSVar6->fields)._size;
            __this_01 = (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o
                         *)func_0x00018044fd60(
                                              System_Collections_Generic_List<BaseInvokableCall>_TypeInfo
                                              );
            System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                      (__this_01,iVar1 + iVar13,
                       _Method_System_Collections_Generic_List<BaseInvokableCall>__ctor__);
            if (__this_01 !=
                (System_Collections_Generic_List_TargetPositionCache_CacheEntry_RecordingItem__o *)
                0x0) {
              System_Collections_Generic_List<object>__AddRange
                        ((System_Collections_Generic_List_object__o *)__this_01,
                         (System_Collections_Generic_IEnumerable_T__o *)
                         (pUVar7->fields).m_PersistentCalls,
                         _Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__);
              System_Collections_Generic_List<object>__AddRange
                        ((System_Collections_Generic_List_object__o *)__this_01,
                         (System_Collections_Generic_IEnumerable_T__o *)
                         (pUVar7->fields).m_RuntimeCalls,
                         _Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__);
              (pUVar7->fields).m_ExecutingCalls =
                   (System_Collections_Generic_List_BaseInvokableCall__o *)__this_01;
              func_0x00018044ee10(&(pUVar7->fields).m_ExecutingCalls,__this_01);
              (pUVar7->fields).m_NeedsUpdate = false;
              return;
            }
          }
        }
      }
LAB_1834a61ea:
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6f2b70


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant___ctor
               (World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_o
                *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_Fields *pWVar3;
  float fVar4;
  TriggerWhenReadyEvent_o *__this_00;
  UnityEngine_Events_UnityEvent_o *pUVar5;
  UnityEngine_Vector3_array *pUVar6;
  Helpers_Events_EventBinder_o *__this_01;
  undefined8 unaff_RBX;
  undefined8 unaff_RDI;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_duration.fields.x = 5.0;
  this->_duration.fields.y = 10.0;
  this->_defaultMagnetismStrength = 1.3;
  this->_allowStrongerMagnetismWhenPointingWrongWay = true;
  this->_minDotProductBeforeUnapplyingStrongerMagnetism = -0.2;
  this->_pointingWrongWayMagnetismStrength = 3.0;
  this->_minSpeed = 5.0;
  this->_maxSpeed = 15.0;
  this->_accelerationSpeedPerSecond = 2.0;
  this->_deaccelerationSpeedPerSecond = 4.0;
  this->_maxTerrainAdaptationSpeedRemovalPercentage = 0.5;
  this->_minDotProductAngleNeededToAccelerate = 0.7;
  this->_maxDotProductAngleNeededToDeccelerate = 0.4;
  this->_distanceToNextPathPointBeforeMovingToNext = 1.5;
  this->_minTimeToBounceOffObstacles = 0.2;
  this->_collisionPointsNeededToStopRolling = 3.0;
  this->_collisionPointsForHittingPlayer = 2.0;
  this->_collisionPointsForRegularEnemy = 0.5;
  this->_collisionPointsForAlphaEnemy = 0.5;
  this->_collisionPointsForBoss = 0.5;
  this->_collisionPointsForShellephantBoss = 0.2;
  this->_collisionPointsForShellephantBabyBoss = 0.1;
  pUVar5 = (UnityEngine_Events_UnityEvent_o *)
           func_0x00018044fd60(UnityEngine_Events_UnityEvent_TypeInfo);
  UnityEngine_Events_UnityEvent___ctor(pUVar5);
  this->_onAttackStarted = pUVar5;
  func_0x00018044ee10(&this->_onAttackStarted);
  pUVar5 = (UnityEngine_Events_UnityEvent_o *)
           func_0x00018044fd60(UnityEngine_Events_UnityEvent_TypeInfo);
  UnityEngine_Events_UnityEvent___ctor(pUVar5);
  this->_onAttackFinished = pUVar5;
  func_0x00018044ee10(&this->_onAttackFinished,pUVar5);
  pUVar6 = (UnityEngine_Vector3_array *)func_0x00018044ee90(UnityEngine_Vector3___TypeInfo,0x14);
  this->_reusableCorners = pUVar6;
  func_0x00018044ee10(&this->_reusableCorners);
  __this_01 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_01);
  this->_eventBinder = __this_01;
  func_0x00018044ee10(&this->_eventBinder);
  if (*(int *)&(World_Evolutions_Abilities_Attacks_EICCharacterAttack_TypeInfo->_2).field_0x1c == 0)
  {
    func_0x00018044fe60();
  }
  this->super._TimeLastUsed_k__BackingField = -100.0;
  this->super.DurationToAffectMovementSpeed = 0.5;
  this->super.IsConsideredAnActualAttack = true;
  this->super.AttackCooldown = 1.0;
  this->super.AllOtherAttacksCooldown = 0.5;
  this->super._stoppingDistanceRange.fields.x = 0.0;
  this->super._stoppingDistanceRange.fields.y = 3.0;
  __this_00 = (TriggerWhenReadyEvent_o *)func_0x00018044fd60(TriggerWhenReadyEvent_TypeInfo);
  TriggerWhenReadyEvent___ctor(__this_00);
  this->super.OnAttackInitialized = __this_00;
  func_0x00018044ee10(&this->super.OnAttackInitialized,__this_00,in_R8,in_R9,unaff_RDI);
  this->super.super.WeaponCurrentlyActive = true;
  this->super.super.InputAuthorized = true;
  this->super.super.TriggerMode = 1;
  this->super.super.DelayBeforeUseReleaseInterruption = true;
  this->super.super.TimeBetweenUsesReleaseInterruption = true;
  this->super.super.BurstLength = 3;
  this->super.super.BurstTimeBetweenShots = 0.1;
  this->super.super.MagazineSize = 0x1e;
  this->super.super.ReloadTime = 2.0;
  this->super.super.AmmoConsumedPerShot = 1;
  this->super.super.AutoDestroyWhenEmptyDelay = 1.0;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar4 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  pWVar3 = &this->super;
  (pWVar3->super).WeaponAttachmentOffset.fields.x = (pUVar2->zeroVector).fields.x;
  (pWVar3->super).WeaponAttachmentOffset.fields.y = fVar4;
  this->super.super.WeaponAttachmentOffset.fields.z = fVar1;
  this->super.super.FlipWeaponOnCharacterFlip = true;
  this->super.super.RightFacingFlipValue.fields.x = 1.0;
  this->super.super.RightFacingFlipValue.fields.y = 1.0;
  this->super.super.RightFacingFlipValue.fields.z = 1.0;
  this->super.super.LeftFacingFlipValue.fields.x = -1.0;
  this->super.super.LeftFacingFlipValue.fields.y = 1.0;
  this->super.super.LeftFacingFlipValue.fields.z = 1.0;
  this->super.super.WeaponShouldFlip = true;
  this->super.super._movementMultiplierStorage = 1.0;
  this->super.super._lastShootRequestAt = -3.4028235e+38;
  this->super.super._lastTurnWeaponOnAt = -3.4028235e+38;
  return;
}


// RVA 0x6f2b20


void World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant___cctor
               (MethodInfo *method)

{
  int32_t iVar1;
  
  if (cRam0000000184bde76d == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_TypeInfo
                 );
    il2cpp_init_metadata(&Str_IsRolling);
    cRam0000000184bde76d = '\x01';
  }
  iVar1 = UnityEngine_Animator__StringToHash(_Str_IsRolling);
  World_Evolutions_Abilities_Attacks_Unique_Shellephant_RollAttack_RollAttack_Shellephant_TypeInfo->
  static_fields->IS_ROLLING_ANIM_PARAM = iVar1;
  return;
}


