// RVA 0x716320


UnityEngine_Vector2_o
World_Characters_PlayerMovementController__get_MovementVelocity
          (World_Characters_PlayerMovementController_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_TopDownController2D_o *pMVar1;
  code *pcVar2;
  MoreMountains_TopDownEngine_TopDownController2D_Fields *pMVar3;
  UnityEngine_Vector2_Fields UVar4;
  UnityEngine_Vector2_o UVar5;
  
  pMVar1 = this->_topDownController;
  if (pMVar1 != (MoreMountains_TopDownEngine_TopDownController2D_o *)0x0) {
    pMVar3 = &pMVar1->fields;
    UVar4.x = (pMVar3->super).Velocity.fields.x;
    UVar4.y = (pMVar3->super).Velocity.fields.y;
    return (UnityEngine_Vector2_o)UVar4;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  UVar5.fields = (UnityEngine_Vector2_Fields)(*pcVar2)();
  return (UnityEngine_Vector2_o)UVar5.fields;
}


// RVA 0x7161e0


void World_Characters_PlayerMovementController__OnEnable
               (World_Characters_PlayerMovementController_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_HashSet_IMovementDisabler__o *pSVar2;
  code *pcVar3;
  
  pSVar2 = this->super._currentMovementDisablers;
  if (pSVar2 == (System_Collections_Generic_HashSet_IMovementDisabler__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
            ((System_Collections_Generic_HashSet_T__o *)pSVar2,
             _Method_System_Collections_Generic_HashSet<IMovementDisabler>_Clear__);
  pSVar2 = this->super._currentMovementDisablers;
  if (pSVar2 != (System_Collections_Generic_HashSet_IMovementDisabler__o *)0x0) {
    iVar1 = (pSVar2->fields)._count;
    if (iVar1 != 0) {
      (*(__this->klass->vtable)._5_StopCurrentMovement.methodPtr)
                (__this,(__this->klass->vtable)._5_StopCurrentMovement.method);
    }
                                            (*(__this->klass->vtable)._6_DoRefreshMovementState.methodPtr)
              (__this,(ulonglong)(iVar1 == 0),
               (__this->klass->vtable)._6_DoRefreshMovementState.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x716230


void World_Characters_PlayerMovementController__StopCurrentMovement
               (World_Characters_PlayerMovementController_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterMovement_o *pMVar1;
  MoreMountains_TopDownEngine_TopDownController2D_o *pMVar2;
  code *pcVar3;
  float fStack_18;
  float fStack_14;
  undefined4 uStack_10;
  
  pMVar1 = this->_characterMovement;
  if (pMVar1 != (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) {
    (*(pMVar1->klass->vtable)._46_SetMovement.methodPtr)
              (pMVar1,(UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields,
               (pMVar1->klass->vtable)._46_SetMovement.method);
    pMVar2 = this->_topDownController;
    if (pMVar2 != (MoreMountains_TopDownEngine_TopDownController2D_o *)0x0) {
      uStack_10 = 0;
      fStack_18 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
      fStack_14 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
      (*(pMVar2->klass->vtable)._38_SetMovement.methodPtr)
                (pMVar2,&fStack_18,(pMVar2->klass->vtable)._38_SetMovement.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x716180


void World_Characters_PlayerMovementController__DoRefreshMovementState
               (World_Characters_PlayerMovementController_o *__this,bool isEnabled,
               MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterMovement_o *pMVar1;
  MoreMountains_TopDownEngine_TopDownController2D_o *pMVar2;
  code *pcVar3;
  
  pMVar1 = this->_characterMovement;
  if (pMVar1 != (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) {
    (pMVar1->fields).InputAuthorized = isEnabled;
    pMVar1 = this->_characterMovement;
    if (pMVar1 != (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) {
      (*(pMVar1->klass->vtable)._42_set_MovementForbidden.methodPtr)
                (pMVar1,!isEnabled,(pMVar1->klass->vtable)._42_set_MovementForbidden.method);
      pMVar2 = this->_topDownController;
      if (pMVar2 != (MoreMountains_TopDownEngine_TopDownController2D_o *)0x0) {
        (pMVar2->fields).super.FreeMovement = isEnabled;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x716310


void World_Characters_PlayerMovementController___ctor
               (World_Characters_PlayerMovementController_o *__this,MethodInfo *method)

{
  System_Collections_Generic_HashSet_object__o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (System_Collections_Generic_HashSet_object__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<IMovementDisabler>_TypeInfo);
  System_Collections_Generic_HashSet<object>___ctor
            (__this_00,_Method_System_Collections_Generic_HashSet<IMovementDisabler>__ctor__);
  this->super._currentMovementDisablers =
       (System_Collections_Generic_HashSet_IMovementDisabler__o *)__this_00;
  func_0x00018044ee10(&this->super._currentMovementDisablers,__this_00);
  return;
}


