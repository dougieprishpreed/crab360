// RVA 0x207fdb0


void MoreMountains_TopDownEngine_AIActionRotateTowardsTarget3D__Initialization
               (MoreMountains_TopDownEngine_AIActionRotateTowardsTarget3D_o *__this,
               MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterOrientation3D_o **ppMVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  char cVar5;
  UnityEngine_GameObject_o *__this_00;
  MoreMountains_TopDownEngine_CharacterOrientation3D_o *__this_01;
  ulonglong uVar6;
  bool bVar7;
  
  if (cRam0000000184be7127 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterOrientation3D>__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<Character>__);
    cRam0000000184be7127 = '\x01';
  }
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
  __this_01 = (MoreMountains_TopDownEngine_CharacterOrientation3D_o *)
              UnityEngine_GameObject__GetComponentInParent<object>
                        (__this_00,_Method_UnityEngine_GameObject_GetComponentInParent<Character>__)
  ;
  if (__this_01 != (MoreMountains_TopDownEngine_CharacterOrientation3D_o *)0x0) {
    __this_01 = (MoreMountains_TopDownEngine_CharacterOrientation3D_o *)
                MoreMountains_TopDownEngine_Character__FindAbility<object>
                          ((MoreMountains_TopDownEngine_Character_o *)__this_01,
                           _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterOrientation3D>__
                          );
  }
  ppMVar1 = &this->_characterOrientation3D;
  this->_characterOrientation3D = __this_01;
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


// RVA 0x2080010


void MoreMountains_TopDownEngine_AIActionRotateTowardsTarget3D__Rotate
               (MoreMountains_TopDownEngine_AIActionRotateTowardsTarget3D_o *__this,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  MoreMountains_Tools_AIBrain_o *pMVar4;
  MoreMountains_TopDownEngine_CharacterOrientation3D_o *pMVar5;
  code *pcVar6;
  bool bVar7;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_Vector3_o *pUVar9;
  UnityEngine_Vector3_o UStack_58;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  pMVar4 = this->super._brain;
  if (pMVar4 != (MoreMountains_Tools_AIBrain_o *)0x0) {
    pUVar8 = (pMVar4->fields).Target;
    bVar7 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar8,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar7) {
      return;
    }
    pMVar4 = this->super._brain;
    if (((pMVar4 != (MoreMountains_Tools_AIBrain_o *)0x0) &&
        (pUVar8 = (pMVar4->fields).Target, pUVar8 != (UnityEngine_Transform_o *)0x0)) &&
       (pUVar8 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)pUVar8),
       pUVar8 != (UnityEngine_Transform_o *)0x0)) {
      pUVar9 = UnityEngine_Transform__get_position(&UStack_58,pUVar8);
      bVar7 = this->LockRotationX;
      fVar1 = (pUVar9->fields).y;
      fVar3 = (pUVar9->fields).z;
      this->_targetPosition.fields.x = (pUVar9->fields).x;
      this->_targetPosition.fields.y = fVar1;
      this->_targetPosition.fields.z = fVar3;
      if (bVar7 != false) {
        pUVar8 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this);
        if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018208019f;
        pUVar9 = UnityEngine_Transform__get_position(&UStack_58,pUVar8);
        this->_targetPosition.fields.y = (pUVar9->fields).y;
      }
      pMVar5 = this->_characterOrientation3D;
      fVar3 = this->_targetPosition.fields.x;
      fVar1 = this->_targetPosition.fields.y;
      fVar2 = this->_targetPosition.fields.z;
      pUVar8 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
        pUVar9 = UnityEngine_Transform__get_position(aUStack_48,pUVar8);
        UStack_58.fields.x = fVar3 - (pUVar9->fields).x;
        UStack_58.fields.y = fVar1 - (pUVar9->fields).y;
        UStack_58.fields.z = fVar2 - (pUVar9->fields).z;
        pUVar9 = UnityEngine_Vector3__Normalize(aUStack_48,&UStack_58);
        if (pMVar5 != (MoreMountains_TopDownEngine_CharacterOrientation3D_o *)0x0) {
          fVar1 = (pUVar9->fields).y;
          fVar3 = (pUVar9->fields).z;
          (pMVar5->fields).ForcedRotationDirection.fields.x = (pUVar9->fields).x;
          (pMVar5->fields).ForcedRotationDirection.fields.y = fVar1;
          (pMVar5->fields).ForcedRotationDirection.fields.z = fVar3;
          return;
        }
      }
    }
  }
code_r0x00018208019f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x207fe60


void MoreMountains_TopDownEngine_AIActionRotateTowardsTarget3D__OnEnterState
               (MoreMountains_TopDownEngine_AIActionRotateTowardsTarget3D_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *__this_00;
  MoreMountains_TopDownEngine_CharacterOrientation3D_o *pMVar3;
  
  if (cRam0000000184be7129 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterOrientation3D>__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<Character>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be7129 = '\x01';
  }
  System_Runtime_InteropServices_SafeHandle__Close
            ((Unity_SharpZipLib_Tar_TarArchive_o *)__this);
  pMVar3 = this->_characterOrientation3D;
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    __this_00 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
    if (__this_00 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018207ff73;
    pMVar3 = (MoreMountains_TopDownEngine_CharacterOrientation3D_o *)
             UnityEngine_GameObject__GetComponentInParent<object>
                       (__this_00,_Method_UnityEngine_GameObject_GetComponentInParent<Character>__);
    if (pMVar3 != (MoreMountains_TopDownEngine_CharacterOrientation3D_o *)0x0) {
      pMVar3 = (MoreMountains_TopDownEngine_CharacterOrientation3D_o *)
               MoreMountains_TopDownEngine_Character__FindAbility<object>
                         ((MoreMountains_TopDownEngine_Character_o *)pMVar3,
                          _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterOrientation3D>__
                         );
    }
    this->_characterOrientation3D = pMVar3;
    func_0x00018044ee10(&this->_characterOrientation3D);
  }
  pMVar3 = this->_characterOrientation3D;
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    return;
  }
  pMVar3 = this->_characterOrientation3D;
  if (pMVar3 != (MoreMountains_TopDownEngine_CharacterOrientation3D_o *)0x0) {
    this->_originalForcedRotation = (pMVar3->fields).ForcedRotation;
    pMVar3 = this->_characterOrientation3D;
    if (pMVar3 != (MoreMountains_TopDownEngine_CharacterOrientation3D_o *)0x0) {
      (pMVar3->fields).ForcedRotation = true;
      return;
    }
  }
code_r0x00018207ff73:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x207ff80


void MoreMountains_TopDownEngine_AIActionRotateTowardsTarget3D__OnExitState
               (MoreMountains_TopDownEngine_AIActionRotateTowardsTarget3D_o *__this,
               MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterOrientation3D_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  
  MoreMountains_Tools_AIAction__OnExitState
            ((MoreMountains_Tools_AIDecision_o *)__this);
  pMVar1 = this->_characterOrientation3D;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pMVar1 = this->_characterOrientation3D;
    if (pMVar1 == (MoreMountains_TopDownEngine_CharacterOrientation3D_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    (pMVar1->fields).ForcedRotation = this->_originalForcedRotation;
  }
  return;
}


