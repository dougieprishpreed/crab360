// RVA 0x5df060


void World_Statuses_AddStatusDuringMovementState__Awake
               (World_Statuses_AddStatusDuringMovementState_o *__this,MethodInfo *method)

{
  World_Characters_IStatCharacter_o **ppWVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  Il2CppObject *pIVar4;
  ulonglong uVar5;
  bool bVar6;
  
  pIVar4 = UnityEngine_Component__GetComponentInParent<object>
                     ((UnityEngine_Component_o *)__this,
                      _Method_UnityEngine_Component_GetComponentInParent<IStatCharacter>__);
  ppWVar1 = &this->_character;
  this->_character = (World_Characters_IStatCharacter_o *)pIVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppWVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppWVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x5df370


void World_Statuses_AddStatusDuringMovementState__Start
               (World_Statuses_AddStatusDuringMovementState_o *__this,MethodInfo *method)

{
  byte bVar1;
  World_Characters_IStatCharacter_o *pWVar2;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar3;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar4;
  code *pcVar5;
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_CharacterStates_MovementStates__c *pMVar6
  ;
  System_Delegate_o *pSVar7;
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *pMVar8;
  Helpers_Events_EventBinder_o *pHVar9;
  longlong lVar10;
  System_Action_o *pSVar11;
  
  if (cRam0000000184bddd56 == '\0') {
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_World_Statuses_AddStatusDuringMovementState_RefreshCanHaveStatus__);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_Character_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<EICCharacterAttack>__);
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&
                  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
                 );
    cRam0000000184bddd56 = '\x01';
  }
  pWVar2 = this->_character;
  if (pWVar2 != (World_Characters_IStatCharacter_o *)0x0) {
    bVar1 = (MoreMountains_TopDownEngine_Character_TypeInfo->_2).naturalAligment;
    if ((bVar1 <= (pWVar2->klass->_2).naturalAligment) &&
       ((pWVar2->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)MoreMountains_TopDownEngine_Character_TypeInfo)) {
      this->_movementStates =
           (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)pWVar2[8].klass;
      func_0x00018044ee10(&this->_movementStates);
      pMVar3 = this->_movementStates;
      if (pMVar3 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
        pMVar8 = (pMVar3->fields).OnStateChange;
        pSVar7 = (System_Delegate_o *)
                 func_0x00018044fd60(
                                    MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
                                    );
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        pSVar7 = System_Delegate__Combine((System_Delegate_o *)pMVar8,pSVar7);
        pMVar6 = 
        MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
        ;
        if (pSVar7 == (System_Delegate_o *)0x0) {
          (pMVar3->fields).OnStateChange =
               (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)0x0;
        }
        else {
          pMVar8 = (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)
                   func_0x00018044ee30(pSVar7,
                                       MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
                                      );
          if (pMVar8 == (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)0x0) {
            FUN_18044ee50(pSVar7,pMVar6);
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
          }
          (pMVar3->fields).OnStateChange = pMVar8;
          pMVar6 = 
          MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
          ;
          lVar10 = func_0x00018044ee30(pSVar7,
                                       MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
                                      );
          if (lVar10 == 0) {
            FUN_18044ee50(pSVar7,pMVar6);
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
          }
        }
        func_0x00018044ee10(&(pMVar3->fields).OnStateChange);
        if (this->_requiresToNotBeAttacking == false) {
          return;
        }
        pHVar9 = (Helpers_Events_EventBinder_o *)
                 func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
        Helpers_Events_EventBinder___ctor(pHVar9);
        this->_eventBinder = pHVar9;
        func_0x00018044ee10(&this->_eventBinder,pHVar9);
        if (this->_character != (World_Characters_IStatCharacter_o *)0x0) {
          pHVar9 = this->_eventBinder;
          lVar10 = FUN_180003600(4,World_Characters_IStatCharacter_TypeInfo);
          if (lVar10 != 0) {
            pHVar4 = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(lVar10 + 0x108);
            pSVar11 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
            Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
            if ((pHVar9 != (Helpers_Events_EventBinder_o *)0x0) &&
               (Helpers_Events_EventBinder__Bind<int>
                          (pHVar9,pHVar4,pSVar11,false,1000,
                           _Method_Helpers_Events_EventBinder_Bind<EICCharacterAttack>__),
               this->_character != (World_Characters_IStatCharacter_o *)0x0)) {
              pHVar9 = this->_eventBinder;
              lVar10 = FUN_180003600(4,World_Characters_IStatCharacter_TypeInfo);
              if (lVar10 != 0) {
                pHVar4 = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(lVar10 + 0x110);
                pSVar11 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
                Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
                if (pHVar9 != (Helpers_Events_EventBinder_o *)0x0) {
                  Helpers_Events_EventBinder__Bind<int>
                            (pHVar9,pHVar4,pSVar11,false,1000,
                             _Method_Helpers_Events_EventBinder_Bind<EICCharacterAttack>__);
                  return;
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


// RVA 0x5df0b0


void World_Statuses_AddStatusDuringMovementState__OnDestroy
               (World_Statuses_AddStatusDuringMovementState_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar1;
  Helpers_Events_EventBinder_o *__this_00;
  code *pcVar2;
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_CharacterStates_MovementStates__c *pMVar3
  ;
  System_Delegate_o *pSVar4;
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *pMVar5;
  longlong lVar6;
  
  if (cRam0000000184bddd57 == '\0') {
    il2cpp_init_metadata(&Method_World_Statuses_AddStatusDuringMovementState_RefreshCanHaveStatus__);
    il2cpp_init_metadata(&
                  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
                 );
    cRam0000000184bddd57 = '\x01';
  }
  if (this->_movementStates !=
      (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
    pMVar1 = this->_movementStates;
    pMVar5 = (pMVar1->fields).OnStateChange;
    pSVar4 = (System_Delegate_o *)
             func_0x00018044fd60(
                                MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
                                );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pSVar4 = System_Delegate__Remove((System_Delegate_o *)pMVar5,pSVar4);
    pMVar3 = 
    MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
    ;
    if (pSVar4 == (System_Delegate_o *)0x0) {
      (pMVar1->fields).OnStateChange =
           (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)0x0;
    }
    else {
      pMVar5 = (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)
               func_0x00018044ee30(pSVar4,
                                   MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
                                  );
      if (pMVar5 == (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)0x0) {
        FUN_18044ee50(pSVar4,pMVar3);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      (pMVar1->fields).OnStateChange = pMVar5;
      pMVar3 = 
      MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
      ;
      lVar6 = func_0x00018044ee30(pSVar4,
                                  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
                                 );
      if (lVar6 == 0) {
        FUN_18044ee50(pSVar4,pMVar3);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    func_0x00018044ee10(&(pMVar1->fields).OnStateChange);
  }
  __this_00 = this->_eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
  }
  return;
}


// RVA 0x5df1c0


void World_Statuses_AddStatusDuringMovementState__RefreshCanHaveStatus
               (World_Statuses_AddStatusDuringMovementState_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar1;
  MoreMountains_TopDownEngine_CharacterAbility_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  UnityEngine_Object_o *x;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this_00;
  World_Statuses_StatusController_o *pWVar6;
  bool bVar7;
  
  if (this->_character != (World_Characters_IStatCharacter_o *)0x0) {
    x = (UnityEngine_Object_o *)FUN_180003600(3);
    bVar4 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    if (bVar4) {
      return;
    }
    if (this->_requiresToNotBeAttacking == bVar4) {
      bVar4 = true;
    }
    else {
      if ((this->_character == (World_Characters_IStatCharacter_o *)0x0) ||
         (__this_00 = (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)
                      FUN_180003600(4),
         __this_00 == (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0))
      goto DAT_1805df35c;
      bVar4 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__get_IsCurrentlyAttacking
                        (__this_00);
      bVar4 = !bVar4;
    }
    pMVar1 = this->_movementStates;
    if (pMVar1 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
DAT_1805df35c:
      /*NullRef*/ THROW();
      return;
    }
    iVar5 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar1,(pMVar1->klass->vtable)._8_get_CurrentState.method);
    bVar7 = false;
    if (iVar5 == this->_movementStateToAddTo) {
      bVar7 = bVar4;
    }
    if (bVar7 == false) {
      if ((this->_character == (World_Characters_IStatCharacter_o *)0x0) ||
         (pWVar6 = (World_Statuses_StatusController_o *)
                   FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo),
         pWVar6 == (World_Statuses_StatusController_o *)0x0)) goto DAT_1805df35c;
      World_Statuses_StatusController__RemoveStatus
                (pWVar6,this->_statusToAdd,(World_Statuses_IStatusChanger_o *)__this);
    }
    else {
      bVar4 = UnityEngine_Behaviour__get_isActiveAndEnabled
                        ((UnityEngine_Behaviour_o *)__this);
      if (bVar4) {
        if ((this->_character == (World_Characters_IStatCharacter_o *)0x0) ||
           (pWVar6 = (World_Statuses_StatusController_o *)
                     FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo),
           pWVar6 == (World_Statuses_StatusController_o *)0x0)) goto DAT_1805df35c;
        World_Statuses_StatusController__AddStatus
                  (pWVar6,this->_statusToAdd,(World_Statuses_IStatusChanger_o *)__this);
      }
    }
    if (this->_enableCharacterAbilityWhenActive != false) {
      pMVar2 = this->_characterAbilityToEnableWhenShielded;
      if (pMVar2 == (MoreMountains_TopDownEngine_CharacterAbility_o *)0x0) goto DAT_1805df35c;
      (pMVar2->fields).AbilityPermitted = bVar7;
    }
  }
  return;
}


// RVA 0x5df640


void World_Statuses_AddStatusDuringMovementState___ctor
               (MoreMountains_TopDownEngine_AIDecisionDetectTargetConeOfVision3D_o *__this,
               MethodInfo *method)

{
  this->SetTargetToNullIfNoneIsFound = true;
  return;
}


