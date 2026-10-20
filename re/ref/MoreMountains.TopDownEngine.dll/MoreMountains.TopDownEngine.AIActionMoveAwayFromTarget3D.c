// RVA 0x207a920


void MoreMountains_TopDownEngine_AIActionMoveAwayFromTarget3D__Initialization
               (MoreMountains_TopDownEngine_AIActionMoveAwayFromTarget3D_o *__this,
               MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterMovement_o **ppMVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  char cVar5;
  UnityEngine_GameObject_o *__this_00;
  MoreMountains_TopDownEngine_CharacterMovement_o *__this_01;
  ulonglong uVar6;
  bool bVar7;
  
  cVar5 = (*(__this->klass->vtable)._7_get_ShouldInitialize.methodPtr)(__this);
  if (cVar5 == '\0') {
    return;
  }
  MoreMountains_Tools_AIAction__Initialization
            ((Unity_Services_Core_Internal_UnityServicesInternal_o *)__this);
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  __this_01 = (MoreMountains_TopDownEngine_CharacterMovement_o *)
              UnityEngine_GameObject__GetComponentInParent<object>
                        (__this_00,_Method_UnityEngine_GameObject_GetComponentInParent<Character>__)
  ;
  if (__this_01 != (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) {
    __this_01 = (MoreMountains_TopDownEngine_CharacterMovement_o *)
                MoreMountains_TopDownEngine_Character__FindAbility<object>
                          ((MoreMountains_TopDownEngine_Character_o *)__this_01,
                           _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterMovement>__
                          );
  }
  ppMVar1 = &this->_characterMovement;
  this->_characterMovement = __this_01;
  if (_DAT_184bfa5b8 != 0) {
    uVar6 = (ulonglong)((uint)((ulonglong)ppMVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar6 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar6 * 8 + 0x184c42760);
      LOCK();
      bVar7 = uVar3 == *puVar2;
      if (bVar7) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppMVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar7);
  }
  return;
}


// RVA 0x207a9d0


void MoreMountains_TopDownEngine_AIActionMoveAwayFromTarget3D__Move
               (MoreMountains_TopDownEngine_AIActionMoveAwayFromTarget3D_o *__this,
               MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  MoreMountains_Tools_AIBrain_o *pMVar6;
  MoreMountains_TopDownEngine_CharacterMovement_o *pMVar7;
  code *pcVar8;
  bool bVar9;
  UnityEngine_Vector3_o *pUVar10;
  UnityEngine_Transform_o *pUVar11;
  float fVar12;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  pMVar6 = this->super._brain;
  if (pMVar6 != (MoreMountains_Tools_AIBrain_o *)0x0) {
    pUVar11 = (pMVar6->fields).Target;
    bVar9 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar11,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                      );
    if (bVar9) {
      return;
    }
    pMVar6 = this->super._brain;
    if ((pMVar6 != (MoreMountains_Tools_AIBrain_o *)0x0) &&
       (pUVar11 = (pMVar6->fields).Target, pUVar11 != (UnityEngine_Transform_o *)0x0)) {
      pUVar10 = UnityEngine_Transform__get_position(aUStack_48,pUVar11);
      fVar12 = (pUVar10->fields).x;
      fVar2 = (pUVar10->fields).y;
      fVar3 = (pUVar10->fields).z;
      pUVar11 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
        pUVar10 = UnityEngine_Transform__get_position(aUStack_48,pUVar11);
        fVar4 = (pUVar10->fields).y;
        fVar5 = (pUVar10->fields).z;
        this->_directionToTarget.fields.x = fVar12 - (pUVar10->fields).x;
        this->_directionToTarget.fields.y = fVar2 - fVar4;
        this->_directionToTarget.fields.z = fVar3 - fVar5;
        this->_movementVector.fields.x = this->_directionToTarget.fields.x;
        this->_movementVector.fields.y = this->_directionToTarget.fields.z;
        pMVar7 = this->_characterMovement;
        if (pMVar7 != (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) {
          (*(pMVar7->klass->vtable)._46_SetMovement.methodPtr)();
          pUVar11 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this);
          if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
            pUVar10 = UnityEngine_Transform__get_position(aUStack_48,pUVar11);
            pMVar6 = this->super._brain;
            if ((pMVar6 != (MoreMountains_Tools_AIBrain_o *)0x0) &&
               (pUVar11 = (pMVar6->fields).Target, pUVar11 != (UnityEngine_Transform_o *)0x0)) {
              fVar12 = (pUVar10->fields).x;
              pUVar10 = UnityEngine_Transform__get_position(aUStack_48,pUVar11);
              fVar12 = ABS(fVar12 - (pUVar10->fields).x);
              pfVar1 = &this->MaximumDistance;
              if (*pfVar1 <= fVar12 && fVar12 != *pfVar1) {
                pMVar7 = this->_characterMovement;
                if (pMVar7 == (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0)
                goto code_r0x00018207ac0f;
                (*(pMVar7->klass->vtable)._47_SetHorizontalMovement.methodPtr)(pMVar7,0);
              }
              pUVar11 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this);
              if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
                pUVar10 = UnityEngine_Transform__get_position(aUStack_48,pUVar11);
                pMVar6 = this->super._brain;
                if ((pMVar6 != (MoreMountains_Tools_AIBrain_o *)0x0) &&
                   (pUVar11 = (pMVar6->fields).Target, pUVar11 != (UnityEngine_Transform_o *)0x0)) {
                  fVar12 = (pUVar10->fields).z;
                  pUVar10 = UnityEngine_Transform__get_position
                                      (aUStack_48,pUVar11);
                  fVar12 = ABS(fVar12 - (pUVar10->fields).z);
                  pfVar1 = &this->MaximumDistance;
                  if (*pfVar1 <= fVar12 && fVar12 != *pfVar1) {
                    pMVar7 = this->_characterMovement;
                    if (pMVar7 == (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0)
                    goto code_r0x00018207ac0f;
                    (*(pMVar7->klass->vtable)._48_SetVerticalMovement.methodPtr)
                              (pMVar7,0,(pMVar7->klass->vtable)._48_SetVerticalMovement.method);
                  }
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x00018207ac0f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x207ac20


void MoreMountains_TopDownEngine_AIActionMoveAwayFromTarget3D__OnExitState
               (MoreMountains_TopDownEngine_AIActionMoveTowardsTarget3D_o *__this,MethodInfo *method
               )

{
  MoreMountains_TopDownEngine_CharacterMovement_o *pMVar1;
  
  MoreMountains_Tools_AIAction__OnExitState
            ((MoreMountains_Tools_AIDecision_o *)__this);
  pMVar1 = this->_characterMovement;
  if (pMVar1 != (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) {
    (*(pMVar1->klass->vtable)._47_SetHorizontalMovement.methodPtr)
              (pMVar1,0,(pMVar1->klass->vtable)._47_SetHorizontalMovement.method);
  }
  pMVar1 = this->_characterMovement;
  if (pMVar1 != (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) {
                                            (*(pMVar1->klass->vtable)._48_SetVerticalMovement.methodPtr)
              (pMVar1,0,(pMVar1->klass->vtable)._48_SetVerticalMovement.method);
    return;
  }
  return;
}


// RVA 0x207ac80


void MoreMountains_TopDownEngine_AIActionMoveAwayFromTarget3D___ctor
               (MoreMountains_TopDownEngine_AIActionMoveAwayFromTarget3D_o *__this,
               MethodInfo *method)

{
  this->MaximumDistance = 10.0;
  return;
}


