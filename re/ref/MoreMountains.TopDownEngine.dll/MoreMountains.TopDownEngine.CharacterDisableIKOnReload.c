// RVA 0x209b930


void MoreMountains_TopDownEngine_CharacterDisableIKOnReload__Start
               (MoreMountains_TopDownEngine_CharacterDisableIKOnReload_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o **ppMVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  code *pcVar4;
  UnityEngine_GameObject_o *__this_00;
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o *__this_01;
  ulonglong uVar5;
  bool bVar6;
  
  if (cRam0000000184be71be == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterHandleWeapon>__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<Character>__);
    cRam0000000184be71be = '\x01';
  }
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    __this_01 = (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)
                UnityEngine_GameObject__GetComponentInParent<object>
                          (__this_00,
                           _Method_UnityEngine_GameObject_GetComponentInParent<Character>__);
    if (__this_01 != (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) {
      __this_01 = (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)
                  MoreMountains_TopDownEngine_Character__FindAbility<object>
                            ((MoreMountains_TopDownEngine_Character_o *)__this_01,
                             _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterHandleWeapon>__
                            );
    }
    if (__this != (MoreMountains_TopDownEngine_CharacterDisableIKOnReload_o *)0x0) {
      ppMVar1 = &this->_handleWeapon;
      this->_handleWeapon = __this_01;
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
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x209b790


void MoreMountains_TopDownEngine_CharacterDisableIKOnReload__LateUpdate
               (MoreMountains_TopDownEngine_CharacterDisableIKOnReload_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterHandleWeapon_o *pMVar1;
  MoreMountains_TopDownEngine_Weapon_o *pMVar2;
  MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *pMVar3;
  code *pcVar4;
  bool bVar5;
  int iVar6;
  System_Collections_IEnumerator_o *routine;
  
  pMVar1 = this->_handleWeapon;
  bVar5 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (!bVar5) {
    pMVar1 = this->_handleWeapon;
    if (pMVar1 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) {
code_r0x00018209b8ba:
      /*NullRef*/ THROW();
      return;
    }
    bVar5 = UnityEngine_Behaviour__get_isActiveAndEnabled
                      ((UnityEngine_Behaviour_o *)pMVar1);
    if (bVar5) {
      pMVar1 = this->_handleWeapon;
      if (pMVar1 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0)
      goto code_r0x00018209b8ba;
      pMVar2 = (pMVar1->fields).CurrentWeapon;
      bVar5 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0);
      if (!bVar5) {
        pMVar1 = this->_handleWeapon;
        if (((pMVar1 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) ||
            (pMVar2 = (pMVar1->fields).CurrentWeapon,
            pMVar2 == (MoreMountains_TopDownEngine_Weapon_o *)0x0)) ||
           (pMVar3 = (pMVar2->fields).WeaponState,
           pMVar3 == (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0))
        goto code_r0x00018209b8ba;
        iVar6 = (*(pMVar3->klass->vtable)._8_get_CurrentState.methodPtr)
                          (pMVar3,(pMVar3->klass->vtable)._8_get_CurrentState.method);
        if (iVar6 == 7) {
          pMVar1 = this->_handleWeapon;
          if ((pMVar1 == (MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)0x0) ||
             (pMVar2 = (pMVar1->fields).CurrentWeapon,
             pMVar2 == (MoreMountains_TopDownEngine_Weapon_o *)0x0)) goto code_r0x00018209b8ba;
          this->_reloadDuration = (pMVar2->fields).ReloadTime;
          routine = (System_Collections_IEnumerator_o *)
                    (*(__this->klass->vtable)._6_ReloadSequence.methodPtr)
                              (__this,(__this->klass->vtable)._6_ReloadSequence.method);
          UnityEngine_MonoBehaviour__StartCoroutine
                    ((UnityEngine_MonoBehaviour_o *)__this,routine);
        }
      }
    }
  }
  return;
}


// RVA 0x209b760


void MoreMountains_TopDownEngine_CharacterDisableIKOnReload__ForceDisable
               (MoreMountains_TopDownEngine_CharacterDisableIKOnReload_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  System_NullReferenceException_o *__this_00;
  undefined8 uVar5;
  System_ArgumentException_o *__this_01;
  System_String_o *pSVar6;
  
  lVar4 = (*(__this->klass->vtable)._6_ReloadSequence.methodPtr)
                    (__this,(__this->klass->vtable)._6_ReloadSequence.method);
  if (lVar4 == 0) {
    uVar5 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
    __this_00 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar5);
    pSVar6 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
    System_NullReferenceException___ctor(__this_00,pSVar6);
    uVar5 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_00,uVar5);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (__this != (MoreMountains_TopDownEngine_CharacterDisableIKOnReload_o *)0x0) {
    lVar1 = this->super.super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                ((Il2CppObject *)__this,_Str_obj);
    }
    if (_DAT_184bf3238 == (code *)0x0) {
      _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
    }
    cVar3 = (*_DAT_184bf3238)(lVar1);
    if (cVar3 != '\0') {
      if (DAT_184bf31d7 == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                     );
        DAT_184bf31d7 = '\x01';
      }
      lVar1 = this->super.super.super.super.super.m_CachedPtr;
      if (lVar1 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)__this);
      }
      if (_DAT_184bf3248 == (code *)0x0) {
        _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
      }
                                              (*_DAT_184bf3248)(lVar1,lVar4);
      return;
    }
    uVar5 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
    __this_01 = (System_ArgumentException_o *)func_0x00018044fd60(uVar5);
    pSVar6 = (System_String_o *)
             func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
    System_ArgumentException___ctor(__this_01,pSVar6);
    uVar5 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_01,uVar5);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
            ((Il2CppObject *)0x0,_Str_obj);
  /*NullRef*/ THROW();
  return;
}


// RVA 0x209b8c0


System_Collections_IEnumerator_o *
MoreMountains_TopDownEngine_CharacterDisableIKOnReload__ReloadSequence
          (MoreMountains_TopDownEngine_CharacterDisableIKOnReload_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184be71c0 == '\0') {
    il2cpp_init_metadata(&
                  MoreMountains_TopDownEngine_CharacterDisableIKOnReload_<ReloadSequence>d__10_TypeInfo
                 );
    cRam0000000184be71c0 = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 MoreMountains_TopDownEngine_CharacterDisableIKOnReload_<ReloadSequence>d__10_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x209b9c0


void MoreMountains_TopDownEngine_CharacterDisableIKOnReload___ctor
               (MoreMountains_TopDownEngine_CharacterDisableIKOnReload_o *__this,MethodInfo *method)

{
  this->DetachLeftHand = true;
  this->DisableAimWeaponModelAtTargetDuringReload = true;
  return;
}


