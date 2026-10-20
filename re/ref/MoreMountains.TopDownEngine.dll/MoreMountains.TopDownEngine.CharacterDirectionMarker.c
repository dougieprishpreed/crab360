// RVA 0x209b5e0


void MoreMountains_TopDownEngine_CharacterDirectionMarker__Initialization
               (MoreMountains_TopDownEngine_CharacterDirectionMarker_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o **ppMVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  MoreMountains_TopDownEngine_Character_o *__this_00;
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o *pMVar4;
  ulonglong uVar5;
  bool bVar6;
  
  if (cRam0000000184be71bb == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterHandleWeapon>__
                 );
    cRam0000000184be71bb = '\x01';
  }
  MoreMountains_TopDownEngine_CharacterAbility__Initialization
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  __this_00 = this->super._character;
  if (__this_00 == (MoreMountains_TopDownEngine_Character_o *)0x0) {
    pMVar4 = (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0;
  }
  else {
    pMVar4 = (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)
             MoreMountains_TopDownEngine_Character__FindAbility<object>
                       (__this_00,
                        _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterHandleWeapon>__
                       );
  }
  ppMVar1 = &this->_characterHandleWeapon;
  this->_characterHandleWeapon = pMVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppMVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppMVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x1c7ed40


void System_Collections_SortedList__get_Keys
               (MoreMountains_TopDownEngine_CharacterFallDownHoles2D_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._39_CheckForHoles.methodPtr)
            (__this,(__this->klass->vtable)._39_CheckForHoles.method);
  return;
}


// RVA 0x209b040


void MoreMountains_TopDownEngine_CharacterDirectionMarker__AimMarker
               (MoreMountains_TopDownEngine_CharacterDirectionMarker_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_Transform_o *x;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar2;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar3;
  code *pcVar4;
  char cVar5;
  bool bVar6;
  UnityEngine_Vector3_o *pUVar7;
  undefined8 *puVar8;
  UnityEngine_Vector3_Fields *pUVar9;
  undefined4 uVar10;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  cVar5 = (*(__this->klass->vtable)._4_get_AbilityAuthorized.methodPtr)(__this);
  if (cVar5 != '\0') {
    x = this->DirectionMarker;
    bVar6 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if (!bVar6) {
      iVar1 = this->Mode;
      if (iVar1 == 0) {
        pMVar2 = this->super._controller;
        if (pMVar2 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
          UStack_28.x = (pMVar2->fields).CurrentDirection.fields.x;
          UStack_28.y = (pMVar2->fields).CurrentDirection.fields.y;
          UStack_28.z = (pMVar2->fields).CurrentDirection.fields.z;
          pUVar7 = UnityEngine_Vector3__Normalize
                             (&UStack_18,(UnityEngine_Vector3_o *)&UStack_28);
          UStack_28.x = (pUVar7->fields).x;
          UStack_28.y = (pUVar7->fields).y;
          UStack_28.z = (pUVar7->fields).z;
          (*(__this->klass->vtable)._40_AimAt.methodPtr)
                    (__this,&UStack_28,(__this->klass->vtable)._40_AimAt.method);
          pMVar2 = this->super._controller;
          if (pMVar2 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
            pUVar9 = &(pMVar2->fields).Velocity.fields;
code_r0x00018209b21d:
            uVar10 = FUN_18058b4a0(pUVar9,0);
                                                    (*(__this->klass->vtable)._41_ApplyOffset.methodPtr)
                      (__this,uVar10,(__this->klass->vtable)._41_ApplyOffset.method);
            return;
          }
        }
DAT_18209b263:
        /*NullRef*/ THROW();
        return;
      }
      if (iVar1 == 1) {
        pMVar3 = this->_weaponAim;
        bVar6 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0);
        if (!bVar6) {
          pMVar3 = this->_weaponAim;
          if (pMVar3 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
            puVar8 = (undefined8 *)
                     (*(pMVar3->klass->vtable)._8_get_CurrentAim.methodPtr)(&UStack_18);
            UStack_28._0_8_ = *puVar8;
            UStack_28.z = *(float *)(puVar8 + 1);
            pUVar7 = UnityEngine_Vector3__Normalize
                               (&UStack_18,(UnityEngine_Vector3_o *)&UStack_28);
            UStack_28.x = (pUVar7->fields).x;
            UStack_28.y = (pUVar7->fields).y;
            UStack_28.z = (pUVar7->fields).z;
            (*(__this->klass->vtable)._40_AimAt.methodPtr)
                      (__this,&UStack_28,(__this->klass->vtable)._40_AimAt.method);
            pMVar3 = this->_weaponAim;
            if (pMVar3 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
              puVar8 = (undefined8 *)
                       (*(pMVar3->klass->vtable)._8_get_CurrentAim.methodPtr)
                                 (&UStack_18,pMVar3,(pMVar3->klass->vtable)._8_get_CurrentAim.method
                                 );
              pUVar9 = &UStack_28;
              UStack_28._0_8_ = *puVar8;
              UStack_28.z = *(float *)(puVar8 + 1);
              goto code_r0x00018209b21d;
            }
          }
          goto DAT_18209b263;
        }
        (*(__this->klass->vtable)._42_GrabWeaponAim.methodPtr)
                  (__this,(__this->klass->vtable)._42_GrabWeaponAim.method);
      }
    }
  }
  return;
}


// RVA 0x209ac80


void MoreMountains_TopDownEngine_CharacterDirectionMarker__AimAt
               (MoreMountains_TopDownEngine_CharacterDirectionMarker_o *__this,
               UnityEngine_Vector3_o *direction,MethodInfo *method)

{
  undefined8 uVar1;
  bool bVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Quaternion_o *pUVar10;
  UnityEngine_Vector3_o *pUVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Quaternion_Fields UStack_68;
  UnityEngine_Quaternion_Fields UStack_58;
  UnityEngine_Quaternion_Fields aUStack_48 [4];
  
  uVar1._0_4_ = (direction->fields).x;
  uVar1._4_4_ = (direction->fields).y;
  fVar13 = (direction->fields).z;
  if (this->Interpolate == false) {
    this->_direction.fields.x = (float)uVar1;
    this->_direction.fields.y = uVar1._4_4_;
    this->_direction.fields.z = fVar13;
  }
  else {
    fVar12 = this->InterpolateRate;
    UStack_58.x = this->_direction.fields.x;
    UStack_58.y = this->_direction.fields.y;
    UStack_58.z = this->_direction.fields.z;
    UStack_68._0_8_ = uVar1;
    UStack_68.z = fVar13;
    fVar13 = UnityEngine_Time__get_deltaTime();
    pUVar11 = MoreMountains_Tools_MMMaths__Lerp
                        ((UnityEngine_Vector3_o *)aUStack_48,(UnityEngine_Vector3_o *)&UStack_58,
                         (UnityEngine_Vector3_o *)&UStack_68,fVar12,fVar13);
    fVar12 = (pUVar11->fields).y;
    fVar13 = (pUVar11->fields).z;
    this->_direction.fields.x = (pUVar11->fields).x;
    this->_direction.fields.y = fVar12;
    this->_direction.fields.z = fVar13;
  }
  fVar13 = this->_direction.fields.x;
  fVar12 = this->_direction.fields.y;
  fVar14 = this->_direction.fields.z;
  pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar13 = fVar13 - (pUVar3->zeroVector).fields.x;
  fVar12 = fVar12 - (pUVar3->zeroVector).fields.y;
  fVar14 = fVar14 - (pUVar3->zeroVector).fields.z;
  if (fVar12 * fVar12 + fVar13 * fVar13 + fVar14 * fVar14 < 9.9999994e-11) {
    return;
  }
  pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this)
  ;
  if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
    pUVar10 = UnityEngine_Transform__get_rotation
                        ((UnityEngine_Quaternion_o *)aUStack_48,pUVar9);
    UStack_58.x = this->UpVector.fields.x;
    UStack_58.y = this->UpVector.fields.y;
    UStack_68.x = this->_direction.fields.x;
    UStack_68.y = this->_direction.fields.y;
    uVar5._0_4_ = (pUVar10->fields).x;
    uVar5._4_4_ = (pUVar10->fields).y;
    uVar6._0_4_ = (pUVar10->fields).z;
    uVar6._4_4_ = (pUVar10->fields).w;
    UStack_58.z = this->UpVector.fields.z;
    UStack_68.z = this->_direction.fields.z;
    pUVar10 = UnityEngine_Quaternion__LookRotation
                        ((UnityEngine_Quaternion_o *)aUStack_48,(UnityEngine_Vector3_o *)&UStack_68,
                         (UnityEngine_Vector3_o *)&UStack_58);
    fVar13 = this->InterpolateRate;
    aUStack_48[0].x = (pUVar10->fields).x;
    aUStack_48[0].y = (pUVar10->fields).y;
    aUStack_48[0].z = (pUVar10->fields).z;
    aUStack_48[0].w = (pUVar10->fields).w;
    UStack_58._0_8_ = uVar5;
    UStack_58._8_8_ = uVar6;
    fVar12 = UnityEngine_Time__get_time();
    pUVar10 = UnityEngine_Quaternion__Slerp
                        ((UnityEngine_Quaternion_o *)&UStack_68,
                         (UnityEngine_Quaternion_o *)&UStack_58,
                         (UnityEngine_Quaternion_o *)aUStack_48,fVar12 * fVar13);
    bVar2 = this->PreventXRotation;
    fVar13 = 0.0;
    uVar7._0_4_ = (pUVar10->fields).x;
    uVar7._4_4_ = (pUVar10->fields).y;
    uVar8._0_4_ = (pUVar10->fields).z;
    uVar8._4_4_ = (pUVar10->fields).w;
    this->_newRotation.fields.x = (float)uVar7;
    this->_newRotation.fields.y = uVar7._4_4_;
    this->_newRotation.fields.z = (float)uVar8;
    this->_newRotation.fields.w = uVar8._4_4_;
    if (bVar2 == false) {
      UStack_58._0_8_ = uVar7;
      UStack_58._8_8_ = uVar8;
      pUVar11 = UnityEngine_Quaternion__Internal_ToEulerRad
                          ((UnityEngine_Vector3_o *)aUStack_48,
                           (UnityEngine_Quaternion_o *)&UStack_58);
      UStack_68.z = (pUVar11->fields).z * 57.29578;
      UStack_68.y = (pUVar11->fields).y * 57.29578;
      UStack_68.x = (pUVar11->fields).x * 57.29578;
      pUVar11 = UnityEngine_Quaternion__Internal_MakePositive
                          ((UnityEngine_Vector3_o *)aUStack_48,(UnityEngine_Vector3_o *)&UStack_68);
      fVar12 = (pUVar11->fields).x;
    }
    else {
      fVar12 = 0.0;
    }
    this->_newRotationVector.fields.x = fVar12;
    if (this->PreventYRotation == false) {
      UStack_58.x = this->_newRotation.fields.x;
      UStack_58.y = this->_newRotation.fields.y;
      UStack_58.z = this->_newRotation.fields.z;
      UStack_58.w = this->_newRotation.fields.w;
      pUVar11 = UnityEngine_Quaternion__Internal_ToEulerRad
                          ((UnityEngine_Vector3_o *)aUStack_48,
                           (UnityEngine_Quaternion_o *)&UStack_58);
      UStack_68.z = (pUVar11->fields).z * 57.29578;
      UStack_68.y = (pUVar11->fields).y * 57.29578;
      UStack_68.x = (pUVar11->fields).x * 57.29578;
      pUVar11 = UnityEngine_Quaternion__Internal_MakePositive
                          ((UnityEngine_Vector3_o *)aUStack_48,(UnityEngine_Vector3_o *)&UStack_68);
      fVar12 = (pUVar11->fields).y;
    }
    else {
      fVar12 = 0.0;
    }
    this->_newRotationVector.fields.y = fVar12;
    if (this->PreventZRotation == false) {
      UStack_58.x = this->_newRotation.fields.x;
      UStack_58.y = this->_newRotation.fields.y;
      UStack_58.z = this->_newRotation.fields.z;
      UStack_58.w = this->_newRotation.fields.w;
      pUVar11 = UnityEngine_Quaternion__Internal_ToEulerRad
                          ((UnityEngine_Vector3_o *)aUStack_48,
                           (UnityEngine_Quaternion_o *)&UStack_58);
      UStack_68.z = (pUVar11->fields).z * 57.29578;
      UStack_68.y = (pUVar11->fields).y * 57.29578;
      UStack_68.x = (pUVar11->fields).x * 57.29578;
      pUVar11 = UnityEngine_Quaternion__Internal_MakePositive
                          ((UnityEngine_Vector3_o *)aUStack_48,(UnityEngine_Vector3_o *)&UStack_68);
      fVar13 = (pUVar11->fields).z;
    }
    this->_newRotationVector.fields.z = fVar13;
    UStack_68.z = fVar13 * 0.017453292;
    UStack_68.y = this->_newRotationVector.fields.y * 0.017453292;
    UStack_68.x = this->_newRotationVector.fields.x * 0.017453292;
    pUVar10 = UnityEngine_Quaternion__Internal_FromEulerRad
                        ((UnityEngine_Quaternion_o *)aUStack_48,(UnityEngine_Vector3_o *)&UStack_68);
    fVar13 = (pUVar10->fields).y;
    fVar12 = (pUVar10->fields).z;
    fVar14 = (pUVar10->fields).w;
    this->_newRotation.fields.x = (pUVar10->fields).x;
    this->_newRotation.fields.y = fVar13;
    this->_newRotation.fields.z = fVar12;
    this->_newRotation.fields.w = fVar14;
    pUVar9 = this->DirectionMarker;
    if ((pUVar9 != (UnityEngine_Transform_o *)0x0) &&
       (pUVar9 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)pUVar9),
       pUVar9 != (UnityEngine_Transform_o *)0x0)) {
      aUStack_48[0].x = this->_newRotation.fields.x;
      aUStack_48[0].y = this->_newRotation.fields.y;
      aUStack_48[0].z = this->_newRotation.fields.z;
      aUStack_48[0].w = this->_newRotation.fields.w;
      UnityEngine_Transform__set_rotation
                (pUVar9,(UnityEngine_Quaternion_o *)aUStack_48);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x209b270


void MoreMountains_TopDownEngine_CharacterDirectionMarker__ApplyOffset
               (MoreMountains_TopDownEngine_CharacterDirectionMarker_o *__this,float rawValue,
               MethodInfo *method)

{
  float *pfVar1;
  bool bVar2;
  float fVar3;
  code *pcVar4;
  UnityEngine_Vector3_o *pUVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_GameObject_o *__this_00;
  float fVar7;
  float fVar8;
  UnityEngine_Vector3_Fields UStack_58;
  UnityEngine_Vector3_Fields UStack_48;
  UnityEngine_Quaternion_Fields aUStack_38 [3];
  
  bVar2 = this->OffsetAlongMagnitude;
  fVar8 = this->RotationCenterOffset.fields.y;
  fVar3 = this->RotationCenterOffset.fields.z;
  this->_newPosition.fields.x = this->RotationCenterOffset.fields.x;
  this->_newPosition.fields.y = fVar8;
  this->_newPosition.fields.z = fVar3;
  if (bVar2 != false) {
    fVar7 = MoreMountains_Tools_MMMaths__Remap
                      (rawValue,this->MinimumVelocity,this->MaximumVelocity,
                       this->OffsetRemapMin,this->OffsetRemapMax);
    fVar3 = this->ForwardVector.fields.y;
    UStack_58.z = fVar7 * this->ForwardVector.fields.z +
                  this->_newPosition.fields.z;
    fVar8 = this->_newPosition.fields.y;
    this->_newPosition.fields.x =
         fVar7 * this->ForwardVector.fields.x + this->_newPosition.fields.x;
    this->_newPosition.fields.y = fVar7 * fVar3 + fVar8;
    this->_newPosition.fields.z = UStack_58.z;
    UStack_58.x = this->_newPosition.fields.x;
    UStack_58.y = this->_newPosition.fields.y;
    aUStack_38[0].x = this->_newRotation.fields.x;
    aUStack_38[0].y = this->_newRotation.fields.y;
    aUStack_38[0].z = this->_newRotation.fields.z;
    aUStack_38[0].w = this->_newRotation.fields.w;
    pUVar5 = UnityEngine_Quaternion__op_Multiply
                       ((UnityEngine_Vector3_o *)&UStack_48,(UnityEngine_Quaternion_o *)aUStack_38,
                        (UnityEngine_Vector3_o *)&UStack_58);
    fVar8 = (pUVar5->fields).y;
    fVar3 = (pUVar5->fields).z;
    this->_newPosition.fields.x = (pUVar5->fields).x;
    this->_newPosition.fields.y = fVar8;
    this->_newPosition.fields.z = fVar3;
  }
  if (this->Interpolate != false) {
    pUVar6 = this->DirectionMarker;
    if ((pUVar6 == (UnityEngine_Transform_o *)0x0) ||
       (pUVar6 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)pUVar6),
       pUVar6 == (UnityEngine_Transform_o *)0x0)) goto code_r0x00018209b4b7;
    pUVar5 = UnityEngine_Transform__get_localPosition
                       ((UnityEngine_Vector3_o *)aUStack_38,pUVar6);
    UStack_58.x = this->_newPosition.fields.x;
    UStack_58.y = this->_newPosition.fields.y;
    UStack_58.z = this->_newPosition.fields.z;
    fVar3 = this->InterpolateRate;
    UStack_48.x = (pUVar5->fields).x;
    UStack_48.y = (pUVar5->fields).y;
    UStack_48.z = (pUVar5->fields).z;
    fVar8 = UnityEngine_Time__get_deltaTime();
    pUVar5 = MoreMountains_Tools_MMMaths__Lerp
                       ((UnityEngine_Vector3_o *)aUStack_38,(UnityEngine_Vector3_o *)&UStack_48,
                        (UnityEngine_Vector3_o *)&UStack_58,fVar3,fVar8);
    fVar8 = (pUVar5->fields).y;
    fVar3 = (pUVar5->fields).z;
    this->_newPosition.fields.x = (pUVar5->fields).x;
    this->_newPosition.fields.y = fVar8;
    this->_newPosition.fields.z = fVar3;
  }
  pUVar6 = this->DirectionMarker;
  if ((pUVar6 != (UnityEngine_Transform_o *)0x0) &&
     (pUVar6 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)pUVar6),
     pUVar6 != (UnityEngine_Transform_o *)0x0)) {
    UStack_48.z = this->_newPosition.fields.z;
    UStack_48.x = this->_newPosition.fields.x;
    UStack_48.y = this->_newPosition.fields.y;
    UnityEngine_Transform__set_localPosition
              (pUVar6,(UnityEngine_Vector3_o *)&UStack_48);
    if (this->DisableBelowThreshold == false) {
      return;
    }
    pUVar6 = this->DirectionMarker;
    if ((pUVar6 != (UnityEngine_Transform_o *)0x0) &&
       (__this_00 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pUVar6),
       __this_00 != (UnityEngine_GameObject_o *)0x0)) {
      pfVar1 = &this->DisableThreshold;
      UnityEngine_GameObject__SetActive
                (__this_00,*pfVar1 <= rawValue && rawValue != *pfVar1);
      return;
    }
  }
code_r0x00018209b4b7:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x209b4c0


void MoreMountains_TopDownEngine_CharacterDirectionMarker__GrabWeaponAim
               (MoreMountains_TopDownEngine_CharacterDirectionMarker_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o *pMVar1;
  MoreMountains_TopDownEngine_Weapon_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_GameObject_o *this;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar5;
  
  if (cRam0000000184be71bd == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<WeaponAim>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be71bd = '\x01';
  }
  pMVar1 = this->_characterHandleWeapon;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pMVar1 = this->_characterHandleWeapon;
    if (pMVar1 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) {
code_r0x00018209b5d6:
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
         pMVar2 == (MoreMountains_TopDownEngine_Weapon_o *)0x0)) goto code_r0x00018209b5d6;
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


// RVA 0x209b650


void MoreMountains_TopDownEngine_CharacterDirectionMarker___ctor
               (MoreMountains_TopDownEngine_CharacterDirectionMarker_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->RotationCenterOffset.fields.x = (pUVar2->zeroVector).fields.x;
  this->RotationCenterOffset.fields.y = fVar3;
  this->RotationCenterOffset.fields.z = fVar1;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->upVector).fields.y;
  fVar1 = (pUVar2->upVector).fields.z;
  this->UpVector.fields.x = (pUVar2->upVector).fields.x;
  this->UpVector.fields.y = fVar3;
  this->UpVector.fields.z = fVar1;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->forwardVector).fields.y;
  fVar1 = (pUVar2->forwardVector).fields.z;
  this->ForwardVector.fields.x = (pUVar2->forwardVector).fields.x;
  this->ForwardVector.fields.y = fVar3;
  this->ForwardVector.fields.z = fVar1;
  this->MaximumVelocity = 7.0;
  this->OffsetRemapMax = 1.0;
  this->DisableThreshold = 0.1;
  this->InterpolateRate = 5.0;
  this->super.AbilityPermitted = true;
  return;
}


