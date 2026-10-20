// RVA 0x8a7580


UnityEngine_Quaternion_o *
MoreMountains_TopDownEngine_WeaponAim__get_CurrentRotation
          (UnityEngine_Quaternion_o *__return_storage_ptr__,BezierSolution_BezierPoint_o *__this,
          MethodInfo *method)

{
  code *pcVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Quaternion_o *pUVar5;
  UnityEngine_Quaternion_o UStack_18;
  
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar5 = UnityEngine_Transform__get_rotation(&UStack_18,__this_00);
    fVar2 = (pUVar5->fields).y;
    fVar3 = (pUVar5->fields).z;
    fVar4 = (pUVar5->fields).w;
    (__return_storage_ptr__->fields).x = (pUVar5->fields).x;
    (__return_storage_ptr__->fields).y = fVar2;
    (__return_storage_ptr__->fields).z = fVar3;
    (__return_storage_ptr__->fields).w = fVar4;
    return __return_storage_ptr__;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pUVar5 = (UnityEngine_Quaternion_o *)(*pcVar1)();
  return pUVar5;
}


// RVA 0x20e35d0


UnityEngine_Vector3_o *
MoreMountains_TopDownEngine_WeaponAim__get_CurrentAim
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          MoreMountains_TopDownEngine_WeaponAim_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = this->_currentAim.fields.z;
  fVar2 = this->_currentAim.fields.y;
  (__return_storage_ptr__->fields).x = this->_currentAim.fields.x;
  (__return_storage_ptr__->fields).y = fVar2;
  (__return_storage_ptr__->fields).z = fVar1;
  return __return_storage_ptr__;
}


// RVA 0x10fd570


UnityEngine_Vector3_o *
UnityEngine_UIElements_PointerEventBase<object>__get_position
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          UnityEngine_Splines_SplineInstantiate_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Splines_SplineInstantiate_Vector3Offset_o *pUVar2;
  float fVar3;
  
  fVar1 = this->m_ScaleOffset.fields.min.fields.z;
  pUVar2 = &this->m_ScaleOffset;
  fVar3 = (pUVar2->fields).min.fields.y;
  (__return_storage_ptr__->fields).x = (pUVar2->fields).min.fields.x;
  (__return_storage_ptr__->fields).y = fVar3;
  (__return_storage_ptr__->fields).z = fVar1;
  return __return_storage_ptr__;
}


// RVA 0x20e35f0


float MoreMountains_TopDownEngine_WeaponAim__get_CurrentAngleRelative
                (MoreMountains_TopDownEngine_WeaponAim_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Weapon_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *x;
  float fVar4;
  
  pMVar1 = this->_weapon;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pMVar1 = this->_weapon;
    if (pMVar1 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
      FUN_18044fdc0();
      pcVar2 = (code *)swi(3);
      fVar4 = (float)(*pcVar2)();
      return fVar4;
    }
    x = (UnityEngine_Object_o *)(*(pMVar1->klass->vtable)._6_get_Owner.methodPtr)();
    bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
                                              fVar4 = (float)(*(__this->klass->vtable)._10_get_CurrentAngle.methodPtr)
                               (__this,(__this->klass->vtable)._10_get_CurrentAngle.method);
      return fVar4;
    }
  }
  return 0.0;
}


// RVA 0x20e36c0


UnityEngine_Vector3_o *
MoreMountains_TopDownEngine_WeaponAim__get_Direction
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          MoreMountains_TopDownEngine_WeaponLaserSight_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = this->__origin_k__BackingField.fields.z;
  fVar2 = this->__origin_k__BackingField.fields.y;
  (__return_storage_ptr__->fields).x = this->__origin_k__BackingField.fields.x;
  (__return_storage_ptr__->fields).y = fVar2;
  (__return_storage_ptr__->fields).z = fVar1;
  return __return_storage_ptr__;
}


// RVA 0x20e2de0


void MoreMountains_TopDownEngine_WeaponAim__Initialization
               (MoreMountains_TopDownEngine_WeaponAim_o *__this,MethodInfo *method)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  MoreMountains_TopDownEngine_WeaponAim_c *pMVar8;
  UnityEngine_Vector3_StaticFields *pUVar9;
  code *pcVar10;
  float fVar11;
  MoreMountains_TopDownEngine_Weapon_o *pMVar12;
  UnityEngine_Camera_o *pUVar13;
  System_Single_array *pSVar14;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Quaternion_o *pUVar15;
  UnityEngine_Vector3_o *pUVar16;
  UnityEngine_Vector3_Fields UStack_78;
  UnityEngine_Vector3_o UStack_68;
  UnityEngine_Quaternion_Fields aUStack_58 [5];
  
  pMVar12 = (MoreMountains_TopDownEngine_Weapon_o *)
            UnityEngine_Component__GetComponent<object>
                      ((UnityEngine_Component_o *)__this,
                       _Method_UnityEngine_Component_GetComponent<Weapon>__);
  this->_weapon = pMVar12;
  func_0x00018044ee10(&this->_weapon,pMVar12);
  pUVar13 = UnityEngine_Camera__get_main();
  this->_mainCamera = pUVar13;
  func_0x00018044ee10(&this->_mainCamera);
  if (this->RotationMode == 2) {
    pSVar14 = (System_Single_array *)func_0x00018044ee90(float___TypeInfo,5);
    this->_possibleAngleValues = pSVar14;
    func_0x00018044ee10(&this->_possibleAngleValues);
    pSVar14 = this->_possibleAngleValues;
    if (pSVar14 == (System_Single_array *)0x0) goto DAT_1820e31ed;
    if ((int)pSVar14->max_length == 0) goto code_r0x0001820e31f3;
    pSVar14->m_Items[0] = -180.0;
    pSVar14 = this->_possibleAngleValues;
    if (pSVar14 == (System_Single_array *)0x0) goto DAT_1820e31ed;
    if ((uint)pSVar14->max_length < 2) goto code_r0x0001820e31f3;
    pSVar14->m_Items[1] = -90.0;
    pSVar14 = this->_possibleAngleValues;
    if (pSVar14 == (System_Single_array *)0x0) goto DAT_1820e31ed;
    if ((uint)pSVar14->max_length < 3) goto code_r0x0001820e31f3;
    pSVar14->m_Items[2] = 0.0;
    pSVar14 = this->_possibleAngleValues;
    if (pSVar14 == (System_Single_array *)0x0) goto DAT_1820e31ed;
    if ((uint)pSVar14->max_length < 4) goto code_r0x0001820e31f3;
    pSVar14->m_Items[3] = 90.0;
    pSVar14 = this->_possibleAngleValues;
    if (pSVar14 == (System_Single_array *)0x0) goto DAT_1820e31ed;
    if ((uint)pSVar14->max_length < 5) goto code_r0x0001820e31f3;
    pSVar14->m_Items[4] = 180.0;
  }
  if (this->RotationMode == 3) {
    pSVar14 = (System_Single_array *)func_0x00018044ee90(float___TypeInfo,9);
    this->_possibleAngleValues = pSVar14;
    func_0x00018044ee10(&this->_possibleAngleValues);
    pSVar14 = this->_possibleAngleValues;
    if (pSVar14 == (System_Single_array *)0x0) goto DAT_1820e31ed;
    if ((int)pSVar14->max_length == 0) {
code_r0x0001820e31f3:
      /*IndexOutOfRange*/ THROW();
      return;
    }
    pSVar14->m_Items[0] = -180.0;
    pSVar14 = this->_possibleAngleValues;
    if (pSVar14 == (System_Single_array *)0x0) goto DAT_1820e31ed;
    if ((uint)pSVar14->max_length < 2) goto code_r0x0001820e31f3;
    pSVar14->m_Items[1] = -135.0;
    pSVar14 = this->_possibleAngleValues;
    if (pSVar14 == (System_Single_array *)0x0) goto DAT_1820e31ed;
    if ((uint)pSVar14->max_length < 3) goto code_r0x0001820e31f3;
    pSVar14->m_Items[2] = -90.0;
    pSVar14 = this->_possibleAngleValues;
    if (pSVar14 == (System_Single_array *)0x0) goto DAT_1820e31ed;
    if ((uint)pSVar14->max_length < 4) goto code_r0x0001820e31f3;
    pSVar14->m_Items[3] = -45.0;
    pSVar14 = this->_possibleAngleValues;
    if (pSVar14 == (System_Single_array *)0x0) goto DAT_1820e31ed;
    if ((uint)pSVar14->max_length < 5) goto code_r0x0001820e31f3;
    pSVar14->m_Items[4] = 0.0;
    pSVar14 = this->_possibleAngleValues;
    if (pSVar14 == (System_Single_array *)0x0) goto DAT_1820e31ed;
    if ((uint)pSVar14->max_length < 6) goto code_r0x0001820e31f3;
    pSVar14->m_Items[5] = 45.0;
    pSVar14 = this->_possibleAngleValues;
    if (pSVar14 == (System_Single_array *)0x0) goto DAT_1820e31ed;
    if ((uint)pSVar14->max_length < 7) goto code_r0x0001820e31f3;
    pSVar14->m_Items[6] = 90.0;
    pSVar14 = this->_possibleAngleValues;
    if (pSVar14 == (System_Single_array *)0x0) goto DAT_1820e31ed;
    if ((uint)pSVar14->max_length < 8) goto code_r0x0001820e31f3;
    pSVar14->m_Items[7] = 135.0;
    pSVar14 = this->_possibleAngleValues;
    if (pSVar14 == (System_Single_array *)0x0) goto DAT_1820e31ed;
    if ((uint)pSVar14->max_length < 9) goto code_r0x0001820e31f3;
    pSVar14->m_Items[8] = 180.0;
  }
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar15 = UnityEngine_Transform__get_rotation
                        ((UnityEngine_Quaternion_o *)aUStack_58,__this_00);
    fVar7 = (pUVar15->fields).y;
    fVar1 = (pUVar15->fields).z;
    fVar11 = (pUVar15->fields).w;
    pMVar8 = __this->klass;
    this->_initialRotation.fields.x = (pUVar15->fields).x;
    this->_initialRotation.fields.y = fVar7;
    this->_initialRotation.fields.z = fVar1;
    this->_initialRotation.fields.w = fVar11;
    (*(pMVar8->vtable)._27_InitializeReticle.methodPtr)
              (__this,(pMVar8->vtable)._27_InitializeReticle.method);
    pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
    uVar4._0_4_ = (pUVar9->upVector).fields.x;
    uVar4._4_4_ = (pUVar9->upVector).fields.y;
    fVar7 = (pUVar9->upVector).fields.z;
    pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
    aUStack_58[0].x = 0.0;
    aUStack_58[0].y = 0.0;
    aUStack_58[0].z = 0.0;
    aUStack_58[0].w = 0.0;
    uVar2 = (pUVar9->zeroVector).fields.x;
    uVar5 = (pUVar9->zeroVector).fields.y;
    fVar1 = (pUVar9->zeroVector).fields.z;
    UStack_78._0_8_ = uVar4;
    UStack_78.z = fVar7;
    pUVar16 = UnityEngine_Vector3__Normalize
                        (&UStack_68,(UnityEngine_Vector3_o *)&UStack_78);
    fVar7 = (pUVar16->fields).z;
    uVar3 = (pUVar16->fields).x;
    uVar6 = (pUVar16->fields).y;
    this->_initialized = true;
    this->_playerPlane.fields.m_Normal.fields.x = (float)uVar3;
    this->_playerPlane.fields.m_Normal.fields.y = (float)uVar6;
    this->_playerPlane.fields.m_Normal.fields.z = fVar7;
    this->_playerPlane.fields.m_Distance =
         -((float)uVar5 * (float)uVar6 + (float)uVar2 * (float)uVar3 + fVar1 * fVar7);
    return;
  }
DAT_1820e31ed:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20e2980


void MoreMountains_TopDownEngine_WeaponAim__ApplyAim
               (MoreMountains_TopDownEngine_WeaponAim_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._15_Initialization.methodPtr)
            (__this,(__this->klass->vtable)._15_Initialization.method);
  (*(__this->klass->vtable)._18_GetCurrentAim.methodPtr)
            (__this,(__this->klass->vtable)._18_GetCurrentAim.method);
                                          (*(__this->klass->vtable)._21_DetermineWeaponRotation.methodPtr)
            (__this,(__this->klass->vtable)._21_DetermineWeaponRotation.method);
  return;
}


// RVA 0x20e34c0


void MoreMountains_TopDownEngine_WeaponAim__SetCurrentAim
               (MoreMountains_TopDownEngine_WeaponAim_o *__this,UnityEngine_Vector3_o *newAim,
               bool setAimAsLastNonNullMovement,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar2 = (newAim->fields).y;
  fVar1 = (newAim->fields).z;
  this->_currentAim.fields.x = (newAim->fields).x;
  this->_currentAim.fields.y = fVar2;
  this->_currentAim.fields.z = fVar1;
  return;
}


// RVA 0x20e2c20


UnityEngine_Vector3_o *
MoreMountains_TopDownEngine_WeaponAim__GetReticlePosition
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          MoreMountains_TopDownEngine_WeaponAim_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_GameObject_o *__this_00;
  code *pcVar2;
  float fVar3;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Vector3_o UStack_18;
  
  __this_00 = this->_reticle;
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    __this_01 = UnityEngine_GameObject__get_transform(__this_00);
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      pUVar4 = UnityEngine_Transform__get_position(&UStack_18,__this_01);
      fVar3 = (pUVar4->fields).y;
      fVar1 = (pUVar4->fields).z;
      (__return_storage_ptr__->fields).x = (pUVar4->fields).x;
      (__return_storage_ptr__->fields).y = fVar3;
      (__return_storage_ptr__->fields).z = fVar1;
      return __return_storage_ptr__;
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pUVar4 = (UnityEngine_Vector3_o *)(*pcVar2)();
  return pUVar4;
}


// RVA 0x20e2bc0


UnityEngine_Vector3_o *
MoreMountains_TopDownEngine_WeaponAim__GetMousePosition
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          MoreMountains_TopDownEngine_WeaponAim_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Camera_o *__this_00;
  code *pcVar2;
  float fVar3;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  __this_00 = this->_mainCamera;
  if (__this_00 != (UnityEngine_Camera_o *)0x0) {
    UStack_28.x = this->_mousePosition.fields.x;
    UStack_28.y = this->_mousePosition.fields.y;
    UStack_28.z = this->_mousePosition.fields.z;
    pUVar4 = UnityEngine_Camera__ScreenToWorldPoint
                       (&UStack_18,__this_00,(UnityEngine_Vector3_o *)&UStack_28);
    fVar3 = (pUVar4->fields).y;
    fVar1 = (pUVar4->fields).z;
    (__return_storage_ptr__->fields).x = (pUVar4->fields).x;
    (__return_storage_ptr__->fields).y = fVar3;
    (__return_storage_ptr__->fields).z = fVar1;
    return __return_storage_ptr__;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pUVar4 = (UnityEngine_Vector3_o *)(*pcVar2)();
  return pUVar4;
}


// RVA 0x20e3360


void MoreMountains_TopDownEngine_WeaponAim__RotateWeapon
               (MoreMountains_TopDownEngine_WeaponAim_o *__this,
               UnityEngine_Quaternion_o *newRotation,bool forceInstant,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  char cVar3;
  Il2CppObject *pIVar4;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Quaternion_o *pUVar5;
  float fVar6;
  UnityEngine_Quaternion_Fields UStack_48;
  UnityEngine_Quaternion_Fields UStack_38;
  UnityEngine_Quaternion_o aUStack_28 [2];
  
  pIVar4 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                     (_Method_MoreMountains_Tools_MMSingleton<GameManager>_get_Instance__);
  if (pIVar4 == (Il2CppObject *)0x0) goto code_r0x0001820e34b2;
  cVar3 = (*pIVar4->klass->vtable[10].methodPtr)();
  if (cVar3 == '\0') {
    if (forceInstant || this->WeaponRotationSpeed == 0.0) {
      __this_00 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
      if (__this_00 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820e34b2;
      UStack_38.x = (newRotation->fields).x;
      UStack_38.y = (newRotation->fields).y;
      UStack_38.z = (newRotation->fields).z;
      UStack_38.w = (newRotation->fields).w;
    }
    else {
      __this_00 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
      __this_01 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
      if (__this_01 == (UnityEngine_Transform_o *)0x0) {
code_r0x0001820e34b2:
        /*NullRef*/ THROW();
        return;
      }
      pUVar5 = UnityEngine_Transform__get_rotation
                         ((UnityEngine_Quaternion_o *)&UStack_38,__this_01);
      UStack_48.x = (newRotation->fields).x;
      UStack_48.y = (newRotation->fields).y;
      UStack_48.z = (newRotation->fields).z;
      UStack_48.w = (newRotation->fields).w;
      fVar1 = this->WeaponRotationSpeed;
      UStack_38.x = (pUVar5->fields).x;
      UStack_38.y = (pUVar5->fields).y;
      UStack_38.z = (pUVar5->fields).z;
      UStack_38.w = (pUVar5->fields).w;
      fVar6 = UnityEngine_Time__get_deltaTime();
      pUVar5 = UnityEngine_Quaternion__Slerp
                         (aUStack_28,(UnityEngine_Quaternion_o *)&UStack_38,
                          (UnityEngine_Quaternion_o *)&UStack_48,fVar6 * fVar1);
      if (__this_00 == (UnityEngine_Transform_o *)0x0) goto code_r0x0001820e34b2;
      UStack_38.x = (pUVar5->fields).x;
      UStack_38.y = (pUVar5->fields).y;
      UStack_38.z = (pUVar5->fields).z;
      UStack_38.w = (pUVar5->fields).w;
    }
    UnityEngine_Transform__set_rotation
              (__this_00,(UnityEngine_Quaternion_o *)&UStack_38);
  }
  return;
}


// RVA 0x20e32b0


void MoreMountains_TopDownEngine_WeaponAim__RemoveReticle
               (MoreMountains_TopDownEngine_WeaponAim_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *__this_00;
  code *pcVar1;
  bool bVar2;
  UnityEngine_Object_o *pUVar3;
  
  pUVar3 = (UnityEngine_Object_o *)this->_reticle;
  bVar2 = UnityEngine_Object__op_Inequality(pUVar3,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    __this_00 = this->_reticle;
    if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pUVar3 = (UnityEngine_Object_o *)System_IntPtr__op_Explicit(__this_00);
    UnityEngine_Object__Destroy(pUVar3);
  }
  return;
}


// RVA 0x20e2cf0


void MoreMountains_TopDownEngine_WeaponAim__HideReticle
               (MoreMountains_TopDownEngine_WeaponAim_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  longlong lVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  Il2CppObject *pIVar5;
  UnityEngine_GameObject_o *pUVar6;
  
  x = (UnityEngine_Object_o *)this->_reticle;
  bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    return;
  }
  pIVar5 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                     (_Method_MoreMountains_Tools_MMSingleton<GameManager>_get_Instance__);
  if (pIVar5 != (Il2CppObject *)0x0) {
    cVar4 = (*pIVar5->klass->vtable[10].methodPtr)(pIVar5);
    pUVar6 = this->_reticle;
    if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
      if (cVar4 == '\0') {
        pUVar6 = System_IntPtr__op_Explicit(pUVar6);
        if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive
                    (pUVar6,this->DisplayReticle);
          return;
        }
      }
      else {
        pUVar6 = System_IntPtr__op_Explicit(pUVar6);
        if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_184bf30c0 == '\0') {
            il2cpp_init_metadata(&
                          Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                          ,0,0);
            DAT_184bf30c0 = '\x01';
          }
          if (pUVar6 == (UnityEngine_GameObject_o *)0x0) {
            /*NullRef*/ THROW();
            return;
          }
          lVar1 = (pUVar6->fields).super.m_CachedPtr;
          if (lVar1 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)pUVar6);
          }
          if (_DAT_184bf3140 == (code *)0x0) {
            _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
          }
                                                  (*_DAT_184bf3140)(lVar1,0);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20e2c70


void MoreMountains_TopDownEngine_WeaponAim__HideMousePointer
               (MoreMountains_TopDownEngine_WeaponAim_o *__this,MethodInfo *method)

{
  code *pcVar1;
  char cVar2;
  Il2CppObject *pIVar3;
  undefined1 uVar4;
  
  if (this->AimControl == 3) {
    pIVar3 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                       (_Method_MoreMountains_Tools_MMSingleton<GameManager>_get_Instance__);
    if (pIVar3 != (Il2CppObject *)0x0) {
      cVar2 = (*pIVar3->klass->vtable[10].methodPtr)(pIVar3,pIVar3->klass->vtable[10].method);
      if ((cVar2 == '\0') && (this->ReplaceMousePointer != false)) {
        uVar4 = 0;
      }
      else {
        uVar4 = 1;
      }
      if (_DAT_184bf2bb0 == (code *)0x0) {
        _DAT_184bf2bb0 = (code *)FUN_18044fe30(&UNK_183acc818,0);
      }
                                              (*_DAT_184bf2bb0)(uVar4);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x20e3200


void MoreMountains_TopDownEngine_WeaponAim__OnDestroy
               (MoreMountains_TopDownEngine_WeaponAim_o *__this,MethodInfo *method)

{
  if (this->ReplaceMousePointer != false) {
    if (_DAT_184bf2bb0 == (code *)0x0) {
      _DAT_184bf2bb0 = (code *)FUN_18044fe30(&UNK_183acc818,0);
    }
                                            (*_DAT_184bf2bb0)(1);
    return;
  }
  return;
}


// RVA 0x20e2960


void MoreMountains_TopDownEngine_WeaponAim__AddAdditionalAngle
               (MoreMountains_TopDownEngine_WeaponAim_o *__this,float addedAngle,MethodInfo *method)

{
  this->_additionalAngle = addedAngle + this->_additionalAngle;
  return;
}


// RVA 0x20e3350


void MoreMountains_TopDownEngine_WeaponAim__ResetAdditionalAngle
               (MoreMountains_TopDownEngine_WeaponAim_o *__this,MethodInfo *method)

{
  this->_additionalAngle = 0.0;
  return;
}


// RVA 0x20e29d0


void MoreMountains_TopDownEngine_WeaponAim__AutoDetectWeaponMode
               (MoreMountains_TopDownEngine_WeaponAim_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Weapon_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  longlong *plVar5;
  UnityEngine_Object_o *x;
  longlong lVar6;
  
  pMVar1 = this->_weapon;
  if ((pMVar1 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) &&
     (plVar5 = (longlong *)
               (*(pMVar1->klass->vtable)._6_get_Owner.methodPtr)
                         (pMVar1,(pMVar1->klass->vtable)._6_get_Owner.method),
     plVar5 != (longlong *)0x0)) {
    x = (UnityEngine_Object_o *)(**(code **)(*plVar5 + 0x198))(plVar5);
    bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (!bVar3) {
      return;
    }
    pMVar1 = this->_weapon;
    if (((pMVar1 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) &&
        (plVar5 = (longlong *)
                  (*(pMVar1->klass->vtable)._6_get_Owner.methodPtr)
                            (pMVar1,(pMVar1->klass->vtable)._6_get_Owner.method),
        plVar5 != (longlong *)0x0)) &&
       (lVar6 = (**(code **)(*plVar5 + 0x198))(plVar5,*(undefined8 *)(*plVar5 + 0x1a0)), lVar6 != 0)
       ) {
      if ((*(char *)(lVar6 + 0x38) != '\0') && (this->AimControl != 0)) {
        pMVar1 = this->_weapon;
        if ((pMVar1 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
           ((plVar5 = (longlong *)
                      (*(pMVar1->klass->vtable)._6_get_Owner.methodPtr)
                                (pMVar1,(pMVar1->klass->vtable)._6_get_Owner.method),
            plVar5 == (longlong *)0x0 ||
            (lVar6 = (**(code **)(*plVar5 + 0x198))(plVar5,*(undefined8 *)(*plVar5 + 0x1a0)),
            lVar6 == 0)))) goto code_r0x0001820e2bb4;
        this->AimControl = *(int32_t *)(lVar6 + 0x3c);
      }
      pMVar1 = this->_weapon;
      if (((pMVar1 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) &&
          (plVar5 = (longlong *)
                    (*(pMVar1->klass->vtable)._6_get_Owner.methodPtr)
                              (pMVar1,(pMVar1->klass->vtable)._6_get_Owner.method),
          plVar5 != (longlong *)0x0)) &&
         (lVar6 = (**(code **)(*plVar5 + 0x198))(plVar5,*(undefined8 *)(*plVar5 + 0x1a0)),
         lVar6 != 0)) {
        if (*(char *)(lVar6 + 0x38) != '\0') {
          return;
        }
        pMVar1 = this->_weapon;
        if (((pMVar1 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) &&
            (plVar5 = (longlong *)
                      (*(pMVar1->klass->vtable)._6_get_Owner.methodPtr)
                                (pMVar1,(pMVar1->klass->vtable)._6_get_Owner.method),
            plVar5 != (longlong *)0x0)) &&
           (plVar5 = (longlong *)
                     (**(code **)(*plVar5 + 0x198))(plVar5,*(undefined8 *)(*plVar5 + 0x1a0)),
           plVar5 != (longlong *)0x0)) {
          cVar4 = (**(code **)(*plVar5 + 0x1a8))(plVar5,*(undefined8 *)(*plVar5 + 0x1b0));
          if (cVar4 == '\0') {
            return;
          }
          if (this->AimControl != 3) {
            return;
          }
          this->AimControl = 1;
          return;
        }
      }
    }
  }
code_r0x0001820e2bb4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20e3290


void MoreMountains_TopDownEngine_WeaponAim__OnMMEvent
               (MoreMountains_TopDownEngine_WeaponAim_o *__this,
               MoreMountains_TopDownEngine_TopDownEngineEvent_o *engineEvent,MethodInfo *method)

{
  MoreMountains_TopDownEngine_WeaponAim_c *pMVar1;
  
  if ((engineEvent->fields).EventType == 1) {
    pMVar1 = __this->klass;
    this->_initialized = false;
                                            (*(pMVar1->vtable)._15_Initialization.methodPtr)
              (__this,(pMVar1->vtable)._15_Initialization.method);
    return;
  }
  return;
}


// RVA 0x20e3250


void MoreMountains_TopDownEngine_WeaponAim__OnEnable
               (MoreMountains_TopDownEngine_WeaponAim_o *__this,MethodInfo *method)

{
  longlong lVar1;
  System_RuntimeTypeHandle_o handle;
  System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *__this_00;
  System_Collections_Generic_Dictionary_object__object__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  System_Type_o *type;
  System_Collections_Generic_LowLevelList_T__o *__this_01;
  Il2CppObject *pIVar5;
  
  if (cRam0000000184be7346 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStartListening<TopDownEngineEvent>__
                 );
    cRam0000000184be7346 = '\x01';
  }
  lVar1 = _Method_MoreMountains_Tools_EventRegister_MMEventStartListening<TopDownEngineEvent>__;
  if ((*(longlong *)
        (_Method_MoreMountains_Tools_EventRegister_MMEventStartListening<TopDownEngineEvent>__ +
        0x38) == 0) &&
     (il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo), *(longlong *)(lVar1 + 0x38) == 0)
     ) {
    FUN_18044d6b0(lVar1);
  }
  lVar1 = *(longlong *)(*(longlong *)(lVar1 + 0x38) + 8);
  if (*(longlong *)(lVar1 + 0x38) == 0) {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_set_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<MMEventListenerBase>_TypeInfo);
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    if (*(longlong *)(lVar1 + 0x38) == 0) {
      FUN_18044d6b0(lVar1);
    }
  }
  handle.fields.value =
       (System_RuntimeTypeHandle_Fields)(*(System_RuntimeTypeHandle_Fields **)(lVar1 + 0x38))->value
  ;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  type = System_Type__GetTypeFromHandle(handle);
  __this_00 = MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
  if (__this_00 != (System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *)0x0)
  {
    bVar4 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       (Il2CppObject *)type,
                       _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                      );
    if (!bVar4) {
      if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
      }
      pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)
               MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
      __this_01 = (System_Collections_Generic_LowLevelList_T__o *)
                  func_0x00018044fd60(System_Collections_Generic_List<MMEventListenerBase>_TypeInfo)
      ;
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                (__this_01,_Method_System_Collections_Generic_List<MMEventListenerBase>__ctor__);
      if (pSVar2 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
      goto code_r0x000180b436c4;
      System_Collections_Generic_Dictionary<object__object>__set_Item
                (pSVar2,(Il2CppObject *)type,(Il2CppObject *)__this_01,
                 _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_set_Item__
                );
    }
    bVar4 = MoreMountains_Tools_MMEventManager__SubscriptionExists
                      (type,(MoreMountains_Tools_MMEventListenerBase_o *)__this);
    if (bVar4) {
      return;
    }
    if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
    }
    pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)
             MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
    if ((pSVar2 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) &&
       (pIVar5 = System_Collections_Generic_Dictionary<object__long>__get_Item
                           (pSVar2,(Il2CppObject *)type,
                            _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                           ), pIVar5 != (Il2CppObject *)0x0)) {
      FUN_1800036f0(pIVar5,__this,_Method_System_Collections_Generic_List<MMEventListenerBase>_Add__
                   );
      return;
    }
  }
code_r0x000180b436c4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20e3210


void MoreMountains_TopDownEngine_WeaponAim__OnDisable
               (MoreMountains_TopDownEngine_WeaponAim_o *__this,MethodInfo *method)

{
  int index;
  longlong lVar1;
  System_RuntimeTypeHandle_o handle;
  System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *pSVar2;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  code *pcVar3;
  bool bVar4;
  System_Type_o *key;
  System_Collections_Generic_List_object__o *__this_01;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar5;
  Il2CppObject *item;
  
  if (cRam0000000184be7347 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_EventRegister_MMEventStopListening<TopDownEngineEvent>__
                 );
    cRam0000000184be7347 = '\x01';
  }
  lVar1 = _Method_MoreMountains_Tools_EventRegister_MMEventStopListening<TopDownEngineEvent>__;
  if ((*(longlong *)
        (_Method_MoreMountains_Tools_EventRegister_MMEventStopListening<TopDownEngineEvent>__ + 0x38
        ) == 0) &&
     (il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo), *(longlong *)(lVar1 + 0x38) == 0)
     ) {
    FUN_18044d6b0(lVar1);
  }
  lVar1 = *(longlong *)(*(longlong *)(lVar1 + 0x38) + 8);
  if (*(longlong *)(lVar1 + 0x38) == 0) {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_Remove__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_Remove__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_get_Count__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    il2cpp_init_metadata(&MoreMountains_Tools_MMEventManager_TypeInfo);
    if (*(longlong *)(lVar1 + 0x38) == 0) {
      FUN_18044d6b0(lVar1);
    }
  }
  handle.fields.value =
       (System_RuntimeTypeHandle_Fields)(*(System_RuntimeTypeHandle_Fields **)(lVar1 + 0x38))->value
  ;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  key = System_Type__GetTypeFromHandle(handle);
  pSVar2 = MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
  if (pSVar2 == (System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *)0x0) {
code_r0x000180b438ac:
    /*NullRef*/ THROW();
    return;
  }
  bVar4 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,
                     (Il2CppObject *)key,
                     _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_ContainsKey__
                    );
  if (bVar4) {
    if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
    }
    __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
    if ((__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) ||
       (__this_01 = (System_Collections_Generic_List_object__o *)
                    System_Collections_Generic_Dictionary<object__long>__get_Item
                              (__this_00,(Il2CppObject *)key,
                               _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_get_Item__
                              ), __this_01 == (System_Collections_Generic_List_object__o *)0x0))
    goto code_r0x000180b438ac;
    index = (__this_01->fields)._size;
    do {
      index = index + -1;
      if (index < 0) {
        return;
      }
      pMVar5 = (MoreMountains_TopDownEngine_WeaponAim_o *)
               System_Collections_Generic_List<DataPoint<int>>__get_Item
                         (__this_01,index,
                          _Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    } while (pMVar5 != __this);
    item = System_Collections_Generic_List<DataPoint<int>>__get_Item
                     (__this_01,index,
                      _Method_System_Collections_Generic_List<MMEventListenerBase>_get_Item__);
    System_Collections_Generic_List<object>__Remove
              (__this_01,item,_Method_System_Collections_Generic_List<MMEventListenerBase>_Remove__)
    ;
    if ((__this_01->fields)._size == 0) {
      if (*(int *)&(MoreMountains_Tools_MMEventManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(MoreMountains_Tools_MMEventManager_TypeInfo);
      }
      pSVar2 = MoreMountains_Tools_MMEventManager_TypeInfo->static_fields->_subscribersList;
      if (pSVar2 == (System_Collections_Generic_Dictionary_Type__List_MMEventListenerBase___o *)0x0)
      goto code_r0x000180b438ac;
      System_Collections_Generic_Dictionary<object__object>__Remove
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,(Il2CppObject *)key
                 ,
                 _Method_System_Collections_Generic_Dictionary<Type__List<MMEventListenerBase>>_Remove__
                );
    }
  }
  return;
}


// RVA 0x20e34e0


void MoreMountains_TopDownEngine_WeaponAim___ctor
               (MoreMountains_TopDownEngine_WeaponAim_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->AimControl = 2;
  this->AimControlActive = true;
  this->WeaponRotationSpeed = 1.0;
  this->MinimumAngle = -180.0;
  this->MaximumAngle = 180.0;
  this->MinimumMagnitude = 0.2;
  this->ReplaceMousePointer = true;
  this->MouseDeadZoneRadius = 0.5;
  this->DisplayReticle = true;
  this->CameraTargetOffset = 0.3;
  this->CameraTargetMaxDistance = 10.0;
  this->CameraTargetSpeed = 5.0;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->_currentAim.fields.x = (pUVar2->zeroVector).fields.x;
  this->_currentAim.fields.y = fVar3;
  this->_currentAim.fields.z = fVar1;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  this->_currentAimAbsolute.fields.x = (pUVar2->zeroVector).fields.x;
  this->_currentAimAbsolute.fields.y = fVar3;
  this->_currentAimAbsolute.fields.z = fVar1;
  return;
}


