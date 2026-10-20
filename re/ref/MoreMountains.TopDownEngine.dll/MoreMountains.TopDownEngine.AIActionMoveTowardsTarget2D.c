// RVA 0x207e440


void MoreMountains_TopDownEngine_AIActionMoveTowardsTarget2D__Initialization
               (MoreMountains_TopDownEngine_AIActionMoveTowardsTarget2D_o *__this,MethodInfo *method
               )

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


// RVA 0x207e4f0


void MoreMountains_TopDownEngine_AIActionMoveTowardsTarget2D__Move
               (MoreMountains_TopDownEngine_AIActionMoveTowardsTarget2D_o *__this,MethodInfo *method
               )

{
  float fVar1;
  float fVar2;
  float fVar3;
  MoreMountains_Tools_AIBrain_o *pMVar4;
  MoreMountains_TopDownEngine_CharacterMovement_o *pMVar5;
  code *pcVar6;
  undefined8 uVar7;
  bool bVar8;
  UnityEngine_Vector3_o *pUVar9;
  UnityEngine_Transform_o *pUVar10;
  undefined4 uVar11;
  UnityEngine_Vector3_o UStack_58;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  pMVar4 = this->super._brain;
  if (pMVar4 != (MoreMountains_Tools_AIBrain_o *)0x0) {
    pUVar10 = (pMVar4->fields).Target;
    bVar8 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar10,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                      );
    if (bVar8) {
      return;
    }
    if (this->UseMinimumXDistance == bVar8) {
      pMVar4 = this->super._brain;
      if ((pMVar4 != (MoreMountains_Tools_AIBrain_o *)0x0) &&
         (pUVar10 = (pMVar4->fields).Target, pUVar10 != (UnityEngine_Transform_o *)0x0)) {
        pUVar9 = UnityEngine_Transform__get_position(&UStack_58,pUVar10);
        fVar1 = (pUVar9->fields).x;
        fVar2 = (pUVar9->fields).y;
        fVar3 = (pUVar9->fields).z;
        pUVar10 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
        if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
          pUVar9 = UnityEngine_Transform__get_position(aUStack_48,pUVar10);
          UStack_58.fields.x = fVar1 - (pUVar9->fields).x;
          UStack_58.fields.y = fVar2 - (pUVar9->fields).y;
          UStack_58.fields.z = fVar3 - (pUVar9->fields).z;
          pUVar9 = UnityEngine_Vector3__Normalize(aUStack_48,&UStack_58);
          fVar1 = (pUVar9->fields).y;
          uVar7._0_4_ = (pUVar9->fields).x;
          uVar7._4_4_ = (pUVar9->fields).y;
          pMVar5 = this->_characterMovement;
          this->_direction.fields.x = (pUVar9->fields).x;
          this->_direction.fields.y = fVar1;
          if (pMVar5 != (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) {
            (*(pMVar5->klass->vtable)._46_SetMovement.methodPtr)
                      (pMVar5,uVar7,(pMVar5->klass->vtable)._46_SetMovement.method);
            return;
          }
        }
      }
    }
    else {
      pUVar10 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
        pUVar9 = UnityEngine_Transform__get_position(aUStack_48,pUVar10);
        pMVar4 = this->super._brain;
        if ((pMVar4 != (MoreMountains_Tools_AIBrain_o *)0x0) &&
           (pUVar10 = (pMVar4->fields).Target, pUVar10 != (UnityEngine_Transform_o *)0x0)) {
          fVar1 = (pUVar9->fields).x;
          pUVar9 = UnityEngine_Transform__get_position(aUStack_48,pUVar10);
          pMVar5 = this->_characterMovement;
          if (pMVar5 != (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) {
            if (fVar1 < (pUVar9->fields).x) {
              uVar11 = 0x3f800000;
            }
            else {
              uVar11 = 0xbf800000;
            }
            (*(pMVar5->klass->vtable)._47_SetHorizontalMovement.methodPtr)(pMVar5,uVar11);
            pUVar10 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this);
            if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
              pUVar9 = UnityEngine_Transform__get_position(aUStack_48,pUVar10);
              pMVar4 = this->super._brain;
              if ((pMVar4 != (MoreMountains_Tools_AIBrain_o *)0x0) &&
                 (pUVar10 = (pMVar4->fields).Target, pUVar10 != (UnityEngine_Transform_o *)0x0)) {
                fVar1 = (pUVar9->fields).y;
                pUVar9 = UnityEngine_Transform__get_position(aUStack_48,pUVar10);
                pMVar5 = this->_characterMovement;
                if (pMVar5 != (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) {
                  if (fVar1 < (pUVar9->fields).y) {
                    uVar11 = 0x3f800000;
                  }
                  else {
                    uVar11 = 0xbf800000;
                  }
                  (*(pMVar5->klass->vtable)._48_SetVerticalMovement.methodPtr)(pMVar5,uVar11);
                  pUVar10 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)__this);
                  if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
                    pUVar9 = UnityEngine_Transform__get_position
                                       (aUStack_48,pUVar10);
                    pMVar4 = this->super._brain;
                    if ((pMVar4 != (MoreMountains_Tools_AIBrain_o *)0x0) &&
                       (pUVar10 = (pMVar4->fields).Target, pUVar10 != (UnityEngine_Transform_o *)0x0
                       )) {
                      fVar1 = (pUVar9->fields).x;
                      pUVar9 = UnityEngine_Transform__get_position
                                         (aUStack_48,pUVar10);
                      if (ABS(fVar1 - (pUVar9->fields).x) < this->MinimumXDistance) {
                        pMVar5 = this->_characterMovement;
                        if (pMVar5 == (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0)
                        goto code_r0x00018207e863;
                        (*(pMVar5->klass->vtable)._47_SetHorizontalMovement.methodPtr)(pMVar5,0);
                      }
                      pUVar10 = UnityEngine_Component__get_transform
                                          ((UnityEngine_Component_o *)__this);
                      if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
                        pUVar9 = UnityEngine_Transform__get_position
                                           (aUStack_48,pUVar10);
                        pMVar4 = this->super._brain;
                        if ((pMVar4 != (MoreMountains_Tools_AIBrain_o *)0x0) &&
                           (pUVar10 = (pMVar4->fields).Target,
                           pUVar10 != (UnityEngine_Transform_o *)0x0)) {
                          fVar1 = (pUVar9->fields).y;
                          pUVar9 = UnityEngine_Transform__get_position
                                             (aUStack_48,pUVar10);
                          if (ABS(fVar1 - (pUVar9->fields).y) < this->MinimumXDistance) {
                            pMVar5 = this->_characterMovement;
                            if (pMVar5 == (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0)
                            goto code_r0x00018207e863;
                            (*(pMVar5->klass->vtable)._48_SetVerticalMovement.methodPtr)
                                      (pMVar5,0,(pMVar5->klass->vtable)._48_SetVerticalMovement.
                                                method);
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
  }
code_r0x00018207e863:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x207e870


void MoreMountains_TopDownEngine_AIActionMoveTowardsTarget2D___ctor
               (MoreMountains_TopDownEngine_AIActionMoveTowardsTarget2D_o *__this,MethodInfo *method
               )

{
  this->UseMinimumXDistance = true;
  this->MinimumXDistance = 1.0;
  return;
}


