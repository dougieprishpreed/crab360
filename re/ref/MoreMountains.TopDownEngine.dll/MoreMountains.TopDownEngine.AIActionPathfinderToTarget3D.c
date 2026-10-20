// RVA 0x207f0c0


void MoreMountains_TopDownEngine_AIActionPathfinderToTarget3D__Initialization
               (MoreMountains_TopDownEngine_AIActionPathfinderToTarget3D_o *__this,
               MethodInfo *method)

{
  UnityEngine_ILogger_o *pUVar1;
  code *pcVar2;
  char cVar3;
  bool bVar4;
  UnityEngine_GameObject_o *pUVar5;
  MoreMountains_TopDownEngine_CharacterMovement_o *__this_00;
  MoreMountains_TopDownEngine_CharacterPathfinder3D_o *pMVar6;
  System_String_o *pSVar7;
  
  if (cRam0000000184be711e == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterMovement>__);
    il2cpp_init_metadata(&Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterPathfinder3D>__
                 );
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<Character>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Str____the_AIActionPathfinderToTarget3D_AI_Action_requires_the_C);
    cRam0000000184be711e = '\x01';
  }
  cVar3 = (*(__this->klass->vtable)._7_get_ShouldInitialize.methodPtr)(__this);
  if (cVar3 == '\0') {
    return;
  }
  MoreMountains_Tools_AIAction__Initialization
            ((Unity_Services_Core_Internal_UnityServicesInternal_o *)__this);
  pUVar5 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
    __this_00 = (MoreMountains_TopDownEngine_CharacterMovement_o *)
                UnityEngine_GameObject__GetComponentInParent<object>
                          (pUVar5,_Method_UnityEngine_GameObject_GetComponentInParent<Character>__);
    if (__this_00 != (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) {
      __this_00 = (MoreMountains_TopDownEngine_CharacterMovement_o *)
                  MoreMountains_TopDownEngine_Character__FindAbility<object>
                            ((MoreMountains_TopDownEngine_Character_o *)__this_00,
                             _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterMovement>__
                            );
    }
    this->_characterMovement = __this_00;
    func_0x00018044ee10(&this->_characterMovement);
    pUVar5 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
      pMVar6 = (MoreMountains_TopDownEngine_CharacterPathfinder3D_o *)
               UnityEngine_GameObject__GetComponentInParent<object>
                         (pUVar5,_Method_UnityEngine_GameObject_GetComponentInParent<Character>__);
      if (pMVar6 != (MoreMountains_TopDownEngine_CharacterPathfinder3D_o *)0x0) {
        pMVar6 = (MoreMountains_TopDownEngine_CharacterPathfinder3D_o *)
                 MoreMountains_TopDownEngine_Character__FindAbility<object>
                           ((MoreMountains_TopDownEngine_Character_o *)pMVar6,
                            _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterPathfinder3D>__
                           );
      }
      this->_characterPathfinder3D = pMVar6;
      func_0x00018044ee10(&this->_characterPathfinder3D);
      pMVar6 = this->_characterPathfinder3D;
      bVar4 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)pMVar6,(UnityEngine_Object_o *)0x0);
      if (!bVar4) {
        return;
      }
      pSVar7 = (System_String_o *)func_0x00018347d990(__this,0);
      pSVar7 = System_String__Concat
                         (pSVar7,_Str____the_AIActionPathfinderToTarget3D_AI_Action_requires_the_C);
      pUVar1 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
      if (pUVar1 == (UnityEngine_ILogger_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar1,2,pSVar7);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x207f260


void MoreMountains_TopDownEngine_AIActionPathfinderToTarget3D__Move
               (MoreMountains_TopDownEngine_AIActionPathfinderToTarget3D_o *__this,
               MethodInfo *method)

{
  MoreMountains_Tools_AIBrain_o *pMVar1;
  MoreMountains_TopDownEngine_CharacterPathfinder3D_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Transform_o *pUVar5;
  float fVar6;
  
  fVar6 = UnityEngine_Time__get_time();
  if (fVar6 - this->_lastSetNewDestinationAt <
      this->MinimumDelayBeforeUpdatingTarget) {
    return;
  }
  fVar6 = UnityEngine_Time__get_time();
  pMVar1 = this->super._brain;
  this->_lastSetNewDestinationAt = fVar6;
  if (pMVar1 != (MoreMountains_Tools_AIBrain_o *)0x0) {
    pUVar5 = (pMVar1->fields).Target;
    bVar4 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar5,(UnityEngine_Object_o *)0x0)
    ;
    pMVar2 = this->_characterPathfinder3D;
    if (bVar4) {
      if (pMVar2 != (MoreMountains_TopDownEngine_CharacterPathfinder3D_o *)0x0) {
                                                (*(pMVar2->klass->vtable)._40_SetNewDestination.methodPtr)
                  (pMVar2,0,(pMVar2->klass->vtable)._40_SetNewDestination.method);
        return;
      }
    }
    else {
      pMVar1 = this->super._brain;
      if (((pMVar1 != (MoreMountains_Tools_AIBrain_o *)0x0) &&
          (pUVar5 = (pMVar1->fields).Target, pUVar5 != (UnityEngine_Transform_o *)0x0)) &&
         (pUVar5 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)pUVar5),
         pMVar2 != (MoreMountains_TopDownEngine_CharacterPathfinder3D_o *)0x0)) {
        (*(pMVar2->klass->vtable)._40_SetNewDestination.methodPtr)
                  (pMVar2,pUVar5,(pMVar2->klass->vtable)._40_SetNewDestination.method);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x207f360


void MoreMountains_TopDownEngine_AIActionPathfinderToTarget3D__OnExitState
               (MoreMountains_TopDownEngine_AIActionPathfinderToTarget3D_o *__this,
               MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterPathfinder3D_o *pMVar1;
  MoreMountains_TopDownEngine_CharacterMovement_o *pMVar2;
  
  MoreMountains_Tools_AIAction__OnExitState
            ((MoreMountains_Tools_AIDecision_o *)__this);
  pMVar1 = this->_characterPathfinder3D;
  if (pMVar1 != (MoreMountains_TopDownEngine_CharacterPathfinder3D_o *)0x0) {
    (*(pMVar1->klass->vtable)._40_SetNewDestination.methodPtr)
              (pMVar1,0,(pMVar1->klass->vtable)._40_SetNewDestination.method);
  }
  pMVar2 = this->_characterMovement;
  if (pMVar2 != (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) {
    (*(pMVar2->klass->vtable)._47_SetHorizontalMovement.methodPtr)
              (pMVar2,0,(pMVar2->klass->vtable)._47_SetHorizontalMovement.method);
  }
  pMVar2 = this->_characterMovement;
  if (pMVar2 != (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) {
                                            (*(pMVar2->klass->vtable)._48_SetVerticalMovement.methodPtr)
              (pMVar2,0,(pMVar2->klass->vtable)._48_SetVerticalMovement.method);
    return;
  }
  return;
}


// RVA 0x207f3d0


void MoreMountains_TopDownEngine_AIActionPathfinderToTarget3D___ctor
               (MoreMountains_TopDownEngine_AIActionPathfinderToTarget3D_o *__this,
               MethodInfo *method)

{
  this->MinimumDelayBeforeUpdatingTarget = 0.3;
  this->_lastSetNewDestinationAt = -3.4028235e+38;
  return;
}


