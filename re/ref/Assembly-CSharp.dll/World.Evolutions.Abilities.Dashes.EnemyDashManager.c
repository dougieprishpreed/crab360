// RVA 0x68aaa0


void World_Evolutions_Abilities_Dashes_EnemyDashManager__OnStartedDashFromAttack
               (World_Evolutions_Abilities_Dashes_EnemyDashManager_o *__this,MethodInfo *method)

{
  int iVar1;
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar2;
  System_Collections_Generic_HashSet_object__o *__this_00;
  System_Collections_Generic_HashSet_IMovementDisabler__o *pSVar3;
  code *pcVar4;
  bool bVar5;
  
  pWVar2 = this->_navMeshController;
  if (pWVar2 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (__this != (World_Evolutions_Abilities_Dashes_EnemyDashManager_o *)0x0) {
    __this_00 = (System_Collections_Generic_HashSet_object__o *)
                (pWVar2->fields).super._currentMovementDisablers;
    if (__this_00 == (System_Collections_Generic_HashSet_object__o *)0x0) {
LAB_1806e7c27:
      /*NullRef*/ THROW();
      return;
    }
    bVar5 = System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
                      (__this_00,(Il2CppObject *)__this,
                       _Method_System_Collections_Generic_HashSet<IMovementDisabler>_Add__);
    if (bVar5) {
      pSVar3 = (pWVar2->fields).super._currentMovementDisablers;
      if (pSVar3 == (System_Collections_Generic_HashSet_IMovementDisabler__o *)0x0)
      goto LAB_1806e7c27;
      if ((pSVar3->fields)._count == 1) {
        pSVar3 = (pWVar2->fields).super._currentMovementDisablers;
        if (pSVar3 == (System_Collections_Generic_HashSet_IMovementDisabler__o *)0x0)
        goto LAB_1806e7c27;
        iVar1 = (pSVar3->fields)._count;
        if (iVar1 != 0) {
          (*(pWVar2->klass->vtable)._5_StopCurrentMovement.methodPtr)
                    (pWVar2,(pWVar2->klass->vtable)._5_StopCurrentMovement.method);
        }
        (*(pWVar2->klass->vtable)._6_DoRefreshMovementState.methodPtr)
                  (pWVar2,(ulonglong)(iVar1 == 0),
                   (pWVar2->klass->vtable)._6_DoRefreshMovementState.method);
      }
    }
  }
  return;
}


// RVA 0x68aa70


void World_Evolutions_Abilities_Dashes_EnemyDashManager__OnEndedDashFromAttack
               (World_Evolutions_Abilities_Dashes_EnemyDashManager_o *__this,MethodInfo *method)

{
  int iVar1;
  World_Characters_Enemies_Navigation_NavMeshController_o *pWVar2;
  System_Collections_Generic_HashSet_object__o *__this_00;
  System_Collections_Generic_HashSet_IMovementDisabler__o *pSVar3;
  code *pcVar4;
  bool bVar5;
  
  pWVar2 = this->_navMeshController;
  if (pWVar2 == (World_Characters_Enemies_Navigation_NavMeshController_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (__this == (World_Evolutions_Abilities_Dashes_EnemyDashManager_o *)0x0) {
    return;
  }
  __this_00 = (System_Collections_Generic_HashSet_object__o *)
              (pWVar2->fields).super._currentMovementDisablers;
  if (__this_00 != (System_Collections_Generic_HashSet_object__o *)0x0) {
    bVar5 = System_Collections_Generic_HashSet<object>__Remove
                      (__this_00,(Il2CppObject *)__this,
                       _Method_System_Collections_Generic_HashSet<IMovementDisabler>_Remove__);
    if (!bVar5) {
      return;
    }
    pSVar3 = (pWVar2->fields).super._currentMovementDisablers;
    if (pSVar3 != (System_Collections_Generic_HashSet_IMovementDisabler__o *)0x0) {
      if ((pSVar3->fields)._count != 0) {
        return;
      }
      pSVar3 = (pWVar2->fields).super._currentMovementDisablers;
      if (pSVar3 != (System_Collections_Generic_HashSet_IMovementDisabler__o *)0x0) {
        iVar1 = (pSVar3->fields)._count;
        if (iVar1 != 0) {
          (*(pWVar2->klass->vtable)._5_StopCurrentMovement.methodPtr)
                    (pWVar2,(pWVar2->klass->vtable)._5_StopCurrentMovement.method);
        }
        (*(pWVar2->klass->vtable)._6_DoRefreshMovementState.methodPtr)
                  (pWVar2,(ulonglong)(iVar1 == 0),
                   (pWVar2->klass->vtable)._6_DoRefreshMovementState.method);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x68aad0


void World_Evolutions_Abilities_Dashes_EnemyDashManager___ctor
               (World_Evolutions_Abilities_Dashes_PlayerDashManager_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_o *pHVar1;
  Helpers_Events_Event_T0__T1__T2__T3__o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  pHVar1 = (Helpers_Events_Event_o *)func_0x00018044fd60(Helpers_Events_Event_TypeInfo);
  Helpers_Events_BaseEvent___ctor(pHVar1);
  this->super.OnDashStarted = pHVar1;
  func_0x00018044ee10(&this->super.OnDashStarted,pHVar1);
  __this_00 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
              func_0x00018044fd60(Helpers_Events_Event<ADashCharacterAbility>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (__this_00,_Method_Helpers_Events_Event<ADashCharacterAbility>__ctor__);
  this->super.OnDashStopped = (Helpers_Events_Event_ADashCharacterAbility__o *)__this_00;
  func_0x00018044ee10(&this->super.OnDashStopped);
  pHVar1 = (Helpers_Events_Event_o *)func_0x00018044fd60(Helpers_Events_Event_TypeInfo);
  Helpers_Events_BaseEvent___ctor(pHVar1);
  this->super.OnDashCooldownRefreshed = pHVar1;
  func_0x00018044ee10(&this->super.OnDashCooldownRefreshed,pHVar1);
  this->super.super.AbilityPermitted = true;
  return;
}


