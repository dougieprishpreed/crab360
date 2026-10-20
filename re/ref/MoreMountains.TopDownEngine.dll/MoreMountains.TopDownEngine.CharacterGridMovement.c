// RVA 0x209e4e0


UnityEngine_Vector3Int_o *
MoreMountains_TopDownEngine_CharacterGridMovement__get_CurrentGridPosition
          (UnityEngine_Vector3Int_o *__return_storage_ptr__,
          MoreMountains_TopDownEngine_CharacterGridMovement_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  
  iVar1 = this->_CurrentGridPosition_k__BackingField.fields.m_Z;
  iVar2 = this->_CurrentGridPosition_k__BackingField.fields.m_Y;
  (__return_storage_ptr__->fields).m_X =
       this->_CurrentGridPosition_k__BackingField.fields.m_X;
  (__return_storage_ptr__->fields).m_Y = iVar2;
  (__return_storage_ptr__->fields).m_Z = iVar1;
  return __return_storage_ptr__;
}


// RVA 0x209e520


void MoreMountains_TopDownEngine_CharacterGridMovement__set_CurrentGridPosition
               (MoreMountains_TopDownEngine_CharacterGridMovement_o *__this,
               UnityEngine_Vector3Int_o *value,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  
  iVar2 = (value->fields).m_Y;
  iVar1 = (value->fields).m_Z;
  this->_CurrentGridPosition_k__BackingField.fields.m_X = (value->fields).m_X;
  this->_CurrentGridPosition_k__BackingField.fields.m_Y = iVar2;
  this->_CurrentGridPosition_k__BackingField.fields.m_Z = iVar1;
  return;
}


// RVA 0x209e500


UnityEngine_Vector3Int_o *
MoreMountains_TopDownEngine_CharacterGridMovement__get_TargetGridPosition
          (UnityEngine_Vector3Int_o *__return_storage_ptr__,
          MoreMountains_TopDownEngine_CharacterGridMovement_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  
  iVar1 = this->_TargetGridPosition_k__BackingField.fields.m_Z;
  iVar2 = this->_TargetGridPosition_k__BackingField.fields.m_Y;
  (__return_storage_ptr__->fields).m_X =
       this->_TargetGridPosition_k__BackingField.fields.m_X;
  (__return_storage_ptr__->fields).m_Y = iVar2;
  (__return_storage_ptr__->fields).m_Z = iVar1;
  return __return_storage_ptr__;
}


// RVA 0x209e540


void MoreMountains_TopDownEngine_CharacterGridMovement__set_TargetGridPosition
               (MoreMountains_TopDownEngine_CharacterGridMovement_o *__this,
               UnityEngine_Vector3Int_o *value,MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  
  iVar2 = (value->fields).m_Y;
  iVar1 = (value->fields).m_Z;
  this->_TargetGridPosition_k__BackingField.fields.m_X = (value->fields).m_X;
  this->_TargetGridPosition_k__BackingField.fields.m_Y = iVar2;
  this->_TargetGridPosition_k__BackingField.fields.m_Z = iVar1;
  return;
}


// RVA 0x209e0b0


void MoreMountains_TopDownEngine_CharacterGridMovement__SetMovement
               (MoreMountains_TopDownEngine_CharacterGridMovement_o *__this,
               UnityEngine_Vector2_o newMovement,MethodInfo *method)

{
  float fStackX_c;
  
  fStackX_c = newMovement.fields.y;
  this->_verticalMovement = fStackX_c;
  this->_horizontalMovement = newMovement.fields.x;
  return;
}


// RVA 0x209d5e0


void MoreMountains_TopDownEngine_CharacterGridMovement__LeftOneCell
               (MoreMountains_TopDownEngine_CharacterGridMovement_o *__this,MethodInfo *method)

{
  UnityEngine_Object_Fields UVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  System_NullReferenceException_o *__this_00;
  undefined8 uVar5;
  System_ArgumentException_o *__this_01;
  System_String_o *pSVar6;
  
  lVar4 = (*(__this->klass->vtable)._48_OneCell.methodPtr)
                    (__this,(UnityEngine_Vector2_TypeInfo->static_fields->leftVector).fields);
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
  if (__this != (MoreMountains_TopDownEngine_CharacterGridMovement_o *)0x0) {
    UVar1.m_CachedPtr = this->super.super.super.super.super.super.m_CachedPtr;
    if (UVar1.m_CachedPtr == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                ((Il2CppObject *)__this,_Str_obj);
    }
    if (_DAT_184bf3238 == (code *)0x0) {
      _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
    }
    cVar3 = (*_DAT_184bf3238)(UVar1.m_CachedPtr);
    if (cVar3 != '\0') {
      if (DAT_184bf31d7 == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                     );
        DAT_184bf31d7 = '\x01';
      }
      UVar1.m_CachedPtr = this->super.super.super.super.super.super.m_CachedPtr;
      if (UVar1.m_CachedPtr == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)__this);
      }
      if (_DAT_184bf3248 == (code *)0x0) {
        _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
      }
                                              (*_DAT_184bf3248)(UVar1.m_CachedPtr,lVar4);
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


// RVA 0x209dd80


void MoreMountains_TopDownEngine_CharacterGridMovement__RightOneCell
               (MoreMountains_TopDownEngine_CharacterGridMovement_o *__this,MethodInfo *method)

{
  UnityEngine_Object_Fields UVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  System_NullReferenceException_o *__this_00;
  undefined8 uVar5;
  System_ArgumentException_o *__this_01;
  System_String_o *pSVar6;
  
  lVar4 = (*(__this->klass->vtable)._48_OneCell.methodPtr)
                    (__this,(UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields);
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
  if (__this != (MoreMountains_TopDownEngine_CharacterGridMovement_o *)0x0) {
    UVar1.m_CachedPtr = this->super.super.super.super.super.super.m_CachedPtr;
    if (UVar1.m_CachedPtr == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                ((Il2CppObject *)__this,_Str_obj);
    }
    if (_DAT_184bf3238 == (code *)0x0) {
      _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
    }
    cVar3 = (*_DAT_184bf3238)(UVar1.m_CachedPtr);
    if (cVar3 != '\0') {
      if (DAT_184bf31d7 == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                     );
        DAT_184bf31d7 = '\x01';
      }
      UVar1.m_CachedPtr = this->super.super.super.super.super.super.m_CachedPtr;
      if (UVar1.m_CachedPtr == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)__this);
      }
      if (_DAT_184bf3248 == (code *)0x0) {
        _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
      }
                                              (*_DAT_184bf3248)(UVar1.m_CachedPtr,lVar4);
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


// RVA 0x209e150


void MoreMountains_TopDownEngine_CharacterGridMovement__UpOneCell
               (MoreMountains_TopDownEngine_CharacterGridMovement_o *__this,MethodInfo *method)

{
  UnityEngine_Object_Fields UVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  System_NullReferenceException_o *__this_00;
  undefined8 uVar5;
  System_ArgumentException_o *__this_01;
  System_String_o *pSVar6;
  
  lVar4 = (*(__this->klass->vtable)._48_OneCell.methodPtr)
                    (__this,(UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields);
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
  if (__this != (MoreMountains_TopDownEngine_CharacterGridMovement_o *)0x0) {
    UVar1.m_CachedPtr = this->super.super.super.super.super.super.m_CachedPtr;
    if (UVar1.m_CachedPtr == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                ((Il2CppObject *)__this,_Str_obj);
    }
    if (_DAT_184bf3238 == (code *)0x0) {
      _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
    }
    cVar3 = (*_DAT_184bf3238)(UVar1.m_CachedPtr);
    if (cVar3 != '\0') {
      if (DAT_184bf31d7 == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                     );
        DAT_184bf31d7 = '\x01';
      }
      UVar1.m_CachedPtr = this->super.super.super.super.super.super.m_CachedPtr;
      if (UVar1.m_CachedPtr == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)__this);
      }
      if (_DAT_184bf3248 == (code *)0x0) {
        _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
      }
                                              (*_DAT_184bf3248)(UVar1.m_CachedPtr,lVar4);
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


// RVA 0x209c670


void MoreMountains_TopDownEngine_CharacterGridMovement__DownOneCell
               (MoreMountains_TopDownEngine_CharacterGridMovement_o *__this,MethodInfo *method)

{
  UnityEngine_Object_Fields UVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  System_NullReferenceException_o *__this_00;
  undefined8 uVar5;
  System_ArgumentException_o *__this_01;
  System_String_o *pSVar6;
  
  lVar4 = (*(__this->klass->vtable)._48_OneCell.methodPtr)
                    (__this,(UnityEngine_Vector2_TypeInfo->static_fields->downVector).fields);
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
  if (__this != (MoreMountains_TopDownEngine_CharacterGridMovement_o *)0x0) {
    UVar1.m_CachedPtr = this->super.super.super.super.super.super.m_CachedPtr;
    if (UVar1.m_CachedPtr == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                ((Il2CppObject *)__this,_Str_obj);
    }
    if (_DAT_184bf3238 == (code *)0x0) {
      _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
    }
    cVar3 = (*_DAT_184bf3238)(UVar1.m_CachedPtr);
    if (cVar3 != '\0') {
      if (DAT_184bf31d7 == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                     );
        DAT_184bf31d7 = '\x01';
      }
      UVar1.m_CachedPtr = this->super.super.super.super.super.super.m_CachedPtr;
      if (UVar1.m_CachedPtr == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)__this);
      }
      if (_DAT_184bf3248 == (code *)0x0) {
        _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
      }
                                              (*_DAT_184bf3248)(UVar1.m_CachedPtr,lVar4);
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


// RVA 0x209d7a0


System_Collections_IEnumerator_o *
MoreMountains_TopDownEngine_CharacterGridMovement__OneCell
          (MoreMountains_TopDownEngine_CharacterGridMovement_o *__this,
          UnityEngine_Vector2_o direction,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  float fStack_24;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 MoreMountains_TopDownEngine_CharacterGridMovement_<OneCell>d__68_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,method);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  fStack_24 = direction.fields.y;
  *(float *)&__this_00[2].monitor = direction.fields.x;
  *(float *)((longlong)&__this_00[2].monitor + 4) = fStack_24;
  return __this_00;
}


// RVA 0x209d650


void MoreMountains_TopDownEngine_CharacterGridMovement__Left
               (MoreMountains_TopDownEngine_CharacterGridMovement_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._43_SetMovement.methodPtr)
            (__this,(UnityEngine_Vector2_TypeInfo->static_fields->leftVector).fields,
             (__this->klass->vtable)._43_SetMovement.method);
  return;
}


// RVA 0x209ddf0


void MoreMountains_TopDownEngine_CharacterGridMovement__Right
               (MoreMountains_TopDownEngine_CharacterGridMovement_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._43_SetMovement.methodPtr)
            (__this,(UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields,
             (__this->klass->vtable)._43_SetMovement.method);
  return;
}


// RVA 0x209e1c0


void MoreMountains_TopDownEngine_CharacterGridMovement__Up
               (MoreMountains_TopDownEngine_CharacterGridMovement_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._43_SetMovement.methodPtr)
            (__this,(UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields,
             (__this->klass->vtable)._43_SetMovement.method);
  return;
}


// RVA 0x209c6e0


void MoreMountains_TopDownEngine_CharacterGridMovement__Down
               (MoreMountains_TopDownEngine_CharacterGridMovement_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._43_SetMovement.methodPtr)
            (__this,(UnityEngine_Vector2_TypeInfo->static_fields->downVector).fields,
             (__this->klass->vtable)._43_SetMovement.method);
  return;
}


// RVA 0x209e0d0


void MoreMountains_TopDownEngine_CharacterGridMovement__StopMovement
               (MoreMountains_TopDownEngine_CharacterGridMovement_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._43_SetMovement.methodPtr)
            (__this,(UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields,
             (__this->klass->vtable)._43_SetMovement.method);
  return;
}


// RVA 0x209d410


void MoreMountains_TopDownEngine_CharacterGridMovement__Initialization
               (MoreMountains_TopDownEngine_CharacterGridMovement_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_TopDownController_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_GameObject_o *this;
  UnityEngine_Object_o *x;
  
  if (cRam0000000184be71c5 == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<TopDownController2D>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be71c5 = '\x01';
  }
  MoreMountains_TopDownEngine_CharacterAbility__Initialization
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  pMVar1 = this->super._controller;
  this->DimensionMode = 1;
  if (pMVar1 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
    this = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)pMVar1);
    x = (UnityEngine_Object_o *)
        MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                  (this,
                   _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<TopDownController2D>__
                  );
    bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      pMVar1 = this->super._controller;
      this->DimensionMode = 0;
      if (pMVar1 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0)
      goto code_r0x00018209d508;
      (pMVar1->fields).FreeMovement = false;
    }
    pMVar1 = this->super._controller;
    if (pMVar1 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
      (pMVar1->fields).PerformCardinalObstacleRaycastDetection = true;
      this->_bufferedDirection = 0;
      return;
    }
  }
code_r0x00018209d508:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x209db80


void MoreMountains_TopDownEngine_CharacterGridMovement__RegisterFirstPosition
               (MoreMountains_TopDownEngine_CharacterGridMovement_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  int32_t iVar3;
  code *pcVar4;
  float fVar5;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar6;
  Il2CppObject *pIVar7;
  undefined8 *puVar8;
  UnityEngine_GameObject_o *pUVar9;
  UnityEngine_Vector3_Fields UStack_28;
  undefined1 auStack_18 [16];
  
  if (this->_firstPositionRegistered != false) {
    return;
  }
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar6 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)&UStack_28,__this_00);
    fVar2 = (pUVar6->fields).z;
    fVar5 = (pUVar6->fields).y;
    this->_endWorldPosition.fields.x = (pUVar6->fields).x;
    this->_endWorldPosition.fields.y = fVar5;
    this->_endWorldPosition.fields.z = fVar2;
    pIVar7 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                       (_Method_MoreMountains_Tools_MMSingleton<GridManager>_get_Instance__);
    if (pIVar7 != (Il2CppObject *)0x0) {
      UStack_28.z = this->_endWorldPosition.fields.z;
      UStack_28.x = this->_endWorldPosition.fields.x;
      UStack_28.y = this->_endWorldPosition.fields.y;
      puVar8 = (undefined8 *)
               (*pIVar7->klass->vtable[0xd].methodPtr)
                         (auStack_18,pIVar7,&UStack_28,pIVar7->klass->vtable[0xd].method);
      iVar3 = *(int32_t *)(puVar8 + 1);
      uVar1 = *puVar8;
      this->_lastOccupiedCellCoordinates.fields.m_X = (int)uVar1;
      this->_lastOccupiedCellCoordinates.fields.m_Y = (int)((ulonglong)uVar1 >> 0x20);
      this->CurrentCellCoordinates.fields.m_X = (int)uVar1;
      this->CurrentCellCoordinates.fields.m_Y = (int)((ulonglong)uVar1 >> 0x20);
      this->_lastOccupiedCellCoordinates.fields.m_Z = iVar3;
      this->CurrentCellCoordinates.fields.m_Z = iVar3;
      pIVar7 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                         (_Method_MoreMountains_Tools_MMSingleton<GridManager>_get_Instance__);
      if (pIVar7 != (Il2CppObject *)0x0) {
        UStack_28.y = (float)this->_lastOccupiedCellCoordinates.fields.m_Y;
        UStack_28.x = (float)this->_lastOccupiedCellCoordinates.fields.m_X;
        UStack_28.z = (float)this->_lastOccupiedCellCoordinates.fields.m_Z;
        (*pIVar7->klass->vtable[9].methodPtr)(pIVar7,&UStack_28,pIVar7->klass->vtable[9].method);
        pIVar7 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                           (_Method_MoreMountains_Tools_MMSingleton<GridManager>_get_Instance__);
        pUVar9 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
        if (pIVar7 != (Il2CppObject *)0x0) {
          UStack_28.z = (float)this->_lastOccupiedCellCoordinates.fields.m_Z;
          UStack_28.x = (float)this->_lastOccupiedCellCoordinates.fields.m_X;
          UStack_28.y = (float)this->_lastOccupiedCellCoordinates.fields.m_Y;
          (*pIVar7->klass->vtable[0xc].methodPtr)
                    (pIVar7,pUVar9,&UStack_28,pIVar7->klass->vtable[0xc].method);
          pIVar7 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                             (_Method_MoreMountains_Tools_MMSingleton<GridManager>_get_Instance__);
          pUVar9 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
          if (pIVar7 != (Il2CppObject *)0x0) {
            UStack_28.z = (float)this->_lastOccupiedCellCoordinates.fields.m_Z;
            UStack_28.x = (float)this->_lastOccupiedCellCoordinates.fields.m_X;
            UStack_28.y = (float)this->_lastOccupiedCellCoordinates.fields.m_Y;
            (*pIVar7->klass->vtable[0xb].methodPtr)
                      (pIVar7,pUVar9,&UStack_28,pIVar7->klass->vtable[0xb].method);
            this->_firstPositionRegistered = true;
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x209de50


void MoreMountains_TopDownEngine_CharacterGridMovement__SetCurrentWorldPositionAsNewPosition
               (MoreMountains_TopDownEngine_CharacterGridMovement_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  int32_t iVar3;
  code *pcVar4;
  float fVar5;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar6;
  Il2CppObject *pIVar7;
  undefined8 *puVar8;
  UnityEngine_GameObject_o *pUVar9;
  UnityEngine_Vector3_Fields UStack_28;
  undefined1 auStack_18 [16];
  
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar6 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)&UStack_28,__this_00);
    fVar2 = (pUVar6->fields).z;
    fVar5 = (pUVar6->fields).y;
    this->_endWorldPosition.fields.x = (pUVar6->fields).x;
    this->_endWorldPosition.fields.y = fVar5;
    this->_endWorldPosition.fields.z = fVar2;
    pIVar7 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                       (_Method_MoreMountains_Tools_MMSingleton<GridManager>_get_Instance__);
    if (pIVar7 != (Il2CppObject *)0x0) {
      UStack_28.y = (float)this->_lastOccupiedCellCoordinates.fields.m_Y;
      UStack_28.x = (float)this->_lastOccupiedCellCoordinates.fields.m_X;
      UStack_28.z = (float)this->_lastOccupiedCellCoordinates.fields.m_Z;
      (*pIVar7->klass->vtable[10].methodPtr)(pIVar7,&UStack_28,pIVar7->klass->vtable[10].method);
      pIVar7 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                         (_Method_MoreMountains_Tools_MMSingleton<GridManager>_get_Instance__);
      if (pIVar7 != (Il2CppObject *)0x0) {
        UStack_28.z = this->_endWorldPosition.fields.z;
        UStack_28.x = this->_endWorldPosition.fields.x;
        UStack_28.y = this->_endWorldPosition.fields.y;
        puVar8 = (undefined8 *)
                 (*pIVar7->klass->vtable[0xd].methodPtr)
                           (auStack_18,pIVar7,&UStack_28,pIVar7->klass->vtable[0xd].method);
        iVar3 = *(int32_t *)(puVar8 + 1);
        uVar1 = *puVar8;
        this->_lastOccupiedCellCoordinates.fields.m_X = (int)uVar1;
        this->_lastOccupiedCellCoordinates.fields.m_Y = (int)((ulonglong)uVar1 >> 0x20);
        this->CurrentCellCoordinates.fields.m_X = (int)uVar1;
        this->CurrentCellCoordinates.fields.m_Y = (int)((ulonglong)uVar1 >> 0x20);
        this->_lastOccupiedCellCoordinates.fields.m_Z = iVar3;
        this->CurrentCellCoordinates.fields.m_Z = iVar3;
        pIVar7 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                           (_Method_MoreMountains_Tools_MMSingleton<GridManager>_get_Instance__);
        if (pIVar7 != (Il2CppObject *)0x0) {
          UStack_28.y = (float)this->_lastOccupiedCellCoordinates.fields.m_Y;
          UStack_28.x = (float)this->_lastOccupiedCellCoordinates.fields.m_X;
          UStack_28.z = (float)this->_lastOccupiedCellCoordinates.fields.m_Z;
          (*pIVar7->klass->vtable[9].methodPtr)(pIVar7,&UStack_28,pIVar7->klass->vtable[9].method);
          pIVar7 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                             (_Method_MoreMountains_Tools_MMSingleton<GridManager>_get_Instance__);
          pUVar9 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
          if (pIVar7 != (Il2CppObject *)0x0) {
            UStack_28.z = (float)this->_lastOccupiedCellCoordinates.fields.m_Z;
            UStack_28.x = (float)this->_lastOccupiedCellCoordinates.fields.m_X;
            UStack_28.y = (float)this->_lastOccupiedCellCoordinates.fields.m_Y;
            (*pIVar7->klass->vtable[0xc].methodPtr)
                      (pIVar7,pUVar9,&UStack_28,pIVar7->klass->vtable[0xc].method);
            pIVar7 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                               (_Method_MoreMountains_Tools_MMSingleton<GridManager>_get_Instance__)
            ;
            pUVar9 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this);
            if (pIVar7 != (Il2CppObject *)0x0) {
              UStack_28.z = (float)this->_lastOccupiedCellCoordinates.fields.m_Z;
              UStack_28.x = (float)this->_lastOccupiedCellCoordinates.fields.m_X;
              UStack_28.y = (float)this->_lastOccupiedCellCoordinates.fields.m_Y;
              (*pIVar7->klass->vtable[0xb].methodPtr)
                        (pIVar7,pUVar9,&UStack_28,pIVar7->klass->vtable[0xb].method);
              this->_firstPositionRegistered = true;
              return;
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x209d830


void MoreMountains_TopDownEngine_CharacterGridMovement__ProcessAbility
               (MoreMountains_TopDownEngine_CharacterGridMovement_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o *pMVar1;
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar2;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar3;
  code *pcVar4;
  int iVar5;
  Il2CppObject *pIVar6;
  undefined8 uStack_18;
  float fStack_10;
  
  pMVar1 = this->super._character;
  if ((pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) &&
     (pMVar2 = (pMVar1->fields).ConditionState,
     pMVar2 != (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0)) {
    iVar5 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
    if (iVar5 != 2) {
      pMVar1 = this->super._character;
      if ((pMVar1 == (MoreMountains_TopDownEngine_Character_o *)0x0) ||
         (pMVar2 = (pMVar1->fields).ConditionState,
         pMVar2 == (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0)
         ) goto code_r0x00018209d991;
      iVar5 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                        (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
      if (iVar5 != 5) {
        (*(__this->klass->vtable)._54_RegisterFirstPosition.methodPtr)
                  (__this,(__this->klass->vtable)._54_RegisterFirstPosition.method);
        pMVar3 = this->super._controller;
        pIVar6 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                           (_Method_MoreMountains_Tools_MMSingleton<GridManager>_get_Instance__);
        if ((pIVar6 == (Il2CppObject *)0x0) ||
           (pMVar3 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0))
        goto code_r0x00018209d991;
        uStack_18._0_4_ = this->ObstacleDetectionOffset.fields.x;
        uStack_18._4_4_ = this->ObstacleDetectionOffset.fields.y;
        fStack_10 = this->ObstacleDetectionOffset.fields.z;
        (*(pMVar3->klass->vtable)._30_DetectObstacles.methodPtr)
                  (pMVar3,*(undefined4 *)&pIVar6[2].monitor,&uStack_18,
                   (pMVar3->klass->vtable)._30_DetectObstacles.method);
        (*(__this->klass->vtable)._56_DetermineInputDirection.methodPtr)
                  (__this,(__this->klass->vtable)._56_DetermineInputDirection.method);
        (*(__this->klass->vtable)._58_ApplyAcceleration.methodPtr)
                  (__this,(__this->klass->vtable)._58_ApplyAcceleration.method);
        (*(__this->klass->vtable)._59_HandleMovement.methodPtr)
                  (__this,(__this->klass->vtable)._59_HandleMovement.method);
        (*(__this->klass->vtable)._64_HandleState.methodPtr)
                  (__this,(__this->klass->vtable)._64_HandleState.method);
      }
    }
    return;
  }
code_r0x00018209d991:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x209c780


void MoreMountains_TopDownEngine_CharacterGridMovement__HandleInput
               (MoreMountains_TopDownEngine_CharacterGridMovement_o *__this,MethodInfo *method)

{
  char cVar1;
  float fVar2;
  
  cVar1 = (*(__this->klass->vtable)._4_get_AbilityAuthorized.methodPtr)
                    (__this,(__this->klass->vtable)._4_get_AbilityAuthorized.method);
  if ((cVar1 != '\0') && (this->InputMode == 0)) {
    fVar2 = this->super._horizontalInput;
    if (this->NormalizedInput != false) {
      fVar2 = (float)FUN_180008e40();
    }
    this->_horizontalMovement = fVar2;
    fVar2 = this->super._verticalInput;
    if (this->NormalizedInput != false) {
      fVar2 = (float)FUN_180008e40();
    }
    this->_verticalMovement = fVar2;
  }
  return;
}


// RVA 0x209c1b0


void MoreMountains_TopDownEngine_CharacterGridMovement__DetermineInputDirection
               (MoreMountains_TopDownEngine_CharacterGridMovement_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  float fVar4;
  
  fVar2 = this->IdleThreshold;
  if ((ABS(this->_horizontalMovement) <= fVar2) &&
     (ABS(this->_verticalMovement) <= fVar2)) {
    (*(__this->klass->vtable)._57_Stop.methodPtr)
              ((ulonglong)(uint)fVar2,(ulonglong)(uint)this->_newDirection,
               (__this->klass->vtable)._57_Stop.method);
    this->_newDirection = 0;
    pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
    fVar4 = (pUVar3->zeroVector).fields.y;
    fVar2 = (pUVar3->zeroVector).fields.z;
    this->_inputMovement.fields.x = (pUVar3->zeroVector).fields.x;
    this->_inputMovement.fields.y = fVar4;
    this->_inputMovement.fields.z = fVar2;
  }
  pfVar1 = &this->_horizontalMovement;
  if ((*pfVar1 <= 0.0 && *pfVar1 != 0.0) && (this->_leftPressedLastFrame == false)) {
    this->_newDirection = 3;
    pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
    fVar4 = (pUVar3->leftVector).fields.y;
    fVar2 = (pUVar3->leftVector).fields.z;
    this->_inputMovement.fields.x = (pUVar3->leftVector).fields.x;
    this->_inputMovement.fields.y = fVar4;
    this->_inputMovement.fields.z = fVar2;
  }
  if ((0.0 < this->_horizontalMovement) &&
     (this->_rightPressedLastFrame == false)) {
    this->_newDirection = 4;
    pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
    fVar4 = (pUVar3->rightVector).fields.y;
    fVar2 = (pUVar3->rightVector).fields.z;
    this->_inputMovement.fields.x = (pUVar3->rightVector).fields.x;
    this->_inputMovement.fields.y = fVar4;
    this->_inputMovement.fields.z = fVar2;
  }
  pfVar1 = &this->_verticalMovement;
  if ((*pfVar1 <= 0.0 && *pfVar1 != 0.0) && (this->_downPressedLastFrame == false)) {
    this->_newDirection = 2;
    pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
    fVar4 = (pUVar3->downVector).fields.y;
    fVar2 = (pUVar3->downVector).fields.z;
    this->_inputMovement.fields.x = (pUVar3->downVector).fields.x;
    this->_inputMovement.fields.y = fVar4;
    this->_inputMovement.fields.z = fVar2;
  }
  if ((0.0 < this->_verticalMovement) && (this->_upPressedLastFrame == false))
  {
    this->_newDirection = 1;
    pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
    fVar4 = (pUVar3->upVector).fields.y;
    fVar2 = (pUVar3->upVector).fields.z;
    this->_inputMovement.fields.x = (pUVar3->upVector).fields.x;
    this->_inputMovement.fields.y = fVar4;
    this->_inputMovement.fields.z = fVar2;
  }
  if ((this->_horizontalMovement == 0.0) &&
     ((this->_leftPressedLastFrame != false ||
      (this->_rightPressedLastFrame != false)))) {
    this->_newDirection = 0;
  }
  if ((this->_verticalMovement == 0.0) &&
     ((this->_downPressedLastFrame != false ||
      (this->_upPressedLastFrame != false)))) {
    this->_newDirection = 0;
  }
  if (this->_newDirection == 0) {
    pfVar1 = &this->_horizontalMovement;
    if (*pfVar1 <= 0.0 && *pfVar1 != 0.0) {
      this->_newDirection = 3;
      pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
      fVar4 = (pUVar3->leftVector).fields.y;
      fVar2 = (pUVar3->leftVector).fields.z;
      this->_inputMovement.fields.x = (pUVar3->leftVector).fields.x;
      this->_inputMovement.fields.y = fVar4;
      this->_inputMovement.fields.z = fVar2;
    }
    if (0.0 < this->_horizontalMovement) {
      this->_newDirection = 4;
      pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
      fVar4 = (pUVar3->rightVector).fields.y;
      fVar2 = (pUVar3->rightVector).fields.z;
      this->_inputMovement.fields.x = (pUVar3->rightVector).fields.x;
      this->_inputMovement.fields.y = fVar4;
      this->_inputMovement.fields.z = fVar2;
    }
    pfVar1 = &this->_verticalMovement;
    if (*pfVar1 <= 0.0 && *pfVar1 != 0.0) {
      this->_newDirection = 2;
      pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
      fVar4 = (pUVar3->downVector).fields.y;
      fVar2 = (pUVar3->downVector).fields.z;
      this->_inputMovement.fields.x = (pUVar3->downVector).fields.x;
      this->_inputMovement.fields.y = fVar4;
      this->_inputMovement.fields.z = fVar2;
    }
    if (0.0 < this->_verticalMovement) {
      this->_newDirection = 1;
      pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
      fVar4 = (pUVar3->upVector).fields.y;
      fVar2 = (pUVar3->upVector).fields.z;
      this->_inputMovement.fields.x = (pUVar3->upVector).fields.x;
      this->_inputMovement.fields.y = fVar4;
      this->_inputMovement.fields.z = fVar2;
    }
  }
  pfVar1 = &this->_horizontalMovement;
  this->_inputDirection = this->_newDirection;
  this->_leftPressedLastFrame = *pfVar1 <= 0.0 && *pfVar1 != 0.0;
  pfVar1 = &this->_verticalMovement;
  this->_rightPressedLastFrame = 0.0 < this->_horizontalMovement;
  this->_downPressedLastFrame = *pfVar1 <= 0.0 && *pfVar1 != 0.0;
  this->_upPressedLastFrame = 0.0 < this->_verticalMovement;
  return;
}


// RVA 0x209e130


void MoreMountains_TopDownEngine_CharacterGridMovement__Stop
               (MoreMountains_TopDownEngine_CharacterGridMovement_o *__this,int32_t direction,
               MethodInfo *method)

{
  if (direction != 0) {
    this->_bufferedDirection = direction;
    this->_stopBuffered = true;
  }
  return;
}


// RVA 0x209bcf0


void MoreMountains_TopDownEngine_CharacterGridMovement__ApplyAcceleration
               (MoreMountains_TopDownEngine_CharacterGridMovement_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if ((this->_currentDirection != 0) &&
     (fVar3 = this->MaximumSpeedMultiplier * this->MaximumSpeed,
     pfVar1 = &this->CurrentSpeed, *pfVar1 <= fVar3 && fVar3 != *pfVar1)) {
    fVar3 = this->Acceleration;
    fVar2 = this->AccelerationMultiplier;
    fVar5 = this->CurrentSpeed;
    fVar4 = UnityEngine_Time__get_deltaTime();
    fVar6 = this->MaximumSpeedMultiplier * this->MaximumSpeed;
    fVar5 = fVar4 * fVar2 * fVar3 + fVar5;
    if (fVar5 < 0.0) {
      fVar6 = 0.0;
    }
    else if (fVar5 <= fVar6) {
      this->CurrentSpeed = fVar5;
      return;
    }
    this->CurrentSpeed = fVar6;
  }
  return;
}


// RVA 0x209c7f0


void MoreMountains_TopDownEngine_CharacterGridMovement__HandleMovement
               (MoreMountains_TopDownEngine_CharacterGridMovement_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  int32_t iVar4;
  MoreMountains_TopDownEngine_CharacterGridMovement_c *pMVar5;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar6;
  UnityEngine_Vector3_StaticFields *pUVar7;
  code *pcVar8;
  bool bVar9;
  char cVar10;
  UnityEngine_Object_o *pUVar11;
  int *piVar12;
  UnityEngine_Transform_o *pUVar13;
  UnityEngine_Vector3_o *pUVar14;
  Il2CppObject *pIVar15;
  UnityEngine_GameObject_o *pUVar16;
  Il2CppObject *pIVar17;
  undefined8 *puVar18;
  float fVar19;
  float fVar20;
  double dVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  UnityEngine_Vector3_Fields UStack_d8;
  UnityEngine_Vector3_Fields aUStack_c8 [14];
  
  pMVar5 = __this->klass;
  this->_perfectTile = false;
  this->PerfectTile = false;
  (*(pMVar5->vtable)._60_ProcessBuffer.methodPtr)(__this);
  if (this->_movingToNextGridUnit == false) {
    this->PerfectTile = true;
    if (this->_movementInterruptionBuffered != false) {
      this->_movementInterruptionBuffered = false;
      this->_perfectTile = true;
      return;
    }
    if (this->_bufferedDirection == 0) {
      this->_currentDirection = 0;
      this->_bufferedDirection = 0;
      this->_agentMoving = false;
      this->CurrentSpeed = 0.0;
    }
    else {
      if (this->_currentDirection != 3) {
code_r0x00018209c918:
        if (this->_currentDirection == 4) {
          pMVar6 = this->super._controller;
          if (pMVar6 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0)
          goto code_r0x00018209d312;
          pUVar11 = (UnityEngine_Object_o *)
                    (*(pMVar6->klass->vtable)._18_get_DetectedObstacleRight.methodPtr)();
          bVar9 = UnityEngine_Object__op_Inequality
                            (pUVar11,(UnityEngine_Object_o *)0x0);
          if (bVar9) goto code_r0x00018209ca12;
        }
        if (this->_currentDirection == 1) {
          pMVar6 = this->super._controller;
          if (pMVar6 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0)
          goto code_r0x00018209d312;
          pUVar11 = (UnityEngine_Object_o *)
                    (*(pMVar6->klass->vtable)._20_get_DetectedObstacleUp.methodPtr)();
          bVar9 = UnityEngine_Object__op_Inequality
                            (pUVar11,(UnityEngine_Object_o *)0x0);
          if (bVar9) goto code_r0x00018209ca12;
        }
        if (this->_currentDirection == 2) {
          pMVar6 = this->super._controller;
          if (pMVar6 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0)
          goto code_r0x00018209d312;
          pUVar11 = (UnityEngine_Object_o *)
                    (*(pMVar6->klass->vtable)._22_get_DetectedObstacleDown.methodPtr)();
          bVar9 = UnityEngine_Object__op_Inequality
                            (pUVar11,(UnityEngine_Object_o *)0x0);
          if (bVar9) goto code_r0x00018209ca12;
        }
        if (this->_bufferedDirection == 3) {
          pMVar6 = this->super._controller;
          if (pMVar6 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0)
          goto code_r0x00018209d312;
          pUVar11 = (UnityEngine_Object_o *)
                    (*(pMVar6->klass->vtable)._16_get_DetectedObstacleLeft.methodPtr)();
          bVar9 = UnityEngine_Object__op_Inequality
                            (pUVar11,(UnityEngine_Object_o *)0x0);
          if (bVar9) goto code_r0x00018209ca79;
code_r0x00018209cb73:
          this->_currentDirection = this->_bufferedDirection;
        }
        else {
code_r0x00018209ca79:
          if (this->_bufferedDirection == 4) {
            pMVar6 = this->super._controller;
            if (pMVar6 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0)
            goto code_r0x00018209d312;
            pUVar11 = (UnityEngine_Object_o *)
                      (*(pMVar6->klass->vtable)._18_get_DetectedObstacleRight.methodPtr)();
            bVar9 = UnityEngine_Object__op_Inequality
                              (pUVar11,(UnityEngine_Object_o *)0x0);
            if (!bVar9) goto code_r0x00018209cb73;
          }
          if (this->_bufferedDirection == 1) {
            pMVar6 = this->super._controller;
            if (pMVar6 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0)
            goto code_r0x00018209d312;
            pUVar11 = (UnityEngine_Object_o *)
                      (*(pMVar6->klass->vtable)._20_get_DetectedObstacleUp.methodPtr)();
            bVar9 = UnityEngine_Object__op_Inequality
                              (pUVar11,(UnityEngine_Object_o *)0x0);
            if (!bVar9) goto code_r0x00018209cb73;
          }
          if (this->_bufferedDirection == 2) {
            pMVar6 = this->super._controller;
            if (pMVar6 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0)
            goto code_r0x00018209d312;
            pUVar11 = (UnityEngine_Object_o *)
                      (*(pMVar6->klass->vtable)._22_get_DetectedObstacleDown.methodPtr)();
            bVar9 = UnityEngine_Object__op_Inequality
                              (pUVar11,(UnityEngine_Object_o *)0x0);
            if (!bVar9) goto code_r0x00018209cb73;
          }
        }
        pMVar5 = __this->klass;
        this->_movingToNextGridUnit = true;
        (*(pMVar5->vtable)._61_DetermineEndPosition.methodPtr)
                  (__this,(pMVar5->vtable)._61_DetermineEndPosition.method);
        pIVar15 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                            (_Method_MoreMountains_Tools_MMSingleton<GridManager>_get_Instance__);
        piVar12 = (int *)(*(__this->klass->vtable)._41_get_TargetGridPosition.methodPtr)
                                   (aUStack_c8,__this,
                                    (__this->klass->vtable)._41_get_TargetGridPosition.method);
        if (pIVar15 == (Il2CppObject *)0x0) goto code_r0x00018209d312;
        UStack_d8.y = (float)piVar12[1];
        UStack_d8.x = (float)*piVar12;
        UStack_d8.z = (float)piVar12[2];
        cVar10 = (*pIVar15->klass->vtable[8].methodPtr)
                           (pIVar15,&UStack_d8,pIVar15->klass->vtable[8].method);
        if (cVar10 == '\0') {
          pIVar15 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                              (_Method_MoreMountains_Tools_MMSingleton<GridManager>_get_Instance__);
          if (pIVar15 == (Il2CppObject *)0x0) goto code_r0x00018209d312;
          UStack_d8.y = (float)this->_lastOccupiedCellCoordinates.fields.m_Y;
          UStack_d8.x = (float)this->_lastOccupiedCellCoordinates.fields.m_X;
          UStack_d8.z = (float)this->_lastOccupiedCellCoordinates.fields.m_Z;
          (*pIVar15->klass->vtable[10].methodPtr)
                    (pIVar15,&UStack_d8,pIVar15->klass->vtable[10].method);
          pIVar15 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                              (_Method_MoreMountains_Tools_MMSingleton<GridManager>_get_Instance__);
          pUVar16 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this);
          if (pIVar15 == (Il2CppObject *)0x0) goto code_r0x00018209d312;
          UStack_d8.z = (float)this->_lastOccupiedCellCoordinates.fields.m_Z;
          UStack_d8.x = (float)this->_lastOccupiedCellCoordinates.fields.m_X;
          UStack_d8.y = (float)this->_lastOccupiedCellCoordinates.fields.m_Y;
          (*pIVar15->klass->vtable[0xc].methodPtr)
                    (pIVar15,pUVar16,&UStack_d8,pIVar15->klass->vtable[0xc].method);
          pIVar15 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                              (_Method_MoreMountains_Tools_MMSingleton<GridManager>_get_Instance__);
          pUVar16 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this);
          puVar18 = (undefined8 *)
                    (*(__this->klass->vtable)._41_get_TargetGridPosition.methodPtr)
                              (aUStack_c8,__this,
                               (__this->klass->vtable)._41_get_TargetGridPosition.method);
          if (pIVar15 == (Il2CppObject *)0x0) goto code_r0x00018209d312;
          UStack_d8.z = *(float *)(puVar18 + 1);
          UStack_d8._0_8_ = *puVar18;
          (*pIVar15->klass->vtable[0xb].methodPtr)
                    (pIVar15,pUVar16,&UStack_d8,pIVar15->klass->vtable[0xb].method);
          pIVar15 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                              (_Method_MoreMountains_Tools_MMSingleton<GridManager>_get_Instance__);
          piVar12 = (int *)(*(__this->klass->vtable)._41_get_TargetGridPosition.methodPtr)
                                     (aUStack_c8,__this,
                                      (__this->klass->vtable)._41_get_TargetGridPosition.method);
          if (pIVar15 == (Il2CppObject *)0x0) goto code_r0x00018209d312;
          UStack_d8.y = (float)piVar12[1];
          UStack_d8.x = (float)*piVar12;
          UStack_d8.z = (float)piVar12[2];
          (*pIVar15->klass->vtable[9].methodPtr)
                    (pIVar15,&UStack_d8,pIVar15->klass->vtable[9].method);
          puVar18 = (undefined8 *)
                    (*(__this->klass->vtable)._41_get_TargetGridPosition.methodPtr)
                              (aUStack_c8,__this,
                               (__this->klass->vtable)._41_get_TargetGridPosition.method);
          iVar4 = *(int32_t *)(puVar18 + 1);
          uVar3 = *puVar18;
          pMVar5 = __this->klass;
          this->CurrentCellCoordinates.fields.m_X = (int)uVar3;
          this->CurrentCellCoordinates.fields.m_Y = (int)((ulonglong)uVar3 >> 0x20);
          this->CurrentCellCoordinates.fields.m_Z = iVar4;
          puVar18 = (undefined8 *)
                    (*(pMVar5->vtable)._41_get_TargetGridPosition.methodPtr)
                              (aUStack_c8,__this,(pMVar5->vtable)._41_get_TargetGridPosition.method)
          ;
          uVar3 = *puVar18;
          iVar4 = *(int32_t *)(puVar18 + 1);
          this->_lastOccupiedCellCoordinates.fields.m_X = (int)uVar3;
          this->_lastOccupiedCellCoordinates.fields.m_Y = (int)((ulonglong)uVar3 >> 0x20)
          ;
          this->_lastOccupiedCellCoordinates.fields.m_Z = iVar4;
        }
        else {
          this->_movingToNextGridUnit = false;
          this->_currentDirection = 0;
          this->_bufferedDirection = 0;
          this->_agentMoving = false;
          this->CurrentSpeed = 0.0;
        }
        goto code_r0x00018209cdea;
      }
      pMVar6 = this->super._controller;
      if (pMVar6 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0)
      goto code_r0x00018209d312;
      pUVar11 = (UnityEngine_Object_o *)
                (*(pMVar6->klass->vtable)._16_get_DetectedObstacleLeft.methodPtr)();
      bVar9 = UnityEngine_Object__op_Inequality
                        (pUVar11,(UnityEngine_Object_o *)0x0);
      if (!bVar9) goto code_r0x00018209c918;
code_r0x00018209ca12:
      this->_currentDirection = this->_bufferedDirection;
    }
    pIVar15 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                        (_Method_MoreMountains_Tools_MMSingleton<GridManager>_get_Instance__);
    pUVar16 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this);
    pIVar17 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                        (_Method_MoreMountains_Tools_MMSingleton<GridManager>_get_Instance__);
    if (pIVar17 != (Il2CppObject *)0x0) {
      UStack_d8.z = this->_endWorldPosition.fields.z;
      UStack_d8.x = this->_endWorldPosition.fields.x;
      UStack_d8.y = this->_endWorldPosition.fields.y;
      puVar18 = (undefined8 *)
                (*pIVar17->klass->vtable[0xd].methodPtr)
                          (aUStack_c8,pIVar17,&UStack_d8,pIVar17->klass->vtable[0xd].method);
      if (pIVar15 != (Il2CppObject *)0x0) {
        UStack_d8._0_8_ = *puVar18;
        UStack_d8.z = *(float *)(puVar18 + 1);
        (*pIVar15->klass->vtable[0xc].methodPtr)
                  (pIVar15,pUVar16,&UStack_d8,pIVar15->klass->vtable[0xc].method);
        pIVar15 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                            (_Method_MoreMountains_Tools_MMSingleton<GridManager>_get_Instance__);
        pUVar16 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this);
        pIVar17 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                            (_Method_MoreMountains_Tools_MMSingleton<GridManager>_get_Instance__);
        if (pIVar17 != (Il2CppObject *)0x0) {
          UStack_d8.z = this->_endWorldPosition.fields.z;
          UStack_d8.x = this->_endWorldPosition.fields.x;
          UStack_d8.y = this->_endWorldPosition.fields.y;
          puVar18 = (undefined8 *)
                    (*pIVar17->klass->vtable[0xd].methodPtr)
                              (aUStack_c8,pIVar17,&UStack_d8,pIVar17->klass->vtable[0xd].method);
          if (pIVar15 != (Il2CppObject *)0x0) {
            UStack_d8._0_8_ = *puVar18;
            UStack_d8.z = *(float *)(puVar18 + 1);
            (*pIVar15->klass->vtable[0xb].methodPtr)
                      (pIVar15,pUVar16,&UStack_d8,pIVar15->klass->vtable[0xb].method);
            return;
          }
        }
      }
    }
  }
  else {
code_r0x00018209cdea:
    pIVar15 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                        (_Method_MoreMountains_Tools_MMSingleton<GridManager>_get_Instance__);
    if (pIVar15 != (Il2CppObject *)0x0) {
      UStack_d8.z = this->_endWorldPosition.fields.z;
      UStack_d8.x = this->_endWorldPosition.fields.x;
      UStack_d8.y = this->_endWorldPosition.fields.y;
      puVar18 = (undefined8 *)
                (*pIVar15->klass->vtable[0xd].methodPtr)
                          (aUStack_c8,pIVar15,&UStack_d8,pIVar15->klass->vtable[0xd].method);
      UStack_d8._0_8_ = *puVar18;
      UStack_d8.z = *(float *)(puVar18 + 1);
      (*(__this->klass->vtable)._42_set_TargetGridPosition.methodPtr)(__this);
      pUVar13 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
      if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
        pUVar14 = UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)aUStack_c8,pUVar13);
        fVar23 = this->_endWorldPosition.fields.x;
        fVar25 = this->_endWorldPosition.fields.y;
        fVar20 = this->_endWorldPosition.fields.z;
        fVar22 = (pUVar14->fields).z;
        fVar1 = (pUVar14->fields).x;
        fVar2 = (pUVar14->fields).y;
        fVar19 = UnityEngine_Time__get_deltaTime();
        fVar19 = fVar19 * this->CurrentSpeed;
        fVar26 = fVar23 - fVar1;
        fVar28 = fVar20 - fVar22;
        fVar27 = fVar25 - fVar2;
        fVar24 = fVar27 * fVar27 + fVar26 * fVar26 + fVar28 * fVar28;
        if ((fVar24 != 0.0) && ((fVar19 < 0.0 || (fVar19 * fVar19 < fVar24)))) {
          if ((double)fVar24 < 0.0) {
            dVar21 = (double)FUN_1804e2a60();
          }
          else {
            dVar21 = SQRT((double)fVar24);
          }
          fVar20 = (float)dVar21;
          fVar23 = (fVar26 / fVar20) * fVar19 + fVar1;
          fVar25 = (fVar27 / fVar20) * fVar19 + fVar2;
          fVar20 = (fVar28 / fVar20) * fVar19 + fVar22;
        }
        fVar22 = this->_endWorldPosition.fields.x;
        fVar1 = this->_endWorldPosition.fields.y;
        fVar2 = this->_endWorldPosition.fields.z;
        pUVar13 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
        if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
          pUVar14 = UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)aUStack_c8,pUVar13);
          fVar19 = (pUVar14->fields).y;
          UStack_d8.z = fVar2 - (pUVar14->fields).z;
          this->_lastCurrentDirection.fields.x = fVar22 - (pUVar14->fields).x;
          this->_lastCurrentDirection.fields.y = fVar1 - fVar19;
          this->_lastCurrentDirection.fields.z = UStack_d8.z;
          UStack_d8.x = this->_lastCurrentDirection.fields.x;
          UStack_d8.y = this->_lastCurrentDirection.fields.y;
          pUVar14 = MoreMountains_Tools_MMVector3Extensions__MMRound
                              ((UnityEngine_Vector3_o *)aUStack_c8,
                               (UnityEngine_Vector3_o *)&UStack_d8);
          uVar3._0_4_ = (pUVar14->fields).x;
          uVar3._4_4_ = (pUVar14->fields).y;
          fVar22 = (pUVar14->fields).z;
          this->_lastCurrentDirection.fields.x = (float)uVar3;
          this->_lastCurrentDirection.fields.y = uVar3._4_4_;
          this->_lastCurrentDirection.fields.z = fVar22;
          UStack_d8._0_8_ = uVar3;
          pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
          aUStack_c8[0].x = (pUVar7->zeroVector).fields.x;
          aUStack_c8[0].y = (pUVar7->zeroVector).fields.y;
          fVar22 = fVar22 - (pUVar7->zeroVector).fields.z;
          if (9.9999994e-11 <=
              (UStack_d8.y - aUStack_c8[0].y) * (UStack_d8.y - aUStack_c8[0].y) +
              ((float)uVar3 - aUStack_c8[0].x) * ((float)uVar3 - aUStack_c8[0].x) + fVar22 * fVar22)
          {
            pMVar6 = this->super._controller;
            if (pMVar6 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0)
            goto code_r0x00018209d312;
            fVar1 = this->_lastCurrentDirection.fields.y;
            fVar22 = this->_lastCurrentDirection.fields.z;
            (pMVar6->fields).CurrentDirection.fields.x =
                 this->_lastCurrentDirection.fields.x;
            (pMVar6->fields).CurrentDirection.fields.y = fVar1;
            (pMVar6->fields).CurrentDirection.fields.z = fVar22;
          }
          pMVar6 = this->super._controller;
          if (pMVar6 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
            UStack_d8.y = fVar25;
            UStack_d8.x = fVar23;
            UStack_d8.z = fVar20;
            (*(pMVar6->klass->vtable)._39_MovePosition.methodPtr)
                      (pMVar6,&UStack_d8,(pMVar6->klass->vtable)._39_MovePosition.method);
            return;
          }
        }
      }
    }
  }
code_r0x00018209d312:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x209d9a0


void MoreMountains_TopDownEngine_CharacterGridMovement__ProcessBuffer
               (MoreMountains_TopDownEngine_CharacterGridMovement_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  code *pcVar3;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar4;
  Il2CppObject *pIVar5;
  undefined8 *puVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3_Fields UStack_28;
  undefined1 auStack_18 [16];
  
  if ((this->_inputDirection != 0) && (this->_stopBuffered == false)) {
    this->_bufferedDirection = this->_inputDirection;
    this->_lastBufferInGridUnits = this->BufferSize;
  }
  if ((this->_agentMoving == false) && (this->_inputDirection != 0)) {
    this->_currentDirection = this->_inputDirection;
    this->_agentMoving = true;
  }
  if (this->_movingToNextGridUnit != false) {
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (__this_00 == (UnityEngine_Transform_o *)0x0) {
code_r0x00018209db71:
      /*NullRef*/ THROW();
      return;
    }
    pUVar4 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)&UStack_28,__this_00);
    fVar8 = (pUVar4->fields).x - this->_endWorldPosition.fields.x;
    fVar9 = (pUVar4->fields).y - this->_endWorldPosition.fields.y;
    fVar7 = (pUVar4->fields).z - this->_endWorldPosition.fields.z;
    if (fVar9 * fVar9 + fVar8 * fVar8 + fVar7 * fVar7 < 9.9999994e-11) {
      this->_movingToNextGridUnit = false;
      pIVar5 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                         (_Method_MoreMountains_Tools_MMSingleton<GridManager>_get_Instance__);
      if (pIVar5 == (Il2CppObject *)0x0) goto code_r0x00018209db71;
      UStack_28.z = this->_endWorldPosition.fields.z;
      UStack_28.x = this->_endWorldPosition.fields.x;
      UStack_28.y = this->_endWorldPosition.fields.y;
      puVar6 = (undefined8 *)
               (*pIVar5->klass->vtable[0xd].methodPtr)
                         (auStack_18,pIVar5,&UStack_28,pIVar5->klass->vtable[0xd].method);
      UStack_28._0_8_ = *puVar6;
      UStack_28.z = *(float *)(puVar6 + 1);
      (*(__this->klass->vtable)._40_set_CurrentGridPosition.methodPtr)
                (__this,&UStack_28,(__this->klass->vtable)._40_set_CurrentGridPosition.method);
    }
  }
  if ((((this->_bufferedDirection != 0) &&
       (this->_movingToNextGridUnit == false)) && (this->_inputDirection == 0)
      ) && (this->UseInputBuffer != false)) {
    piVar1 = &this->_lastBufferInGridUnits;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 < 0) &&
       (iVar2 = this->_currentDirection, this->_bufferedDirection != iVar2)) {
      this->_bufferedDirection = iVar2;
    }
  }
  if ((this->_stopBuffered != false) && (this->_movingToNextGridUnit == false)
     ) {
    this->_bufferedDirection = 0;
    this->_stopBuffered = false;
  }
  return;
}


// RVA 0x209c010


void MoreMountains_TopDownEngine_CharacterGridMovement__DetermineEndPosition
               (MoreMountains_TopDownEngine_CharacterGridMovement_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar3;
  undefined8 uVar2;
  int iVar4;
  float fVar5;
  code *pcVar6;
  undefined8 *puVar7;
  Il2CppObject *pIVar8;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Vector3_o *pUVar10;
  float fVar11;
  float fVar12;
  undefined8 uStack_48;
  int iStack_40;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  uVar1 = this->CurrentCellCoordinates.fields.m_X;
  uVar3 = this->CurrentCellCoordinates.fields.m_Y;
  iVar4 = this->CurrentCellCoordinates.fields.m_Z;
  puVar7 = (undefined8 *)
           (*(__this->klass->vtable)._62_ConvertDirectionToVector3Int.methodPtr)
                     (&uStack_48,__this,(ulonglong)(uint)this->_currentDirection,
                      (__this->klass->vtable)._62_ConvertDirectionToVector3Int.method);
  iStack_40 = *(int *)(puVar7 + 1) + iVar4;
  uStack_48 = CONCAT44((int)((ulonglong)*puVar7 >> 0x20) + uVar3,(int)*puVar7 + uVar1);
  (*(__this->klass->vtable)._42_set_TargetGridPosition.methodPtr)
            (__this,&uStack_48,(__this->klass->vtable)._42_set_TargetGridPosition.method);
  pIVar8 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                     (_Method_MoreMountains_Tools_MMSingleton<GridManager>_get_Instance__);
  puVar7 = (undefined8 *)
           (*(__this->klass->vtable)._41_get_TargetGridPosition.methodPtr)
                     (aUStack_38,__this,(__this->klass->vtable)._41_get_TargetGridPosition.method);
  if (pIVar8 != (Il2CppObject *)0x0) {
    iStack_40 = *(int *)(puVar7 + 1);
    uStack_48 = *puVar7;
    puVar7 = (undefined8 *)
             (*pIVar8->klass->vtable[0xe].methodPtr)
                       (aUStack_38,pIVar8,&uStack_48,pIVar8->klass->vtable[0xe].method);
    uVar2 = *puVar7;
    fVar5 = *(float *)(puVar7 + 1);
    this->_endWorldPosition.fields.x = (float)(int)uVar2;
    this->_endWorldPosition.fields.y = (float)(int)((ulonglong)uVar2 >> 0x20);
    this->_endWorldPosition.fields.z = fVar5;
    fVar5 = this->_endWorldPosition.fields.x;
    if (this->DimensionMode == 0) {
      fVar12 = this->_endWorldPosition.fields.y;
      pUVar9 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018209c1a2;
      pUVar10 = UnityEngine_Transform__get_position(aUStack_38,pUVar9);
      fVar11 = (pUVar10->fields).z;
    }
    else {
      fVar11 = this->_endWorldPosition.fields.z;
      pUVar9 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018209c1a2;
      pUVar10 = UnityEngine_Transform__get_position(aUStack_38,pUVar9);
      fVar12 = (pUVar10->fields).y;
    }
    this->_endWorldPosition.fields.y = fVar12;
    this->_endWorldPosition.fields.z = fVar11;
    this->_endWorldPosition.fields.x = fVar5;
    return;
  }
code_r0x00018209c1a2:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x209c5e0


UnityEngine_Vector3_o *
MoreMountains_TopDownEngine_CharacterGridMovement__DimensionClamp
          (UnityEngine_Vector3_o *__return_storage_ptr__,
          MoreMountains_TopDownEngine_CharacterGridMovement_o *__this,
          UnityEngine_Vector3_o *newPosition,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  float fVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_Vector3_o *pUVar5;
  UnityEngine_Vector3_o UStack_18;
  
  if (this->DimensionMode == 0) {
    pUVar4 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar4 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018209c661;
    pUVar5 = UnityEngine_Transform__get_position(&UStack_18,pUVar4);
    (newPosition->fields).z = (pUVar5->fields).z;
  }
  else {
    pUVar4 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar4 == (UnityEngine_Transform_o *)0x0) {
code_r0x00018209c661:
      FUN_18044fdc0();
      pcVar2 = (code *)swi(3);
      pUVar5 = (UnityEngine_Vector3_o *)(*pcVar2)();
      return pUVar5;
    }
    pUVar5 = UnityEngine_Transform__get_position(&UStack_18,pUVar4);
    (newPosition->fields).y = (pUVar5->fields).y;
  }
  fVar1 = (newPosition->fields).z;
  fVar3 = (newPosition->fields).y;
  (__return_storage_ptr__->fields).x = (newPosition->fields).x;
  (__return_storage_ptr__->fields).y = fVar3;
  (__return_storage_ptr__->fields).z = fVar1;
  return __return_storage_ptr__;
}


// RVA 0x209bdb0


UnityEngine_Vector3Int_o *
MoreMountains_TopDownEngine_CharacterGridMovement__ConvertDirectionToVector3Int
          (UnityEngine_Vector3Int_o *__return_storage_ptr__,
          MoreMountains_TopDownEngine_CharacterGridMovement_o *__this,int32_t direction,
          MethodInfo *method)

{
  float fVar1;
  float fVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  UnityEngine_Vector3Int_StaticFields *pUVar4;
  int32_t iVar5;
  int32_t iVar6;
  int32_t iVar7;
  undefined8 uVar8;
  
  if (direction == 0) goto code_r0x00018209bfb0;
  if (direction == 3) {
    pUVar4 = UnityEngine_Vector3Int_TypeInfo->static_fields;
    uVar8._0_4_ = (pUVar4->s_Left).fields.m_X;
    uVar8._4_4_ = (pUVar4->s_Left).fields.m_Y;
    iVar7 = (pUVar4->s_Left).fields.m_Z;
  }
  else if (direction == 4) {
    pUVar4 = UnityEngine_Vector3Int_TypeInfo->static_fields;
    uVar8._0_4_ = (pUVar4->s_Right).fields.m_X;
    uVar8._4_4_ = (pUVar4->s_Right).fields.m_Y;
    iVar7 = (pUVar4->s_Right).fields.m_Z;
  }
  else if (this->DimensionMode == 0) {
    if (direction == 1) {
      pUVar4 = UnityEngine_Vector3Int_TypeInfo->static_fields;
      uVar8._0_4_ = (pUVar4->s_Up).fields.m_X;
      uVar8._4_4_ = (pUVar4->s_Up).fields.m_Y;
      iVar7 = (pUVar4->s_Up).fields.m_Z;
    }
    else {
      if (direction != 2) goto code_r0x00018209bfb0;
      pUVar4 = UnityEngine_Vector3Int_TypeInfo->static_fields;
      uVar8._0_4_ = (pUVar4->s_Down).fields.m_X;
      uVar8._4_4_ = (pUVar4->s_Down).fields.m_Y;
      iVar7 = (pUVar4->s_Down).fields.m_Z;
    }
  }
  else {
    if (direction == 1) {
      pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
      fVar1 = (pUVar3->forwardVector).fields.y;
      fVar2 = (pUVar3->forwardVector).fields.z;
      iVar5 = FUN_1805db360((pUVar3->forwardVector).fields.x,0);
      iVar6 = FUN_1805db360(fVar1,0);
      iVar7 = FUN_1805db360(fVar2,0);
      (__return_storage_ptr__->fields).m_X = iVar5;
      (__return_storage_ptr__->fields).m_Y = iVar6;
      goto code_r0x00018209bfe5;
    }
    if (direction == 2) {
      pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
      fVar1 = (pUVar3->backVector).fields.y;
      fVar2 = (pUVar3->backVector).fields.z;
      iVar5 = FUN_1805db360((pUVar3->backVector).fields.x,0);
      iVar6 = FUN_1805db360(fVar1,0);
      iVar7 = FUN_1805db360(fVar2,0);
      (__return_storage_ptr__->fields).m_X = iVar5;
      (__return_storage_ptr__->fields).m_Y = iVar6;
      goto code_r0x00018209bfe5;
    }
code_r0x00018209bfb0:
    pUVar4 = UnityEngine_Vector3Int_TypeInfo->static_fields;
    uVar8._0_4_ = (pUVar4->s_Zero).fields.m_X;
    uVar8._4_4_ = (pUVar4->s_Zero).fields.m_Y;
    iVar7 = (pUVar4->s_Zero).fields.m_Z;
  }
  (__return_storage_ptr__->fields).m_X = (int)uVar8;
  (__return_storage_ptr__->fields).m_Y = (int)((ulonglong)uVar8 >> 0x20);
code_r0x00018209bfe5:
  (__return_storage_ptr__->fields).m_Z = iVar7;
  return __return_storage_ptr__;
}


// RVA 0x209c740


int32_t MoreMountains_TopDownEngine_CharacterGridMovement__GetInverseDirection
                  (MoreMountains_TopDownEngine_CharacterGridMovement_o *__this,int32_t direction,
                  MethodInfo *method)

{
  if (direction == 0) {
    return 0;
  }
  if (direction == 3) {
    return 4;
  }
  if (direction == 4) {
    return 3;
  }
  if (direction != 1) {
    return (int32_t)(direction == 2);
  }
  return 2;
}


// RVA 0x209d320


void MoreMountains_TopDownEngine_CharacterGridMovement__HandleState
               (MoreMountains_TopDownEngine_CharacterGridMovement_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar1;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__c *pMVar2;
  code *pcVar3;
  int iVar4;
  
  pMVar1 = this->super._movement;
  if (pMVar1 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
code_r0x00018209d3fc:
    /*NullRef*/ THROW();
    return;
  }
  pMVar2 = pMVar1->klass;
  if (this->_movingToNextGridUnit == false) {
    iVar4 = (*(pMVar2->vtable)._8_get_CurrentState.methodPtr)();
    if (iVar4 != 1) {
      pMVar1 = this->super._movement;
      if (pMVar1 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0)
      goto code_r0x00018209d3fc;
      (*(pMVar1->klass->vtable)._12_ChangeState.methodPtr)
                (pMVar1,1,(pMVar1->klass->vtable)._12_ChangeState.method);
      if (this->super._startFeedbackIsPlaying != false) {
        (*(__this->klass->vtable)._31_StopStartFeedbacks.methodPtr)
                  (__this,(__this->klass->vtable)._31_StopStartFeedbacks.method);
                                                (*(__this->klass->vtable)._32_PlayAbilityStopFeedbacks.methodPtr)
                  (__this,(__this->klass->vtable)._32_PlayAbilityStopFeedbacks.method);
        return;
      }
    }
  }
  else {
    iVar4 = (*(pMVar2->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar1,(pMVar2->vtable)._8_get_CurrentState.method);
    if (iVar4 != 3) {
      pMVar1 = this->super._movement;
      if (pMVar1 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
        (*(pMVar1->klass->vtable)._12_ChangeState.methodPtr)
                  (pMVar1,3,(pMVar1->klass->vtable)._12_ChangeState.method);
                                                (*(__this->klass->vtable)._30_PlayAbilityStartFeedbacks.methodPtr)
                  (__this,(__this->klass->vtable)._30_PlayAbilityStartFeedbacks.method);
        return;
      }
      goto code_r0x00018209d3fc;
    }
  }
  return;
}


// RVA 0x209d6b0


void MoreMountains_TopDownEngine_CharacterGridMovement__OnDeath
               (MoreMountains_TopDownEngine_CharacterGridMovement_o *__this,
               MoreMountains_TopDownEngine_Health_o *health,MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *pIVar2;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  
  (*(__this->klass->vtable)._28_StopAbilityUsedSfx.methodPtr)
            (__this,(__this->klass->vtable)._28_StopAbilityUsedSfx.method);
  (*(__this->klass->vtable)._31_StopStartFeedbacks.methodPtr)
            (__this,(__this->klass->vtable)._31_StopStartFeedbacks.method);
  pIVar2 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                     (_Method_MoreMountains_Tools_MMSingleton<GridManager>_get_Instance__);
  fStack_18 = (float)this->_lastOccupiedCellCoordinates.fields.m_X;
  fStack_14 = (float)this->_lastOccupiedCellCoordinates.fields.m_Y;
  fStack_10 = (float)this->_lastOccupiedCellCoordinates.fields.m_Z;
  if (pIVar2 != (Il2CppObject *)0x0) {
    (*pIVar2->klass->vtable[10].methodPtr)(pIVar2,&fStack_18,pIVar2->klass->vtable[10].method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x209d770


void MoreMountains_TopDownEngine_CharacterGridMovement__OnRespawn
               (MoreMountains_TopDownEngine_CharacterGridMovement_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._11_Initialization.methodPtr)
            (__this,(__this->klass->vtable)._11_Initialization.method);
  this->_firstPositionRegistered = false;
  return;
}


// RVA 0x209d510


void MoreMountains_TopDownEngine_CharacterGridMovement__InitializeAnimatorParameters
               (MoreMountains_TopDownEngine_CharacterGridMovement_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
            (__this,_Str_Speed,1,&this->_speedAnimationParameter,
             (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
            (__this,_Str_Walking,4,&this->_walkingAnimationParameter,
             (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
            (__this,_Str_Idle,4,&this->_idleAnimationParameter,
             (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  return;
}


// RVA 0x209e220


void MoreMountains_TopDownEngine_CharacterGridMovement__UpdateAnimator
               (MoreMountains_TopDownEngine_CharacterGridMovement_o *__this,MethodInfo *method)

{
  float value;
  bool performSanityCheck;
  int32_t iVar1;
  MoreMountains_TopDownEngine_Character_o *pMVar2;
  UnityEngine_Animator_o *pUVar3;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar4;
  code *pcVar5;
  int iVar6;
  System_Collections_Generic_HashSet_int__o *pSVar7;
  
  pMVar2 = this->super._character;
  if (pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
    pUVar3 = this->super._animator;
    iVar1 = this->_speedAnimationParameter;
    value = this->CurrentSpeed;
    pSVar7 = (System_Collections_Generic_HashSet_int__o *)
             (*(pMVar2->klass->vtable)._10_get__animatorParameters.methodPtr)
                       (pMVar2,(pMVar2->klass->vtable)._10_get__animatorParameters.method);
    pMVar2 = this->super._character;
    if (pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
      performSanityCheck = (pMVar2->fields).RunAnimatorSanityChecks;
      MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorFloat
                (pUVar3,iVar1,value,pSVar7,performSanityCheck);
      pMVar4 = this->super._movement;
      if (pMVar4 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
        pUVar3 = this->super._animator;
        iVar1 = this->_walkingAnimationParameter;
        iVar6 = (*(pMVar4->klass->vtable)._8_get_CurrentState.methodPtr)
                          (pMVar4,(pMVar4->klass->vtable)._8_get_CurrentState.method);
        pMVar2 = this->super._character;
        if (pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
          pSVar7 = (System_Collections_Generic_HashSet_int__o *)
                   (*(pMVar2->klass->vtable)._10_get__animatorParameters.methodPtr)
                             (pMVar2,(pMVar2->klass->vtable)._10_get__animatorParameters.method);
          pMVar2 = this->super._character;
          if (pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
            MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorBool
                      (pUVar3,iVar1,iVar6 == 3,pSVar7,(pMVar2->fields).RunAnimatorSanityChecks);
            pMVar4 = this->super._movement;
            if (pMVar4 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)
                          0x0) {
              pUVar3 = this->super._animator;
              iVar1 = this->_idleAnimationParameter;
              iVar6 = (*(pMVar4->klass->vtable)._8_get_CurrentState.methodPtr)
                                (pMVar4,(pMVar4->klass->vtable)._8_get_CurrentState.method);
              pMVar2 = this->super._character;
              if (pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
                pSVar7 = (System_Collections_Generic_HashSet_int__o *)
                         (*(pMVar2->klass->vtable)._10_get__animatorParameters.methodPtr)
                                   (pMVar2,(pMVar2->klass->vtable)._10_get__animatorParameters.
                                           method);
                pMVar2 = this->super._character;
                if (pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
                  MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorBool
                            (pUVar3,iVar1,iVar6 == 1,pSVar7,(pMVar2->fields).RunAnimatorSanityChecks
                             );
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


// RVA 0x209e410


void MoreMountains_TopDownEngine_CharacterGridMovement___ctor
               (MoreMountains_TopDownEngine_CharacterGridMovement_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_Vector3Int_StaticFields *pUVar2;
  int32_t iVar3;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->MaximumSpeed = 8.0;
  this->ObstacleDetectionOffset.fields.x = 0.0;
  this->Acceleration = 5.0;
  this->MaximumSpeedMultiplier = 1.0;
  this->AccelerationMultiplier = 1.0;
  this->UseInputBuffer = true;
  this->BufferSize = 2;
  this->FastDirectionChanges = true;
  this->IdleThreshold = 0.05;
  this->ObstacleDetectionOffset.fields.y = 0.5;
  this->ObstacleDetectionOffset.fields.z = 0.0;
  this->_currentDirection = 1;
  pUVar2 = UnityEngine_Vector3Int_TypeInfo->static_fields;
  iVar3 = (pUVar2->s_Zero).fields.m_Y;
  iVar1 = (pUVar2->s_Zero).fields.m_Z;
  this->_newCellCoordinates.fields.m_X = (pUVar2->s_Zero).fields.m_X;
  this->_newCellCoordinates.fields.m_Y = iVar3;
  this->_newCellCoordinates.fields.m_Z = iVar1;
  this->super.AbilityPermitted = true;
  return;
}


