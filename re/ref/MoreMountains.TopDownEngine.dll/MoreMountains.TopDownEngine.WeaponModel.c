// RVA 0x20e8ea0


void MoreMountains_TopDownEngine_WeaponModel__Start
               (MoreMountains_TopDownEngine_WeaponModel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_CharacterHandleWeapon__o **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  MoreMountains_TopDownEngine_Character_o *__this_00;
  ulonglong uVar5;
  bool bVar6;
  
  if (cRam0000000184be7384 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_TopDownEngine_Character_FindAbilities<CharacterHandleWeapon>__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponentInParent<Character>__);
    cRam0000000184be7384 = '\x01';
  }
  __this_00 = (MoreMountains_TopDownEngine_Character_o *)
              UnityEngine_Component__GetComponentInParent<object>
                        ((UnityEngine_Component_o *)__this,
                         _Method_UnityEngine_Component_GetComponentInParent<Character>__);
  if (__this_00 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
    __this_00 = (MoreMountains_TopDownEngine_Character_o *)
                MoreMountains_TopDownEngine_Character__FindAbilities<object>
                          (__this_00,
                           _Method_MoreMountains_TopDownEngine_Character_FindAbilities<CharacterHandleWeapon>__
                          );
  }
  if (__this == (MoreMountains_TopDownEngine_WeaponModel_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  ppSVar1 = &this->_handleWeapons;
  this->_handleWeapons =
       (System_Collections_Generic_List_CharacterHandleWeapon__o *)__this_00;
  if (_DAT_184bfa5b8 != 0) {
    uVar5 = (ulonglong)((uint)((ulonglong)ppSVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
      LOCK();
      bVar6 = uVar3 == *puVar2;
      if (bVar6) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppSVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar6);
  }
  return;
}


// RVA 0x20e8f20


void MoreMountains_TopDownEngine_WeaponModel__Update
               (MoreMountains_TopDownEngine_WeaponModel_o *__this,MethodInfo *method)

{
  float fVar1;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  UnityEngine_Object_o *x;
  code *pcVar2;
  float fVar3;
  Il2CppObject *pIVar4;
  bool bVar5;
  UnityEngine_GameObject_o *this;
  MoreMountains_TopDownEngine_WeaponAim_o *pMVar6;
  undefined8 *puVar7;
  UnityEngine_Vector3_o *pUVar8;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Transform_o *__this_02;
  MethodInfo *method_00;
  UnityEngine_Vector3_Fields UStack_68;
  undefined1 auStack_58 [16];
  Il2CppObject *pIStack_48;
  undefined1 auStack_40 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_38;
  Il2CppObject *pIStack_30;
  
  if (cRam0000000184be7385 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<CharacterHandleWeapon>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<CharacterHandleWeapon>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<CharacterHandleWeapon>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<WeaponAim>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<CharacterHandleWeapon>_GetEnumerator__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be7385 = '\x01';
  }
  auStack_40 = (undefined1  [8])0x0;
  pSStack_38 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pIStack_30 = (Il2CppObject *)0x0;
  if (this->AimWeaponModelAtTarget == false) {
    return;
  }
  pMVar6 = this->_weaponAim;
  bVar5 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar6,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
                this->_handleWeapons;
    if (__this_00 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
      method_00 = _Method_System_Collections_Generic_List<CharacterHandleWeapon>_GetEnumerator__;
      System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_58,__this_00,
                 (MethodInfo_DD9F30 *)
                 _Method_System_Collections_Generic_List<CharacterHandleWeapon>_GetEnumerator__);
      auStack_40 = (undefined1  [8])auStack_58._0_8_;
      pSStack_38 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_58._8_8_;
      pIStack_30 = pIStack_48;
      auStack_58._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
      auStack_58._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_40;
      while( true ) {
        do {
          bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
                             _Method_System_Collections_Generic_List_Enumerator<CharacterHandleWeapon>_MoveNext__
                            );
          pIVar4 = pIStack_30;
          if (!bVar5) {
            BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                      ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_40,
                       _Method_System_Collections_Generic_List_Enumerator<CharacterHandleWeapon>_Dispose__
                       ,method_00);
            return;
          }
          if (pIStack_30 == (Il2CppObject *)0x0) goto code_r0x0001820e9235;
          x = (UnityEngine_Object_o *)pIStack_30[0x16].monitor;
          method_00 = (MethodInfo *)0x0;
          bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0)
          ;
        } while (!bVar5);
        if ((UnityEngine_Component_o *)pIVar4[0x16].monitor == (UnityEngine_Component_o *)0x0)
        break;
        this = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pIVar4[0x16].monitor);
        pMVar6 = (MoreMountains_TopDownEngine_WeaponAim_o *)
                 MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                           (this,
                            _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<WeaponAim>__
                           );
        this->_weaponAim = pMVar6;
        func_0x00018044ee10(&this->_weaponAim,pMVar6);
      }
      goto code_r0x0001820e922f;
    }
  }
  else {
    pMVar6 = this->_weaponAim;
    if (pMVar6 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) {
      puVar7 = (undefined8 *)(*(pMVar6->klass->vtable)._8_get_CurrentAim.methodPtr)(auStack_58);
      UStack_68._0_8_ = *puVar7;
      UStack_68.z = *(float *)(puVar7 + 1);
      pUVar8 = UnityEngine_Vector3__Normalize
                         ((UnityEngine_Vector3_o *)auStack_58,(UnityEngine_Vector3_o *)&UStack_68);
      fVar1 = (pUVar8->fields).z;
      fVar3 = (pUVar8->fields).y;
      this->_rotationDirection.fields.x = (pUVar8->fields).x;
      this->_rotationDirection.fields.y = fVar3;
      this->_rotationDirection.fields.z = fVar1;
      if (this->LockVerticalRotation != false) {
        this->_rotationDirection.fields.y = 0.0;
      }
      __this_01 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
      pMVar6 = this->_weaponAim;
      if ((pMVar6 != (MoreMountains_TopDownEngine_WeaponAim_o *)0x0) &&
         (__this_02 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pMVar6),
         __this_02 != (UnityEngine_Transform_o *)0x0)) {
        pUVar8 = UnityEngine_Transform__get_position
                           ((UnityEngine_Vector3_o *)auStack_58,__this_02);
        if (__this_01 != (UnityEngine_Transform_o *)0x0) {
          UStack_68.y = this->_rotationDirection.fields.y * 10.0 + (pUVar8->fields).y;
          UStack_68.x = this->_rotationDirection.fields.x * 10.0 + (pUVar8->fields).x;
          UStack_68.z = this->_rotationDirection.fields.z * 10.0 + (pUVar8->fields).z;
          UnityEngine_Transform__LookAt
                    (__this_01,(UnityEngine_Vector3_o *)&UStack_68);
          return;
        }
      }
    }
  }
  FUN_18044fdc0();
code_r0x0001820e922f:
  FUN_18044fdc0();
code_r0x0001820e9235:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x20e8e60


void MoreMountains_TopDownEngine_WeaponModel__Show
               (MoreMountains_TopDownEngine_WeaponModel_o *__this,
               MoreMountains_TopDownEngine_CharacterHandleWeapon_o *handleWeapon,MethodInfo *method)

{
  UnityEngine_GameObject_o *obj;
  longlong lVar1;
  code *pcVar2;
  
  (*(__this->klass->vtable)._5_set_Owner.methodPtr)
            (__this,handleWeapon,(__this->klass->vtable)._5_set_Owner.method);
  obj = this->TargetModel;
  if (obj == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bf30c0 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,1,0)
    ;
    DAT_184bf30c0 = '\x01';
  }
  if (obj != (UnityEngine_GameObject_o *)0x0) {
    lVar1 = (obj->fields).super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf3140 == (code *)0x0) {
      _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
    }
                                            (*_DAT_184bf3140)(lVar1,1);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20e8e30


void MoreMountains_TopDownEngine_WeaponModel__Hide
               (MoreMountains_TopDownEngine_WeaponModel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *obj;
  longlong lVar1;
  code *pcVar2;
  
  obj = this->TargetModel;
  if (obj == (UnityEngine_GameObject_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bf30c0 == '\0') {
    il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,0,0)
    ;
    DAT_184bf30c0 = '\x01';
  }
  if (obj != (UnityEngine_GameObject_o *)0x0) {
    lVar1 = (obj->fields).super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)obj);
    }
    if (_DAT_184bf3140 == (code *)0x0) {
      _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
    }
                                            (*_DAT_184bf3140)(lVar1,0);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20e9250


void MoreMountains_TopDownEngine_WeaponModel___ctor
               (MoreMountains_TopDownEngine_WeaponModel_o *__this,MethodInfo *method)

{
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->WeaponID = _Str_WeaponID;
  func_0x00018044ee10(&this->WeaponID,_Str_WeaponID);
  this->AimWeaponModelAtTarget = true;
  this->LockVerticalRotation = true;
  this->BindFeedbacks = true;
  return;
}


