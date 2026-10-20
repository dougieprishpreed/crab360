// RVA 0x20e2480


void MoreMountains_TopDownEngine_WeaponAimMouseOverride__Awake
               (MoreMountains_TopDownEngine_WeaponAimMouseOverride_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GameObject_o *__this_00;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar2;
  
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    pMVar2 = (MoreMountains_TopDownEngine_WeaponAim_o *)
             UnityEngine_GameObject__GetComponent<object>
                       (__this_00,_Method_UnityEngine_GameObject_GetComponent<WeaponAim>__);
    this->_weaponAim = pMVar2;
    func_0x00018044ee10(&this->_weaponAim,pMVar2);
                                            (*(__this->klass->vtable)._5_GetInitialAimControl.methodPtr)
              (__this,(__this->klass->vtable)._5_GetInitialAimControl.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20e27b0


void MoreMountains_TopDownEngine_WeaponAimMouseOverride__GetInitialAimControl
               (MoreMountains_TopDownEngine_WeaponAimMouseOverride_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar1;
  UnityEngine_ILogger_o *pUVar2;
  code *pcVar3;
  System_String_o *pSVar4;
  
  pMVar1 = this->_weaponAim;
  if (pMVar1 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
    this->_initialAimControl = (pMVar1->fields).AimControl;
    pMVar1 = this->_weaponAim;
    if (pMVar1 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
      if ((pMVar1->fields).AimControl != 3) {
        return;
      }
      pSVar4 = (System_String_o *)
               UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this);
      if (pSVar4 != (System_String_o *)0x0) {
        pSVar4 = (System_String_o *)
                 (*(pSVar4->klass->vtable)._3_ToString.methodPtr)
                           (pSVar4,(pSVar4->klass->vtable)._3_ToString.method);
      }
      pSVar4 = System_String__Concat
                         (pSVar4,_Str____this_component_requires_that_you_set_its_associated_Weapo);
      pUVar2 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
      if (pUVar2 != (UnityEngine_ILogger_o *)0x0) {
        FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar2,2,pSVar4);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20e28f0


void MoreMountains_TopDownEngine_WeaponAimMouseOverride__Update
               (MoreMountains_TopDownEngine_WeaponAimMouseOverride_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._8_CheckMouseInput.methodPtr)
            (__this,(__this->klass->vtable)._8_CheckMouseInput.method);
  (*(__this->klass->vtable)._9_CheckAxisInput.methodPtr)
            (__this,(__this->klass->vtable)._9_CheckAxisInput.method);
                                          (*(__this->klass->vtable)._7_StoreLastFrameData.methodPtr)
            (__this,(__this->klass->vtable)._7_StoreLastFrameData.method);
  return;
}


// RVA 0x20e2870


void MoreMountains_TopDownEngine_WeaponAimMouseOverride__StoreLastFrameData
               (MoreMountains_TopDownEngine_WeaponAimMouseOverride_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = this->_mouseInput.fields.y;
  this->_mouseInputLastFrame.fields.x = this->_mouseInput.fields.x;
  fVar2 = this->_primaryAxisInput.fields.x;
  this->_mouseInputLastFrame.fields.y = fVar1;
  fVar1 = this->_primaryAxisInput.fields.y;
  this->_primaryAxisInputLastFrame.fields.x = fVar2;
  fVar2 = this->_secondaryAxisInput.fields.x;
  this->_primaryAxisInputLastFrame.fields.y = fVar1;
  fVar1 = this->_secondaryAxisInput.fields.y;
  this->_secondaryAxisInputLastFrame.fields.x = fVar2;
  this->_secondaryAxisInputLastFrame.fields.y = fVar1;
  return;
}


// RVA 0x20e26c0


void MoreMountains_TopDownEngine_WeaponAimMouseOverride__CheckMouseInput
               (MoreMountains_TopDownEngine_WeaponAimMouseOverride_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar1;
  code *pcVar2;
  longlong *plVar3;
  undefined8 uVar4;
  float fVar5;
  float fStackX_c;
  
  if (this->CheckMouse == false) {
    return;
  }
  pMVar1 = this->_weaponAim;
  if ((((pMVar1 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) &&
       (plVar3 = (longlong *)
                 (*(pMVar1->klass->vtable)._13_get_TargetWeapon.methodPtr)
                           (pMVar1,(pMVar1->klass->vtable)._13_get_TargetWeapon.method),
       plVar3 != (longlong *)0x0)) &&
      (plVar3 = (longlong *)(**(code **)(*plVar3 + 0x198))(plVar3,*(undefined8 *)(*plVar3 + 0x1a0)),
      plVar3 != (longlong *)0x0)) &&
     (plVar3 = (longlong *)(**(code **)(*plVar3 + 0x198))(plVar3,*(undefined8 *)(*plVar3 + 0x1a0)),
     plVar3 != (longlong *)0x0)) {
    uVar4 = (**(code **)(*plVar3 + 0x408))(plVar3,*(undefined8 *)(*plVar3 + 0x410));
    fStackX_c = (float)((ulonglong)uVar4 >> 0x20);
    this->_mouseInput.fields.y = fStackX_c;
    fStackX_c = fStackX_c - this->_mouseInputLastFrame.fields.y;
    this->_mouseInput.fields.x = (float)uVar4;
    fVar5 = (float)uVar4 - this->_mouseInputLastFrame.fields.x;
    if (fStackX_c * fStackX_c + fVar5 * fVar5 < 9.9999994e-11) {
      return;
    }
                                            (*(__this->klass->vtable)._10_SwitchToMouse.methodPtr)
              (__this,(__this->klass->vtable)._10_SwitchToMouse.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20e2500


void MoreMountains_TopDownEngine_WeaponAimMouseOverride__CheckAxisInput
               (MoreMountains_TopDownEngine_WeaponAimMouseOverride_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar1;
  code *pcVar2;
  longlong *plVar3;
  undefined8 uVar4;
  float fVar5;
  float fStackX_c;
  
  if (this->CheckPrimaryAxis != false) {
    pMVar1 = this->_weaponAim;
    if ((((pMVar1 == (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) ||
         (plVar3 = (longlong *)
                   (*(pMVar1->klass->vtable)._13_get_TargetWeapon.methodPtr)
                             (pMVar1,(pMVar1->klass->vtable)._13_get_TargetWeapon.method),
         plVar3 == (longlong *)0x0)) ||
        (plVar3 = (longlong *)
                  (**(code **)(*plVar3 + 0x198))(plVar3,*(undefined8 *)(*plVar3 + 0x1a0)),
        plVar3 == (longlong *)0x0)) ||
       (plVar3 = (longlong *)(**(code **)(*plVar3 + 0x198))(plVar3,*(undefined8 *)(*plVar3 + 0x1a0))
       , plVar3 == (longlong *)0x0)) goto code_r0x0001820e26b9;
    uVar4 = (**(code **)(*plVar3 + 0x388))(plVar3,*(undefined8 *)(*plVar3 + 0x390));
    fStackX_c = (float)((ulonglong)uVar4 >> 0x20);
    this->_primaryAxisInput.fields.y = fStackX_c;
    fStackX_c = fStackX_c - this->_primaryAxisInputLastFrame.fields.y;
    this->_primaryAxisInput.fields.x = (float)uVar4;
    fVar5 = (float)uVar4 - this->_primaryAxisInputLastFrame.fields.x;
    if (9.9999994e-11 <= fStackX_c * fStackX_c + fVar5 * fVar5) {
      (*(__this->klass->vtable)._11_SwitchToInitialControlMode.methodPtr)
                (__this,(__this->klass->vtable)._11_SwitchToInitialControlMode.method);
    }
  }
  if (this->CheckSecondaryAxis == false) {
    return;
  }
  pMVar1 = this->_weaponAim;
  if (((pMVar1 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) &&
      (plVar3 = (longlong *)
                (*(pMVar1->klass->vtable)._13_get_TargetWeapon.methodPtr)
                          (pMVar1,(pMVar1->klass->vtable)._13_get_TargetWeapon.method),
      plVar3 != (longlong *)0x0)) &&
     ((plVar3 = (longlong *)(**(code **)(*plVar3 + 0x198))(plVar3,*(undefined8 *)(*plVar3 + 0x1a0)),
      plVar3 != (longlong *)0x0 &&
      (plVar3 = (longlong *)(**(code **)(*plVar3 + 0x198))(plVar3,*(undefined8 *)(*plVar3 + 0x1a0)),
      plVar3 != (longlong *)0x0)))) {
    uVar4 = (**(code **)(*plVar3 + 0x398))(plVar3,*(undefined8 *)(*plVar3 + 0x3a0));
    fStackX_c = (float)((ulonglong)uVar4 >> 0x20);
    this->_secondaryAxisInput.fields.y = fStackX_c;
    fStackX_c = fStackX_c - this->_secondaryAxisInputLastFrame.fields.y;
    this->_secondaryAxisInput.fields.x = (float)uVar4;
    fVar5 = (float)uVar4 - this->_secondaryAxisInputLastFrame.fields.x;
    if (fStackX_c * fStackX_c + fVar5 * fVar5 < 9.9999994e-11) {
      return;
    }
    (*(__this->klass->vtable)._11_SwitchToInitialControlMode.methodPtr)
              (__this,(__this->klass->vtable)._11_SwitchToInitialControlMode.method);
    return;
  }
code_r0x0001820e26b9:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20e28d0


void MoreMountains_TopDownEngine_WeaponAimMouseOverride__SwitchToMouse
               (MoreMountains_TopDownEngine_WeaponAimMouseOverride_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar1;
  code *pcVar2;
  
  pMVar1 = this->_weaponAim;
  if (pMVar1 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
    (pMVar1->fields).AimControl = 3;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20e28b0


void MoreMountains_TopDownEngine_WeaponAimMouseOverride__SwitchToInitialControlMode
               (MoreMountains_TopDownEngine_WeaponAimMouseOverride_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar1;
  code *pcVar2;
  
  pMVar1 = this->_weaponAim;
  if (pMVar1 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
    (pMVar1->fields).AimControl = this->_initialAimControl;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20e2940


void MoreMountains_TopDownEngine_WeaponAimMouseOverride___ctor
               (MoreMountains_TopDownEngine_WeaponAimMouseOverride_o *__this,MethodInfo *method)

{
  this->CheckMouse = true;
  this->CheckPrimaryAxis = true;
  this->CheckSecondaryAxis = true;
  return;
}


