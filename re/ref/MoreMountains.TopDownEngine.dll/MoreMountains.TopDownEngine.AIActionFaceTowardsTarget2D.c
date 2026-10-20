// RVA 0x207a200


void MoreMountains_TopDownEngine_AIActionFaceTowardsTarget2D__Initialization
               (MoreMountains_TopDownEngine_AIActionFaceTowardsTarget2D_o *__this,MethodInfo *method
               )

{
  code *pcVar1;
  char cVar2;
  bool bVar3;
  UnityEngine_GameObject_o *__this_00;
  MoreMountains_TopDownEngine_CharacterOrientation2D_o *pMVar4;
  
  if (cRam0000000184be70f4 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterOrientation2D>__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<Character>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be70f4 = '\x01';
  }
  cVar2 = (*(__this->klass->vtable)._7_get_ShouldInitialize.methodPtr)(__this);
  if (cVar2 != '\0') {
    MoreMountains_Tools_AIAction__Initialization
              ((Unity_Services_Core_Internal_UnityServicesInternal_o *)__this);
    __this_00 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
    if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
code_r0x00018207a2f9:
      /*NullRef*/ THROW();
      return;
    }
    pMVar4 = (MoreMountains_TopDownEngine_CharacterOrientation2D_o *)
             UnityEngine_GameObject__GetComponentInParent<object>
                       (__this_00,_Method_UnityEngine_GameObject_GetComponentInParent<Character>__);
    if (pMVar4 != (MoreMountains_TopDownEngine_CharacterOrientation2D_o *)0x0) {
      pMVar4 = (MoreMountains_TopDownEngine_CharacterOrientation2D_o *)
               MoreMountains_TopDownEngine_Character__FindAbility<object>
                         ((MoreMountains_TopDownEngine_Character_o *)pMVar4,
                          _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterOrientation2D>__
                         );
    }
    this->_characterOrientation2D = pMVar4;
    func_0x00018044ee10(&this->_characterOrientation2D);
    pMVar4 = this->_characterOrientation2D;
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar4,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar3) {
      pMVar4 = this->_characterOrientation2D;
      this->_chacterOrientation2DNotNull = true;
      if (pMVar4 == (MoreMountains_TopDownEngine_CharacterOrientation2D_o *)0x0)
      goto code_r0x00018207a2f9;
      (pMVar4->fields).FacingMode = 0;
    }
  }
  return;
}


// RVA 0x207a030


void MoreMountains_TopDownEngine_AIActionFaceTowardsTarget2D__FaceTarget
               (MoreMountains_TopDownEngine_AIActionFaceTowardsTarget2D_o *__this,MethodInfo *method
               )

{
  MoreMountains_Tools_AIBrain_o *pMVar1;
  MoreMountains_TopDownEngine_CharacterOrientation2D_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_Vector3_o *pUVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  pMVar1 = this->super._brain;
  if (pMVar1 != (MoreMountains_Tools_AIBrain_o *)0x0) {
    pUVar5 = (pMVar1->fields).Target;
    bVar4 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar5,(UnityEngine_Object_o *)0x0)
    ;
    if ((bVar4) || (this->_chacterOrientation2DNotNull == bVar4)) {
      return;
    }
    pMVar1 = this->super._brain;
    if (((pMVar1 != (MoreMountains_Tools_AIBrain_o *)0x0) &&
        (pUVar5 = (pMVar1->fields).Target, pUVar5 != (UnityEngine_Transform_o *)0x0)) &&
       (pUVar5 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)pUVar5),
       pUVar5 != (UnityEngine_Transform_o *)0x0)) {
      pUVar6 = UnityEngine_Transform__get_position(aUStack_38,pUVar5);
      fVar9 = (pUVar6->fields).z;
      fVar10 = (pUVar6->fields).y;
      this->_targetPosition.fields.x = (pUVar6->fields).x;
      this->_targetPosition.fields.y = fVar10;
      this->_targetPosition.fields.z = fVar9;
      fVar9 = this->_targetPosition.fields.x;
      if (this->Mode == 0) {
        pUVar5 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this);
        if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
          pUVar6 = UnityEngine_Transform__get_position(aUStack_38,pUVar5);
          uVar8 = 1;
          if (fVar9 < (pUVar6->fields).x) {
            uVar8 = 0xffffffff;
          }
          pMVar2 = this->_characterOrientation2D;
          if (pMVar2 != (MoreMountains_TopDownEngine_CharacterOrientation2D_o *)0x0) {
                                                    (*(pMVar2->klass->vtable)._46_FaceDirection.methodPtr)
                      (pMVar2,uVar8,(pMVar2->klass->vtable)._46_FaceDirection.method);
            return;
          }
        }
      }
      else {
        fVar10 = this->_targetPosition.fields.y;
        pUVar5 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this);
        if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
          pUVar6 = UnityEngine_Transform__get_position(aUStack_38,pUVar5);
          fVar10 = fVar10 - (pUVar6->fields).y;
          fVar9 = fVar9 - (pUVar6->fields).x;
          this->_distance.fields.y = fVar10;
          this->_distance.fields.x = fVar9;
          if (ABS(fVar9) < ABS(fVar10)) {
            uVar7 = (ulonglong)((this->_distance.fields.y <= 0.0) + 2);
          }
          else {
            uVar7 = (ulonglong)(0.0 < fVar9);
          }
          this->_newFacingDirection = (int32_t)uVar7;
          pMVar2 = this->_characterOrientation2D;
          if (pMVar2 != (MoreMountains_TopDownEngine_CharacterOrientation2D_o *)0x0) {
            (*(pMVar2->klass->vtable)._45_Face.methodPtr)
                      (pMVar2,uVar7,(pMVar2->klass->vtable)._45_Face.method);
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


