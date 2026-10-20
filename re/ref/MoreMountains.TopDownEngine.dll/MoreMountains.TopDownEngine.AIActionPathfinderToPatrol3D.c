// RVA 0x207efc0


UnityEngine_Transform_o *
MoreMountains_TopDownEngine_AIActionPathfinderToPatrol3D__get_BackToPatrolBeaconsRoot
          (MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *__this;
  UnityEngine_Transform_o *pUVar3;
  
  pUVar3 = MoreMountains_TopDownEngine_AIActionPathfinderToPatrol3D_TypeInfo->static_fields->
           _BackToPatrolBeacons;
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    __this = (UnityEngine_GameObject_o *)func_0x00018044fd60(UnityEngine_GameObject_TypeInfo);
    UnityEngine_GameObject___ctor
              (__this,_Str_AIActionPathfinderToPatrol3D_BackToPatrolBeacons);
    if (__this == (UnityEngine_GameObject_o *)0x0) {
      FUN_18044fdc0();
      pcVar1 = (code *)swi(3);
      pUVar3 = (UnityEngine_Transform_o *)(*pcVar1)();
      return pUVar3;
    }
    pUVar3 = UnityEngine_GameObject__get_transform(__this);
    MoreMountains_TopDownEngine_AIActionPathfinderToPatrol3D_TypeInfo->static_fields->
    _BackToPatrolBeacons = pUVar3;
    func_0x00018044ee10(MoreMountains_TopDownEngine_AIActionPathfinderToPatrol3D_TypeInfo->
                        static_fields,pUVar3);
  }
  return MoreMountains_TopDownEngine_AIActionPathfinderToPatrol3D_TypeInfo->static_fields->
         _BackToPatrolBeacons;
}


// RVA 0x207eb90


void MoreMountains_TopDownEngine_AIActionPathfinderToPatrol3D__Initialization
               (MoreMountains_TopDownEngine_AIActionPathfinderToPatrol3D_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  char cVar2;
  bool bVar3;
  UnityEngine_GameObject_o *pUVar4;
  MoreMountains_TopDownEngine_CharacterMovement_o *__this_00;
  MoreMountains_TopDownEngine_CharacterPathfinder3D_o *__this_01;
  MoreMountains_TopDownEngine_AIActionMovePatrol3D_o *pMVar5;
  UnityEngine_Object_o *__this_02;
  System_String_o *pSVar6;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Transform_o *pUVar8;
  
  if (cRam0000000184be711c == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterMovement>__);
    il2cpp_init_metadata(&Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterPathfinder3D>__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<Character>__);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponent<AIActionMovePatrol3D>__);
    il2cpp_init_metadata(&UnityEngine_GameObject_TypeInfo);
    il2cpp_init_metadata(&Str_BackToPatrolBeacon);
    cRam0000000184be711c = '\x01';
  }
  cVar2 = (*(__this->klass->vtable)._7_get_ShouldInitialize.methodPtr)(__this);
  if (cVar2 == '\0') {
    return;
  }
  MoreMountains_Tools_AIAction__Initialization
            ((Unity_Services_Core_Internal_UnityServicesInternal_o *)__this);
  pUVar4 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
    __this_00 = (MoreMountains_TopDownEngine_CharacterMovement_o *)
                UnityEngine_GameObject__GetComponentInParent<object>
                          (pUVar4,_Method_UnityEngine_GameObject_GetComponentInParent<Character>__);
    if (__this_00 != (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) {
      __this_00 = (MoreMountains_TopDownEngine_CharacterMovement_o *)
                  MoreMountains_TopDownEngine_Character__FindAbility<object>
                            ((MoreMountains_TopDownEngine_Character_o *)__this_00,
                             _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterMovement>__
                            );
    }
    this->_characterMovement = __this_00;
    func_0x00018044ee10(&this->_characterMovement);
    pUVar4 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this);
    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
      __this_01 = (MoreMountains_TopDownEngine_CharacterPathfinder3D_o *)
                  UnityEngine_GameObject__GetComponentInParent<object>
                            (pUVar4,_Method_UnityEngine_GameObject_GetComponentInParent<Character>__
                            );
      if (__this_01 != (MoreMountains_TopDownEngine_CharacterPathfinder3D_o *)0x0) {
        __this_01 = (MoreMountains_TopDownEngine_CharacterPathfinder3D_o *)
                    MoreMountains_TopDownEngine_Character__FindAbility<object>
                              ((MoreMountains_TopDownEngine_Character_o *)__this_01,
                               _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterPathfinder3D>__
                              );
      }
      this->_characterPathfinder3D = __this_01;
      func_0x00018044ee10(&this->_characterPathfinder3D);
      pUVar4 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
        pMVar5 = (MoreMountains_TopDownEngine_AIActionMovePatrol3D_o *)
                 UnityEngine_GameObject__GetComponent<object>
                           (pUVar4,
                            _Method_UnityEngine_GameObject_GetComponent<AIActionMovePatrol3D>__);
        this->_aiActionMovePatrol3D = pMVar5;
        func_0x00018044ee10(&this->_aiActionMovePatrol3D);
        __this_02 = (UnityEngine_Object_o *)func_0x00018044fd60(UnityEngine_GameObject_TypeInfo);
        UnityEngine_GameObject___ctor((UnityEngine_GameObject_o *)__this_02);
        pUVar4 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
        if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
          pSVar6 = (System_String_o *)func_0x00018347d990(pUVar4,0);
          pSVar6 = System_String__Concat(pSVar6,_Str_BackToPatrolBeacon);
          if (__this_02 != (UnityEngine_Object_o *)0x0) {
            UnityEngine_Object__set_name(__this_02,pSVar6);
            pUVar7 = UnityEngine_GameObject__get_transform
                               ((UnityEngine_GameObject_o *)__this_02);
            this->_backToPatrolTransform = pUVar7;
            func_0x00018044ee10(&this->_backToPatrolTransform);
            pUVar7 = this->_backToPatrolTransform;
            pUVar8 = MoreMountains_TopDownEngine_AIActionPathfinderToPatrol3D_TypeInfo->
                     static_fields->_BackToPatrolBeacons;
            bVar3 = UnityEngine_Object__op_Inequality
                              ((UnityEngine_Object_o *)pUVar8,(UnityEngine_Object_o *)0x0);
            if (!bVar3) {
              pUVar4 = (UnityEngine_GameObject_o *)
                       func_0x00018044fd60(UnityEngine_GameObject_TypeInfo);
              UnityEngine_GameObject___ctor
                        (pUVar4,_Str_AIActionPathfinderToPatrol3D_BackToPatrolBeacons);
              if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto DAT_18207ee50;
              pUVar8 = UnityEngine_GameObject__get_transform(pUVar4);
              MoreMountains_TopDownEngine_AIActionPathfinderToPatrol3D_TypeInfo->static_fields->
              _BackToPatrolBeacons = pUVar8;
              func_0x00018044ee10(MoreMountains_TopDownEngine_AIActionPathfinderToPatrol3D_TypeInfo
                                  ->static_fields,pUVar8);
            }
            if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
              UnityEngine_Transform__set_parent
                        (pUVar7,MoreMountains_TopDownEngine_AIActionPathfinderToPatrol3D_TypeInfo->
                                static_fields->_BackToPatrolBeacons);
              return;
            }
          }
        }
      }
    }
  }
DAT_18207ee50:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x207ee60


void MoreMountains_TopDownEngine_AIActionPathfinderToPatrol3D__Move
               (MoreMountains_TopDownEngine_AIActionPathfinderToPatrol3D_o *__this,
               MethodInfo *method)

{
  MoreMountains_TopDownEngine_AIActionMovePatrol3D_o *pMVar1;
  UnityEngine_Transform_o *__this_00;
  MoreMountains_TopDownEngine_CharacterPathfinder3D_o *pMVar2;
  MoreMountains_Tools_AIBrain_o *pMVar3;
  code *pcVar4;
  bool bVar5;
  undefined8 *puVar6;
  UnityEngine_Vector3_Fields UStack_28;
  undefined1 auStack_18 [16];
  
  pMVar1 = this->_aiActionMovePatrol3D;
  bVar5 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    return;
  }
  pMVar1 = this->_aiActionMovePatrol3D;
  if (pMVar1 != (MoreMountains_TopDownEngine_AIActionMovePatrol3D_o *)0x0) {
    __this_00 = this->_backToPatrolTransform;
    puVar6 = (undefined8 *)
             (*(pMVar1->klass->vtable)._12_get_LastReachedPatrolPoint.methodPtr)(auStack_18);
    if (__this_00 != (UnityEngine_Transform_o *)0x0) {
      UStack_28._0_8_ = *puVar6;
      UStack_28.z = *(float *)(puVar6 + 1);
      UnityEngine_Transform__set_position
                (__this_00,(UnityEngine_Vector3_o *)&UStack_28);
      pMVar2 = this->_characterPathfinder3D;
      if (pMVar2 != (MoreMountains_TopDownEngine_CharacterPathfinder3D_o *)0x0) {
        (*(pMVar2->klass->vtable)._40_SetNewDestination.methodPtr)
                  (pMVar2,this->_backToPatrolTransform,
                   (pMVar2->klass->vtable)._40_SetNewDestination.method);
        pMVar3 = this->super._brain;
        if (pMVar3 != (MoreMountains_Tools_AIBrain_o *)0x0) {
          (pMVar3->fields).Target = this->_backToPatrolTransform;
          func_0x00018044ee10(&(pMVar3->fields).Target);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x207ef50


void MoreMountains_TopDownEngine_AIActionPathfinderToPatrol3D__OnExitState
               (MoreMountains_TopDownEngine_AIActionPathfinderToPatrol3D_o *__this,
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


