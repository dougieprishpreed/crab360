// RVA 0x20e0fd0


void MoreMountains_TopDownEngine_WeaponAim3D__Initialization
               (MoreMountains_TopDownEngine_WeaponAim3D_o *__this,MethodInfo *method)

{
  UnityEngine_Camera_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  UnityEngine_Camera_o *pUVar4;
  ulonglong uVar5;
  bool bVar6;
  
  if (this->super._initialized != false) {
    return;
  }
  MoreMountains_TopDownEngine_WeaponAim__Initialization
            ((MoreMountains_TopDownEngine_WeaponAim_o *)__this);
  pUVar4 = UnityEngine_Camera__get_main();
  ppUVar1 = &this->super._mainCamera;
  this->super._mainCamera = pUVar4;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppUVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppUVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x20e2190


void MoreMountains_TopDownEngine_WeaponAim3D__Reset
               (MoreMountains_TopDownEngine_WeaponAim3D_o *__this,MethodInfo *method)

{
  int32_t intVal;
  UnityEngine_LayerMask_o UVar1;
  
  intVal = UnityEngine_LayerMask__NameToLayer(_Str_Ground);
  UVar1 = UnityEngine_UIElements_EasingFunction__op_Implicit(intVal);
  this->ReticleObstacleMask.fields.m_Mask = (int32_t)UVar1.fields.m_Mask;
  return;
}


// RVA 0x20dfa20


void MoreMountains_TopDownEngine_WeaponAim3D__GetCurrentAim
               (MoreMountains_TopDownEngine_WeaponAim3D_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  MoreMountains_TopDownEngine_Weapon_o *pMVar5;
  MoreMountains_TopDownEngine_WeaponAim3D_c *pMVar6;
  UnityEngine_Vector3_StaticFields *pUVar7;
  code *pcVar8;
  bool bVar9;
  int iVar10;
  UnityEngine_Object_o *pUVar11;
  longlong *plVar12;
  longlong lVar13;
  UnityEngine_Component_o *__this_00;
  UnityEngine_Vector3_o *pUVar14;
  UnityEngine_Transform_o *pUVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 uStackX_8;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  if (this->super.AimControlActive == false) {
    return;
  }
  pMVar5 = this->super._weapon;
  if (pMVar5 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto DAT_1820e03d9;
  pUVar11 = (UnityEngine_Object_o *)(*(pMVar5->klass->vtable)._6_get_Owner.methodPtr)();
  bVar9 = UnityEngine_Object__op_Equality(pUVar11,(UnityEngine_Object_o *)0x0);
  if (bVar9) {
    return;
  }
  pMVar5 = this->super._weapon;
  if ((pMVar5 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
     (plVar12 = (longlong *)
                (*(pMVar5->klass->vtable)._6_get_Owner.methodPtr)
                          (pMVar5,(pMVar5->klass->vtable)._6_get_Owner.method),
     plVar12 == (longlong *)0x0)) goto DAT_1820e03d9;
  pUVar11 = (UnityEngine_Object_o *)(**(code **)(*plVar12 + 0x198))(plVar12);
  bVar9 = UnityEngine_Object__op_Equality(pUVar11,(UnityEngine_Object_o *)0x0);
  if (bVar9) {
    pMVar5 = this->super._weapon;
    if ((pMVar5 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
       (lVar13 = (*(pMVar5->klass->vtable)._6_get_Owner.methodPtr)
                           (pMVar5,(pMVar5->klass->vtable)._6_get_Owner.method), lVar13 == 0))
    goto DAT_1820e03d9;
    if (*(int *)(lVar13 + 0x2c) == 0) {
      return;
    }
  }
  pMVar5 = this->super._weapon;
  if (((pMVar5 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
      (lVar13 = (*(pMVar5->klass->vtable)._6_get_Owner.methodPtr)
                          (pMVar5,(pMVar5->klass->vtable)._6_get_Owner.method), lVar13 == 0)) ||
     (plVar12 = *(longlong **)(lVar13 + 0x88), plVar12 == (longlong *)0x0)) goto DAT_1820e03d9;
  iVar10 = (**(code **)(*plVar12 + 0x1b8))(plVar12,*(undefined8 *)(*plVar12 + 0x1c0));
  if (iVar10 != 0) {
    pMVar5 = this->super._weapon;
    if (((pMVar5 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
        (lVar13 = (*(pMVar5->klass->vtable)._6_get_Owner.methodPtr)
                            (pMVar5,(pMVar5->klass->vtable)._6_get_Owner.method), lVar13 == 0)) ||
       (plVar12 = *(longlong **)(lVar13 + 0x88), plVar12 == (longlong *)0x0)) goto DAT_1820e03d9;
    iVar10 = (**(code **)(*plVar12 + 0x1b8))(plVar12,*(undefined8 *)(*plVar12 + 0x1c0));
    if (iVar10 != 1) {
      return;
    }
  }
  (*(__this->klass->vtable)._34_AutoDetectWeaponMode.methodPtr)
            (__this,(__this->klass->vtable)._34_AutoDetectWeaponMode.method);
  switch(this->super.AimControl) {
  case 0:
    pMVar5 = this->super._weapon;
    if (pMVar5 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto DAT_1820e03d9;
    pUVar11 = (UnityEngine_Object_o *)(*(pMVar5->klass->vtable)._6_get_Owner.methodPtr)();
    bVar9 = UnityEngine_Object__op_Equality(pUVar11,(UnityEngine_Object_o *)0x0);
    if (bVar9) {
      return;
    }
    (*(__this->klass->vtable)._38_GetOffAim.methodPtr)
              (__this,(__this->klass->vtable)._38_GetOffAim.method);
    break;
  case 1:
    pMVar5 = this->super._weapon;
    if (pMVar5 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
      pUVar11 = (UnityEngine_Object_o *)(*(pMVar5->klass->vtable)._6_get_Owner.methodPtr)();
      bVar9 = UnityEngine_Object__op_Equality(pUVar11,(UnityEngine_Object_o *)0x0)
      ;
      if (bVar9) {
        return;
      }
      pMVar5 = this->super._weapon;
      if ((pMVar5 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) &&
         (plVar12 = (longlong *)
                    (*(pMVar5->klass->vtable)._6_get_Owner.methodPtr)
                              (pMVar5,(pMVar5->klass->vtable)._6_get_Owner.method),
         plVar12 != (longlong *)0x0)) {
        pUVar11 = (UnityEngine_Object_o *)(**(code **)(*plVar12 + 0x198))(plVar12);
        bVar9 = UnityEngine_Object__op_Equality
                          (pUVar11,(UnityEngine_Object_o *)0x0);
        if (bVar9) {
          return;
        }
        (*(__this->klass->vtable)._39_GetPrimaryMovementAim.methodPtr)
                  (__this,(__this->klass->vtable)._39_GetPrimaryMovementAim.method);
        break;
      }
    }
    goto DAT_1820e03d9;
  case 2:
    pMVar5 = this->super._weapon;
    if (pMVar5 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
      pUVar11 = (UnityEngine_Object_o *)(*(pMVar5->klass->vtable)._6_get_Owner.methodPtr)();
      bVar9 = UnityEngine_Object__op_Equality(pUVar11,(UnityEngine_Object_o *)0x0)
      ;
      if (bVar9) {
        return;
      }
      pMVar5 = this->super._weapon;
      if ((pMVar5 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) &&
         (plVar12 = (longlong *)
                    (*(pMVar5->klass->vtable)._6_get_Owner.methodPtr)
                              (pMVar5,(pMVar5->klass->vtable)._6_get_Owner.method),
         plVar12 != (longlong *)0x0)) {
        pUVar11 = (UnityEngine_Object_o *)(**(code **)(*plVar12 + 0x198))(plVar12);
        bVar9 = UnityEngine_Object__op_Equality
                          (pUVar11,(UnityEngine_Object_o *)0x0);
        if (bVar9) {
          return;
        }
        (*(__this->klass->vtable)._40_GetSecondaryMovementAim.methodPtr)
                  (__this,(__this->klass->vtable)._40_GetSecondaryMovementAim.method);
        break;
      }
    }
    goto DAT_1820e03d9;
  case 3:
    pMVar5 = this->super._weapon;
    if (pMVar5 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto DAT_1820e03d9;
    pUVar11 = (UnityEngine_Object_o *)(*(pMVar5->klass->vtable)._6_get_Owner.methodPtr)();
    bVar9 = UnityEngine_Object__op_Equality(pUVar11,(UnityEngine_Object_o *)0x0);
    if (bVar9) {
      return;
    }
    (*(__this->klass->vtable)._42_GetMouseAim.methodPtr)
              (__this,(__this->klass->vtable)._42_GetMouseAim.method);
    break;
  case 4:
    (*(__this->klass->vtable)._41_GetScriptAim.methodPtr)
              (__this,(__this->klass->vtable)._41_GetScriptAim.method);
    break;
  case 5:
    pMVar5 = this->super._weapon;
    if (pMVar5 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto DAT_1820e03d9;
    pUVar11 = (UnityEngine_Object_o *)(*(pMVar5->klass->vtable)._6_get_Owner.methodPtr)();
    bVar9 = UnityEngine_Object__op_Equality(pUVar11,(UnityEngine_Object_o *)0x0);
    if (bVar9) {
      return;
    }
    pMVar5 = this->super._weapon;
    if ((pMVar5 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
       (plVar12 = (longlong *)
                  (*(pMVar5->klass->vtable)._6_get_Owner.methodPtr)
                            (pMVar5,(pMVar5->klass->vtable)._6_get_Owner.method),
       plVar12 == (longlong *)0x0)) goto DAT_1820e03d9;
    pUVar11 = (UnityEngine_Object_o *)(**(code **)(*plVar12 + 0x198))(plVar12);
    bVar9 = UnityEngine_Object__op_Equality(pUVar11,(UnityEngine_Object_o *)0x0);
    if (bVar9) {
      return;
    }
    pMVar5 = this->super._weapon;
    if (((pMVar5 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
        (plVar12 = (longlong *)
                   (*(pMVar5->klass->vtable)._6_get_Owner.methodPtr)
                             (pMVar5,(pMVar5->klass->vtable)._6_get_Owner.method),
        plVar12 == (longlong *)0x0)) ||
       (plVar12 = (longlong *)
                  (**(code **)(*plVar12 + 0x198))(plVar12,*(undefined8 *)(*plVar12 + 0x1a0)),
       plVar12 == (longlong *)0x0)) goto DAT_1820e03d9;
    uStackX_8 = (**(code **)(*plVar12 + 0x398))(plVar12,*(undefined8 *)(*plVar12 + 0x3a0));
    fVar17 = (float)FUN_1805f20b0(&uStackX_8,0);
    pfVar1 = &this->super.MinimumMagnitude;
    pMVar6 = __this->klass;
    if (*pfVar1 <= fVar17 && fVar17 != *pfVar1) {
      (*(pMVar6->vtable)._40_GetSecondaryMovementAim.methodPtr)
                (__this,(pMVar6->vtable)._40_GetSecondaryMovementAim.method);
    }
    else {
      (*(pMVar6->vtable)._39_GetPrimaryMovementAim.methodPtr)
                (__this,(pMVar6->vtable)._39_GetPrimaryMovementAim.method);
    }
    fVar17 = this->super._currentAim.fields.x;
    fVar16 = this->super._currentAim.fields.y;
    fVar18 = this->super._currentAim.fields.z;
    pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
    fVar17 = fVar17 - (pUVar7->zeroVector).fields.x;
    fVar16 = fVar16 - (pUVar7->zeroVector).fields.y;
    fVar18 = fVar18 - (pUVar7->zeroVector).fields.z;
    if (9.9999994e-11 <= fVar16 * fVar16 + fVar17 * fVar17 + fVar18 * fVar18) break;
    pMVar5 = this->super._weapon;
    if (((pMVar5 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
        (__this_00 = (UnityEngine_Component_o *)(*(pMVar5->klass->vtable)._6_get_Owner.methodPtr)(),
        __this_00 == (UnityEngine_Component_o *)0x0)) ||
       (pUVar15 = UnityEngine_Component__get_transform(__this_00),
       pUVar15 == (UnityEngine_Transform_o *)0x0)) goto DAT_1820e03d9;
    pUVar14 = UnityEngine_Transform__get_forward(aUStack_58,pUVar15);
    goto code_r0x0001820e02a8;
  case 6:
    pMVar5 = this->super._weapon;
    if (pMVar5 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
      pUVar11 = (UnityEngine_Object_o *)(*(pMVar5->klass->vtable)._6_get_Owner.methodPtr)();
      bVar9 = UnityEngine_Object__op_Equality(pUVar11,(UnityEngine_Object_o *)0x0)
      ;
      if (bVar9) {
        return;
      }
      pMVar5 = this->super._weapon;
      if ((pMVar5 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) &&
         (plVar12 = (longlong *)
                    (*(pMVar5->klass->vtable)._6_get_Owner.methodPtr)
                              (pMVar5,(pMVar5->klass->vtable)._6_get_Owner.method),
         plVar12 != (longlong *)0x0)) {
        pUVar11 = (UnityEngine_Object_o *)(**(code **)(*plVar12 + 0x198))(plVar12);
        bVar9 = UnityEngine_Object__op_Equality
                          (pUVar11,(UnityEngine_Object_o *)0x0);
        if (bVar9) {
          return;
        }
        pMVar5 = this->super._weapon;
        if (((pMVar5 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) &&
            (plVar12 = (longlong *)
                       (*(pMVar5->klass->vtable)._6_get_Owner.methodPtr)
                                 (pMVar5,(pMVar5->klass->vtable)._6_get_Owner.method),
            plVar12 != (longlong *)0x0)) &&
           (plVar12 = (longlong *)
                      (**(code **)(*plVar12 + 0x198))(plVar12,*(undefined8 *)(*plVar12 + 0x1a0)),
           plVar12 != (longlong *)0x0)) {
          uStackX_8 = (**(code **)(*plVar12 + 0x388))(plVar12,*(undefined8 *)(*plVar12 + 0x390));
          fVar17 = (float)FUN_1805f20b0(&uStackX_8,0);
          pfVar1 = &this->super.MinimumMagnitude;
          pMVar6 = __this->klass;
          if (*pfVar1 <= fVar17 && fVar17 != *pfVar1) {
            (*(pMVar6->vtable)._39_GetPrimaryMovementAim.methodPtr)
                      (__this,(pMVar6->vtable)._39_GetPrimaryMovementAim.method);
          }
          else {
            (*(pMVar6->vtable)._40_GetSecondaryMovementAim.methodPtr)
                      (__this,(pMVar6->vtable)._40_GetSecondaryMovementAim.method);
          }
          break;
        }
      }
    }
DAT_1820e03d9:
    /*NullRef*/ THROW();
    return;
  case 7:
    pMVar5 = this->super._weapon;
    if (pMVar5 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto DAT_1820e03d9;
    pUVar11 = (UnityEngine_Object_o *)(*(pMVar5->klass->vtable)._6_get_Owner.methodPtr)();
    bVar9 = UnityEngine_Object__op_Equality(pUVar11,(UnityEngine_Object_o *)0x0);
    if (bVar9) {
      return;
    }
    pMVar5 = this->super._weapon;
    if ((pMVar5 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
       (plVar12 = (longlong *)
                  (*(pMVar5->klass->vtable)._6_get_Owner.methodPtr)
                            (pMVar5,(pMVar5->klass->vtable)._6_get_Owner.method),
       plVar12 == (longlong *)0x0)) goto DAT_1820e03d9;
    pUVar14 = (UnityEngine_Vector3_o *)(**(code **)(*plVar12 + 600))(aUStack_58);
code_r0x0001820e02a8:
    fVar17 = (pUVar14->fields).z;
    uVar3 = (pUVar14->fields).x;
    uVar4 = (pUVar14->fields).y;
    this->super._currentAim.fields.x = (float)uVar3;
    this->super._currentAim.fields.y = (float)uVar4;
    this->_weaponAimCurrentAim.fields.x = (float)uVar3;
    this->_weaponAimCurrentAim.fields.y = (float)uVar4;
    this->super._currentAim.fields.z = fVar17;
    this->_weaponAimCurrentAim.fields.z = fVar17;
    pUVar15 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar15 == (UnityEngine_Transform_o *)0x0) goto DAT_1820e03d9;
    pUVar14 = UnityEngine_Transform__get_position(aUStack_58,pUVar15);
    fVar17 = this->super._currentAim.fields.y;
    fVar16 = (pUVar14->fields).y;
    fVar18 = this->super._currentAim.fields.z;
    fVar2 = (pUVar14->fields).z;
    this->super._direction.fields.x =
         this->super._currentAim.fields.x + (pUVar14->fields).x;
    this->super._direction.fields.y = fVar17 + fVar16;
    this->super._direction.fields.z = fVar18 + fVar2;
  }
  if (this->AvoidNullAim != false) {
    fVar17 = this->super._currentAim.fields.x;
    fVar16 = this->super._currentAim.fields.y;
    fVar18 = this->super._currentAim.fields.z;
    pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
    fVar17 = fVar17 - (pUVar7->zeroVector).fields.x;
    fVar16 = fVar16 - (pUVar7->zeroVector).fields.y;
    fVar18 = fVar18 - (pUVar7->zeroVector).fields.z;
    if (fVar16 * fVar16 + fVar17 * fVar17 + fVar18 * fVar18 < 9.9999994e-11) {
      (*(__this->klass->vtable)._38_GetOffAim.methodPtr)
                (__this,(__this->klass->vtable)._38_GetOffAim.method);
    }
  }
  return;
}


// RVA 0x20e0970


void MoreMountains_TopDownEngine_WeaponAim3D__GetOffAim
               (MoreMountains_TopDownEngine_WeaponAim3D_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  UnityEngine_Vector3_StaticFields *pUVar4;
  float fVar5;
  
  pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
  uVar1 = (pUVar4->rightVector).fields.x;
  uVar2 = (pUVar4->rightVector).fields.y;
  fVar3 = (pUVar4->rightVector).fields.z;
  this->super._currentAim.fields.x = (float)uVar1;
  this->super._currentAim.fields.y = (float)uVar2;
  this->_weaponAimCurrentAim.fields.x = (float)uVar1;
  this->_weaponAimCurrentAim.fields.y = (float)uVar2;
  this->super._currentAim.fields.z = fVar3;
  this->_weaponAimCurrentAim.fields.z = fVar3;
  pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar5 = (pUVar4->rightVector).fields.y;
  fVar3 = (pUVar4->rightVector).fields.z;
  this->super._direction.fields.x = (pUVar4->rightVector).fields.x;
  this->super._direction.fields.y = fVar5;
  this->super._direction.fields.z = fVar3;
  return;
}


// RVA 0x20e0a10


void MoreMountains_TopDownEngine_WeaponAim3D__GetPrimaryMovementAim
               (MoreMountains_TopDownEngine_WeaponAim3D_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  MoreMountains_TopDownEngine_Weapon_o *pMVar4;
  code *pcVar5;
  longlong *plVar6;
  undefined8 uVar7;
  longlong lVar8;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  float fVar13;
  float fVar14;
  float fStackX_c;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  fVar13 = this->super._lastNonNullMovement.fields.y;
  fVar14 = this->super._lastNonNullMovement.fields.x;
  fVar14 = fVar14 - (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
  fVar13 = fVar13 - (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
  if (fVar13 * fVar13 + fVar14 * fVar14 < 9.9999994e-11) {
    pMVar4 = this->super._weapon;
    if (pMVar4 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto code_r0x0001820e0c8f;
    plVar6 = (longlong *)
             (*(pMVar4->klass->vtable)._6_get_Owner.methodPtr)
                       (pMVar4,(pMVar4->klass->vtable)._6_get_Owner.method);
    if (plVar6 == (longlong *)0x0) goto code_r0x0001820e0c8f;
    plVar6 = (longlong *)(**(code **)(*plVar6 + 0x198))(plVar6,*(undefined8 *)(*plVar6 + 0x1a0));
    if (plVar6 == (longlong *)0x0) goto code_r0x0001820e0c8f;
    uVar7 = (**(code **)(*plVar6 + 0x3a8))(plVar6,*(undefined8 *)(*plVar6 + 0x3b0));
    fStackX_c = (float)((ulonglong)uVar7 >> 0x20);
    this->super._lastNonNullMovement.fields.y = fStackX_c;
    this->super._lastNonNullMovement.fields.x = (float)uVar7;
  }
  pMVar4 = this->super._weapon;
  if (pMVar4 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
    plVar6 = (longlong *)
             (*(pMVar4->klass->vtable)._6_get_Owner.methodPtr)
                       (pMVar4,(pMVar4->klass->vtable)._6_get_Owner.method);
    if (plVar6 != (longlong *)0x0) {
      plVar6 = (longlong *)(**(code **)(*plVar6 + 0x198))(plVar6,*(undefined8 *)(*plVar6 + 0x1a0));
      if (plVar6 != (longlong *)0x0) {
        uVar7 = (**(code **)(*plVar6 + 0x388))(plVar6);
        fStackX_c = (float)((ulonglong)uVar7 >> 0x20);
        this->_inputMovement.fields.y = fStackX_c;
        this->_inputMovement.fields.x = (float)uVar7;
        fVar13 = (float)FUN_1805f20b0(&this->_inputMovement);
        pfVar1 = &this->super.MinimumMagnitude;
        lVar12 = 0x178;
        lVar11 = 0x17c;
        if (fVar13 < *pfVar1 || fVar13 == *pfVar1) {
          lVar8 = 0x80;
          lVar10 = 0x84;
        }
        else {
          lVar8 = 0x178;
          lVar10 = 0x17c;
        }
        fVar13 = *(float *)((longlong)&__this->klass + lVar8);
        this->_inputMovement.fields.y = *(float *)((longlong)&__this->klass + lVar10);
        this->_inputMovement.fields.x = fVar13;
        this->super._currentAim.fields.x = fVar13;
        this->super._currentAim.fields.y = 0.0;
        fVar13 = this->_inputMovement.fields.y;
        this->super._currentAim.fields.z = fVar13;
        fVar14 = this->super._currentAim.fields.y;
        this->_weaponAimCurrentAim.fields.x = this->super._currentAim.fields.x
        ;
        this->_weaponAimCurrentAim.fields.y = fVar14;
        this->_weaponAimCurrentAim.fields.z = fVar13;
        __this_00 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this);
        if (__this_00 != (UnityEngine_Transform_o *)0x0) {
          pUVar9 = UnityEngine_Transform__get_position(aUStack_38,__this_00);
          fVar13 = this->super._currentAim.fields.y;
          fVar14 = (pUVar9->fields).y;
          fVar2 = this->super._currentAim.fields.z;
          fVar3 = (pUVar9->fields).z;
          this->super._direction.fields.x =
               this->super._currentAim.fields.x + (pUVar9->fields).x;
          this->super._direction.fields.y = fVar13 + fVar14;
          this->super._direction.fields.z = fVar2 + fVar3;
          fVar13 = (float)FUN_1805f20b0(&this->_inputMovement,0);
          pfVar1 = &this->super.MinimumMagnitude;
          if (fVar13 < *pfVar1 || fVar13 == *pfVar1) {
            lVar12 = 0x80;
            lVar11 = 0x84;
          }
          fVar13 = *(float *)((longlong)&__this->klass + lVar12);
          this->super._lastNonNullMovement.fields.y =
               *(float *)((longlong)&__this->klass + lVar11);
          this->super._lastNonNullMovement.fields.x = fVar13;
          return;
        }
      }
    }
  }
code_r0x0001820e0c8f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20e0d40


void MoreMountains_TopDownEngine_WeaponAim3D__GetSecondaryMovementAim
               (MoreMountains_TopDownEngine_WeaponAim3D_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  MoreMountains_TopDownEngine_Weapon_o *pMVar4;
  code *pcVar5;
  longlong *plVar6;
  undefined8 uVar7;
  longlong lVar8;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  float fVar13;
  float fVar14;
  float fStackX_c;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  fVar13 = this->super._lastNonNullMovement.fields.y;
  fVar14 = this->super._lastNonNullMovement.fields.x;
  fVar14 = fVar14 - (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
  fVar13 = fVar13 - (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
  if (fVar13 * fVar13 + fVar14 * fVar14 < 9.9999994e-11) {
    pMVar4 = this->super._weapon;
    if (pMVar4 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto code_r0x0001820e0fbf;
    plVar6 = (longlong *)
             (*(pMVar4->klass->vtable)._6_get_Owner.methodPtr)
                       (pMVar4,(pMVar4->klass->vtable)._6_get_Owner.method);
    if (plVar6 == (longlong *)0x0) goto code_r0x0001820e0fbf;
    plVar6 = (longlong *)(**(code **)(*plVar6 + 0x198))(plVar6,*(undefined8 *)(*plVar6 + 0x1a0));
    if (plVar6 == (longlong *)0x0) goto code_r0x0001820e0fbf;
    uVar7 = (**(code **)(*plVar6 + 0x3c8))(plVar6,*(undefined8 *)(*plVar6 + 0x3d0));
    fStackX_c = (float)((ulonglong)uVar7 >> 0x20);
    this->super._lastNonNullMovement.fields.y = fStackX_c;
    this->super._lastNonNullMovement.fields.x = (float)uVar7;
  }
  pMVar4 = this->super._weapon;
  if (pMVar4 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
    plVar6 = (longlong *)
             (*(pMVar4->klass->vtable)._6_get_Owner.methodPtr)
                       (pMVar4,(pMVar4->klass->vtable)._6_get_Owner.method);
    if (plVar6 != (longlong *)0x0) {
      plVar6 = (longlong *)(**(code **)(*plVar6 + 0x198))(plVar6,*(undefined8 *)(*plVar6 + 0x1a0));
      if (plVar6 != (longlong *)0x0) {
        uVar7 = (**(code **)(*plVar6 + 0x398))(plVar6);
        fStackX_c = (float)((ulonglong)uVar7 >> 0x20);
        this->_inputMovement.fields.y = fStackX_c;
        this->_inputMovement.fields.x = (float)uVar7;
        fVar13 = (float)FUN_1805f20b0(&this->_inputMovement);
        pfVar1 = &this->super.MinimumMagnitude;
        lVar12 = 0x178;
        lVar11 = 0x17c;
        if (fVar13 < *pfVar1 || fVar13 == *pfVar1) {
          lVar8 = 0x80;
          lVar10 = 0x84;
        }
        else {
          lVar8 = 0x178;
          lVar10 = 0x17c;
        }
        fVar13 = *(float *)((longlong)&__this->klass + lVar8);
        this->_inputMovement.fields.y = *(float *)((longlong)&__this->klass + lVar10);
        this->_inputMovement.fields.x = fVar13;
        this->super._currentAim.fields.x = fVar13;
        this->super._currentAim.fields.y = 0.0;
        fVar13 = this->_inputMovement.fields.y;
        this->super._currentAim.fields.z = fVar13;
        fVar14 = this->super._currentAim.fields.y;
        this->_weaponAimCurrentAim.fields.x = this->super._currentAim.fields.x
        ;
        this->_weaponAimCurrentAim.fields.y = fVar14;
        this->_weaponAimCurrentAim.fields.z = fVar13;
        __this_00 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this);
        if (__this_00 != (UnityEngine_Transform_o *)0x0) {
          pUVar9 = UnityEngine_Transform__get_position(aUStack_38,__this_00);
          fVar13 = this->super._currentAim.fields.y;
          fVar14 = (pUVar9->fields).y;
          fVar2 = this->super._currentAim.fields.z;
          fVar3 = (pUVar9->fields).z;
          this->super._direction.fields.x =
               this->super._currentAim.fields.x + (pUVar9->fields).x;
          this->super._direction.fields.y = fVar13 + fVar14;
          this->super._direction.fields.z = fVar2 + fVar3;
          fVar13 = (float)FUN_1805f20b0(&this->_inputMovement,0);
          pfVar1 = &this->super.MinimumMagnitude;
          if (fVar13 < *pfVar1 || fVar13 == *pfVar1) {
            lVar12 = 0x80;
            lVar11 = 0x84;
          }
          fVar13 = *(float *)((longlong)&__this->klass + lVar12);
          this->super._lastNonNullMovement.fields.y =
               *(float *)((longlong)&__this->klass + lVar11);
          this->super._lastNonNullMovement.fields.x = fVar13;
          return;
        }
      }
    }
  }
code_r0x0001820e0fbf:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20e0ca0


void MoreMountains_TopDownEngine_WeaponAim3D__GetScriptAim
               (MoreMountains_TopDownEngine_WeaponAim3D_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  code *pcVar4;
  ulonglong uVar5;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar6;
  UnityEngine_Vector3_o UStack_18;
  
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar6 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
    fVar1 = (pUVar6->fields).z;
    fVar2 = this->super._currentAim.fields.z;
    fVar3 = this->super._currentAim.fields.z;
    uVar5 = CONCAT44((pUVar6->fields).y - this->super._currentAim.fields.y,
                     (pUVar6->fields).x - this->super._currentAim.fields.x) ^
            0x8000000080000000;
    this->super._direction.fields.x = (float)(int)uVar5;
    this->super._direction.fields.y = (float)(int)(uVar5 >> 0x20);
    this->super._direction.fields.z = -(fVar1 - fVar2);
    fVar1 = this->super._currentAim.fields.y;
    this->_weaponAimCurrentAim.fields.x = this->super._currentAim.fields.x;
    this->_weaponAimCurrentAim.fields.y = fVar1;
    this->_weaponAimCurrentAim.fields.z = fVar3;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20e0400


void MoreMountains_TopDownEngine_WeaponAim3D__GetMouseAim
               (MoreMountains_TopDownEngine_WeaponAim3D_o *__this,MethodInfo *method)

{
  UnityEngine_Camera_o *__this_00;
  code *pcVar1;
  Il2CppObject *pIVar2;
  undefined8 uVar3;
  UnityEngine_Ray_o *pUVar4;
  UnityEngine_Vector3_o *pUVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Component_o *__this_01;
  MoreMountains_TopDownEngine_Weapon_o *pMVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  double dVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  UnityEngine_Vector3_Fields UStack_c8;
  UnityEngine_Vector3_o UStack_b8;
  UnityEngine_Ray_o UStack_a8;
  UnityEngine_Ray_o aUStack_88 [5];
  
  aUStack_88[0].fields.m_Origin.fields.x = 0.0;
  aUStack_88[0].fields.m_Origin.fields.y = 0.0;
  aUStack_88[0].fields.m_Origin.fields.z = 0.0;
  aUStack_88[0].fields.m_Direction.fields.x = 0.0;
  aUStack_88[0].fields.m_Direction.fields.y = 0.0;
  aUStack_88[0].fields.m_Direction.fields.z = 0.0;
  pIVar2 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                     (_Method_MoreMountains_Tools_MMSingleton<InputManager>_get_Instance__);
  if (pIVar2 != (Il2CppObject *)0x0) {
    uVar3 = (*pIVar2->klass->vtable[0x2d].methodPtr)(pIVar2,pIVar2->klass->vtable[0x2d].method);
    __this_00 = this->super._mainCamera;
    this->super._mousePosition.fields.x = (float)uVar3;
    this->super._mousePosition.fields.y = SUB84(uVar3,4);
    this->super._mousePosition.fields.z = 0.0;
    if (__this_00 != (UnityEngine_Camera_o *)0x0) {
      UStack_c8.z = 0.0;
      UStack_c8._0_8_ = uVar3;
      pUVar4 = UnityEngine_Camera__ScreenPointToRay
                         (&UStack_a8,__this_00,(UnityEngine_Vector3_o *)&UStack_c8,(MethodInfo *)0x0
                         );
      UStack_b8.fields.x = (pUVar4->fields).m_Origin.fields.x;
      UStack_b8.fields.y = (pUVar4->fields).m_Origin.fields.y;
      UStack_b8.fields.z = (pUVar4->fields).m_Origin.fields.z;
      aUStack_88[0].fields.m_Direction.fields.x = (pUVar4->fields).m_Direction.fields.x;
      aUStack_88[0].fields.m_Direction.fields.y = (pUVar4->fields).m_Direction.fields.y;
      aUStack_88[0].fields.m_Direction.fields.z = (pUVar4->fields).m_Direction.fields.z;
      fVar12 = aUStack_88[0].fields.m_Direction.fields.x * 100.0;
      fVar15 = aUStack_88[0].fields.m_Direction.fields.y * 100.0;
      fVar16 = aUStack_88[0].fields.m_Direction.fields.z * 100.0;
      aUStack_88[0].fields.m_Origin.fields.z = UStack_b8.fields.z;
      aUStack_88[0].fields.m_Origin.fields.x = UStack_b8.fields.x;
      aUStack_88[0].fields.m_Origin.fields.y = UStack_b8.fields.y;
      UStack_a8.fields.m_Origin.fields.x = 1.0;
      UStack_a8.fields.m_Origin.fields.y = 0.92156863;
      UStack_a8.fields.m_Origin.fields.z = 0.015686275;
      UStack_a8.fields.m_Direction.fields.x = 1.0;
      UStack_c8.y = fVar15;
      UStack_c8.x = fVar12;
      UStack_c8.z = fVar16;
      UnityEngine_Debug__DrawRay
                (&UStack_b8,(UnityEngine_Vector3_o *)&UStack_c8,(UnityEngine_Color_o *)&UStack_a8);
      fVar14 = aUStack_88[0].fields.m_Direction.fields.y *
               this->super._playerPlane.fields.m_Normal.fields.y +
               aUStack_88[0].fields.m_Direction.fields.x *
               this->super._playerPlane.fields.m_Normal.fields.x +
               aUStack_88[0].fields.m_Direction.fields.z *
               this->super._playerPlane.fields.m_Normal.fields.z;
      fVar13 = aUStack_88[0].fields.m_Origin.fields.y *
               this->super._playerPlane.fields.m_Normal.fields.y;
      fVar15 = aUStack_88[0].fields.m_Origin.fields.x *
               this->super._playerPlane.fields.m_Normal.fields.x;
      fVar16 = aUStack_88[0].fields.m_Origin.fields.z *
               this->super._playerPlane.fields.m_Normal.fields.z;
      fVar12 = this->super._playerPlane.fields.m_Distance;
      fVar9 = ABS(fVar14);
      if (fVar9 <= 0.0) {
        fVar9 = 0.0;
      }
      fVar8 = UnityEngine_Mathf_TypeInfo->static_fields->Epsilon * 8.0;
      fVar10 = fVar9 * 1e-06;
      if (fVar9 * 1e-06 <= fVar8) {
        fVar10 = fVar8;
      }
      if ((fVar10 <= ABS(0.0 - fVar14)) &&
         (fVar14 = (-(fVar13 + fVar15 + fVar16) - fVar12) / fVar14, 0.0 < fVar14)) {
        pUVar5 = UnityEngine_Ray__GetPoint(&UStack_b8,aUStack_88,fVar14);
        fVar15 = (pUVar5->fields).y;
        fVar12 = (pUVar5->fields).z;
        this->super._direction.fields.x = (pUVar5->fields).x;
        this->super._direction.fields.y = fVar15;
        this->super._direction.fields.z = fVar12;
      }
      fVar14 = this->super._direction.fields.y;
      fVar13 = this->super._direction.fields.z;
      fVar12 = this->super._direction.fields.x;
      fVar15 = this->super._direction.fields.y;
      fVar16 = this->super._direction.fields.z;
      this->super._reticlePosition.fields.x = this->super._direction.fields.x;
      this->super._reticlePosition.fields.y = fVar14;
      this->super._reticlePosition.fields.z = fVar13;
      pUVar6 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
        pUVar5 = UnityEngine_Transform__get_position(&UStack_b8,pUVar6);
        fVar13 = (pUVar5->fields).x;
        fVar14 = (pUVar5->fields).y;
        fVar9 = (pUVar5->fields).z;
        fVar16 = fVar16 - fVar9;
        fVar12 = fVar12 - fVar13;
        fVar15 = fVar15 - fVar14;
        dVar11 = (double)(fVar15 * fVar15 + fVar12 * fVar12 + fVar16 * fVar16);
        if (dVar11 < 0.0) {
          dVar11 = (double)FUN_1804e2a60();
        }
        else {
          dVar11 = SQRT(dVar11);
        }
        if ((float)dVar11 < this->super.MouseDeadZoneRadius) {
          fVar15 = this->super._lastMousePosition.fields.y;
          fVar12 = this->super._lastMousePosition.fields.z;
          this->super._direction.fields.x =
               this->super._lastMousePosition.fields.x;
          this->super._direction.fields.y = fVar15;
          this->super._direction.fields.z = fVar12;
        }
        else {
          fVar15 = this->super._direction.fields.y;
          fVar12 = this->super._direction.fields.z;
          this->super._lastMousePosition.fields.x =
               this->super._direction.fields.x;
          this->super._lastMousePosition.fields.y = fVar15;
          this->super._lastMousePosition.fields.z = fVar12;
        }
        pUVar6 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this);
        if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
          pUVar5 = UnityEngine_Transform__get_position(&UStack_b8,pUVar6);
          this->super._direction.fields.y = (pUVar5->fields).y;
          pMVar7 = this->super._weapon;
          if (pMVar7 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
            fVar12 = this->super._direction.fields.x;
            fVar15 = this->super._direction.fields.y;
            fVar16 = this->super._direction.fields.z;
            __this_01 = (UnityEngine_Component_o *)
                        (*(pMVar7->klass->vtable)._6_get_Owner.methodPtr)();
            if ((__this_01 != (UnityEngine_Component_o *)0x0) &&
               (pUVar6 = UnityEngine_Component__get_transform(__this_01),
               pUVar6 != (UnityEngine_Transform_o *)0x0)) {
              pUVar5 = UnityEngine_Transform__get_position(&UStack_b8,pUVar6);
              fVar13 = (pUVar5->fields).y;
              fVar14 = (pUVar5->fields).z;
              pMVar7 = this->super._weapon;
              this->super._currentAim.fields.x = fVar12 - (pUVar5->fields).x;
              this->super._currentAim.fields.y = fVar15 - fVar13;
              this->super._currentAim.fields.z = fVar16 - fVar14;
              if (pMVar7 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
                fVar12 = this->super._direction.fields.x;
                fVar15 = this->super._direction.fields.y;
                fVar16 = this->super._direction.fields.z;
                if (((this->AimCenter != 0) ||
                    (pMVar7 = (MoreMountains_TopDownEngine_Weapon_o *)
                              (*(pMVar7->klass->vtable)._6_get_Owner.methodPtr)(),
                    pMVar7 != (MoreMountains_TopDownEngine_Weapon_o *)0x0)) &&
                   (pUVar6 = UnityEngine_Component__get_transform
                                       ((UnityEngine_Component_o *)pMVar7),
                   pUVar6 != (UnityEngine_Transform_o *)0x0)) {
                  pUVar5 = UnityEngine_Transform__get_position(&UStack_b8,pUVar6);
                  fVar13 = (pUVar5->fields).y;
                  fVar14 = (pUVar5->fields).z;
                  this->_weaponAimCurrentAim.fields.x = fVar12 - (pUVar5->fields).x;
                  this->_weaponAimCurrentAim.fields.y = fVar15 - fVar13;
                  this->_weaponAimCurrentAim.fields.z = fVar16 - fVar14;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20e2330


void MoreMountains_TopDownEngine_WeaponAim3D__Update
               (MoreMountains_TopDownEngine_WeaponAim3D_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  Il2CppObject *pIVar4;
  
  (*(__this->klass->vtable)._31_HideMousePointer.methodPtr)
            (__this,(__this->klass->vtable)._31_HideMousePointer.method);
  (*(__this->klass->vtable)._30_HideReticle.methodPtr)
            (__this,(__this->klass->vtable)._30_HideReticle.method);
  bVar2 = MoreMountains_Tools_MMSingleton<object>__get_HasInstance
                    (_Method_MoreMountains_Tools_MMSingleton<GameManager>_get_HasInstance__);
  if (bVar2) {
    pIVar4 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                       (_Method_MoreMountains_Tools_MMSingleton<GameManager>_get_Instance__);
    if (pIVar4 == (Il2CppObject *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    cVar3 = (*pIVar4->klass->vtable[10].methodPtr)(pIVar4,pIVar4->klass->vtable[10].method);
    if (cVar3 != '\0') {
      return;
    }
  }
  (*(__this->klass->vtable)._18_GetCurrentAim.methodPtr)
            (__this,(__this->klass->vtable)._18_GetCurrentAim.method);
                                          (*(__this->klass->vtable)._21_DetermineWeaponRotation.methodPtr)
            (__this,(__this->klass->vtable)._21_DetermineWeaponRotation.method);
  return;
}


// RVA 0x20df980


void MoreMountains_TopDownEngine_WeaponAim3D__FixedUpdate
               (MoreMountains_TopDownEngine_WeaponAim3D_o *__this,MethodInfo *method)

{
  code *pcVar1;
  char cVar2;
  Il2CppObject *pIVar3;
  
  pIVar3 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                     (_Method_MoreMountains_Tools_MMSingleton<GameManager>_get_Instance__);
  if (pIVar3 != (Il2CppObject *)0x0) {
    cVar2 = (*pIVar3->klass->vtable[10].methodPtr)(pIVar3,pIVar3->klass->vtable[10].method);
    if (cVar2 == '\0') {
      (*(__this->klass->vtable)._28_MoveTarget.methodPtr)
                (__this,(__this->klass->vtable)._28_MoveTarget.method);
      (*(__this->klass->vtable)._22_MoveReticle.methodPtr)
                (__this,(__this->klass->vtable)._22_MoveReticle.method);
                                              (*(__this->klass->vtable)._44_UpdatePlane.methodPtr)
                (__this,(__this->klass->vtable)._44_UpdatePlane.method);
      return;
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20e2210


void MoreMountains_TopDownEngine_WeaponAim3D__UpdatePlane
               (MoreMountains_TopDownEngine_WeaponAim3D_o *__this,MethodInfo *method)

{
  UnityEngine_Plane_o *pUVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  float fVar6;
  UnityEngine_Vector3_StaticFields *pUVar7;
  code *pcVar8;
  float fVar9;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar10;
  UnityEngine_Vector3_Fields UStack_68;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
  uVar5._0_4_ = (pUVar7->upVector).fields.x;
  uVar5._4_4_ = (pUVar7->upVector).fields.y;
  fVar6 = (pUVar7->upVector).fields.z;
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar10 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_68,__this_00);
    fVar2 = (pUVar10->fields).x;
    fVar3 = (pUVar10->fields).y;
    fVar4 = (pUVar10->fields).z;
    UStack_68._0_8_ = uVar5;
    UStack_68.z = fVar6;
    pUVar10 = UnityEngine_Vector3__Normalize
                        (aUStack_58,(UnityEngine_Vector3_o *)&UStack_68);
    fVar9 = (pUVar10->fields).y;
    fVar6 = (pUVar10->fields).z;
    pUVar1 = &this->super._playerPlane;
    (pUVar1->fields).m_Normal.fields.x = (pUVar10->fields).x;
    (pUVar1->fields).m_Normal.fields.y = fVar9;
    this->super._playerPlane.fields.m_Normal.fields.z = fVar6;
    this->super._playerPlane.fields.m_Distance =
         -(fVar3 * this->super._playerPlane.fields.m_Normal.fields.y +
           fVar2 * this->super._playerPlane.fields.m_Normal.fields.x +
          fVar4 * this->super._playerPlane.fields.m_Normal.fields.z);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20df160


void MoreMountains_TopDownEngine_WeaponAim3D__DetermineWeaponRotation
               (MoreMountains_TopDownEngine_WeaponAim3D_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  UnityEngine_Vector3_StaticFields *pUVar7;
  MoreMountains_TopDownEngine_WeaponAim3D_c *pMVar8;
  code *pcVar9;
  UnityEngine_Quaternion_o *pUVar10;
  UnityEngine_Transform_o *pUVar11;
  UnityEngine_Vector3_o *pUVar12;
  undefined8 uVar13;
  undefined4 extraout_XMM0_Db;
  ulonglong uVar14;
  undefined4 extraout_XMM0_Db_00;
  double dVar15;
  ulonglong uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  UnityEngine_Vector3_Fields UStack_a8;
  UnityEngine_Quaternion_Fields aUStack_98 [7];
  
  if (this->ReticleMovesWithSlopes == false) {
    if (this->Unrestricted3DAim == false) {
      uVar4._0_4_ = this->_weaponAimCurrentAim.fields.x;
      uVar4._4_4_ = this->_weaponAimCurrentAim.fields.y;
      fVar17 = this->_weaponAimCurrentAim.fields.z;
      UStack_a8._0_8_ = uVar4;
      pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
      aUStack_98[0].x = (pUVar7->zeroVector).fields.x;
      aUStack_98[0].y = (pUVar7->zeroVector).fields.y;
      fVar17 = fVar17 - (pUVar7->zeroVector).fields.z;
      if (9.9999994e-11 <=
          (UStack_a8.y - aUStack_98[0].y) * (UStack_a8.y - aUStack_98[0].y) +
          ((float)uVar4 - aUStack_98[0].x) * ((float)uVar4 - aUStack_98[0].x) + fVar17 * fVar17) {
        uVar5._0_4_ = this->super._direction.fields.x;
        uVar5._4_4_ = this->super._direction.fields.y;
        fVar17 = this->super._direction.fields.z;
        aUStack_98[0]._0_8_ = uVar5;
        pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
        UStack_a8.x = (pUVar7->zeroVector).fields.x;
        UStack_a8.y = (pUVar7->zeroVector).fields.y;
        fVar17 = fVar17 - (pUVar7->zeroVector).fields.z;
        if ((aUStack_98[0].y - UStack_a8.y) * (aUStack_98[0].y - UStack_a8.y) +
            ((float)uVar5 - UStack_a8.x) * ((float)uVar5 - UStack_a8.x) + fVar17 * fVar17 <
            9.9999994e-11) {
          return;
        }
        pMVar8 = __this->klass;
        uVar13 = func_0x0001804e57f0(this->_weaponAimCurrentAim.fields.z,
                                     this->_weaponAimCurrentAim.fields.x);
        (*(pMVar8->vtable)._11_set_CurrentAngle.methodPtr)
                  (__this,CONCAT44((int)((ulonglong)uVar13 >> 0x20),(float)uVar13 * 57.29578),
                   (pMVar8->vtable)._11_set_CurrentAngle.method);
        pMVar8 = __this->klass;
        uVar13 = func_0x0001804e57f0(this->_weaponAimCurrentAim.fields.y,
                                     this->_weaponAimCurrentAim.fields.x);
        (*(pMVar8->vtable)._6_set_CurrentAngleAbsolute.methodPtr)
                  (__this,CONCAT44((int)((ulonglong)uVar13 >> 0x20),(float)uVar13 * 57.29578));
        if ((this->super.RotationMode == 2) || (this->super.RotationMode == 3)
           ) {
          fVar17 = (float)(*(__this->klass->vtable)._10_get_CurrentAngle.methodPtr)
                                    (__this,(__this->klass->vtable)._10_get_CurrentAngle.method);
          fVar17 = MoreMountains_Tools_MMMaths__RoundToClosest
                             (fVar17,this->super._possibleAngleValues,false);
          (*(__this->klass->vtable)._11_set_CurrentAngle.methodPtr)
                    (__this,CONCAT44(extraout_XMM0_Db,fVar17),
                     (__this->klass->vtable)._11_set_CurrentAngle.method);
        }
        uVar13 = (*(__this->klass->vtable)._10_get_CurrentAngle.methodPtr)
                           (__this,(__this->klass->vtable)._10_get_CurrentAngle.method);
        (*(__this->klass->vtable)._11_set_CurrentAngle.methodPtr)
                  (__this,CONCAT44((int)((ulonglong)uVar13 >> 0x20),
                                   (float)uVar13 + this->super._additionalAngle),
                   (__this->klass->vtable)._11_set_CurrentAngle.method);
        uVar14 = (*(__this->klass->vtable)._10_get_CurrentAngle.methodPtr)
                           (__this,(__this->klass->vtable)._10_get_CurrentAngle.method);
        fVar17 = this->super.MinimumAngle;
        uVar16 = (ulonglong)(uint)fVar17;
        if ((fVar17 <= (float)uVar14) &&
           (fVar17 = this->super.MaximumAngle, uVar16 = (ulonglong)(uint)fVar17,
           (float)uVar14 <= fVar17)) {
          uVar16 = uVar14;
        }
        (*(__this->klass->vtable)._11_set_CurrentAngle.methodPtr)
                  (__this,uVar16,(__this->klass->vtable)._11_set_CurrentAngle.method);
        uVar13 = (*(__this->klass->vtable)._10_get_CurrentAngle.methodPtr)
                           (__this,(__this->klass->vtable)._10_get_CurrentAngle.method);
        (*(__this->klass->vtable)._11_set_CurrentAngle.methodPtr)
                  (__this,CONCAT44((int)((ulonglong)uVar13 >> 0x20),-(float)uVar13 + 90.0) ^
                          0x8000000000000000);
        fVar17 = (float)(*(__this->klass->vtable)._10_get_CurrentAngle.methodPtr)
                                  (__this,(__this->klass->vtable)._10_get_CurrentAngle.method);
        pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
        UStack_a8.z = fVar17 * (pUVar7->upVector).fields.z * 0.017453292;
        UStack_a8.y = fVar17 * (pUVar7->upVector).fields.y * 0.017453292;
        UStack_a8.x = fVar17 * (pUVar7->upVector).fields.x * 0.017453292;
        pUVar10 = UnityEngine_Quaternion__Internal_FromEulerRad
                            ((UnityEngine_Quaternion_o *)aUStack_98,
                             (UnityEngine_Vector3_o *)&UStack_a8);
        fVar17 = (pUVar10->fields).y;
        aUStack_98[0].x = (pUVar10->fields).x;
        aUStack_98[0].y = (pUVar10->fields).y;
        aUStack_98[0].z = (pUVar10->fields).z;
        aUStack_98[0].w = (pUVar10->fields).w;
        this->super._lookRotation.fields.x = (pUVar10->fields).x;
        this->super._lookRotation.fields.y = fVar17;
        this->super._lookRotation.fields.z = aUStack_98[0].z;
        this->super._lookRotation.fields.w = aUStack_98[0].w;
      }
      else {
        (*(__this->klass->vtable)._11_set_CurrentAngle.methodPtr)
                  (__this,0,(__this->klass->vtable)._11_set_CurrentAngle.method);
        aUStack_98[0].x = this->super._initialRotation.fields.x;
        aUStack_98[0].y = this->super._initialRotation.fields.y;
        aUStack_98[0].z = this->super._initialRotation.fields.z;
        aUStack_98[0].w = this->super._initialRotation.fields.w;
      }
      (*(__this->klass->vtable)._25_RotateWeapon.methodPtr)
                (__this,aUStack_98,0,(__this->klass->vtable)._25_RotateWeapon.method);
    }
    else {
      pUVar11 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820df971;
      pUVar12 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)aUStack_98,pUVar11);
      UStack_a8.x = this->_weaponAimCurrentAim.fields.x + (pUVar12->fields).x;
      UStack_a8.z = this->_weaponAimCurrentAim.fields.z + (pUVar12->fields).z;
      UStack_a8.y = this->_weaponAimCurrentAim.fields.y + (pUVar12->fields).y;
      (*(__this->klass->vtable)._26_AimAt.methodPtr)
                (__this,&UStack_a8,(__this->klass->vtable)._26_AimAt.method);
    }
  }
  else {
    fVar17 = this->_slopeTargetPosition.fields.x;
    fVar18 = this->_slopeTargetPosition.fields.y;
    fVar19 = this->_slopeTargetPosition.fields.z;
    pUVar11 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar11 == (UnityEngine_Transform_o *)0x0) {
code_r0x0001820df971:
      /*NullRef*/ THROW();
      return;
    }
    pUVar12 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)aUStack_98,pUVar11);
    fVar1 = (pUVar12->fields).x;
    fVar2 = (pUVar12->fields).y;
    fVar3 = (pUVar12->fields).z;
    fVar17 = fVar17 - fVar1;
    fVar18 = fVar18 - fVar2;
    fVar19 = fVar19 - fVar3;
    dVar15 = (double)(fVar18 * fVar18 + fVar17 * fVar17 + fVar19 * fVar19);
    if (dVar15 < 0.0) {
      dVar15 = (double)FUN_1804e2a60(SUB84(dVar15,0));
    }
    else {
      dVar15 = SQRT(dVar15);
    }
    if (this->super.MouseDeadZoneRadius <= (float)dVar15) {
      UStack_a8.x = this->_slopeTargetPosition.fields.x;
      UStack_a8.y = this->_slopeTargetPosition.fields.y;
      UStack_a8.z = this->_slopeTargetPosition.fields.z;
      (*(__this->klass->vtable)._26_AimAt.methodPtr)
                (__this,&UStack_a8,(__this->klass->vtable)._26_AimAt.method);
      uVar13._0_4_ = this->_weaponAimCurrentAim.fields.x;
      uVar13._4_4_ = this->_weaponAimCurrentAim.fields.y;
      fVar17 = this->_weaponAimCurrentAim.fields.z;
      aUStack_98[0]._0_8_ = uVar13;
      pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
      UStack_a8.x = (pUVar7->zeroVector).fields.x;
      UStack_a8.y = (pUVar7->zeroVector).fields.y;
      fVar17 = fVar17 - (pUVar7->zeroVector).fields.z;
      if (9.9999994e-11 <=
          (aUStack_98[0].y - UStack_a8.y) * (aUStack_98[0].y - UStack_a8.y) +
          ((float)uVar13 - UStack_a8.x) * ((float)uVar13 - UStack_a8.x) + fVar17 * fVar17) {
        uVar6._0_4_ = this->super._direction.fields.x;
        uVar6._4_4_ = this->super._direction.fields.y;
        fVar17 = this->super._direction.fields.z;
        aUStack_98[0]._0_8_ = uVar6;
        pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
        UStack_a8.x = (pUVar7->zeroVector).fields.x;
        UStack_a8.y = (pUVar7->zeroVector).fields.y;
        fVar17 = fVar17 - (pUVar7->zeroVector).fields.z;
        if (9.9999994e-11 <=
            (aUStack_98[0].y - UStack_a8.y) * (aUStack_98[0].y - UStack_a8.y) +
            ((float)uVar6 - UStack_a8.x) * ((float)uVar6 - UStack_a8.x) + fVar17 * fVar17) {
          pMVar8 = __this->klass;
          uVar13 = func_0x0001804e57f0(this->_weaponAimCurrentAim.fields.z,
                                       this->_weaponAimCurrentAim.fields.x);
          (*(pMVar8->vtable)._11_set_CurrentAngle.methodPtr)
                    (__this,CONCAT44((int)((ulonglong)uVar13 >> 0x20),(float)uVar13 * 57.29578),
                     (pMVar8->vtable)._11_set_CurrentAngle.method);
          pMVar8 = __this->klass;
          uVar13 = func_0x0001804e57f0(this->_weaponAimCurrentAim.fields.y,
                                       this->_weaponAimCurrentAim.fields.x);
          (*(pMVar8->vtable)._6_set_CurrentAngleAbsolute.methodPtr)
                    (__this,CONCAT44((int)((ulonglong)uVar13 >> 0x20),(float)uVar13 * 57.29578));
          if ((this->super.RotationMode == 2) ||
             (this->super.RotationMode == 3)) {
            fVar17 = (float)(*(__this->klass->vtable)._10_get_CurrentAngle.methodPtr)
                                      (__this,(__this->klass->vtable)._10_get_CurrentAngle.method);
            fVar17 = MoreMountains_Tools_MMMaths__RoundToClosest
                               (fVar17,this->super._possibleAngleValues,false);
            (*(__this->klass->vtable)._11_set_CurrentAngle.methodPtr)
                      (__this,CONCAT44(extraout_XMM0_Db_00,fVar17),
                       (__this->klass->vtable)._11_set_CurrentAngle.method);
          }
          uVar13 = (*(__this->klass->vtable)._10_get_CurrentAngle.methodPtr)
                             (__this,(__this->klass->vtable)._10_get_CurrentAngle.method);
          (*(__this->klass->vtable)._11_set_CurrentAngle.methodPtr)
                    (__this,CONCAT44((int)((ulonglong)uVar13 >> 0x20),
                                     (float)uVar13 + this->super._additionalAngle),
                     (__this->klass->vtable)._11_set_CurrentAngle.method);
          uVar14 = (*(__this->klass->vtable)._10_get_CurrentAngle.methodPtr)
                             (__this,(__this->klass->vtable)._10_get_CurrentAngle.method);
          fVar17 = this->super.MinimumAngle;
          uVar16 = (ulonglong)(uint)fVar17;
          if ((fVar17 <= (float)uVar14) &&
             (fVar17 = this->super.MaximumAngle, uVar16 = (ulonglong)(uint)fVar17,
             (float)uVar14 <= fVar17)) {
            uVar16 = uVar14;
          }
          (*(__this->klass->vtable)._11_set_CurrentAngle.methodPtr)
                    (__this,uVar16,(__this->klass->vtable)._11_set_CurrentAngle.method);
          uVar13 = (*(__this->klass->vtable)._10_get_CurrentAngle.methodPtr)
                             (__this,(__this->klass->vtable)._10_get_CurrentAngle.method);
          (*(__this->klass->vtable)._11_set_CurrentAngle.methodPtr)
                    (__this,CONCAT44((int)((ulonglong)uVar13 >> 0x20),-(float)uVar13 + 90.0) ^
                            0x8000000000000000);
          fVar17 = (float)(*(__this->klass->vtable)._10_get_CurrentAngle.methodPtr)
                                    (__this,(__this->klass->vtable)._10_get_CurrentAngle.method);
          pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
          UStack_a8.z = fVar17 * (pUVar7->upVector).fields.z * 0.017453292;
          UStack_a8.y = fVar17 * (pUVar7->upVector).fields.y * 0.017453292;
          UStack_a8.x = fVar17 * (pUVar7->upVector).fields.x * 0.017453292;
          pUVar10 = UnityEngine_Quaternion__Internal_FromEulerRad
                              ((UnityEngine_Quaternion_o *)aUStack_98,
                               (UnityEngine_Vector3_o *)&UStack_a8);
          fVar17 = (pUVar10->fields).y;
          fVar18 = (pUVar10->fields).z;
          fVar19 = (pUVar10->fields).w;
          this->super._lookRotation.fields.x = (pUVar10->fields).x;
          this->super._lookRotation.fields.y = fVar17;
          this->super._lookRotation.fields.z = fVar18;
          this->super._lookRotation.fields.w = fVar19;
        }
      }
    }
  }
  return;
}


// RVA 0x20defa0


void MoreMountains_TopDownEngine_WeaponAim3D__AimAt
               (MoreMountains_TopDownEngine_WeaponAim3D_o *__this,UnityEngine_Vector3_o *target,
               MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  code *pcVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Quaternion_o *pUVar8;
  UnityEngine_Transform_o *__this_00;
  float fVar9;
  UnityEngine_Quaternion_Fields UStack_48;
  UnityEngine_Quaternion_Fields UStack_38;
  UnityEngine_Quaternion_o aUStack_28 [2];
  
  pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this)
  ;
  if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
    pUVar7 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)&UStack_38,pUVar6);
    fVar1 = (target->fields).y;
    fVar9 = (pUVar7->fields).y;
    UStack_38.z = (target->fields).z - (pUVar7->fields).z;
    this->super._aimAtDirection.fields.x = (target->fields).x - (pUVar7->fields).x;
    this->super._aimAtDirection.fields.y = fVar1 - fVar9;
    this->super._aimAtDirection.fields.z = UStack_38.z;
    UStack_38.x = this->super._aimAtDirection.fields.x;
    UStack_38.y = this->super._aimAtDirection.fields.y;
    pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
    UStack_48.x = (pUVar2->upVector).fields.x;
    UStack_48.y = (pUVar2->upVector).fields.y;
    UStack_48.z = (pUVar2->upVector).fields.z;
    pUVar8 = UnityEngine_Quaternion__LookRotation
                       (aUStack_28,(UnityEngine_Vector3_o *)&UStack_38,
                        (UnityEngine_Vector3_o *)&UStack_48);
    fVar1 = this->super.WeaponRotationSpeed;
    fVar9 = (pUVar8->fields).y;
    fVar4 = (pUVar8->fields).z;
    fVar5 = (pUVar8->fields).w;
    this->super._aimAtQuaternion.fields.x = (pUVar8->fields).x;
    this->super._aimAtQuaternion.fields.y = fVar9;
    this->super._aimAtQuaternion.fields.z = fVar4;
    this->super._aimAtQuaternion.fields.w = fVar5;
    if (fVar1 == 0.0) {
      pUVar6 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
        UStack_38.x = this->super._aimAtQuaternion.fields.x;
        UStack_38.y = this->super._aimAtQuaternion.fields.y;
        UStack_38.z = this->super._aimAtQuaternion.fields.z;
        UStack_38.w = this->super._aimAtQuaternion.fields.w;
code_r0x0001820df0b0:
        UnityEngine_Transform__set_rotation
                  (pUVar6,(UnityEngine_Quaternion_o *)&UStack_38);
        return;
      }
    }
    else {
      pUVar6 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      __this_00 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
      if (__this_00 != (UnityEngine_Transform_o *)0x0) {
        pUVar8 = UnityEngine_Transform__get_rotation(aUStack_28,__this_00);
        UStack_38.x = this->super._aimAtQuaternion.fields.x;
        UStack_38.y = this->super._aimAtQuaternion.fields.y;
        UStack_38.z = this->super._aimAtQuaternion.fields.z;
        UStack_38.w = this->super._aimAtQuaternion.fields.w;
        fVar1 = this->super.WeaponRotationSpeed;
        UStack_48.x = (pUVar8->fields).x;
        UStack_48.y = (pUVar8->fields).y;
        UStack_48.z = (pUVar8->fields).z;
        UStack_48.w = (pUVar8->fields).w;
        fVar9 = UnityEngine_Time__get_deltaTime();
        pUVar8 = UnityEngine_Quaternion__Lerp
                           (aUStack_28,(UnityEngine_Quaternion_o *)&UStack_48,
                            (UnityEngine_Quaternion_o *)&UStack_38,fVar9 * fVar1);
        if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
          UStack_38.x = (pUVar8->fields).x;
          UStack_38.y = (pUVar8->fields).y;
          UStack_38.z = (pUVar8->fields).z;
          UStack_38.w = (pUVar8->fields).w;
          goto code_r0x0001820df0b0;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20e21e0


void MoreMountains_TopDownEngine_WeaponAim3D__SetCurrentAim
               (MoreMountains_TopDownEngine_WeaponAim3D_o *__this,UnityEngine_Vector3_o *newAim,
               bool setAimAsLastNonNullMovement,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  if (this->super.AimControlActive != false) {
    fVar1 = (newAim->fields).z;
    fVar2 = (newAim->fields).y;
    this->super._currentAim.fields.x = (newAim->fields).x;
    this->super._currentAim.fields.y = fVar2;
    this->super._currentAim.fields.z = fVar1;
    this->super._lastNonNullMovement.fields.x = (newAim->fields).x;
    this->super._lastNonNullMovement.fields.y = (newAim->fields).z;
  }
  return;
}


// RVA 0x20e1010


void MoreMountains_TopDownEngine_WeaponAim3D__InitializeReticle
               (MoreMountains_TopDownEngine_WeaponAim3D_o *__this,MethodInfo *method)

{
  float fVar1;
  MoreMountains_TopDownEngine_Weapon_o *pMVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  code *pcVar4;
  bool bVar5;
  UnityEngine_Object_o *pUVar6;
  UnityEngine_GameObject_o *pUVar7;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_Transform_o *pUVar9;
  longlong lVar10;
  UnityEngine_Component_o *__this_00;
  Il2CppObject *pIVar11;
  undefined8 uVar12;
  UnityEngine_Vector3_Fields aUStack_28 [2];
  
  if (cRam0000000184be735b == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<MMUIFollowMouse>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_IGuiManager_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_Object_Instantiate<GameObject>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be735b = '\x01';
  }
  pMVar2 = this->super._weapon;
  if (pMVar2 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto code_r0x0001820e14a8;
  pUVar6 = (UnityEngine_Object_o *)(*(pMVar2->klass->vtable)._6_get_Owner.methodPtr)();
  bVar5 = UnityEngine_Object__op_Equality(pUVar6,(UnityEngine_Object_o *)0x0);
  if (!bVar5) {
    pUVar6 = (UnityEngine_Object_o *)this->super.Reticle;
    bVar5 = UnityEngine_Object__op_Equality(pUVar6,(UnityEngine_Object_o *)0x0);
    if (bVar5) {
      return;
    }
    if (this->super.ReticleType == 0) {
      return;
    }
    pUVar6 = (UnityEngine_Object_o *)this->super._reticle;
    bVar5 = UnityEngine_Object__op_Inequality(pUVar6,(UnityEngine_Object_o *)0x0);
    if (bVar5) {
      pUVar6 = (UnityEngine_Object_o *)this->super._reticle;
      UnityEngine_Object__Destroy(pUVar6);
    }
    if (this->super.ReticleType == 1) {
      pUVar7 = this->super.Reticle;
      pUVar7 = (UnityEngine_GameObject_o *)
               UnityEngine_Object__Instantiate<object>
                         ((Il2CppObject *)pUVar7,
                          _Method_UnityEngine_Object_Instantiate<GameObject>__);
      this->super._reticle = pUVar7;
      func_0x00018044ee10(&this->super._reticle,pUVar7);
      if (this->super.ReticleAtMousePosition == false) {
        pMVar2 = this->super._weapon;
        if (pMVar2 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto code_r0x0001820e14a8;
        pUVar6 = (UnityEngine_Object_o *)(*(pMVar2->klass->vtable)._6_get_Owner.methodPtr)();
        bVar5 = UnityEngine_Object__op_Inequality
                          (pUVar6,(UnityEngine_Object_o *)0x0);
        if (bVar5) {
          pUVar7 = this->super._reticle;
          if (pUVar7 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820e14a8;
          pUVar8 = UnityEngine_GameObject__get_transform(pUVar7);
          pMVar2 = this->super._weapon;
          if ((pMVar2 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
             (pUVar9 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)pMVar2),
             pUVar8 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001820e14a8;
          UnityEngine_Transform__set_parentInternal(pUVar8,pUVar9);
          pUVar7 = this->super._reticle;
          if (pUVar7 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820e14a8;
          pUVar8 = UnityEngine_GameObject__get_transform(pUVar7);
          fVar1 = this->super.ReticleDistance;
          pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
          if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820e14a8;
          aUStack_28[0].y = fVar1 * (pUVar3->forwardVector).fields.y;
          aUStack_28[0].x = fVar1 * (pUVar3->forwardVector).fields.x;
          aUStack_28[0].z = fVar1 * (pUVar3->forwardVector).fields.z;
          UnityEngine_Transform__set_localPosition
                    (pUVar8,(UnityEngine_Vector3_o *)aUStack_28);
        }
      }
    }
    if (this->super.ReticleType == 2) {
      pUVar7 = this->super.Reticle;
      pUVar7 = (UnityEngine_GameObject_o *)
               UnityEngine_Object__Instantiate<object>
                         ((Il2CppObject *)pUVar7,
                          _Method_UnityEngine_Object_Instantiate<GameObject>__);
      this->super._reticle = pUVar7;
      func_0x00018044ee10(&this->super._reticle);
      pUVar7 = this->super._reticle;
      if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
        pUVar8 = UnityEngine_GameObject__get_transform(pUVar7);
        lVar10 = FUN_180683f80(0);
        if (((lVar10 != 0) &&
            (__this_00 = (UnityEngine_Component_o *)FUN_180003600(0),
            __this_00 != (UnityEngine_Component_o *)0x0)) &&
           (pUVar9 = UnityEngine_Component__get_transform(__this_00),
           pUVar8 != (UnityEngine_Transform_o *)0x0)) {
          UnityEngine_Transform__set_parentInternal(pUVar8,pUVar9);
          pUVar7 = this->super._reticle;
          if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
            pUVar8 = UnityEngine_GameObject__get_transform(pUVar7);
            if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
              pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
              aUStack_28[0].x = (pUVar3->oneVector).fields.x;
              aUStack_28[0].y = (pUVar3->oneVector).fields.y;
              aUStack_28[0].z = (pUVar3->oneVector).fields.z;
              UnityEngine_Transform__set_localScale
                        (pUVar8,(UnityEngine_Vector3_o *)aUStack_28);
              pUVar7 = this->super._reticle;
              if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
                pUVar7 = System_IntPtr__op_Explicit(pUVar7);
                if (*(int *)&(MoreMountains_Tools_GameObjectExtensions_TypeInfo->_2).field_0x1c == 0
                   ) {
                  func_0x00018044fe60();
                }
                pUVar6 = (UnityEngine_Object_o *)
                         MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                                   (pUVar7,
                                    _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<MMUIFollowMouse>__
                                   );
                bVar5 = UnityEngine_Object__op_Inequality
                                  (pUVar6,(UnityEngine_Object_o *)0x0);
                if (!bVar5) {
                  return;
                }
                pUVar7 = this->super._reticle;
                if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
                  pUVar7 = System_IntPtr__op_Explicit(pUVar7);
                  if (*(int *)&(MoreMountains_Tools_GameObjectExtensions_TypeInfo->_2).field_0x1c ==
                      0) {
                    func_0x00018044fe60();
                  }
                  pIVar11 = MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                                      (pUVar7,
                                       _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<MMUIFollowMouse>__
                                      );
                  lVar10 = FUN_180683f80(0);
                  if ((lVar10 != 0) &&
                     (uVar12 = FUN_180003600(0,MoreMountains_TopDownEngine_IGuiManager_TypeInfo,
                                             lVar10), pIVar11 != (Il2CppObject *)0x0)) {
                    (*pIVar11->klass->vtable[5].methodPtr)
                              (pIVar11,uVar12,pIVar11->klass->vtable[5].method);
                    return;
                  }
                }
              }
            }
          }
        }
      }
code_r0x0001820e14a8:
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x20e14b0


void MoreMountains_TopDownEngine_WeaponAim3D__MoveReticle
               (MoreMountains_TopDownEngine_WeaponAim3D_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float rayDistance;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  float fVar8;
  UnityEngine_LayerMask_o mask;
  MoreMountains_TopDownEngine_Weapon_o *pMVar9;
  UnityEngine_GameObject_o *pUVar10;
  UnityEngine_Quaternion_StaticFields *pUVar11;
  UnityEngine_Vector3_StaticFields *pUVar12;
  code *pcVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  bool bVar17;
  int iVar18;
  longlong lVar19;
  UnityEngine_Transform_o *pUVar20;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar21;
  UnityEngine_RaycastHit_o *pUVar22;
  UnityEngine_Object_o *pUVar23;
  UnityEngine_Vector3Int_o *pUVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  UnityEngine_Vector3_Fields UStack_f8;
  UnityEngine_Color_Fields UStack_e8;
  UnityEngine_Vector3_Fields UStack_d8;
  undefined1 auStack_c8 [192];
  
  auStack_c8._16_8_ = (UnityEngine_Tilemaps_TileBase_o *)0x0;
  auStack_c8._24_4_ = 0;
  auStack_c8._28_4_ = 0.0;
  auStack_c8._32_4_ = 0.0;
  auStack_c8._36_4_ = 0.0;
  auStack_c8._40_4_ = 0.0;
  auStack_c8._0_4_ = 0;
  auStack_c8._4_4_ = 0;
  auStack_c8._8_8_ = 0;
  if (this->super.ReticleType == 0) {
    return;
  }
  pUVar23 = (UnityEngine_Object_o *)this->super._reticle;
  bVar17 = UnityEngine_Object__op_Equality(pUVar23,(UnityEngine_Object_o *)0x0);
  if (bVar17) {
    return;
  }
  pMVar9 = this->super._weapon;
  if (((pMVar9 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
      (lVar19 = (*(pMVar9->klass->vtable)._6_get_Owner.methodPtr)
                          (pMVar9,(pMVar9->klass->vtable)._6_get_Owner.method), lVar19 == 0)) ||
     (*(longlong **)(lVar19 + 0x88) == (longlong *)0x0)) goto code_r0x0001820e1ae2;
  iVar18 = (**(code **)(**(longlong **)(lVar19 + 0x88) + 0x1b8))();
  if (iVar18 == 3) {
    return;
  }
  if (this->super.ReticleType == 1) {
    if (this->super.RotateReticle == false) {
      pUVar10 = this->super._reticle;
      if (pUVar10 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820e1ae2;
      pUVar20 = UnityEngine_GameObject__get_transform(pUVar10);
      if (pUVar20 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820e1ae2;
      pUVar11 = UnityEngine_Quaternion_TypeInfo->static_fields;
      UStack_e8.r = (pUVar11->identityQuaternion).fields.x;
      UStack_e8.g = (pUVar11->identityQuaternion).fields.y;
      UStack_e8.b = (pUVar11->identityQuaternion).fields.z;
      UStack_e8.a = (pUVar11->identityQuaternion).fields.w;
    }
    else {
      if (this->super.ReticleAtMousePosition == false) goto code_r0x0001820e1738;
      pUVar10 = this->super._reticle;
      if ((pUVar10 == (UnityEngine_GameObject_o *)0x0) ||
         (pUVar20 = UnityEngine_GameObject__get_transform(pUVar10),
         pUVar20 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001820e1ae2;
      UStack_e8.r = this->super._lookRotation.fields.x;
      UStack_e8.g = this->super._lookRotation.fields.y;
      UStack_e8.b = this->super._lookRotation.fields.z;
      UStack_e8.a = this->super._lookRotation.fields.w;
    }
    UnityEngine_Transform__set_rotation
              (pUVar20,(UnityEngine_Quaternion_o *)&UStack_e8);
    if ((this->super.ReticleAtMousePosition != false) &&
       (this->super.AimControl == 3)) {
      pUVar10 = this->super._reticle;
      if (pUVar10 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820e1ae2;
      pUVar20 = UnityEngine_GameObject__get_transform(pUVar10);
      pUVar10 = this->super._reticle;
      if ((pUVar10 == (UnityEngine_GameObject_o *)0x0) ||
         (__this_00 = UnityEngine_GameObject__get_transform(pUVar10),
         __this_00 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001820e1ae2;
      pUVar21 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&UStack_e8,__this_00);
      UStack_d8.x = this->super._reticlePosition.fields.x;
      UStack_d8.y = this->super._reticlePosition.fields.y;
      UStack_d8.z = this->super._reticlePosition.fields.z;
      UStack_f8.x = (pUVar21->fields).x;
      UStack_f8.y = (pUVar21->fields).y;
      UStack_f8.z = (pUVar21->fields).z;
      fVar25 = UnityEngine_Time__get_deltaTime();
      pUVar21 = MoreMountains_Tools_MMMaths__Lerp
                          ((UnityEngine_Vector3_o *)&UStack_e8,(UnityEngine_Vector3_o *)&UStack_f8,
                           (UnityEngine_Vector3_o *)&UStack_d8,0.3,fVar25);
      if (pUVar20 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820e1ae2;
      UStack_f8.x = (pUVar21->fields).x;
      UStack_f8.y = (pUVar21->fields).y;
      UStack_f8.z = (pUVar21->fields).z;
      UnityEngine_Transform__set_position
                (pUVar20,(UnityEngine_Vector3_o *)&UStack_f8);
    }
  }
code_r0x0001820e1738:
  pUVar10 = this->super._reticle;
  if ((pUVar10 == (UnityEngine_GameObject_o *)0x0) ||
     (pUVar20 = UnityEngine_GameObject__get_transform(pUVar10),
     pUVar20 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001820e1ae2;
  pUVar21 = UnityEngine_Transform__get_position
                      ((UnityEngine_Vector3_o *)&UStack_e8,pUVar20);
  bVar17 = this->ReticleMovesWithSlopes;
  fVar1 = (pUVar21->fields).y;
  fVar25 = (pUVar21->fields).z;
  this->super._reticlePosition.fields.x = (pUVar21->fields).x;
  this->super._reticlePosition.fields.y = fVar1;
  this->super._reticlePosition.fields.z = fVar25;
  if (bVar17 != false) {
    fVar25 = this->super._reticlePosition.fields.x;
    fVar1 = this->super._reticlePosition.fields.y;
    fVar2 = this->super._reticlePosition.fields.z;
    pUVar12 = UnityEngine_Vector3_TypeInfo->static_fields;
    UStack_f8.x = (pUVar12->upVector).fields.x;
    UStack_f8.y = (pUVar12->upVector).fields.y;
    fVar3 = this->MaximumSlopeElevation;
    fVar4 = (pUVar12->upVector).fields.z;
    fVar26 = UStack_f8.x * fVar3;
    fVar27 = UStack_f8.y * fVar3;
    pUVar12 = UnityEngine_Vector3_TypeInfo->static_fields;
    uVar6._0_4_ = (pUVar12->downVector).fields.x;
    uVar6._4_4_ = (pUVar12->downVector).fields.y;
    fVar8 = (pUVar12->downVector).fields.z;
    rayDistance = this->MaximumSlopeElevation;
    mask.fields.m_Mask =
         (UnityEngine_LayerMask_Fields)this->ReticleObstacleMask.fields.m_Mask;
    UStack_e8.r = 0.0;
    UStack_e8.g = 1.0;
    UStack_e8.b = 1.0;
    UStack_e8.a = 1.0;
    UStack_d8.y = fVar27 * 0.5 + fVar1;
    UStack_d8.x = fVar26 * 0.5 + fVar25;
    UStack_f8._0_8_ = uVar6;
    UStack_f8.z = fVar8;
    UStack_d8.z = fVar4 * fVar3 * 0.5 + fVar2;
    pUVar22 = MoreMountains_Tools_MMDebug__Raycast3D
                        ((UnityEngine_RaycastHit_o *)(auStack_c8 + 0x30),
                         (UnityEngine_Vector3_o *)&UStack_d8,(UnityEngine_Vector3_o *)&UStack_f8,
                         rayDistance,mask,(UnityEngine_Color_o *)&UStack_e8,true,0,(MethodInfo *)0x0
                        );
    auStack_c8._0_4_ = (pUVar22->fields).m_Point.fields.x;
    auStack_c8._4_4_ = (pUVar22->fields).m_Point.fields.y;
    auStack_c8._8_8_ = *(undefined8 *)&(pUVar22->fields).m_Point.fields.z;
    auStack_c8._16_8_ = *(undefined8 *)&(pUVar22->fields).m_Normal.fields.y;
    uVar14 = (pUVar22->fields).m_FaceID;
    uVar15 = (pUVar22->fields).m_Distance;
    uVar16 = (pUVar22->fields).m_UV.fields.x;
    auStack_c8._36_8_ = *(undefined8 *)&(pUVar22->fields).m_UV.fields.y;
    auStack_c8._24_4_ = uVar14;
    auStack_c8._28_4_ = uVar15;
    auStack_c8._32_4_ = uVar16;
    pUVar23 = (UnityEngine_Object_o *)
              UnityEngine_RaycastHit__get_collider
                        ((UnityEngine_RaycastHit_o *)auStack_c8);
    bVar17 = UnityEngine_Object__op_Inequality
                       (pUVar23,(UnityEngine_Object_o *)0x0);
    if (bVar17) {
      pUVar24 = UnityEngine_Bounds__get_center
                          ((UnityEngine_Vector3Int_o *)&UStack_e8,
                           (UnityEngine_Tilemaps_Tilemap_SyncTile_o *)auStack_c8);
      this->super._reticlePosition.fields.y =
           (float)(pUVar24->fields).m_Y + this->super.ReticleHeight;
      pUVar10 = this->super._reticle;
      if ((pUVar10 == (UnityEngine_GameObject_o *)0x0) ||
         (pUVar20 = UnityEngine_GameObject__get_transform(pUVar10),
         pUVar20 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001820e1ae2;
      UStack_f8.z = this->super._reticlePosition.fields.z;
      UStack_f8.x = this->super._reticlePosition.fields.x;
      UStack_f8.y = this->super._reticlePosition.fields.y;
      UnityEngine_Transform__set_position
                (pUVar20,(UnityEngine_Vector3_o *)&UStack_f8);
      pUVar24 = UnityEngine_Bounds__get_center
                          ((UnityEngine_Vector3Int_o *)&UStack_e8,
                           (UnityEngine_Tilemaps_Tilemap_SyncTile_o *)auStack_c8);
      fVar25 = (float)(pUVar24->fields).m_X;
      fVar1 = (float)(pUVar24->fields).m_Y;
      fVar2 = (float)(pUVar24->fields).m_Z;
      pUVar12 = UnityEngine_Vector3_TypeInfo->static_fields;
      uVar5 = (pUVar12->upVector).fields.x;
      uVar7 = (pUVar12->upVector).fields.y;
      fVar3 = this->super.ReticleHeight;
      fVar4 = (pUVar12->upVector).fields.z;
      this->_slopeTargetPosition.fields.x = (float)uVar5 * fVar3 + fVar25;
      this->_slopeTargetPosition.fields.y = (float)uVar7 * fVar3 + fVar1;
      this->_slopeTargetPosition.fields.z = fVar4 * fVar3 + fVar2;
    }
    else {
      pUVar10 = this->super._reticle;
      if ((pUVar10 == (UnityEngine_GameObject_o *)0x0) ||
         (pUVar20 = UnityEngine_GameObject__get_transform(pUVar10),
         pUVar20 == (UnityEngine_Transform_o *)0x0)) {
code_r0x0001820e1ae2:
        /*NullRef*/ THROW();
        return;
      }
      pUVar21 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&UStack_e8,pUVar20);
      fVar1 = (pUVar21->fields).y;
      fVar25 = (pUVar21->fields).z;
      this->_slopeTargetPosition.fields.x = (pUVar21->fields).x;
      this->_slopeTargetPosition.fields.y = fVar1;
      this->_slopeTargetPosition.fields.z = fVar25;
    }
  }
  return;
}


// RVA 0x20e1af0


void MoreMountains_TopDownEngine_WeaponAim3D__MoveTarget
               (MoreMountains_TopDownEngine_WeaponAim3D_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  MoreMountains_TopDownEngine_Weapon_o *pMVar4;
  code *pcVar5;
  bool bVar6;
  UnityEngine_Object_o *x;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  undefined8 *puVar9;
  longlong *plVar10;
  UnityEngine_GameObject_o *pUVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  UnityEngine_Vector3_Fields UStack_a8;
  UnityEngine_Vector3_o aUStack_98 [12];
  
  pMVar4 = this->super._weapon;
  if (pMVar4 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto code_r0x0001820e218a;
  x = (UnityEngine_Object_o *)(*(pMVar4->klass->vtable)._6_get_Owner.methodPtr)();
  bVar6 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (bVar6) {
    return;
  }
  if (this->super.MoveCameraTargetTowardsReticle == bVar6) {
    return;
  }
  if (this->super.ReticleType == 0) {
    pUVar7 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820e218a;
    pUVar8 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)&UStack_a8,pUVar7);
    fVar18 = (pUVar8->fields).x;
    fVar19 = (pUVar8->fields).y;
    fVar15 = (pUVar8->fields).z;
    puVar9 = (undefined8 *)(*(__this->klass->vtable)._8_get_CurrentAim.methodPtr)(aUStack_98,__this)
    ;
    UStack_a8._0_8_ = *puVar9;
    UStack_a8.z = *(float *)(puVar9 + 1);
    pUVar8 = UnityEngine_Vector3__Normalize
                       (aUStack_98,(UnityEngine_Vector3_o *)&UStack_a8);
    UStack_a8.x = (pUVar8->fields).x;
    UStack_a8.y = (pUVar8->fields).y;
    fVar12 = this->super.CameraTargetMaxDistance;
    fVar15 = (pUVar8->fields).z * fVar12 + fVar15;
    this->super._newCamTargetPosition.fields.x = UStack_a8.x * fVar12 + fVar18;
    this->super._newCamTargetPosition.fields.y = UStack_a8.y * fVar12 + fVar19;
    this->super._newCamTargetPosition.fields.z = fVar15;
    fVar18 = this->super._newCamTargetPosition.fields.x;
    fVar19 = this->super._newCamTargetPosition.fields.y;
    pUVar7 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820e218a;
    pUVar8 = UnityEngine_Transform__get_position(aUStack_98,pUVar7);
    fVar12 = (pUVar8->fields).y;
    fVar14 = (pUVar8->fields).z;
    this->super._newCamTargetDirection.fields.x = fVar18 - (pUVar8->fields).x;
    this->super._newCamTargetDirection.fields.y = fVar19 - fVar12;
    this->super._newCamTargetDirection.fields.z = fVar15 - fVar14;
    pUVar7 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820e218a;
    pUVar8 = UnityEngine_Transform__get_position(aUStack_98,pUVar7);
    fVar18 = this->super._newCamTargetDirection.fields.y;
    fVar19 = (pUVar8->fields).y;
    fVar15 = this->super._newCamTargetDirection.fields.z;
    fVar12 = (pUVar8->fields).z;
    pMVar4 = this->super._weapon;
    this->super._newCamTargetPosition.fields.x =
         this->super._newCamTargetDirection.fields.x + (pUVar8->fields).x;
    this->super._newCamTargetPosition.fields.y = fVar18 + fVar19;
    this->super._newCamTargetPosition.fields.z = fVar15 + fVar12;
    if (((pMVar4 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
        (plVar10 = (longlong *)
                   (*(pMVar4->klass->vtable)._6_get_Owner.methodPtr)
                             (pMVar4,(pMVar4->klass->vtable)._6_get_Owner.method),
        plVar10 == (longlong *)0x0)) ||
       ((pUVar11 = (UnityEngine_GameObject_o *)(**(code **)(*plVar10 + 0x238))(plVar10),
        pUVar11 == (UnityEngine_GameObject_o *)0x0 ||
        (pUVar7 = UnityEngine_GameObject__get_transform(pUVar11),
        pUVar7 == (UnityEngine_Transform_o *)0x0)))) goto code_r0x0001820e218a;
    pUVar8 = UnityEngine_Transform__get_position(aUStack_98,pUVar7);
    fVar18 = (pUVar8->fields).x;
    fVar19 = (pUVar8->fields).y;
    fVar15 = (pUVar8->fields).z;
    pUVar7 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820e218a;
    pUVar8 = UnityEngine_Transform__get_position(aUStack_98,pUVar7);
    fVar12 = this->super.CameraTargetOffset;
    fVar14 = (pUVar8->fields).x;
    fVar16 = (pUVar8->fields).y;
    fVar17 = (pUVar8->fields).z;
    if (fVar12 < 0.0) goto code_r0x0001820e1df6;
    if (1.0 < fVar12) {
      fVar12 = 1.0;
    }
  }
  else {
    fVar19 = this->super._reticlePosition.fields.y;
    fVar18 = this->super._reticlePosition.fields.z;
    this->super._newCamTargetPosition.fields.x =
         this->super._reticlePosition.fields.x;
    this->super._newCamTargetPosition.fields.y = fVar19;
    this->super._newCamTargetPosition.fields.z = fVar18;
    fVar18 = this->super._newCamTargetPosition.fields.x;
    fVar19 = this->super._newCamTargetPosition.fields.y;
    fVar15 = this->super._newCamTargetPosition.fields.z;
    pUVar7 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820e218a;
    pUVar8 = UnityEngine_Transform__get_position(aUStack_98,pUVar7);
    fVar18 = fVar18 - (pUVar8->fields).x;
    fVar19 = fVar19 - (pUVar8->fields).y;
    fVar15 = fVar15 - (pUVar8->fields).z;
    this->super._newCamTargetDirection.fields.x = fVar18;
    this->super._newCamTargetDirection.fields.y = fVar19;
    this->super._newCamTargetDirection.fields.z = fVar15;
    fVar12 = this->super._newCamTargetDirection.fields.y;
    fVar14 = this->super._newCamTargetDirection.fields.x;
    fVar16 = this->super.CameraTargetMaxDistance;
    if (fVar16 * fVar16 < fVar12 * fVar12 + fVar14 * fVar14 + fVar15 * fVar15) {
      UStack_a8.y = fVar19;
      UStack_a8.x = fVar18;
      UStack_a8.z = fVar15;
      pUVar8 = UnityEngine_Vector3__Normalize
                         (aUStack_98,(UnityEngine_Vector3_o *)&UStack_a8);
      UStack_a8.x = (pUVar8->fields).x;
      UStack_a8.y = (pUVar8->fields).y;
      fVar18 = this->super.CameraTargetMaxDistance;
      fVar19 = (pUVar8->fields).z;
      this->super._newCamTargetDirection.fields.x = UStack_a8.x * fVar18;
      this->super._newCamTargetDirection.fields.y = UStack_a8.y * fVar18;
      this->super._newCamTargetDirection.fields.z = fVar19 * fVar18;
    }
    pUVar7 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820e218a;
    pUVar8 = UnityEngine_Transform__get_position(aUStack_98,pUVar7);
    fVar18 = this->super._newCamTargetDirection.fields.y;
    fVar19 = (pUVar8->fields).y;
    fVar15 = this->super._newCamTargetDirection.fields.z;
    fVar12 = (pUVar8->fields).z;
    pMVar4 = this->super._weapon;
    this->super._newCamTargetPosition.fields.x =
         this->super._newCamTargetDirection.fields.x + (pUVar8->fields).x;
    this->super._newCamTargetPosition.fields.y = fVar18 + fVar19;
    this->super._newCamTargetPosition.fields.z = fVar15 + fVar12;
    if ((((pMVar4 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
         (plVar10 = (longlong *)
                    (*(pMVar4->klass->vtable)._6_get_Owner.methodPtr)
                              (pMVar4,(pMVar4->klass->vtable)._6_get_Owner.method),
         plVar10 == (longlong *)0x0)) ||
        (pUVar11 = (UnityEngine_GameObject_o *)(**(code **)(*plVar10 + 0x238))(plVar10),
        pUVar11 == (UnityEngine_GameObject_o *)0x0)) ||
       (pUVar7 = UnityEngine_GameObject__get_transform(pUVar11),
       pUVar7 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001820e218a;
    pUVar8 = UnityEngine_Transform__get_position(aUStack_98,pUVar7);
    fVar18 = (pUVar8->fields).x;
    fVar19 = (pUVar8->fields).y;
    fVar15 = (pUVar8->fields).z;
    pUVar7 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820e218a;
    pUVar8 = UnityEngine_Transform__get_position(aUStack_98,pUVar7);
    fVar12 = this->super.CameraTargetOffset;
    fVar14 = (pUVar8->fields).x;
    fVar16 = (pUVar8->fields).y;
    fVar17 = (pUVar8->fields).z;
    if (fVar12 < 0.0) {
code_r0x0001820e1df6:
      fVar12 = 0.0;
    }
    else if (1.0 < fVar12) {
      fVar12 = 1.0;
    }
  }
  fVar1 = this->super._newCamTargetPosition.fields.x;
  fVar2 = this->super._newCamTargetPosition.fields.y;
  fVar3 = this->super._newCamTargetPosition.fields.z;
  fVar13 = UnityEngine_Time__get_deltaTime();
  fVar13 = fVar13 * this->super.CameraTargetSpeed;
  if (fVar13 < 0.0) {
    fVar13 = 0.0;
  }
  else if (1.0 < fVar13) {
    fVar13 = 1.0;
  }
  pMVar4 = this->super._weapon;
  this->super._newCamTargetPosition.fields.x =
       (((fVar1 - fVar14) * fVar12 + fVar14) - fVar18) * fVar13 + fVar18;
  this->super._newCamTargetPosition.fields.y =
       (((fVar2 - fVar16) * fVar12 + fVar16) - fVar19) * fVar13 + fVar19;
  this->super._newCamTargetPosition.fields.z =
       (((fVar3 - fVar17) * fVar12 + fVar17) - fVar15) * fVar13 + fVar15;
  if (((pMVar4 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) &&
      (plVar10 = (longlong *)
                 (*(pMVar4->klass->vtable)._6_get_Owner.methodPtr)
                           (pMVar4,(pMVar4->klass->vtable)._6_get_Owner.method),
      plVar10 != (longlong *)0x0)) &&
     ((pUVar11 = (UnityEngine_GameObject_o *)(**(code **)(*plVar10 + 0x238))(plVar10),
      pUVar11 != (UnityEngine_GameObject_o *)0x0 &&
      (pUVar7 = UnityEngine_GameObject__get_transform(pUVar11),
      pUVar7 != (UnityEngine_Transform_o *)0x0)))) {
    UStack_a8.z = this->super._newCamTargetPosition.fields.z;
    UStack_a8.x = this->super._newCamTargetPosition.fields.x;
    UStack_a8.y = this->super._newCamTargetPosition.fields.y;
    UnityEngine_Transform__set_position
              (pUVar7,(UnityEngine_Vector3_o *)&UStack_a8);
    return;
  }
code_r0x0001820e218a:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20e2400


void MoreMountains_TopDownEngine_WeaponAim3D___ctor
               (MoreMountains_TopDownEngine_WeaponAim3D_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  UnityEngine_LayerMask_o UVar4;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  UVar4 = UnityEngine_UIElements_EasingFunction__op_Implicit
                    (MoreMountains_TopDownEngine_LayerManager_TypeInfo->static_fields->
                     ObstaclesLayerMask);
  this->ReticleObstacleMask.fields.m_Mask = (int32_t)UVar4.fields.m_Mask;
  this->MaximumSlopeElevation = 50.0;
  this->AvoidNullAim = true;
  this->super.AimControl = 2;
  this->super.AimControlActive = true;
  this->super.WeaponRotationSpeed = 1.0;
  this->super.MinimumAngle = -180.0;
  this->super.MaximumAngle = 180.0;
  this->super.MinimumMagnitude = 0.2;
  this->super.ReplaceMousePointer = true;
  this->super.MouseDeadZoneRadius = 0.5;
  this->super.DisplayReticle = true;
  this->super.CameraTargetOffset = 0.3;
  this->super.CameraTargetMaxDistance = 10.0;
  this->super.CameraTargetSpeed = 5.0;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->super._currentAim.fields.x = (pUVar2->zeroVector).fields.x;
  this->super._currentAim.fields.y = fVar3;
  this->super._currentAim.fields.z = fVar1;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->super._currentAimAbsolute.fields.x = (pUVar2->zeroVector).fields.x;
  this->super._currentAimAbsolute.fields.y = fVar3;
  this->super._currentAimAbsolute.fields.z = fVar1;
  return;
}


