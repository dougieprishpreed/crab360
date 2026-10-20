// RVA 0x2078a20


void MoreMountains_TopDownEngine_AIActionAimObject__Initialization
               (MoreMountains_TopDownEngine_AIActionAimObject_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o **ppMVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  char cVar5;
  UnityEngine_GameObject_o *__this_00;
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o *__this_01;
  ulonglong uVar6;
  bool bVar7;
  
  if (cRam0000000184be70e0 == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterHandleWeapon>__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<Character>__);
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<TopDownController>__);
    cRam0000000184be70e0 = '\x01';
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
  __this_01 = (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)
              UnityEngine_GameObject__GetComponentInParent<object>
                        (__this_00,_Method_UnityEngine_GameObject_GetComponentInParent<Character>__)
  ;
  if (__this_01 != (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) {
    __this_01 = (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)
                MoreMountains_TopDownEngine_Character__FindAbility<object>
                          ((MoreMountains_TopDownEngine_Character_o *)__this_01,
                           _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterHandleWeapon>__
                          );
  }
  ppMVar1 = &this->_characterHandleWeapon;
  this->_characterHandleWeapon = __this_01;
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


// RVA 0x2078770


void MoreMountains_TopDownEngine_AIActionAimObject__AimObject
               (MoreMountains_TopDownEngine_AIActionAimObject_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_Object_o *x;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar2;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar3;
  code *pcVar4;
  bool bVar5;
  UnityEngine_Vector3_o *pUVar6;
  undefined8 *puVar7;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  x = (UnityEngine_Object_o *)this->GameObjectToAim;
  bVar5 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar5) {
    iVar1 = this->Mode;
    if (iVar1 == 0) {
      pMVar2 = this->_controller;
      if (pMVar2 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
        UStack_28.x = (pMVar2->fields).CurrentDirection.fields.x;
        UStack_28.y = (pMVar2->fields).CurrentDirection.fields.y;
        UStack_28.z = (pMVar2->fields).CurrentDirection.fields.z;
        pUVar6 = UnityEngine_Vector3__Normalize
                           (&UStack_18,(UnityEngine_Vector3_o *)&UStack_28);
        UStack_28.x = (pUVar6->fields).x;
        UStack_28.y = (pUVar6->fields).y;
        UStack_28.z = (pUVar6->fields).z;
        (*(__this->klass->vtable)._13_AimAt.methodPtr)
                  (__this,&UStack_28,(__this->klass->vtable)._13_AimAt.method);
        return;
      }
code_r0x000182078902:
      /*NullRef*/ THROW();
      return;
    }
    if (iVar1 == 1) {
      pMVar3 = this->_weaponAim;
      bVar5 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0);
      if (!bVar5) {
        pMVar3 = this->_weaponAim;
        if (pMVar3 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
          puVar7 = (undefined8 *)(*(pMVar3->klass->vtable)._8_get_CurrentAim.methodPtr)(&UStack_18);
          UStack_28._0_8_ = *puVar7;
          UStack_28.z = *(float *)(puVar7 + 1);
          pUVar6 = UnityEngine_Vector3__Normalize
                             (&UStack_18,(UnityEngine_Vector3_o *)&UStack_28);
          UStack_28.x = (pUVar6->fields).x;
          UStack_28.y = (pUVar6->fields).y;
          UStack_28.z = (pUVar6->fields).z;
          (*(__this->klass->vtable)._13_AimAt.methodPtr)
                    (__this,&UStack_28,(__this->klass->vtable)._13_AimAt.method);
          return;
        }
        goto code_r0x000182078902;
      }
      (*(__this->klass->vtable)._14_GrabWeaponAim.methodPtr)
                (__this,(__this->klass->vtable)._14_GrabWeaponAim.method);
    }
  }
  return;
}


// RVA 0x2078650


void MoreMountains_TopDownEngine_AIActionAimObject__AimAt
               (MoreMountains_TopDownEngine_AIActionAimObject_o *__this,
               UnityEngine_Vector3_o *direction,MethodInfo *method)

{
  float fVar1;
  undefined8 uVar2;
  int iVar3;
  UnityEngine_GameObject_o *pUVar4;
  code *pcVar5;
  UnityEngine_Vector3_o *pUVar6;
  UnityEngine_Transform_o *pUVar7;
  float fVar8;
  UnityEngine_Vector3_Fields UStack_48;
  UnityEngine_Vector3_Fields UStack_38;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  uVar2._0_4_ = (direction->fields).x;
  uVar2._4_4_ = (direction->fields).y;
  fVar8 = (direction->fields).z;
  if (this->Interpolate == false) {
    this->_newAim.fields.x = (float)uVar2;
    this->_newAim.fields.y = uVar2._4_4_;
    this->_newAim.fields.z = fVar8;
  }
  else {
    fVar1 = this->InterpolateRate;
    UStack_38.x = this->_newAim.fields.x;
    UStack_38.y = this->_newAim.fields.y;
    UStack_38.z = this->_newAim.fields.z;
    UStack_48._0_8_ = uVar2;
    UStack_48.z = fVar8;
    fVar8 = UnityEngine_Time__get_deltaTime();
    pUVar6 = MoreMountains_Tools_MMMaths__Lerp
                       (aUStack_28,(UnityEngine_Vector3_o *)&UStack_38,
                        (UnityEngine_Vector3_o *)&UStack_48,fVar1,fVar8);
    fVar1 = (pUVar6->fields).y;
    fVar8 = (pUVar6->fields).z;
    this->_newAim.fields.x = (pUVar6->fields).x;
    this->_newAim.fields.y = fVar1;
    this->_newAim.fields.z = fVar8;
  }
  iVar3 = this->Axis;
  if (iVar3 == 0) {
    pUVar4 = this->GameObjectToAim;
    if ((pUVar4 != (UnityEngine_GameObject_o *)0x0) &&
       (pUVar7 = UnityEngine_GameObject__get_transform(pUVar4),
       pUVar7 != (UnityEngine_Transform_o *)0x0)) {
      UStack_38.z = this->_newAim.fields.z;
      UStack_38.x = this->_newAim.fields.x;
      UStack_38.y = this->_newAim.fields.y;
      UnityEngine_Transform__set_right(pUVar7,(UnityEngine_Vector3_o *)&UStack_38)
      ;
      return;
    }
  }
  else {
    if (iVar3 != 1) {
      return;
    }
    pUVar4 = this->GameObjectToAim;
    if ((pUVar4 != (UnityEngine_GameObject_o *)0x0) &&
       (pUVar7 = UnityEngine_GameObject__get_transform(pUVar4),
       pUVar7 != (UnityEngine_Transform_o *)0x0)) {
      UStack_38.z = this->_newAim.fields.z;
      UStack_38.x = this->_newAim.fields.x;
      UStack_38.y = this->_newAim.fields.y;
      UnityEngine_Transform__set_forward
                (pUVar7,(UnityEngine_Vector3_o *)&UStack_38);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2078910


void MoreMountains_TopDownEngine_AIActionAimObject__GrabWeaponAim
               (MoreMountains_TopDownEngine_AIActionAimObject_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o *pMVar1;
  MoreMountains_TopDownEngine_Weapon_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_GameObject_o *this;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar5;
  
  if (cRam0000000184be70e2 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<WeaponAim>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be70e2 = '\x01';
  }
  pMVar1 = this->_characterHandleWeapon;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pMVar1 = this->_characterHandleWeapon;
    if (pMVar1 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) {
code_r0x000182078a17:
      /*NullRef*/ THROW();
      return;
    }
    pMVar2 = (pMVar1->fields).CurrentWeapon;
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar4) {
      pMVar1 = this->_characterHandleWeapon;
      if ((pMVar1 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) ||
         (pMVar2 = (pMVar1->fields).CurrentWeapon,
         pMVar2 == (MoreMountains_TopDownEngine_Weapon_o *)0x0)) goto code_r0x000182078a17;
      this = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)pMVar2);
      pMVar5 = (MoreMountains_TopDownEngine_WeaponAim_o *)
               MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                         (this,
                          _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<WeaponAim>__
                         );
      this->_weaponAim = pMVar5;
      func_0x00018044ee10(&this->_weaponAim,pMVar5);
    }
  }
  return;
}


// RVA 0x2078b00


void MoreMountains_TopDownEngine_AIActionAimObject__OnEnterState
               (MoreMountains_TopDownEngine_AIActionRotateConeOfVision2D_o *__this,
               MethodInfo *method)

{
  System_Runtime_InteropServices_SafeHandle__Close
            ((Unity_SharpZipLib_Tar_TarArchive_o *)__this);
                                          (*(__this->klass->vtable)._14_GrabWeaponAim.methodPtr)
            (__this,(__this->klass->vtable)._14_GrabWeaponAim.method);
  return;
}


// RVA 0x2078b30


void MoreMountains_TopDownEngine_AIActionAimObject___ctor
               (MoreMountains_TopDownEngine_AIActionAimObject_o *__this,MethodInfo *method)

{
  this->InterpolateRate = 5.0;
  return;
}


