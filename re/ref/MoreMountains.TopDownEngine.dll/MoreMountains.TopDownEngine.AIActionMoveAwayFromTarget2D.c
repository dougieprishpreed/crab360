// RVA 0x207a570


void MoreMountains_TopDownEngine_AIActionMoveAwayFromTarget2D__Initialization
               (MoreMountains_TopDownEngine_AIActionMoveAwayFromTarget2D_o *__this,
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


// RVA 0x207a620


void MoreMountains_TopDownEngine_AIActionMoveAwayFromTarget2D__Move
               (MoreMountains_TopDownEngine_AIActionMoveAwayFromTarget2D_o *__this,
               MethodInfo *method)

{
  float *pfVar1;
  MoreMountains_Tools_AIBrain_o *pMVar2;
  MoreMountains_TopDownEngine_CharacterMovement_o *pMVar3;
  code *pcVar4;
  bool bVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Vector3_o *pUVar7;
  undefined4 uVar8;
  float fVar9;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  pMVar2 = this->super._brain;
  if (pMVar2 != (MoreMountains_Tools_AIBrain_o *)0x0) {
    pUVar6 = (pMVar2->fields).Target;
    bVar5 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar5) {
      return;
    }
    pUVar6 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
      pUVar7 = UnityEngine_Transform__get_position(aUStack_38,pUVar6);
      pMVar2 = this->super._brain;
      if ((pMVar2 != (MoreMountains_Tools_AIBrain_o *)0x0) &&
         (pUVar6 = (pMVar2->fields).Target, pUVar6 != (UnityEngine_Transform_o *)0x0)) {
        fVar9 = (pUVar7->fields).x;
        pUVar7 = UnityEngine_Transform__get_position(aUStack_38,pUVar6);
        pMVar3 = this->_characterMovement;
        if (pMVar3 != (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) {
          if (fVar9 < (pUVar7->fields).x) {
            uVar8 = 0xbf800000;
          }
          else {
            uVar8 = 0x3f800000;
          }
          (*(pMVar3->klass->vtable)._47_SetHorizontalMovement.methodPtr)(pMVar3,uVar8);
          pUVar6 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this);
          if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
            pUVar7 = UnityEngine_Transform__get_position(aUStack_38,pUVar6);
            pMVar2 = this->super._brain;
            if ((pMVar2 != (MoreMountains_Tools_AIBrain_o *)0x0) &&
               (pUVar6 = (pMVar2->fields).Target, pUVar6 != (UnityEngine_Transform_o *)0x0)) {
              fVar9 = (pUVar7->fields).y;
              pUVar7 = UnityEngine_Transform__get_position(aUStack_38,pUVar6);
              pMVar3 = this->_characterMovement;
              if (pMVar3 != (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) {
                if (fVar9 < (pUVar7->fields).y) {
                  uVar8 = 0xbf800000;
                }
                else {
                  uVar8 = 0x3f800000;
                }
                (*(pMVar3->klass->vtable)._48_SetVerticalMovement.methodPtr)(pMVar3,uVar8);
                pUVar6 = UnityEngine_Component__get_transform
                                   ((UnityEngine_Component_o *)__this);
                if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
                  pUVar7 = UnityEngine_Transform__get_position(aUStack_38,pUVar6);
                  pMVar2 = this->super._brain;
                  if ((pMVar2 != (MoreMountains_Tools_AIBrain_o *)0x0) &&
                     (pUVar6 = (pMVar2->fields).Target, pUVar6 != (UnityEngine_Transform_o *)0x0)) {
                    fVar9 = (pUVar7->fields).x;
                    pUVar7 = UnityEngine_Transform__get_position
                                       (aUStack_38,pUVar6);
                    fVar9 = ABS(fVar9 - (pUVar7->fields).x);
                    pfVar1 = &this->MaximumDistance;
                    if (*pfVar1 <= fVar9 && fVar9 != *pfVar1) {
                      pMVar3 = this->_characterMovement;
                      if (pMVar3 == (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0)
                      goto code_r0x00018207a8a6;
                      (*(pMVar3->klass->vtable)._47_SetHorizontalMovement.methodPtr)(pMVar3,0);
                    }
                    pUVar6 = UnityEngine_Component__get_transform
                                       ((UnityEngine_Component_o *)__this);
                    if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
                      pUVar7 = UnityEngine_Transform__get_position
                                         (aUStack_38,pUVar6);
                      pMVar2 = this->super._brain;
                      if ((pMVar2 != (MoreMountains_Tools_AIBrain_o *)0x0) &&
                         (pUVar6 = (pMVar2->fields).Target, pUVar6 != (UnityEngine_Transform_o *)0x0
                         )) {
                        fVar9 = (pUVar7->fields).y;
                        pUVar7 = UnityEngine_Transform__get_position
                                           (aUStack_38,pUVar6);
                        fVar9 = ABS(fVar9 - (pUVar7->fields).y);
                        pfVar1 = &this->MaximumDistance;
                        if (*pfVar1 <= fVar9 && fVar9 != *pfVar1) {
                          pMVar3 = this->_characterMovement;
                          if (pMVar3 == (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0)
                          goto code_r0x00018207a8a6;
                          (*(pMVar3->klass->vtable)._48_SetVerticalMovement.methodPtr)
                                    (pMVar3,0,(pMVar3->klass->vtable)._48_SetVerticalMovement.method
                                    );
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
      }
    }
  }
code_r0x00018207a8a6:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x207a8b0


void MoreMountains_TopDownEngine_AIActionMoveAwayFromTarget2D__OnExitState
               (MoreMountains_TopDownEngine_AIActionMoveAwayFromTarget2D_o *__this,
               MethodInfo *method)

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


// RVA 0x207a910


void MoreMountains_TopDownEngine_AIActionMoveAwayFromTarget2D___ctor
               (MoreMountains_TopDownEngine_AIActionMoveAwayFromTarget2D_o *__this,
               MethodInfo *method)

{
  this->MaximumDistance = 5.0;
  return;
}


