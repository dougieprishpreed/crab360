// RVA 0x6404d0


void World_MapGeneration_MapElements_AnimateWhenCharacterMovedThrough__OnDisable
               (World_MapGeneration_MapElements_AnimateWhenCharacterMovedThrough_o *__this,
               MethodInfo *method)

{
  int32_t iVar1;
  System_Collections_Generic_HashSet_Collider2D__o *__this_00;
  UnityEngine_Animator_o *obj;
  longlong lVar2;
  code *pcVar3;
  
  __this_00 = this->_interactingCharacters;
  if (__this_00 == (System_Collections_Generic_HashSet_Collider2D__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
            ((System_Collections_Generic_HashSet_T__o *)__this_00,
             _Method_System_Collections_Generic_HashSet<Collider2D>_Clear__);
  obj = this->_animator;
  if (*(int *)&(World_MapGeneration_MapElements_AnimateWhenCharacterMovedThrough_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60(World_MapGeneration_MapElements_AnimateWhenCharacterMovedThrough_TypeInfo);
  }
  if (obj != (UnityEngine_Animator_o *)0x0) {
    iVar1 = World_MapGeneration_MapElements_AnimateWhenCharacterMovedThrough_TypeInfo->static_fields
            ->MOVED_THROUGH_ANIM_HASH;
    if (DAT_184bf0932 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__,
                    iVar1,0,0);
      DAT_184bf0932 = '\x01';
    }
    if (obj != (UnityEngine_Animator_o *)0x0) {
      lVar2 = (obj->fields).super.super.super.m_CachedPtr;
      if (lVar2 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (_DAT_184bf0ac8 == (code *)0x0) {
        _DAT_184bf0ac8 = (code *)FUN_18044fe30(&UNK_183ab8c50);
      }
                                              (*_DAT_184bf0ac8)(lVar2,iVar1,0);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x640530


void World_MapGeneration_MapElements_AnimateWhenCharacterMovedThrough__OnTriggerEnter2D
               (World_MapGeneration_MapElements_AnimateWhenCharacterMovedThrough_o *__this,
               UnityEngine_Collider2D_o *behindObjectCollider,MethodInfo *method)

{
  System_Collections_Generic_HashSet_object__o *__this_00;
  System_Collections_Generic_HashSet_Collider2D__o *pSVar1;
  code *pcVar2;
  
  __this_00 = (System_Collections_Generic_HashSet_object__o *)
              this->_interactingCharacters;
  if (__this_00 != (System_Collections_Generic_HashSet_object__o *)0x0) {
    System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
              (__this_00,(Il2CppObject *)behindObjectCollider,
               _Method_System_Collections_Generic_HashSet<Collider2D>_Add__);
    pSVar1 = this->_interactingCharacters;
    if (pSVar1 != (System_Collections_Generic_HashSet_Collider2D__o *)0x0) {
      if ((pSVar1->fields)._count == 1) {
        World_MapGeneration_MapElements_AnimateWhenCharacterMovedThrough__PlayAnimation
                  (__this,true);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6405b0


void World_MapGeneration_MapElements_AnimateWhenCharacterMovedThrough__OnTriggerExit2D
               (World_MapGeneration_MapElements_AnimateWhenCharacterMovedThrough_o *__this,
               UnityEngine_Collider2D_o *behindObjectCollider,MethodInfo *method)

{
  System_Collections_Generic_HashSet_object__o *__this_00;
  System_Collections_Generic_HashSet_Collider2D__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  
  __this_00 = (System_Collections_Generic_HashSet_object__o *)
              this->_interactingCharacters;
  if (__this_00 != (System_Collections_Generic_HashSet_object__o *)0x0) {
    bVar3 = System_Collections_Generic_HashSet<object>__Remove
                      (__this_00,(Il2CppObject *)behindObjectCollider,
                       _Method_System_Collections_Generic_HashSet<Collider2D>_Remove__);
    if (bVar3) {
      pSVar1 = this->_interactingCharacters;
      if (pSVar1 == (System_Collections_Generic_HashSet_Collider2D__o *)0x0)
      goto code_r0x00018064062b;
      if ((pSVar1->fields)._count < 1) {
        World_MapGeneration_MapElements_AnimateWhenCharacterMovedThrough__PlayAnimation
                  (__this,false);
      }
    }
    return;
  }
code_r0x00018064062b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x640640


void World_MapGeneration_MapElements_AnimateWhenCharacterMovedThrough__PlayAnimation
               (World_MapGeneration_MapElements_AnimateWhenCharacterMovedThrough_o *__this,
               bool isInShrub,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_Animator_o *obj;
  longlong lVar2;
  code *pcVar3;
  undefined7 in_register_00000011;
  
  if (cRam0000000184bde07b == '\0') {
    il2cpp_init_metadata(&World_MapGeneration_MapElements_AnimateWhenCharacterMovedThrough_TypeInfo,
                  CONCAT71(in_register_00000011,isInShrub));
    cRam0000000184bde07b = '\x01';
  }
  obj = this->_animator;
  if (*(int *)&(World_MapGeneration_MapElements_AnimateWhenCharacterMovedThrough_TypeInfo->_2).
               field_0x1c == 0) {
    func_0x00018044fe60(World_MapGeneration_MapElements_AnimateWhenCharacterMovedThrough_TypeInfo);
  }
  if (obj != (UnityEngine_Animator_o *)0x0) {
    iVar1 = World_MapGeneration_MapElements_AnimateWhenCharacterMovedThrough_TypeInfo->static_fields
            ->MOVED_THROUGH_ANIM_HASH;
    if (DAT_184bf0932 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Animator>__,
                    iVar1,isInShrub,0);
      DAT_184bf0932 = '\x01';
    }
    if (obj != (UnityEngine_Animator_o *)0x0) {
      lVar2 = (obj->fields).super.super.super.m_CachedPtr;
      if (lVar2 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)obj);
      }
      if (_DAT_184bf0ac8 == (code *)0x0) {
        _DAT_184bf0ac8 = (code *)FUN_18044fe30(&UNK_183ab8c50);
      }
                                              (*_DAT_184bf0ac8)(lVar2,iVar1,isInShrub);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x640710


void World_MapGeneration_MapElements_AnimateWhenCharacterMovedThrough___ctor
               (World_MapGeneration_MapElements_AnimateWhenCharacterMovedThrough_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_HashSet_object__o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (System_Collections_Generic_HashSet_object__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<Collider2D>_TypeInfo);
  System_Collections_Generic_HashSet<object>___ctor
            (__this_00,_Method_System_Collections_Generic_HashSet<Collider2D>__ctor__);
  this->_interactingCharacters =
       (System_Collections_Generic_HashSet_Collider2D__o *)__this_00;
  func_0x00018044ee10(&this->_interactingCharacters,__this_00);
  return;
}


// RVA 0x6406c0


void World_MapGeneration_MapElements_AnimateWhenCharacterMovedThrough___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_IsInShrub);
  World_MapGeneration_MapElements_AnimateWhenCharacterMovedThrough_TypeInfo->static_fields->
  MOVED_THROUGH_ANIM_HASH = iVar1;
  return;
}


