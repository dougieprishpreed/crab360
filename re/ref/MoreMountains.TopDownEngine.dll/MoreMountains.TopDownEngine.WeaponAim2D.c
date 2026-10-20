// RVA 0x20deb60


void MoreMountains_TopDownEngine_WeaponAim2D__OnEnable
               (MoreMountains_TopDownEngine_WeaponAim2D_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *pUVar3;
  
  if (cRam0000000184be7346 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStartListening<TopDownEngineEvent>__
                 );
    cRam0000000184be7346 = '\x01';
  }
  MoreMountains_Tools_EventRegister__MMEventStartListening<MMStateChangeEvent<Int32Enum>>
            ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
             _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<TopDownEngineEvent>__);
  x = (UnityEngine_Object_o *)this->super._reticle;
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    return;
  }
  pUVar3 = this->super._reticle;
  if ((pUVar3 != (UnityEngine_GameObject_o *)0x0) &&
     (pUVar3 = System_IntPtr__op_Explicit(pUVar3),
     pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(pUVar3,true);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20deaa0


void MoreMountains_TopDownEngine_WeaponAim2D__OnDisable
               (MoreMountains_TopDownEngine_WeaponAim2D_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *pUVar3;
  
  if (cRam0000000184be7347 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStopListening<TopDownEngineEvent>__
                 );
    cRam0000000184be7347 = '\x01';
  }
  MoreMountains_Tools_EventRegister__MMEventStopListening<MMStateChangeEvent<Int32Enum>>
            ((MoreMountains_Tools_MMEventListener_EventType__o *)__this,
             _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<TopDownEngineEvent>__);
  x = (UnityEngine_Object_o *)this->super._reticle;
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    return;
  }
  pUVar3 = this->super._reticle;
  if ((pUVar3 != (UnityEngine_GameObject_o *)0x0) &&
     (pUVar3 = System_IntPtr__op_Explicit(pUVar3),
     pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(pUVar3,false);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20ddad0


void MoreMountains_TopDownEngine_WeaponAim2D__Initialization
               (MoreMountains_TopDownEngine_WeaponAim2D_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Weapon_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  UnityEngine_Component_o *pUVar5;
  UnityEngine_GameObject_o *pUVar6;
  MoreMountains_TopDownEngine_Character_o *pMVar7;
  UnityEngine_Object_o *x;
  Il2CppObject *pIVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  undefined8 uStackX_8;
  
  if (cRam0000000184be734a == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterOrientation2D>__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Character>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&Method_System_Nullable<Character_FacingDirections>_GetValueOrDefault__);
    il2cpp_init_metadata(&Method_System_Nullable<Character_FacingDirections>__ctor__);
    il2cpp_init_metadata(&Method_System_Nullable<Character_FacingDirections>_get_HasValue__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be734a = '\x01';
  }
  if (this->super._initialized != false) {
    return;
  }
  MoreMountains_TopDownEngine_WeaponAim__Initialization
            ((MoreMountains_TopDownEngine_WeaponAim_o *)__this);
  pMVar1 = this->super._weapon;
  if (pMVar1 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto DAT_1820dddad;
  pUVar5 = (UnityEngine_Component_o *)(*(pMVar1->klass->vtable)._6_get_Owner.methodPtr)();
  if (pUVar5 == (UnityEngine_Component_o *)0x0) {
code_r0x0001820ddbc8:
    x = (UnityEngine_Object_o *)0x0;
  }
  else {
    pUVar6 = UnityEngine_Component__get_gameObject(pUVar5);
    pMVar7 = (MoreMountains_TopDownEngine_Character_o *)
             MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                       (pUVar6,
                        _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Character>__
                       );
    if (pMVar7 == (MoreMountains_TopDownEngine_Character_o *)0x0) goto code_r0x0001820ddbc8;
    x = (UnityEngine_Object_o *)
        MoreMountains_TopDownEngine_Character__FindAbility<object>
                  (pMVar7,
                   _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterOrientation2D>__
                  );
  }
  bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    return;
  }
  pMVar1 = this->super._weapon;
  this->_hasOrientation2D = this->AllowOrientation2DToInfluence;
  if (pMVar1 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
DAT_1820dddad:
    /*NullRef*/ THROW();
    return;
  }
  pUVar5 = (UnityEngine_Component_o *)(*(pMVar1->klass->vtable)._6_get_Owner.methodPtr)();
  if (pUVar5 != (UnityEngine_Component_o *)0x0) {
    pUVar6 = UnityEngine_Component__get_gameObject(pUVar5);
    pMVar7 = (MoreMountains_TopDownEngine_Character_o *)
             MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                       (pUVar6,
                        _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Character>__
                       );
    if (pMVar7 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
      pIVar8 = MoreMountains_TopDownEngine_Character__FindAbility<object>
                         (pMVar7,
                          _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterOrientation2D>__
                         );
      if (pIVar8 == (Il2CppObject *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      uStackX_8 = 0;
      System_Nullable<EventToken>___ctor
                ((Unity_Cinemachine_PrioritySettings_o)&uStackX_8,
                 *(int32_t *)((longlong)&pIVar8[0x16].klass + 4),
                 _Method_System_Nullable<Character_FacingDirections>__ctor__);
      uVar9 = uStackX_8;
      goto code_r0x0001820ddc9d;
    }
  }
  uVar9 = 0;
code_r0x0001820ddc9d:
  if ((char)uVar9 == '\0') {
    return;
  }
  iVar4 = (int)((ulonglong)uVar9 >> 0x20);
  if (iVar4 == 0) {
    fVar11 = (UnityEngine_Vector2_TypeInfo->static_fields->leftVector).fields.y;
    fVar10 = (UnityEngine_Vector2_TypeInfo->static_fields->leftVector).fields.x;
  }
  else {
    if (iVar4 == 1) {
      uVar9 = FUN_18060cb10(0);
      uStackX_8._4_4_ = (float)((ulonglong)uVar9 >> 0x20);
      this->super._lastNonNullMovement.fields.y = uStackX_8._4_4_;
      this->super._lastNonNullMovement.fields.x = (float)uVar9;
      return;
    }
    if (iVar4 == 2) {
      fVar11 = (UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields.y;
      fVar10 = (UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields.x;
    }
    else {
      if (iVar4 != 3) {
        return;
      }
      fVar11 = (UnityEngine_Vector2_TypeInfo->static_fields->downVector).fields.y;
      fVar10 = (UnityEngine_Vector2_TypeInfo->static_fields->downVector).fields.x;
    }
  }
  this->super._lastNonNullMovement.fields.x = fVar10;
  this->super._lastNonNullMovement.fields.y = fVar11;
  return;
}


// RVA 0x20dee60


float MoreMountains_TopDownEngine_WeaponAim2D__get_CurrentAngleRelative
                (MoreMountains_TopDownEngine_WeaponAim2D_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Weapon_o *pMVar1;
  Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *x;
  longlong *plVar4;
  longlong lVar5;
  float fVar6;
  
  pMVar1 = this->super._weapon;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    return 0.0;
  }
  pMVar1 = this->super._weapon;
  if (pMVar1 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
    x = (UnityEngine_Object_o *)(*(pMVar1->klass->vtable)._6_get_Owner.methodPtr)();
    bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (!bVar3) {
      return 0.0;
    }
    if (this->_hasOrientation2D == false) {
      return 0.0;
    }
    pMVar1 = this->super._weapon;
    if (((pMVar1 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) &&
        (plVar4 = (longlong *)
                  (*(pMVar1->klass->vtable)._6_get_Owner.methodPtr)
                            (pMVar1,(pMVar1->klass->vtable)._6_get_Owner.method),
        plVar4 != (longlong *)0x0)) &&
       (lVar5 = (**(code **)(*plVar4 + 0x1f8))(plVar4,*(undefined8 *)(*plVar4 + 0x200)), lVar5 != 0)
       ) {
      UNRECOVERED_JUMPTABLE = (__this->klass->vtable)._10_get_CurrentAngle.methodPtr;
      if (*(char *)(lVar5 + 0x174) != '\0') {
                                                fVar6 = (float)(*UNRECOVERED_JUMPTABLE)
                                 (__this,(__this->klass->vtable)._10_get_CurrentAngle.method);
        return fVar6;
      }
      fVar6 = (float)(*UNRECOVERED_JUMPTABLE)();
      return -fVar6;
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar6 = (float)(*pcVar2)();
  return fVar6;
}


// RVA 0x20dc3e0


void MoreMountains_TopDownEngine_WeaponAim2D__GetCurrentAim
               (MoreMountains_TopDownEngine_WeaponAim2D_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  undefined8 uVar3;
  MoreMountains_TopDownEngine_Weapon_o *pMVar4;
  code *pcVar5;
  ulonglong uVar6;
  bool bVar7;
  UnityEngine_Object_o *pUVar8;
  longlong *plVar9;
  longlong lVar10;
  MoreMountains_TopDownEngine_WeaponAim2D_c *pMVar11;
  undefined8 *puVar12;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar13;
  MethodInfo *pMVar14;
  float fVar15;
  ulonglong uVar16;
  undefined8 uStackX_8;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (this->super.AimControlActive == false) {
    return;
  }
  pMVar4 = this->super._weapon;
  if (pMVar4 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
DAT_1820dcd6e:
    /*NullRef*/ THROW();
    return;
  }
  pUVar8 = (UnityEngine_Object_o *)(*(pMVar4->klass->vtable)._6_get_Owner.methodPtr)();
  bVar7 = UnityEngine_Object__op_Equality(pUVar8,(UnityEngine_Object_o *)0x0);
  if (bVar7) {
    return;
  }
  pMVar4 = this->super._weapon;
  if ((pMVar4 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
     (plVar9 = (longlong *)
               (*(pMVar4->klass->vtable)._6_get_Owner.methodPtr)
                         (pMVar4,(pMVar4->klass->vtable)._6_get_Owner.method),
     plVar9 == (longlong *)0x0)) goto DAT_1820dcd6e;
  pUVar8 = (UnityEngine_Object_o *)(**(code **)(*plVar9 + 0x198))(plVar9);
  bVar7 = UnityEngine_Object__op_Equality(pUVar8,(UnityEngine_Object_o *)0x0);
  if (bVar7) {
    pMVar4 = this->super._weapon;
    if ((pMVar4 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
       (lVar10 = (*(pMVar4->klass->vtable)._6_get_Owner.methodPtr)
                           (pMVar4,(pMVar4->klass->vtable)._6_get_Owner.method), lVar10 == 0))
    goto DAT_1820dcd6e;
    if (*(int *)(lVar10 + 0x2c) == 0) {
      return;
    }
  }
  (*(__this->klass->vtable)._34_AutoDetectWeaponMode.methodPtr)
            (__this,(__this->klass->vtable)._34_AutoDetectWeaponMode.method);
  switch(this->super.AimControl) {
  case 0:
    pMVar4 = this->super._weapon;
    if (pMVar4 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto DAT_1820dcd6e;
    pUVar8 = (UnityEngine_Object_o *)(*(pMVar4->klass->vtable)._6_get_Owner.methodPtr)();
    bVar7 = UnityEngine_Object__op_Equality(pUVar8,(UnityEngine_Object_o *)0x0);
    if (!bVar7) {
                                              (*(__this->klass->vtable)._37_GetOffAim.methodPtr)
                (__this,(__this->klass->vtable)._37_GetOffAim.method);
      return;
    }
    break;
  case 1:
    pMVar4 = this->super._weapon;
    if (pMVar4 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto DAT_1820dcd6e;
    pUVar8 = (UnityEngine_Object_o *)(*(pMVar4->klass->vtable)._6_get_Owner.methodPtr)();
    bVar7 = UnityEngine_Object__op_Equality(pUVar8,(UnityEngine_Object_o *)0x0);
    if (bVar7) {
      return;
    }
    pMVar4 = this->super._weapon;
    if ((pMVar4 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
       (plVar9 = (longlong *)
                 (*(pMVar4->klass->vtable)._6_get_Owner.methodPtr)
                           (pMVar4,(pMVar4->klass->vtable)._6_get_Owner.method),
       plVar9 == (longlong *)0x0)) goto DAT_1820dcd6e;
    pUVar8 = (UnityEngine_Object_o *)(**(code **)(*plVar9 + 0x198))(plVar9);
    bVar7 = UnityEngine_Object__op_Equality(pUVar8,(UnityEngine_Object_o *)0x0);
    if (bVar7) {
      return;
    }
    pMVar4 = this->super._weapon;
    if (((pMVar4 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
        (plVar9 = (longlong *)
                  (*(pMVar4->klass->vtable)._6_get_Owner.methodPtr)
                            (pMVar4,(pMVar4->klass->vtable)._6_get_Owner.method),
        plVar9 == (longlong *)0x0)) ||
       (plVar9 = (longlong *)(**(code **)(*plVar9 + 0x198))(plVar9,*(undefined8 *)(*plVar9 + 0x1a0))
       , plVar9 == (longlong *)0x0)) goto DAT_1820dcd6e;
    uStackX_8 = (**(code **)(*plVar9 + 0x388))(plVar9,*(undefined8 *)(*plVar9 + 0x390));
    fVar15 = (float)FUN_1805f20b0(&uStackX_8,0);
    pfVar1 = &this->super.MinimumMagnitude;
    if (fVar15 < *pfVar1 || fVar15 == *pfVar1) {
      return;
    }
    pMVar11 = __this->klass;
    pMVar14 = (pMVar11->vtable)._39_GetPrimaryMovementAim.method;
    goto code_r0x0001820dc6d7;
  case 2:
    pMVar4 = this->super._weapon;
    if (pMVar4 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto DAT_1820dcd6e;
    pUVar8 = (UnityEngine_Object_o *)(*(pMVar4->klass->vtable)._6_get_Owner.methodPtr)();
    bVar7 = UnityEngine_Object__op_Equality(pUVar8,(UnityEngine_Object_o *)0x0);
    if (!bVar7) {
      pMVar4 = this->super._weapon;
      if ((pMVar4 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
         (plVar9 = (longlong *)
                   (*(pMVar4->klass->vtable)._6_get_Owner.methodPtr)
                             (pMVar4,(pMVar4->klass->vtable)._6_get_Owner.method),
         plVar9 == (longlong *)0x0)) goto DAT_1820dcd6e;
      pUVar8 = (UnityEngine_Object_o *)(**(code **)(*plVar9 + 0x198))(plVar9);
      bVar7 = UnityEngine_Object__op_Equality(pUVar8,(UnityEngine_Object_o *)0x0);
      if (!bVar7) {
        pMVar4 = this->super._weapon;
        if (((pMVar4 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
            (plVar9 = (longlong *)
                      (*(pMVar4->klass->vtable)._6_get_Owner.methodPtr)
                                (pMVar4,(pMVar4->klass->vtable)._6_get_Owner.method),
            plVar9 == (longlong *)0x0)) ||
           (plVar9 = (longlong *)
                     (**(code **)(*plVar9 + 0x198))(plVar9,*(undefined8 *)(*plVar9 + 0x1a0)),
           plVar9 == (longlong *)0x0)) goto DAT_1820dcd6e;
        uStackX_8 = (**(code **)(*plVar9 + 0x398))(plVar9,*(undefined8 *)(*plVar9 + 0x3a0));
        fVar15 = (float)FUN_1805f20b0(&uStackX_8,0);
        pfVar1 = &this->super.MinimumMagnitude;
        if (*pfVar1 <= fVar15 && fVar15 != *pfVar1) {
                                                  (*(__this->klass->vtable)._40_GetSecondaryMovementAim.methodPtr)
                    (__this,(__this->klass->vtable)._40_GetSecondaryMovementAim.method);
          return;
        }
      }
    }
    break;
  case 3:
    pMVar4 = this->super._weapon;
    if (pMVar4 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto DAT_1820dcd6e;
    pUVar8 = (UnityEngine_Object_o *)(*(pMVar4->klass->vtable)._6_get_Owner.methodPtr)();
    bVar7 = UnityEngine_Object__op_Equality(pUVar8,(UnityEngine_Object_o *)0x0);
    if (!bVar7) {
                                              (*(__this->klass->vtable)._41_GetMouseAim.methodPtr)
                (__this,(__this->klass->vtable)._41_GetMouseAim.method);
      return;
    }
    break;
  case 4:
                                            (*(__this->klass->vtable)._38_GetScriptAim.methodPtr)
              (__this,(__this->klass->vtable)._38_GetScriptAim.method);
    return;
  case 5:
    pMVar4 = this->super._weapon;
    if (pMVar4 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto DAT_1820dcd6e;
    pUVar8 = (UnityEngine_Object_o *)(*(pMVar4->klass->vtable)._6_get_Owner.methodPtr)();
    bVar7 = UnityEngine_Object__op_Equality(pUVar8,(UnityEngine_Object_o *)0x0);
    if (bVar7) {
      return;
    }
    pMVar4 = this->super._weapon;
    if ((pMVar4 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
       (plVar9 = (longlong *)
                 (*(pMVar4->klass->vtable)._6_get_Owner.methodPtr)
                           (pMVar4,(pMVar4->klass->vtable)._6_get_Owner.method),
       plVar9 == (longlong *)0x0)) goto DAT_1820dcd6e;
    pUVar8 = (UnityEngine_Object_o *)(**(code **)(*plVar9 + 0x198))(plVar9);
    bVar7 = UnityEngine_Object__op_Equality(pUVar8,(UnityEngine_Object_o *)0x0);
    if (bVar7) {
      return;
    }
    pMVar4 = this->super._weapon;
    if (((pMVar4 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
        (plVar9 = (longlong *)
                  (*(pMVar4->klass->vtable)._6_get_Owner.methodPtr)
                            (pMVar4,(pMVar4->klass->vtable)._6_get_Owner.method),
        plVar9 == (longlong *)0x0)) ||
       (plVar9 = (longlong *)(**(code **)(*plVar9 + 0x198))(plVar9,*(undefined8 *)(*plVar9 + 0x1a0))
       , plVar9 == (longlong *)0x0)) goto DAT_1820dcd6e;
    uStackX_8 = (**(code **)(*plVar9 + 0x398))(plVar9,*(undefined8 *)(*plVar9 + 0x3a0));
    fVar15 = (float)FUN_1805f20b0(&uStackX_8,0);
    pfVar1 = &this->super.MinimumMagnitude;
    pMVar11 = __this->klass;
    if (*pfVar1 <= fVar15 && fVar15 != *pfVar1) {
code_r0x0001820dcb3b:
                                              (*(pMVar11->vtable)._40_GetSecondaryMovementAim.methodPtr)
                (__this,(pMVar11->vtable)._40_GetSecondaryMovementAim.method);
      return;
    }
    goto code_r0x0001820dc9fd;
  case 6:
    pMVar4 = this->super._weapon;
    if (pMVar4 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto DAT_1820dcd6e;
    pUVar8 = (UnityEngine_Object_o *)(*(pMVar4->klass->vtable)._6_get_Owner.methodPtr)();
    bVar7 = UnityEngine_Object__op_Equality(pUVar8,(UnityEngine_Object_o *)0x0);
    if (bVar7) {
      return;
    }
    pMVar4 = this->super._weapon;
    if ((pMVar4 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
       (plVar9 = (longlong *)
                 (*(pMVar4->klass->vtable)._6_get_Owner.methodPtr)
                           (pMVar4,(pMVar4->klass->vtable)._6_get_Owner.method),
       plVar9 == (longlong *)0x0)) goto DAT_1820dcd6e;
    pUVar8 = (UnityEngine_Object_o *)(**(code **)(*plVar9 + 0x198))(plVar9);
    bVar7 = UnityEngine_Object__op_Equality(pUVar8,(UnityEngine_Object_o *)0x0);
    if (bVar7) {
      return;
    }
    pMVar4 = this->super._weapon;
    if (((pMVar4 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
        (plVar9 = (longlong *)
                  (*(pMVar4->klass->vtable)._6_get_Owner.methodPtr)
                            (pMVar4,(pMVar4->klass->vtable)._6_get_Owner.method),
        plVar9 == (longlong *)0x0)) ||
       (plVar9 = (longlong *)(**(code **)(*plVar9 + 0x198))(plVar9,*(undefined8 *)(*plVar9 + 0x1a0))
       , plVar9 == (longlong *)0x0)) goto DAT_1820dcd6e;
    uStackX_8 = (**(code **)(*plVar9 + 0x388))(plVar9,*(undefined8 *)(*plVar9 + 0x390));
    fVar15 = (float)FUN_1805f20b0(&uStackX_8,0);
    pfVar1 = &this->super.MinimumMagnitude;
    pMVar11 = __this->klass;
    if (fVar15 < *pfVar1 || fVar15 == *pfVar1) goto code_r0x0001820dcb3b;
code_r0x0001820dc9fd:
    pMVar14 = (pMVar11->vtable)._39_GetPrimaryMovementAim.method;
code_r0x0001820dc6d7:
    (*(pMVar11->vtable)._39_GetPrimaryMovementAim.methodPtr)(__this,pMVar14);
    break;
  case 7:
    pMVar4 = this->super._weapon;
    if (pMVar4 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
      pUVar8 = (UnityEngine_Object_o *)(*(pMVar4->klass->vtable)._6_get_Owner.methodPtr)();
      bVar7 = UnityEngine_Object__op_Equality(pUVar8,(UnityEngine_Object_o *)0x0);
      if (bVar7) {
        return;
      }
      pMVar4 = this->super._weapon;
      if ((pMVar4 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) &&
         (plVar9 = (longlong *)
                   (*(pMVar4->klass->vtable)._6_get_Owner.methodPtr)
                             (pMVar4,(pMVar4->klass->vtable)._6_get_Owner.method),
         plVar9 != (longlong *)0x0)) {
        puVar12 = (undefined8 *)
                  (**(code **)(*plVar9 + 600))(aUStack_28,plVar9,*(undefined8 *)(*plVar9 + 0x260));
        fVar15 = *(float *)(puVar12 + 1);
        uVar3 = *puVar12;
        this->super._currentAim.fields.x = (float)(int)uVar3;
        this->super._currentAim.fields.y = (float)(int)((ulonglong)uVar3 >> 0x20);
        this->super._currentAim.fields.z = fVar15;
        pMVar4 = this->super._weapon;
        if ((pMVar4 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) &&
           (plVar9 = (longlong *)
                     (*(pMVar4->klass->vtable)._6_get_Owner.methodPtr)
                               (pMVar4,(pMVar4->klass->vtable)._6_get_Owner.method),
           plVar9 != (longlong *)0x0)) {
          puVar12 = (undefined8 *)(**(code **)(*plVar9 + 600))(aUStack_28);
          bVar7 = this->_hasOrientation2D;
          uVar3 = *puVar12;
          fVar15 = *(float *)(puVar12 + 1);
          this->super._currentAimAbsolute.fields.x = (float)(int)uVar3;
          this->super._currentAimAbsolute.fields.y =
               (float)(int)((ulonglong)uVar3 >> 0x20);
          this->super._currentAimAbsolute.fields.z = fVar15;
          if (bVar7 != false) {
            pMVar4 = this->super._weapon;
            if (((pMVar4 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
                (plVar9 = (longlong *)
                          (*(pMVar4->klass->vtable)._6_get_Owner.methodPtr)
                                    (pMVar4,(pMVar4->klass->vtable)._6_get_Owner.method),
                plVar9 == (longlong *)0x0)) ||
               (lVar10 = (**(code **)(*plVar9 + 0x1f8))(plVar9), lVar10 == 0)) goto DAT_1820dcd6e;
            if (*(char *)(lVar10 + 0x174) == '\0') {
              uVar6._0_4_ = this->super._currentAim.fields.x;
              uVar6._4_4_ = this->super._currentAim.fields.y;
              fVar15 = -this->super._currentAim.fields.z;
              uVar16 = uVar6 ^ 0x8000000080000000;
            }
            else {
              uVar16._0_4_ = this->super._currentAim.fields.x;
              uVar16._4_4_ = this->super._currentAim.fields.y;
              fVar15 = this->super._currentAim.fields.z;
            }
            this->super._currentAim.fields.x = (float)(int)uVar16;
            this->super._currentAim.fields.y = (float)(int)(uVar16 >> 0x20);
            this->super._currentAim.fields.z = fVar15;
          }
          __this_00 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this);
          if (__this_00 != (UnityEngine_Transform_o *)0x0) {
            pUVar13 = UnityEngine_Transform__get_position(aUStack_28,__this_00);
            fVar15 = (pUVar13->fields).z;
            fVar2 = this->super._currentAim.fields.z;
            uVar16 = CONCAT44((pUVar13->fields).y - this->super._currentAim.fields.y,
                              (pUVar13->fields).x - this->super._currentAim.fields.x) ^
                     0x8000000080000000;
            this->super._direction.fields.x = (float)(int)uVar16;
            this->super._direction.fields.y = (float)(int)(uVar16 >> 0x20);
            this->super._direction.fields.z = -(fVar15 - fVar2);
            return;
          }
        }
      }
    }
    goto DAT_1820dcd6e;
  }
  return;
}


// RVA 0x20dec20


void MoreMountains_TopDownEngine_WeaponAim2D__SetCurrentAim
               (MoreMountains_TopDownEngine_WeaponAim2D_o *__this,UnityEngine_Vector3_o *newAim,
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
    this->super._lastNonNullMovement.fields.y = (newAim->fields).y;
  }
  return;
}


// RVA 0x20dd110


void MoreMountains_TopDownEngine_WeaponAim2D__GetOffAim
               (MoreMountains_TopDownEngine_WeaponAim2D_o *__this,MethodInfo *method)

{
  UnityEngine_Vector2_Fields UVar1;
  
  UVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields;
  this->super._currentAim.fields.x = UVar1.x;
  this->super._currentAim.fields.y = UVar1.y;
  this->super._currentAim.fields.z = 0.0;
  UVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields;
  this->super._currentAimAbsolute.fields.x = UVar1.x;
  this->super._currentAimAbsolute.fields.y = UVar1.y;
  this->super._currentAimAbsolute.fields.z = 0.0;
  UVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields;
  this->super._direction.fields.x = UVar1.x;
  this->super._direction.fields.y = UVar1.y;
  this->super._direction.fields.z = 0.0;
  return;
}


// RVA 0x20dd620


void MoreMountains_TopDownEngine_WeaponAim2D__GetScriptAim
               (MoreMountains_TopDownEngine_WeaponAim2D_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  code *pcVar3;
  ulonglong uVar4;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar5;
  UnityEngine_Vector3_o UStack_18;
  
  fVar1 = this->super._currentAim.fields.y;
  fVar2 = this->super._currentAim.fields.z;
  this->super._currentAimAbsolute.fields.x = this->super._currentAim.fields.x;
  this->super._currentAimAbsolute.fields.y = fVar1;
  this->super._currentAimAbsolute.fields.z = fVar2;
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar5 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
    fVar2 = (pUVar5->fields).z;
    fVar1 = this->super._currentAim.fields.z;
    uVar4 = CONCAT44((pUVar5->fields).y - this->super._currentAim.fields.y,
                     (pUVar5->fields).x - this->super._currentAim.fields.x) ^
            0x8000000080000000;
    this->super._direction.fields.x = (float)(int)uVar4;
    this->super._direction.fields.y = (float)(int)(uVar4 >> 0x20);
    this->super._direction.fields.z = -(fVar2 - fVar1);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20dd210


void MoreMountains_TopDownEngine_WeaponAim2D__GetPrimaryMovementAim
               (MoreMountains_TopDownEngine_WeaponAim2D_o *__this,MethodInfo *method)

{
  UnityEngine_Vector2_o *pUVar1;
  float fVar2;
  float fVar3;
  MoreMountains_TopDownEngine_Weapon_o *pMVar4;
  MoreMountains_TopDownEngine_WeaponAim2D_c *pMVar5;
  code *pcVar6;
  ulonglong uVar7;
  UnityEngine_Vector2_Fields UVar8;
  bool bVar9;
  UnityEngine_Object_o *pUVar10;
  longlong *plVar11;
  undefined8 uVar12;
  longlong lVar13;
  UnityEngine_Transform_o *pUVar14;
  UnityEngine_Vector3_o *pUVar15;
  float fVar16;
  float fVar17;
  float fStackX_c;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  pMVar4 = this->super._weapon;
  if (pMVar4 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
    pUVar10 = (UnityEngine_Object_o *)(*(pMVar4->klass->vtable)._6_get_Owner.methodPtr)();
    bVar9 = UnityEngine_Object__op_Equality(pUVar10,(UnityEngine_Object_o *)0x0);
    if (bVar9) {
      return;
    }
    pMVar4 = this->super._weapon;
    if ((pMVar4 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
       (plVar11 = (longlong *)
                  (*(pMVar4->klass->vtable)._6_get_Owner.methodPtr)
                            (pMVar4,(pMVar4->klass->vtable)._6_get_Owner.method),
       plVar11 == (longlong *)0x0)) goto code_r0x0001820dd614;
    pUVar10 = (UnityEngine_Object_o *)(**(code **)(*plVar11 + 0x198))(plVar11);
    bVar9 = UnityEngine_Object__op_Equality(pUVar10,(UnityEngine_Object_o *)0x0);
    if (bVar9) {
      return;
    }
    fVar17 = this->super._lastNonNullMovement.fields.x;
    fVar16 = this->super._lastNonNullMovement.fields.y;
    if ((bool)DAT_184bddea8 == bVar9) {
      il2cpp_init_metadata(&UnityEngine_Vector2_TypeInfo);
      DAT_184bddea8 = '\x01';
    }
    fVar17 = fVar17 - (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
    fVar16 = fVar16 - (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
    if (fVar16 * fVar16 + fVar17 * fVar17 < 9.9999994e-11) {
      pMVar4 = this->super._weapon;
      if (((pMVar4 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
          (plVar11 = (longlong *)
                     (*(pMVar4->klass->vtable)._6_get_Owner.methodPtr)
                               (pMVar4,(pMVar4->klass->vtable)._6_get_Owner.method),
          plVar11 == (longlong *)0x0)) ||
         (plVar11 = (longlong *)
                    (**(code **)(*plVar11 + 0x198))(plVar11,*(undefined8 *)(*plVar11 + 0x1a0)),
         plVar11 == (longlong *)0x0)) goto code_r0x0001820dd614;
      uVar12 = (**(code **)(*plVar11 + 0x3a8))(plVar11,*(undefined8 *)(*plVar11 + 0x3b0));
      fStackX_c = (float)((ulonglong)uVar12 >> 0x20);
      this->super._lastNonNullMovement.fields.y = fStackX_c;
      this->super._lastNonNullMovement.fields.x = (float)uVar12;
    }
    pMVar4 = this->super._weapon;
    if (((pMVar4 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
        (plVar11 = (longlong *)
                   (*(pMVar4->klass->vtable)._6_get_Owner.methodPtr)
                             (pMVar4,(pMVar4->klass->vtable)._6_get_Owner.method),
        plVar11 == (longlong *)0x0)) ||
       (plVar11 = (longlong *)
                  (**(code **)(*plVar11 + 0x198))(plVar11,*(undefined8 *)(*plVar11 + 0x1a0)),
       plVar11 == (longlong *)0x0)) goto code_r0x0001820dd614;
    uVar12 = (**(code **)(*plVar11 + 0x388))(plVar11,*(undefined8 *)(*plVar11 + 0x390));
    fStackX_c = (float)((ulonglong)uVar12 >> 0x20);
    this->_inputMovement.fields.x = (float)uVar12;
    pMVar5 = __this->klass;
    this->_inputMovement.fields.y = fStackX_c;
    (*(pMVar5->vtable)._42_TestLastMovement.methodPtr)(__this);
    bVar9 = this->_hasOrientation2D;
    fVar17 = this->_inputMovement.fields.y;
    UVar8 = this->_inputMovement.fields;
    this->super._currentAimAbsolute.fields.x = UVar8.x;
    this->super._currentAimAbsolute.fields.y = UVar8.y;
    this->super._currentAimAbsolute.fields.z = 0.0;
    if (bVar9 == false) {
      this->super._currentAim.fields.x = this->_inputMovement.fields.x;
      this->super._currentAim.fields.y = fVar17;
    }
    else {
      pMVar4 = this->super._weapon;
      if (((pMVar4 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
          (plVar11 = (longlong *)
                     (*(pMVar4->klass->vtable)._6_get_Owner.methodPtr)
                               (pMVar4,(pMVar4->klass->vtable)._6_get_Owner.method),
          plVar11 == (longlong *)0x0)) ||
         (lVar13 = (**(code **)(*plVar11 + 0x1f8))(plVar11), lVar13 == 0))
      goto code_r0x0001820dd614;
      pUVar1 = &this->_inputMovement;
      UVar8 = pUVar1->fields;
      if (*(char *)(lVar13 + 0x174) == '\0') {
        uVar7 = (ulonglong)pUVar1->fields ^ 0x8000000080000000;
        this->super._currentAim.fields.x = (float)(int)uVar7;
        this->super._currentAim.fields.y = (float)(int)(uVar7 >> 0x20);
        this->super._currentAim.fields.z = 0.0;
        pUVar14 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
        if (pUVar14 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820dd614;
        pUVar15 = UnityEngine_Transform__get_position(aUStack_38,pUVar14);
        fVar17 = (pUVar15->fields).z;
        fVar16 = this->super._currentAim.fields.z;
        uVar7 = CONCAT44((pUVar15->fields).y - this->super._currentAim.fields.y,
                         (pUVar15->fields).x - this->super._currentAim.fields.x) ^
                0x8000000080000000;
        this->super._direction.fields.x = (float)(int)uVar7;
        this->super._direction.fields.y = (float)(int)(uVar7 >> 0x20);
        this->super._direction.fields.z = -(fVar17 - fVar16);
        goto code_r0x0001820dd5ec;
      }
      this->super._currentAim.fields.x = UVar8.x;
      this->super._currentAim.fields.y = UVar8.y;
    }
    this->super._currentAim.fields.z = 0.0;
    pUVar14 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar14 != (UnityEngine_Transform_o *)0x0) {
      pUVar15 = UnityEngine_Transform__get_position(aUStack_38,pUVar14);
      fVar17 = this->super._currentAim.fields.y;
      fVar16 = (pUVar15->fields).y;
      fVar2 = this->super._currentAim.fields.z;
      fVar3 = (pUVar15->fields).z;
      this->super._direction.fields.x =
           this->super._currentAim.fields.x + (pUVar15->fields).x;
      this->super._direction.fields.y = fVar17 + fVar16;
      this->super._direction.fields.z = fVar2 + fVar3;
code_r0x0001820dd5ec:
      (*(__this->klass->vtable)._43_StoreLastMovement.methodPtr)
                (__this,(__this->klass->vtable)._43_StoreLastMovement.method);
      return;
    }
  }
code_r0x0001820dd614:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20dd6c0


void MoreMountains_TopDownEngine_WeaponAim2D__GetSecondaryMovementAim
               (MoreMountains_TopDownEngine_WeaponAim2D_o *__this,MethodInfo *method)

{
  UnityEngine_Vector2_o *pUVar1;
  float fVar2;
  float fVar3;
  MoreMountains_TopDownEngine_Weapon_o *pMVar4;
  MoreMountains_TopDownEngine_WeaponAim2D_c *pMVar5;
  code *pcVar6;
  ulonglong uVar7;
  UnityEngine_Vector2_Fields UVar8;
  bool bVar9;
  UnityEngine_Object_o *pUVar10;
  longlong *plVar11;
  undefined8 uVar12;
  longlong lVar13;
  UnityEngine_Transform_o *pUVar14;
  UnityEngine_Vector3_o *pUVar15;
  float fVar16;
  float fVar17;
  float fStackX_c;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  pMVar4 = this->super._weapon;
  if (pMVar4 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
    pUVar10 = (UnityEngine_Object_o *)(*(pMVar4->klass->vtable)._6_get_Owner.methodPtr)();
    bVar9 = UnityEngine_Object__op_Equality(pUVar10,(UnityEngine_Object_o *)0x0);
    if (bVar9) {
      return;
    }
    pMVar4 = this->super._weapon;
    if ((pMVar4 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
       (plVar11 = (longlong *)
                  (*(pMVar4->klass->vtable)._6_get_Owner.methodPtr)
                            (pMVar4,(pMVar4->klass->vtable)._6_get_Owner.method),
       plVar11 == (longlong *)0x0)) goto code_r0x0001820ddac4;
    pUVar10 = (UnityEngine_Object_o *)(**(code **)(*plVar11 + 0x198))(plVar11);
    bVar9 = UnityEngine_Object__op_Equality(pUVar10,(UnityEngine_Object_o *)0x0);
    if (bVar9) {
      return;
    }
    fVar17 = this->super._lastNonNullMovement.fields.x;
    fVar16 = this->super._lastNonNullMovement.fields.y;
    if ((bool)DAT_184bddea8 == bVar9) {
      il2cpp_init_metadata(&UnityEngine_Vector2_TypeInfo);
      DAT_184bddea8 = '\x01';
    }
    fVar17 = fVar17 - (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
    fVar16 = fVar16 - (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
    if (fVar16 * fVar16 + fVar17 * fVar17 < 9.9999994e-11) {
      pMVar4 = this->super._weapon;
      if (((pMVar4 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
          (plVar11 = (longlong *)
                     (*(pMVar4->klass->vtable)._6_get_Owner.methodPtr)
                               (pMVar4,(pMVar4->klass->vtable)._6_get_Owner.method),
          plVar11 == (longlong *)0x0)) ||
         (plVar11 = (longlong *)
                    (**(code **)(*plVar11 + 0x198))(plVar11,*(undefined8 *)(*plVar11 + 0x1a0)),
         plVar11 == (longlong *)0x0)) goto code_r0x0001820ddac4;
      uVar12 = (**(code **)(*plVar11 + 0x3c8))(plVar11,*(undefined8 *)(*plVar11 + 0x3d0));
      fStackX_c = (float)((ulonglong)uVar12 >> 0x20);
      this->super._lastNonNullMovement.fields.y = fStackX_c;
      this->super._lastNonNullMovement.fields.x = (float)uVar12;
    }
    pMVar4 = this->super._weapon;
    if (((pMVar4 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
        (plVar11 = (longlong *)
                   (*(pMVar4->klass->vtable)._6_get_Owner.methodPtr)
                             (pMVar4,(pMVar4->klass->vtable)._6_get_Owner.method),
        plVar11 == (longlong *)0x0)) ||
       (plVar11 = (longlong *)
                  (**(code **)(*plVar11 + 0x198))(plVar11,*(undefined8 *)(*plVar11 + 0x1a0)),
       plVar11 == (longlong *)0x0)) goto code_r0x0001820ddac4;
    uVar12 = (**(code **)(*plVar11 + 0x398))(plVar11,*(undefined8 *)(*plVar11 + 0x3a0));
    fStackX_c = (float)((ulonglong)uVar12 >> 0x20);
    this->_inputMovement.fields.x = (float)uVar12;
    pMVar5 = __this->klass;
    this->_inputMovement.fields.y = fStackX_c;
    (*(pMVar5->vtable)._42_TestLastMovement.methodPtr)(__this);
    bVar9 = this->_hasOrientation2D;
    fVar17 = this->_inputMovement.fields.y;
    UVar8 = this->_inputMovement.fields;
    this->super._currentAimAbsolute.fields.x = UVar8.x;
    this->super._currentAimAbsolute.fields.y = UVar8.y;
    this->super._currentAimAbsolute.fields.z = 0.0;
    if (bVar9 == false) {
      this->super._currentAim.fields.x = this->_inputMovement.fields.x;
      this->super._currentAim.fields.y = fVar17;
    }
    else {
      pMVar4 = this->super._weapon;
      if (((pMVar4 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
          (plVar11 = (longlong *)
                     (*(pMVar4->klass->vtable)._6_get_Owner.methodPtr)
                               (pMVar4,(pMVar4->klass->vtable)._6_get_Owner.method),
          plVar11 == (longlong *)0x0)) ||
         (lVar13 = (**(code **)(*plVar11 + 0x1f8))(plVar11), lVar13 == 0))
      goto code_r0x0001820ddac4;
      pUVar1 = &this->_inputMovement;
      UVar8 = pUVar1->fields;
      if (*(char *)(lVar13 + 0x174) == '\0') {
        uVar7 = (ulonglong)pUVar1->fields ^ 0x8000000080000000;
        this->super._currentAim.fields.x = (float)(int)uVar7;
        this->super._currentAim.fields.y = (float)(int)(uVar7 >> 0x20);
        this->super._currentAim.fields.z = 0.0;
        pUVar14 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
        if (pUVar14 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820ddac4;
        pUVar15 = UnityEngine_Transform__get_position(aUStack_38,pUVar14);
        fVar17 = (pUVar15->fields).z;
        fVar16 = this->super._currentAim.fields.z;
        uVar7 = CONCAT44((pUVar15->fields).y - this->super._currentAim.fields.y,
                         (pUVar15->fields).x - this->super._currentAim.fields.x) ^
                0x8000000080000000;
        this->super._direction.fields.x = (float)(int)uVar7;
        this->super._direction.fields.y = (float)(int)(uVar7 >> 0x20);
        this->super._direction.fields.z = -(fVar17 - fVar16);
        goto code_r0x0001820dda9c;
      }
      this->super._currentAim.fields.x = UVar8.x;
      this->super._currentAim.fields.y = UVar8.y;
    }
    this->super._currentAim.fields.z = 0.0;
    pUVar14 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar14 != (UnityEngine_Transform_o *)0x0) {
      pUVar15 = UnityEngine_Transform__get_position(aUStack_38,pUVar14);
      fVar17 = this->super._currentAim.fields.y;
      fVar16 = (pUVar15->fields).y;
      fVar2 = this->super._currentAim.fields.z;
      fVar3 = (pUVar15->fields).z;
      this->super._direction.fields.x =
           this->super._currentAim.fields.x + (pUVar15->fields).x;
      this->super._direction.fields.y = fVar17 + fVar16;
      this->super._direction.fields.z = fVar2 + fVar3;
code_r0x0001820dda9c:
      (*(__this->klass->vtable)._43_StoreLastMovement.methodPtr)
                (__this,(__this->klass->vtable)._43_StoreLastMovement.method);
      return;
    }
  }
code_r0x0001820ddac4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20dcda0


void MoreMountains_TopDownEngine_WeaponAim2D__GetMouseAim
               (MoreMountains_TopDownEngine_WeaponAim2D_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  float fVar5;
  UnityEngine_Camera_o *__this_00;
  MoreMountains_TopDownEngine_Weapon_o *pMVar6;
  code *pcVar7;
  Il2CppObject *pIVar8;
  undefined8 uVar9;
  UnityEngine_Vector3_o *pUVar10;
  UnityEngine_Component_o *__this_01;
  UnityEngine_Transform_o *pUVar11;
  longlong *plVar12;
  longlong lVar13;
  float fVar14;
  UnityEngine_Vector3_Fields UStack_58;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  pIVar8 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                     (_Method_MoreMountains_Tools_MMSingleton<InputManager>_get_Instance__);
  if (pIVar8 != (Il2CppObject *)0x0) {
    uVar9 = (*pIVar8->klass->vtable[0x2d].methodPtr)(pIVar8,pIVar8->klass->vtable[0x2d].method);
    __this_00 = this->super._mainCamera;
    this->super._mousePosition.fields.x = (float)uVar9;
    this->super._mousePosition.fields.y = SUB84(uVar9,4);
    this->super._mousePosition.fields.z = 10.0;
    if (__this_00 != (UnityEngine_Camera_o *)0x0) {
      UStack_58.z = this->super._mousePosition.fields.z;
      UStack_58._0_8_ = uVar9;
      pUVar10 = UnityEngine_Camera__ScreenToWorldPoint
                          (aUStack_48,__this_00,(UnityEngine_Vector3_o *)&UStack_58);
      fVar5 = (pUVar10->fields).z;
      fVar1 = (pUVar10->fields).y;
      this->super._direction.fields.x = (pUVar10->fields).x;
      this->super._direction.fields.y = fVar1;
      this->super._direction.fields.z = fVar5;
      pMVar6 = this->super._weapon;
      if (((pMVar6 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) &&
          (__this_01 = (UnityEngine_Component_o *)
                       (*(pMVar6->klass->vtable)._6_get_Owner.methodPtr)(),
          __this_01 != (UnityEngine_Component_o *)0x0)) &&
         (pUVar11 = UnityEngine_Component__get_transform(__this_01),
         pUVar11 != (UnityEngine_Transform_o *)0x0)) {
        pUVar10 = UnityEngine_Transform__get_position(aUStack_48,pUVar11);
        fVar5 = (pUVar10->fields).z;
        this->super._direction.fields.z = fVar5;
        fVar1 = this->super._direction.fields.y;
        this->super._reticlePosition.fields.x =
             this->super._direction.fields.x;
        this->super._reticlePosition.fields.y = fVar1;
        this->super._reticlePosition.fields.z = fVar5;
        pMVar6 = this->super._weapon;
        if (pMVar6 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
          fVar5 = this->super._direction.fields.x;
          fVar1 = this->super._direction.fields.y;
          fVar14 = this->super._direction.fields.z;
          pUVar11 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pMVar6);
          if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
            pUVar10 = UnityEngine_Transform__get_position(aUStack_48,pUVar11);
            fVar2 = (pUVar10->fields).y;
            fVar3 = (pUVar10->fields).z;
            pMVar6 = this->super._weapon;
            this->super._currentAimAbsolute.fields.x = fVar5 - (pUVar10->fields).x;
            this->super._currentAimAbsolute.fields.y = fVar1 - fVar2;
            this->super._currentAimAbsolute.fields.z = fVar14 - fVar3;
            if (pMVar6 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
              fVar5 = this->super._direction.fields.x;
              fVar1 = this->super._direction.fields.y;
              fVar14 = this->super._direction.fields.z;
              pUVar11 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)pMVar6);
              if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
                pUVar10 = UnityEngine_Transform__get_position(aUStack_48,pUVar11);
                bVar4 = this->_hasOrientation2D;
                fVar2 = (pUVar10->fields).y;
                fVar3 = (pUVar10->fields).z;
                this->super._currentAim.fields.x = fVar5 - (pUVar10->fields).x;
                this->super._currentAim.fields.y = fVar1 - fVar2;
                this->super._currentAim.fields.z = fVar14 - fVar3;
                if (bVar4 == false) {
                  return;
                }
                pMVar6 = this->super._weapon;
                if (((pMVar6 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) &&
                    (plVar12 = (longlong *)
                               (*(pMVar6->klass->vtable)._6_get_Owner.methodPtr)
                                         (pMVar6,(pMVar6->klass->vtable)._6_get_Owner.method),
                    plVar12 != (longlong *)0x0)) &&
                   ((lVar13 = (**(code **)(*plVar12 + 0x1f8))(plVar12), lVar13 != 0 &&
                    (pMVar6 = this->super._weapon,
                    pMVar6 != (MoreMountains_TopDownEngine_Weapon_o *)0x0)))) {
                  if (*(char *)(lVar13 + 0x174) == '\0') {
                    pUVar11 = UnityEngine_Component__get_transform
                                        ((UnityEngine_Component_o *)pMVar6);
                    if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
                      pUVar10 = UnityEngine_Transform__get_position
                                          (aUStack_48,pUVar11);
                      fVar5 = (pUVar10->fields).y;
                      fVar1 = (pUVar10->fields).z;
                      fVar14 = this->super._direction.fields.y;
                      fVar2 = this->super._direction.fields.z;
                      this->super._currentAim.fields.x =
                           (pUVar10->fields).x - this->super._direction.fields.x;
                      this->super._currentAim.fields.y = fVar5 - fVar14;
                      this->super._currentAim.fields.z = fVar1 - fVar2;
                      return;
                    }
                  }
                  else {
                    fVar5 = this->super._direction.fields.x;
                    fVar1 = this->super._direction.fields.y;
                    fVar14 = this->super._direction.fields.z;
                    pUVar11 = UnityEngine_Component__get_transform
                                        ((UnityEngine_Component_o *)pMVar6);
                    if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
                      pUVar10 = UnityEngine_Transform__get_position
                                          (aUStack_48,pUVar11);
                      fVar2 = (pUVar10->fields).y;
                      fVar14 = fVar14 - (pUVar10->fields).z;
                      this->super._currentAim.fields.x = fVar5 - (pUVar10->fields).x;
                      this->super._currentAim.fields.y = fVar1 - fVar2;
                      this->super._currentAim.fields.z = fVar14;
                      fVar5 = this->super._currentAim.fields.y;
                      this->super._currentAimAbsolute.fields.x =
                           this->super._currentAim.fields.x;
                      this->super._currentAimAbsolute.fields.y = fVar5;
                      this->super._currentAimAbsolute.fields.z = fVar14;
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
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20ded00


void MoreMountains_TopDownEngine_WeaponAim2D__TestLastMovement
               (MoreMountains_TopDownEngine_WeaponAim2D_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong lVar2;
  float fVar3;
  
  if (this->super.RotationMode != 1) {
    fVar3 = (float)FUN_1805f20b0(&this->_inputMovement,0);
    if (fVar3 <= 0.0) {
      lVar1 = 0x80;
      lVar2 = 0x84;
    }
    else {
      lVar1 = 0x160;
      lVar2 = 0x164;
    }
    fVar3 = *(float *)((longlong)&__this->klass + lVar1);
    this->_inputMovement.fields.y = *(float *)((longlong)&__this->klass + lVar2);
    this->_inputMovement.fields.x = fVar3;
    return;
  }
  lVar1 = 0x80;
  if (0.0 < ABS(this->_inputMovement.fields.x)) {
    lVar1 = 0x160;
  }
  this->_inputMovement.fields.x = *(float *)((longlong)&__this->klass + lVar1);
  lVar1 = 0x84;
  if (0.0 < ABS(this->_inputMovement.fields.y)) {
    lVar1 = 0x164;
  }
  this->_inputMovement.fields.y = *(float *)((longlong)&__this->klass + lVar1);
  return;
}


// RVA 0x20dec50


void MoreMountains_TopDownEngine_WeaponAim2D__StoreLastMovement
               (MoreMountains_TopDownEngine_WeaponAim2D_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong lVar2;
  float fVar3;
  
  if (this->super.RotationMode != 1) {
    fVar3 = (float)FUN_1805f20b0(&this->_inputMovement,0);
    if (fVar3 <= 0.0) {
      lVar1 = 0x80;
      lVar2 = 0x84;
    }
    else {
      lVar1 = 0x160;
      lVar2 = 0x164;
    }
    fVar3 = *(float *)((longlong)&__this->klass + lVar1);
    this->super._lastNonNullMovement.fields.y =
         *(float *)((longlong)&__this->klass + lVar2);
    this->super._lastNonNullMovement.fields.x = fVar3;
    return;
  }
  lVar1 = 0x80;
  if (0.0 < ABS(this->_inputMovement.fields.x)) {
    lVar1 = 0x160;
  }
  this->super._lastNonNullMovement.fields.x =
       *(float *)((longlong)&__this->klass + lVar1);
  lVar1 = 0x84;
  if (0.0 < ABS(this->_inputMovement.fields.y)) {
    lVar1 = 0x164;
  }
  this->super._lastNonNullMovement.fields.y =
       *(float *)((longlong)&__this->klass + lVar1);
  return;
}


// RVA 0x20dedb0


void MoreMountains_TopDownEngine_WeaponAim2D__Update
               (MoreMountains_TopDownEngine_WeaponAim2D_o *__this,MethodInfo *method)

{
  code *pcVar1;
  char cVar2;
  Il2CppObject *pIVar3;
  
  (*(__this->klass->vtable)._30_HideReticle.methodPtr)
            (__this,(__this->klass->vtable)._30_HideReticle.method);
  pIVar3 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                     (_Method_MoreMountains_Tools_MMSingleton<GameManager>_get_Instance__);
  if (pIVar3 != (Il2CppObject *)0x0) {
    cVar2 = (*pIVar3->klass->vtable[10].methodPtr)(pIVar3,pIVar3->klass->vtable[10].method);
    if (cVar2 == '\0') {
      (*(__this->klass->vtable)._18_GetCurrentAim.methodPtr)
                (__this,(__this->klass->vtable)._18_GetCurrentAim.method);
                                              (*(__this->klass->vtable)._21_DetermineWeaponRotation.methodPtr)
                (__this,(__this->klass->vtable)._21_DetermineWeaponRotation.method);
      return;
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20dc350


void MoreMountains_TopDownEngine_WeaponAim2D__FixedUpdate
               (MoreMountains_TopDownEngine_WeaponAim2D_o *__this,MethodInfo *method)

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
      return;
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20dbda0


void MoreMountains_TopDownEngine_WeaponAim2D__DetermineWeaponRotation
               (MoreMountains_TopDownEngine_WeaponAim2D_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  float fVar4;
  UnityEngine_Vector3_StaticFields *pUVar5;
  MoreMountains_TopDownEngine_WeaponAim2D_c *pMVar6;
  MoreMountains_TopDownEngine_Weapon_o *pMVar7;
  Il2CppMethodPointer pIVar8;
  code *pcVar9;
  longlong *plVar10;
  longlong lVar11;
  UnityEngine_Quaternion_o *pUVar12;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar13;
  ulonglong uVar14;
  bool bVar15;
  undefined8 uVar16;
  undefined4 extraout_XMM0_Db;
  ulonglong uVar17;
  float fVar18;
  UnityEngine_Vector3_Fields UStack_58;
  undefined1 auStack_48 [16];
  UnityEngine_Color_Fields aUStack_38 [3];
  
  uVar16._0_4_ = this->super._currentAim.fields.x;
  uVar16._4_4_ = this->super._currentAim.fields.y;
  fVar18 = this->super._currentAim.fields.z;
  auStack_48._0_8_ = uVar16;
  pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
  UStack_58.x = (pUVar5->zeroVector).fields.x;
  UStack_58.y = (pUVar5->zeroVector).fields.y;
  fVar18 = fVar18 - (pUVar5->zeroVector).fields.z;
  if (9.9999994e-11 <=
      ((float)auStack_48._4_4_ - UStack_58.y) * ((float)auStack_48._4_4_ - UStack_58.y) +
      ((float)uVar16 - UStack_58.x) * ((float)uVar16 - UStack_58.x) + fVar18 * fVar18) {
    uVar1._0_4_ = this->super._direction.fields.x;
    uVar1._4_4_ = this->super._direction.fields.y;
    fVar18 = this->super._direction.fields.z;
    auStack_48._0_8_ = uVar1;
    pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
    UStack_58.x = (pUVar5->zeroVector).fields.x;
    UStack_58.y = (pUVar5->zeroVector).fields.y;
    fVar18 = fVar18 - (pUVar5->zeroVector).fields.z;
    if (9.9999994e-11 <=
        ((float)auStack_48._4_4_ - UStack_58.y) * ((float)auStack_48._4_4_ - UStack_58.y) +
        ((float)uVar1 - UStack_58.x) * ((float)uVar1 - UStack_58.x) + fVar18 * fVar18) {
      pMVar6 = __this->klass;
      uVar16 = func_0x0001804e57f0();
      (*(pMVar6->vtable)._11_set_CurrentAngle.methodPtr)
                (__this,CONCAT44((int)((ulonglong)uVar16 >> 0x20),(float)uVar16 * 57.29578),
                 (pMVar6->vtable)._11_set_CurrentAngle.method);
      pMVar6 = __this->klass;
      uVar16 = func_0x0001804e57f0();
      (*(pMVar6->vtable)._6_set_CurrentAngleAbsolute.methodPtr)
                (__this,CONCAT44((int)((ulonglong)uVar16 >> 0x20),(float)uVar16 * 57.29578));
      if ((this->super.RotationMode == 2) || (this->super.RotationMode == 3))
      {
        fVar18 = (float)(*(__this->klass->vtable)._10_get_CurrentAngle.methodPtr)
                                  (__this,(__this->klass->vtable)._10_get_CurrentAngle.method);
        fVar18 = MoreMountains_Tools_MMMaths__RoundToClosest
                           (fVar18,this->super._possibleAngleValues,false);
        (*(__this->klass->vtable)._11_set_CurrentAngle.methodPtr)
                  (__this,CONCAT44(extraout_XMM0_Db,fVar18),
                   (__this->klass->vtable)._11_set_CurrentAngle.method);
      }
      if (this->super.RotationMode == 1) {
        (*(__this->klass->vtable)._11_set_CurrentAngle.methodPtr)
                  (__this,0,(__this->klass->vtable)._11_set_CurrentAngle.method);
      }
      uVar16 = (*(__this->klass->vtable)._10_get_CurrentAngle.methodPtr)
                         (__this,(__this->klass->vtable)._10_get_CurrentAngle.method);
      (*(__this->klass->vtable)._11_set_CurrentAngle.methodPtr)
                (__this,CONCAT44((int)((ulonglong)uVar16 >> 0x20),
                                 (float)uVar16 + this->super._additionalAngle),
                 (__this->klass->vtable)._11_set_CurrentAngle.method);
      if (this->_hasOrientation2D == false) {
        bVar15 = false;
        uVar17 = (*(__this->klass->vtable)._10_get_CurrentAngle.methodPtr)
                           (__this,(__this->klass->vtable)._10_get_CurrentAngle.method);
        fVar18 = this->super.MinimumAngle;
        uVar14 = (ulonglong)(uint)fVar18;
        if ((fVar18 <= (float)uVar17) &&
           (fVar18 = this->super.MaximumAngle, uVar14 = (ulonglong)(uint)fVar18,
           (float)uVar17 <= fVar18)) {
          uVar14 = uVar17;
        }
        (*(__this->klass->vtable)._11_set_CurrentAngle.methodPtr)(__this,uVar14);
      }
      else {
        pMVar7 = this->super._weapon;
        if (((pMVar7 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
            (plVar10 = (longlong *)
                       (*(pMVar7->klass->vtable)._6_get_Owner.methodPtr)
                                 (pMVar7,(pMVar7->klass->vtable)._6_get_Owner.method),
            plVar10 == (longlong *)0x0)) ||
           (lVar11 = (**(code **)(*plVar10 + 0x1f8))(plVar10,*(undefined8 *)(*plVar10 + 0x200)),
           lVar11 == 0)) goto code_r0x0001820dc348;
        pIVar8 = (__this->klass->vtable)._10_get_CurrentAngle.methodPtr;
        if (*(char *)(lVar11 + 0x174) == '\0') {
          uVar17 = (*pIVar8)();
          fVar18 = -this->super.MaximumAngle;
          uVar14 = (ulonglong)(uint)this->super.MinimumAngle ^ 0x80000000;
          if ((float)uVar17 < fVar18) {
            uVar14 = (ulonglong)(uint)fVar18;
          }
          else if ((float)uVar17 <= (float)uVar14) {
            uVar14 = uVar17;
          }
        }
        else {
          uVar17 = (*pIVar8)(__this,(__this->klass->vtable)._10_get_CurrentAngle.method);
          fVar18 = this->super.MinimumAngle;
          uVar14 = (ulonglong)(uint)fVar18;
          if ((fVar18 <= (float)uVar17) &&
             (fVar18 = this->super.MaximumAngle, uVar14 = (ulonglong)(uint)fVar18,
             (float)uVar17 <= fVar18)) {
            uVar14 = uVar17;
          }
        }
        (*(__this->klass->vtable)._11_set_CurrentAngle.methodPtr)
                  (__this,uVar14,(__this->klass->vtable)._11_set_CurrentAngle.method);
        pMVar7 = this->super._weapon;
        if (pMVar7 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto code_r0x0001820dc348;
        bVar15 = this->_facingRightLastFrame;
        plVar10 = (longlong *)
                  (*(pMVar7->klass->vtable)._6_get_Owner.methodPtr)
                            (pMVar7,(pMVar7->klass->vtable)._6_get_Owner.method);
        if ((plVar10 == (longlong *)0x0) ||
           (lVar11 = (**(code **)(*plVar10 + 0x1f8))(plVar10,*(undefined8 *)(*plVar10 + 0x200)),
           lVar11 == 0)) goto code_r0x0001820dc348;
        bVar15 = bVar15 != (bool)*(char *)(lVar11 + 0x174);
        pMVar7 = this->super._weapon;
        if ((pMVar7 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
           ((plVar10 = (longlong *)
                       (*(pMVar7->klass->vtable)._6_get_Owner.methodPtr)
                                 (pMVar7,(pMVar7->klass->vtable)._6_get_Owner.method),
            plVar10 == (longlong *)0x0 ||
            (lVar11 = (**(code **)(*plVar10 + 0x1f8))(plVar10,*(undefined8 *)(*plVar10 + 0x200)),
            lVar11 == 0)))) goto code_r0x0001820dc348;
        this->_facingRightLastFrame = *(bool *)(lVar11 + 0x174);
      }
      fVar18 = (float)(*(__this->klass->vtable)._10_get_CurrentAngle.methodPtr)
                                (__this,(__this->klass->vtable)._10_get_CurrentAngle.method);
      pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
      UStack_58.z = fVar18 * (pUVar5->forwardVector).fields.z * 0.017453292;
      UStack_58.y = fVar18 * (pUVar5->forwardVector).fields.y * 0.017453292;
      UStack_58.x = fVar18 * (pUVar5->forwardVector).fields.x * 0.017453292;
      pUVar12 = UnityEngine_Quaternion__Internal_FromEulerRad
                          ((UnityEngine_Quaternion_o *)aUStack_38,
                           (UnityEngine_Vector3_o *)&UStack_58);
      auStack_48._0_4_ = (pUVar12->fields).x;
      auStack_48._4_4_ = (pUVar12->fields).y;
      auStack_48._8_4_ = (pUVar12->fields).z;
      auStack_48._12_4_ = (pUVar12->fields).w;
      uVar14 = (ulonglong)bVar15;
      this->super._lookRotation.fields.x = auStack_48._0_4_;
      this->super._lookRotation.fields.y = (float)auStack_48._4_4_;
      this->super._lookRotation.fields.z = (float)auStack_48._8_4_;
      this->super._lookRotation.fields.w = (float)auStack_48._12_4_;
      goto code_r0x0001820dc25b;
    }
  }
  else {
    (*(__this->klass->vtable)._11_set_CurrentAngle.methodPtr)(__this,0);
    auStack_48._0_4_ = this->super._initialRotation.fields.x;
    auStack_48._4_4_ = this->super._initialRotation.fields.y;
    auStack_48._8_4_ = this->super._initialRotation.fields.z;
    auStack_48._12_4_ = this->super._initialRotation.fields.w;
    uVar14 = 0;
code_r0x0001820dc25b:
    (*(__this->klass->vtable)._25_RotateWeapon.methodPtr)
              (__this,auStack_48,uVar14,(__this->klass->vtable)._25_RotateWeapon.method);
  }
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar13 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)auStack_48,__this_00);
    UStack_58.x = this->super._currentAimAbsolute.fields.x;
    UStack_58.y = this->super._currentAimAbsolute.fields.y;
    uVar2._0_4_ = (pUVar13->fields).x;
    uVar2._4_4_ = (pUVar13->fields).y;
    fVar18 = (pUVar13->fields).z;
    UStack_58.z = this->super._currentAimAbsolute.fields.z;
    pUVar13 = UnityEngine_Vector3__Normalize
                        ((UnityEngine_Vector3_o *)auStack_48,(UnityEngine_Vector3_o *)&UStack_58);
    uVar3._0_4_ = (pUVar13->fields).x;
    uVar3._4_4_ = (pUVar13->fields).y;
    fVar4 = (pUVar13->fields).z;
    aUStack_38[0].r = 0.0;
    aUStack_38[0].g = 1.0;
    aUStack_38[0].b = 0.0;
    aUStack_38[0].a = 1.0;
    auStack_48._8_4_ = fVar18;
    UStack_58._0_8_ = uVar3;
    UStack_58.z = fVar4;
    auStack_48._0_8_ = uVar2;
    MoreMountains_Tools_MMDebug__DebugDrawArrow
              ((UnityEngine_Vector3_o *)auStack_48,(UnityEngine_Vector3_o *)&UStack_58,
               (UnityEngine_Color_o *)aUStack_38,0.2,35.0);
    return;
  }
code_r0x0001820dc348:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20dddc0


void MoreMountains_TopDownEngine_WeaponAim2D__InitializeReticle
               (MoreMountains_TopDownEngine_WeaponAim2D_o *__this,MethodInfo *method)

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
  
  if (cRam0000000184be7353 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<MMUIFollowMouse>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_IGuiManager_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_Object_Instantiate<GameObject>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be7353 = '\x01';
  }
  pMVar2 = this->super._weapon;
  if (pMVar2 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto code_r0x0001820de258;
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
        if (pMVar2 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto code_r0x0001820de258;
        pUVar6 = (UnityEngine_Object_o *)(*(pMVar2->klass->vtable)._6_get_Owner.methodPtr)();
        bVar5 = UnityEngine_Object__op_Inequality
                          (pUVar6,(UnityEngine_Object_o *)0x0);
        if (bVar5) {
          pUVar7 = this->super._reticle;
          if (pUVar7 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820de258;
          pUVar8 = UnityEngine_GameObject__get_transform(pUVar7);
          pMVar2 = this->super._weapon;
          if ((pMVar2 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
             (pUVar9 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)pMVar2),
             pUVar8 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001820de258;
          UnityEngine_Transform__set_parentInternal(pUVar8,pUVar9);
          pUVar7 = this->super._reticle;
          if (pUVar7 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001820de258;
          pUVar8 = UnityEngine_GameObject__get_transform(pUVar7);
          fVar1 = this->super.ReticleDistance;
          pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
          if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820de258;
          aUStack_28[0].y = fVar1 * (pUVar3->rightVector).fields.y;
          aUStack_28[0].x = fVar1 * (pUVar3->rightVector).fields.x;
          aUStack_28[0].z = fVar1 * (pUVar3->rightVector).fields.z;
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
code_r0x0001820de258:
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x20de260


void MoreMountains_TopDownEngine_WeaponAim2D__MoveReticle
               (MoreMountains_TopDownEngine_WeaponAim2D_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  MoreMountains_TopDownEngine_Weapon_o *pMVar1;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_Quaternion_StaticFields *pUVar3;
  code *pcVar4;
  bool bVar5;
  int iVar6;
  longlong lVar7;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_Quaternion_Fields UStack_18;
  
  if (this->super.ReticleType != 0) {
    x = (UnityEngine_Object_o *)this->super._reticle;
    bVar5 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
    if (bVar5) {
      return;
    }
    pMVar1 = this->super._weapon;
    if (((pMVar1 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
        (lVar7 = (*(pMVar1->klass->vtable)._6_get_Owner.methodPtr)
                           (pMVar1,(pMVar1->klass->vtable)._6_get_Owner.method), lVar7 == 0)) ||
       (*(longlong **)(lVar7 + 0x88) == (longlong *)0x0)) goto DAT_1820de415;
    iVar6 = (**(code **)(**(longlong **)(lVar7 + 0x88) + 0x1b8))();
    if (iVar6 == 3) {
      return;
    }
    if (this->super.ReticleType != 1) {
      return;
    }
    if (this->super.RotateReticle == false) {
      pUVar2 = this->super._reticle;
      if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto DAT_1820de415;
      pUVar8 = UnityEngine_GameObject__get_transform(pUVar2);
      if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto DAT_1820de415;
      pUVar3 = UnityEngine_Quaternion_TypeInfo->static_fields;
      UStack_18.x = (pUVar3->identityQuaternion).fields.x;
      UStack_18.y = (pUVar3->identityQuaternion).fields.y;
      UStack_18.z = (pUVar3->identityQuaternion).fields.z;
      UStack_18.w = (pUVar3->identityQuaternion).fields.w;
    }
    else {
      if (this->super.ReticleAtMousePosition == false) {
        return;
      }
      pUVar2 = this->super._reticle;
      if ((pUVar2 == (UnityEngine_GameObject_o *)0x0) ||
         (pUVar8 = UnityEngine_GameObject__get_transform(pUVar2),
         pUVar8 == (UnityEngine_Transform_o *)0x0)) goto DAT_1820de415;
      UStack_18.x = this->super._lookRotation.fields.x;
      UStack_18.y = this->super._lookRotation.fields.y;
      UStack_18.z = this->super._lookRotation.fields.z;
      UStack_18.w = this->super._lookRotation.fields.w;
    }
    UnityEngine_Transform__set_rotation
              (pUVar8,(UnityEngine_Quaternion_o *)&UStack_18);
    if ((this->super.ReticleAtMousePosition != false) &&
       (this->super.AimControl == 3)) {
      pUVar2 = this->super._reticle;
      if ((pUVar2 == (UnityEngine_GameObject_o *)0x0) ||
         (pUVar8 = UnityEngine_GameObject__get_transform(pUVar2),
         pUVar8 == (UnityEngine_Transform_o *)0x0)) {
DAT_1820de415:
        /*NullRef*/ THROW();
        return;
      }
      UStack_18.z = this->super._reticlePosition.fields.z;
      UStack_18.x = this->super._reticlePosition.fields.x;
      UStack_18.y = this->super._reticlePosition.fields.y;
      UnityEngine_Transform__set_position
                (pUVar8,(UnityEngine_Vector3_o *)&UStack_18);
    }
  }
  return;
}


// RVA 0x20de420


void MoreMountains_TopDownEngine_WeaponAim2D__MoveTarget
               (MoreMountains_TopDownEngine_WeaponAim2D_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  MoreMountains_TopDownEngine_Weapon_o *pMVar5;
  code *pcVar6;
  bool bVar7;
  UnityEngine_Object_o *x;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_Vector3_o *pUVar9;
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
  
  pMVar5 = this->super._weapon;
  if (pMVar5 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto code_r0x0001820dea93;
  x = (UnityEngine_Object_o *)(*(pMVar5->klass->vtable)._6_get_Owner.methodPtr)();
  bVar7 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (bVar7) {
    return;
  }
  if (this->super.MoveCameraTargetTowardsReticle == bVar7) {
    return;
  }
  if (this->super.ReticleType == 0) {
    pUVar8 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820dea93;
    pUVar9 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)&UStack_a8,pUVar8);
    UStack_a8.x = this->super._currentAimAbsolute.fields.x;
    UStack_a8.y = this->super._currentAimAbsolute.fields.y;
    fVar14 = (pUVar9->fields).x;
    fVar19 = (pUVar9->fields).y;
    fVar16 = (pUVar9->fields).z;
    UStack_a8.z = this->super._currentAimAbsolute.fields.z;
    pUVar9 = UnityEngine_Vector3__Normalize
                       (aUStack_98,(UnityEngine_Vector3_o *)&UStack_a8);
    UStack_a8.x = (pUVar9->fields).x;
    UStack_a8.y = (pUVar9->fields).y;
    fVar12 = this->super.CameraTargetMaxDistance;
    fVar16 = (pUVar9->fields).z * fVar12 + fVar16;
    this->super._newCamTargetPosition.fields.x = UStack_a8.x * fVar12 + fVar14;
    this->super._newCamTargetPosition.fields.y = UStack_a8.y * fVar12 + fVar19;
    this->super._newCamTargetPosition.fields.z = fVar16;
    fVar14 = this->super._newCamTargetPosition.fields.x;
    fVar19 = this->super._newCamTargetPosition.fields.y;
    pUVar8 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820dea93;
    pUVar9 = UnityEngine_Transform__get_position(aUStack_98,pUVar8);
    fVar12 = (pUVar9->fields).y;
    fVar15 = (pUVar9->fields).z;
    this->super._newCamTargetDirection.fields.x = fVar14 - (pUVar9->fields).x;
    this->super._newCamTargetDirection.fields.y = fVar19 - fVar12;
    this->super._newCamTargetDirection.fields.z = fVar16 - fVar15;
    pUVar8 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820dea93;
    pUVar9 = UnityEngine_Transform__get_position(aUStack_98,pUVar8);
    fVar14 = this->super._newCamTargetDirection.fields.y;
    fVar19 = (pUVar9->fields).y;
    fVar16 = this->super._newCamTargetDirection.fields.z;
    fVar12 = (pUVar9->fields).z;
    pMVar5 = this->super._weapon;
    this->super._newCamTargetPosition.fields.x =
         this->super._newCamTargetDirection.fields.x + (pUVar9->fields).x;
    this->super._newCamTargetPosition.fields.y = fVar14 + fVar19;
    this->super._newCamTargetPosition.fields.z = fVar16 + fVar12;
    if (((pMVar5 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
        (plVar10 = (longlong *)
                   (*(pMVar5->klass->vtable)._6_get_Owner.methodPtr)
                             (pMVar5,(pMVar5->klass->vtable)._6_get_Owner.method),
        plVar10 == (longlong *)0x0)) ||
       ((pUVar11 = (UnityEngine_GameObject_o *)(**(code **)(*plVar10 + 0x238))(plVar10),
        pUVar11 == (UnityEngine_GameObject_o *)0x0 ||
        (pUVar8 = UnityEngine_GameObject__get_transform(pUVar11),
        pUVar8 == (UnityEngine_Transform_o *)0x0)))) goto code_r0x0001820dea93;
    pUVar9 = UnityEngine_Transform__get_position(aUStack_98,pUVar8);
    fVar14 = (pUVar9->fields).x;
    fVar19 = (pUVar9->fields).y;
    fVar16 = (pUVar9->fields).z;
    pUVar8 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820dea93;
    pUVar9 = UnityEngine_Transform__get_position(aUStack_98,pUVar8);
    fVar12 = this->super.CameraTargetOffset;
    fVar15 = (pUVar9->fields).x;
    fVar17 = (pUVar9->fields).y;
    fVar18 = (pUVar9->fields).z;
    if (fVar12 < 0.0) goto code_r0x0001820de716;
    if (1.0 < fVar12) {
      fVar12 = 1.0;
    }
  }
  else {
    fVar19 = this->super._reticlePosition.fields.y;
    fVar14 = this->super._reticlePosition.fields.z;
    this->super._newCamTargetPosition.fields.x =
         this->super._reticlePosition.fields.x;
    this->super._newCamTargetPosition.fields.y = fVar19;
    this->super._newCamTargetPosition.fields.z = fVar14;
    fVar14 = this->super._newCamTargetPosition.fields.x;
    fVar19 = this->super._newCamTargetPosition.fields.y;
    fVar16 = this->super._newCamTargetPosition.fields.z;
    pUVar8 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820dea93;
    pUVar9 = UnityEngine_Transform__get_position(aUStack_98,pUVar8);
    fVar12 = (pUVar9->fields).y;
    fVar15 = (pUVar9->fields).z;
    this->super._newCamTargetDirection.fields.x = fVar14 - (pUVar9->fields).x;
    this->super._newCamTargetDirection.fields.y = fVar19 - fVar12;
    this->super._newCamTargetDirection.fields.z = fVar16 - fVar15;
    fVar14 = (float)FUN_18058b4a0(&this->super._newCamTargetDirection);
    pfVar1 = &this->super.CameraTargetMaxDistance;
    if (*pfVar1 <= fVar14 && fVar14 != *pfVar1) {
      UStack_a8.x = this->super._newCamTargetDirection.fields.x;
      UStack_a8.y = this->super._newCamTargetDirection.fields.y;
      UStack_a8.z = this->super._newCamTargetDirection.fields.z;
      pUVar9 = UnityEngine_Vector3__Normalize
                         (aUStack_98,(UnityEngine_Vector3_o *)&UStack_a8);
      UStack_a8.x = (pUVar9->fields).x;
      UStack_a8.y = (pUVar9->fields).y;
      fVar14 = this->super.CameraTargetMaxDistance;
      fVar19 = (pUVar9->fields).z;
      this->super._newCamTargetDirection.fields.x = UStack_a8.x * fVar14;
      this->super._newCamTargetDirection.fields.y = UStack_a8.y * fVar14;
      this->super._newCamTargetDirection.fields.z = fVar19 * fVar14;
    }
    pUVar8 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820dea93;
    pUVar9 = UnityEngine_Transform__get_position(aUStack_98,pUVar8);
    fVar14 = this->super._newCamTargetDirection.fields.y;
    fVar19 = (pUVar9->fields).y;
    fVar16 = this->super._newCamTargetDirection.fields.z;
    fVar12 = (pUVar9->fields).z;
    pMVar5 = this->super._weapon;
    this->super._newCamTargetPosition.fields.x =
         this->super._newCamTargetDirection.fields.x + (pUVar9->fields).x;
    this->super._newCamTargetPosition.fields.y = fVar14 + fVar19;
    this->super._newCamTargetPosition.fields.z = fVar16 + fVar12;
    if ((((pMVar5 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
         (plVar10 = (longlong *)
                    (*(pMVar5->klass->vtable)._6_get_Owner.methodPtr)
                              (pMVar5,(pMVar5->klass->vtable)._6_get_Owner.method),
         plVar10 == (longlong *)0x0)) ||
        (pUVar11 = (UnityEngine_GameObject_o *)(**(code **)(*plVar10 + 0x238))(plVar10),
        pUVar11 == (UnityEngine_GameObject_o *)0x0)) ||
       (pUVar8 = UnityEngine_GameObject__get_transform(pUVar11),
       pUVar8 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001820dea93;
    pUVar9 = UnityEngine_Transform__get_position(aUStack_98,pUVar8);
    fVar14 = (pUVar9->fields).x;
    fVar19 = (pUVar9->fields).y;
    fVar16 = (pUVar9->fields).z;
    pUVar8 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820dea93;
    pUVar9 = UnityEngine_Transform__get_position(aUStack_98,pUVar8);
    fVar12 = this->super.CameraTargetOffset;
    fVar15 = (pUVar9->fields).x;
    fVar17 = (pUVar9->fields).y;
    fVar18 = (pUVar9->fields).z;
    if (fVar12 < 0.0) {
code_r0x0001820de716:
      fVar12 = 0.0;
    }
    else if (1.0 < fVar12) {
      fVar12 = 1.0;
    }
  }
  fVar2 = this->super._newCamTargetPosition.fields.x;
  fVar3 = this->super._newCamTargetPosition.fields.y;
  fVar4 = this->super._newCamTargetPosition.fields.z;
  fVar13 = UnityEngine_Time__get_deltaTime();
  fVar13 = fVar13 * this->super.CameraTargetSpeed;
  if (fVar13 < 0.0) {
    fVar13 = 0.0;
  }
  else if (1.0 < fVar13) {
    fVar13 = 1.0;
  }
  pMVar5 = this->super._weapon;
  this->super._newCamTargetPosition.fields.x =
       (((fVar2 - fVar15) * fVar12 + fVar15) - fVar14) * fVar13 + fVar14;
  this->super._newCamTargetPosition.fields.y =
       (((fVar3 - fVar17) * fVar12 + fVar17) - fVar19) * fVar13 + fVar19;
  this->super._newCamTargetPosition.fields.z =
       (((fVar4 - fVar18) * fVar12 + fVar18) - fVar16) * fVar13 + fVar16;
  if (((pMVar5 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) &&
      (plVar10 = (longlong *)
                 (*(pMVar5->klass->vtable)._6_get_Owner.methodPtr)
                           (pMVar5,(pMVar5->klass->vtable)._6_get_Owner.method),
      plVar10 != (longlong *)0x0)) &&
     ((pUVar11 = (UnityEngine_GameObject_o *)(**(code **)(*plVar10 + 0x238))(plVar10),
      pUVar11 != (UnityEngine_GameObject_o *)0x0 &&
      (pUVar8 = UnityEngine_GameObject__get_transform(pUVar11),
      pUVar8 != (UnityEngine_Transform_o *)0x0)))) {
    UStack_a8.z = this->super._newCamTargetPosition.fields.z;
    UStack_a8.x = this->super._newCamTargetPosition.fields.x;
    UStack_a8.y = this->super._newCamTargetPosition.fields.y;
    UnityEngine_Transform__set_position
              (pUVar8,(UnityEngine_Vector3_o *)&UStack_a8);
    return;
  }
code_r0x0001820dea93:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20dee50


void MoreMountains_TopDownEngine_WeaponAim2D___ctor
               (MoreMountains_TopDownEngine_WeaponAim2D_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->AllowOrientation2DToInfluence = true;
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


