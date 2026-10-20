// RVA 0x20d86c0


void MoreMountains_TopDownEngine_CrouchZone__Start
               (MoreMountains_TopDownEngine_CrouchZone_o *__this,MethodInfo *method)

{
  Il2CppClass *pIVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *this;
  Il2CppObject *obj;
  
  if (cRam0000000184be73a4 == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Collider>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    cRam0000000184be73a4 = '\x01';
  }
  this = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this);
  obj = MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                  (this,
                   _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Collider>__
                  );
  if (obj != (Il2CppObject *)0x0) {
    if (cRam0000000184bf5bc4 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Collider>__,1,0)
      ;
      cRam0000000184bf5bc4 = '\x01';
    }
    if (obj != (Il2CppObject *)0x0) {
      pIVar1 = obj[1].klass;
      if (pIVar1 == (Il2CppClass *)0x0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(obj);
      }
      if (pcRam0000000184bf5be8 == (code *)0x0) {
        pcRam0000000184bf5be8 = (code *)FUN_18044fe30(&UNK_183aebe50);
      }
                                              (*pcRam0000000184bf5be8)(pIVar1,1);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20d84a0


void MoreMountains_TopDownEngine_CrouchZone__OnTriggerEnter
               (MoreMountains_TopDownEngine_CrouchZone_o *__this,UnityEngine_Collider_o *collider,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *this;
  MoreMountains_TopDownEngine_CharacterCrouch_o *pMVar3;
  
  if (cRam0000000184be73a5 == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterCrouch>__);
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Character>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be73a5 = '\x01';
  }
  if (collider != (UnityEngine_Collider_o *)0x0) {
    this = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)collider);
    pMVar3 = (MoreMountains_TopDownEngine_CharacterCrouch_o *)
             MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                       (this,
                        _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Character>__
                       );
    if (pMVar3 != (MoreMountains_TopDownEngine_CharacterCrouch_o *)0x0) {
      pMVar3 = (MoreMountains_TopDownEngine_CharacterCrouch_o *)
               MoreMountains_TopDownEngine_Character__FindAbility<object>
                         ((MoreMountains_TopDownEngine_Character_o *)pMVar3,
                          _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterCrouch>__
                         );
    }
    if (__this != (MoreMountains_TopDownEngine_CrouchZone_o *)0x0) {
      this->_characterCrouch = pMVar3;
      func_0x00018044ee10(&this->_characterCrouch);
      pMVar3 = this->_characterCrouch;
      bVar2 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0);
      if (bVar2) {
        pMVar3 = this->_characterCrouch;
        if (pMVar3 == (MoreMountains_TopDownEngine_CharacterCrouch_o *)0x0)
        goto code_r0x0001820d85a1;
        (*(pMVar3->klass->vtable)._40_StartForcedCrouch.methodPtr)
                  (pMVar3,(pMVar3->klass->vtable)._40_StartForcedCrouch.method);
      }
      return;
    }
  }
code_r0x0001820d85a1:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20d85b0


void MoreMountains_TopDownEngine_CrouchZone__OnTriggerExit
               (MoreMountains_TopDownEngine_CrouchZone_o *__this,UnityEngine_Collider_o *collider,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *this;
  MoreMountains_TopDownEngine_CharacterCrouch_o *pMVar3;
  
  if (cRam0000000184be73a6 == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterCrouch>__);
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Character>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be73a6 = '\x01';
  }
  if (collider != (UnityEngine_Collider_o *)0x0) {
    this = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)collider);
    pMVar3 = (MoreMountains_TopDownEngine_CharacterCrouch_o *)
             MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                       (this,
                        _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Character>__
                       );
    if (pMVar3 != (MoreMountains_TopDownEngine_CharacterCrouch_o *)0x0) {
      pMVar3 = (MoreMountains_TopDownEngine_CharacterCrouch_o *)
               MoreMountains_TopDownEngine_Character__FindAbility<object>
                         ((MoreMountains_TopDownEngine_Character_o *)pMVar3,
                          _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterCrouch>__
                         );
    }
    if (__this != (MoreMountains_TopDownEngine_CrouchZone_o *)0x0) {
      this->_characterCrouch = pMVar3;
      func_0x00018044ee10(&this->_characterCrouch);
      pMVar3 = this->_characterCrouch;
      bVar2 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0);
      if (bVar2) {
        pMVar3 = this->_characterCrouch;
        if (pMVar3 == (MoreMountains_TopDownEngine_CharacterCrouch_o *)0x0)
        goto code_r0x0001820d86b1;
        (*(pMVar3->klass->vtable)._41_StopForcedCrouch.methodPtr)
                  (pMVar3,(pMVar3->klass->vtable)._41_StopForcedCrouch.method);
      }
      return;
    }
  }
code_r0x0001820d86b1:
  /*NullRef*/ THROW();
  return;
}


