// RVA 0x20a6a40


float UnityEngine_Rendering_LensFlareDataElementSRP__get_sdfRoundness
                (UnityEngine_UI_Image_o *__this,MethodInfo *method)

{
  return this->m_AlphaHitTestMinimumThreshold;
}


// RVA 0x20a6a60


void MoreMountains_TopDownEngine_CharacterMovement__set_MovementSpeed
               (MoreMountains_TopDownEngine_CharacterMovement_o *__this,float value,
               MethodInfo *method)

{
  this->_MovementSpeed_k__BackingField = value;
  return;
}


// RVA 0x20a69e0


bool MoreMountains_TopDownEngine_CharacterMovement__get_MovementForbidden
               (MoreMountains_TopDownEngine_CharacterMovement_o *__this,MethodInfo *method)

{
  return this->_MovementForbidden_k__BackingField;
}


// RVA 0x20a6a50


void MoreMountains_TopDownEngine_CharacterMovement__set_MovementForbidden
               (MoreMountains_TopDownEngine_CharacterMovement_o *__this,bool value,
               MethodInfo *method)

{
  this->_MovementForbidden_k__BackingField = value;
  return;
}


// RVA 0x20a69f0


float MoreMountains_TopDownEngine_CharacterMovement__get_MovementSpeedMaxMultiplier
                (MoreMountains_TopDownEngine_CharacterMovement_o *__this,MethodInfo *method)

{
  return this->_MovementSpeedMaxMultiplier_k__BackingField;
}


// RVA 0x1f64190


void MoreMountains_TopDownEngine_CharacterMovement__set_MovementSpeedMaxMultiplier
               (MoreMountains_Feedbacks_MMF_TMPSoftness_o *__this,float value,MethodInfo *method)

{
  this->Duration = value;
  return;
}


// RVA 0x20a6a00


float MoreMountains_TopDownEngine_CharacterMovement__get_MovementSpeedMultiplier
                (MoreMountains_TopDownEngine_CharacterMovement_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar2 = this->_movementSpeedMultiplier;
  fVar1 = (float)(*(__this->klass->vtable)._43_get_MovementSpeedMaxMultiplier.methodPtr)
                           (__this,(__this->klass->vtable)._43_get_MovementSpeedMaxMultiplier.method
                           );
  if (fVar1 <= fVar2) {
    fVar2 = fVar1;
  }
  return fVar2;
}


// RVA 0x20a6970


float MoreMountains_TopDownEngine_CharacterMovement__get_ContextSpeedMultiplier
                (MoreMountains_TopDownEngine_CharacterMovement_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Single_array *pSVar2;
  System_Collections_Generic_Stack_float__o *pSVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 unaff_RBX;
  undefined8 in_R9;
  float fVar6;
  
  pSVar3 = this->ContextSpeedStack;
  if (pSVar3 == (System_Collections_Generic_Stack_float__o *)0x0) {
    FUN_18044fdc0();
    pcVar4 = (code *)swi(3);
    fVar6 = (float)(*pcVar4)();
    return fVar6;
  }
  if ((pSVar3->fields)._size < 1) {
    return 1.0;
  }
  pSVar2 = (pSVar3->fields)._array;
  if (pSVar2 != (System_Single_array *)0x0) {
    iVar1 = (pSVar3->fields)._size;
    if ((uint)pSVar2->max_length <= iVar1 - 1U) {
      uVar5 = func_0x0001800021d0(*(undefined8 *)
                                   (*(longlong *)
                                     (_Method_System_Collections_Generic_Stack<float>_Peek__ + 0x20)
                                   + 0xc0),0xc,pSVar2,in_R9,unaff_RBX);
      FUN_1801093c0(pSVar3,uVar5);
      pcVar4 = (code *)swi(3);
      fVar6 = (float)(*pcVar4)();
      return fVar6;
    }
    if (iVar1 - 1U < (uint)pSVar2->max_length) {
      return pSVar2->m_Items[(longlong)iVar1 + -1];
    }
    FUN_18044fdb0();
    pcVar4 = (code *)swi(3);
    fVar6 = (float)(*pcVar4)();
    return fVar6;
  }
  FUN_18044fdc0();
  pcVar4 = (code *)swi(3);
  fVar6 = (float)(*pcVar4)();
  return fVar6;
}


// RVA 0x20a5460


void MoreMountains_TopDownEngine_CharacterMovement__Initialization
               (MoreMountains_TopDownEngine_CharacterMovement_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o **ppMVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar4;
  code *pcVar5;
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_CharacterStates_MovementStates__c *pMVar6
  ;
  System_Delegate_o *pSVar7;
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *pMVar8;
  longlong lVar9;
  ulonglong uVar10;
  bool bVar11;
  
  if (cRam0000000184be71fd == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_TopDownEngine_CharacterMovement_OnMovementStateChanged__);
    il2cpp_init_metadata(&
                  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
                 );
    cRam0000000184be71fd = '\x01';
  }
  MoreMountains_TopDownEngine_CharacterAbility__Initialization
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  (*(__this->klass->vtable)._24_ResetAbility.methodPtr)
            (__this,(__this->klass->vtable)._24_ResetAbility.method);
  pMVar4 = this->super._movement;
  if (pMVar4 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pMVar8 = (pMVar4->fields).OnStateChange;
  pSVar7 = (System_Delegate_o *)
           func_0x00018044fd60(
                              MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
                              );
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  pSVar7 = System_Delegate__Remove((System_Delegate_o *)pMVar8,pSVar7);
  pMVar6 = 
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo;
  if (pSVar7 == (System_Delegate_o *)0x0) {
    (pMVar4->fields).OnStateChange =
         (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)0x0;
  }
  else {
    pMVar8 = (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)
             func_0x00018044ee30(pSVar7,
                                 MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
                                );
    if (pMVar8 == (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)0x0) {
      FUN_18044ee50(pSVar7,pMVar6);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    (pMVar4->fields).OnStateChange = pMVar8;
    pMVar6 = 
    MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
    ;
    lVar9 = func_0x00018044ee30(pSVar7,
                                MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<CharacterStates_MovementStates>_TypeInfo
                               );
    if (lVar9 == 0) {
      FUN_18044ee50(pSVar7,pMVar6);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
  }
  ppMVar1 = &(pMVar4->fields).OnStateChange;
  if (_DAT_184bfa5b8 != 0) {
    uVar10 = (ulonglong)((uint)((ulonglong)ppMVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar10 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar10 * 8 + 0x184c42760);
      LOCK();
      bVar11 = uVar3 == *puVar2;
      if (bVar11) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppMVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar11);
  }
  return;
}


// RVA 0x20a57b0


void MoreMountains_TopDownEngine_CharacterMovement__OnMovementStateChanged
               (MoreMountains_TopDownEngine_CharacterMovement_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar1;
  code *pcVar2;
  int iVar3;
  
  pMVar1 = this->super._movement;
  if (pMVar1 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  iVar3 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)
                    (pMVar1,(pMVar1->klass->vtable)._8_get_CurrentState.method);
  if (iVar3 != 3) {
                                            (*(__this->klass->vtable)._29_PlayAbilityStopSfx.methodPtr)
              (__this,(__this->klass->vtable)._29_PlayAbilityStopSfx.method);
    return;
  }
  return;
}


// RVA 0x20a5cc0


void MoreMountains_TopDownEngine_CharacterMovement__ResetAbility
               (MoreMountains_TopDownEngine_CharacterMovement_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar1;
  MoreMountains_TopDownEngine_CharacterMovement_c *pMVar2;
  UnityEngine_ParticleSystem_array *pUVar3;
  UnityEngine_Object_o *pUVar4;
  code *pcVar5;
  bool bVar6;
  int iVar7;
  uint uVar8;
  
  (*(__this->klass->vtable)._40_set_MovementSpeed.methodPtr)
            (__this,this->WalkSpeed,(__this->klass->vtable)._40_set_MovementSpeed.method)
  ;
  if (this->ContextSpeedStack != (System_Collections_Generic_Stack_float__o *)0x0) {
    System_Collections_Generic_Stack<NativeArray<byte>>__Clear
              ((System_Collections_Generic_Stack_ProbeBrickPool_BrickChunkAlloc__o *)
               this->ContextSpeedStack,
               _Method_System_Collections_Generic_Stack<float>_Clear__);
  }
  if (this->super._movement !=
      (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
    iVar7 = (*((this->super._movement)->klass->vtable)._8_get_CurrentState.methodPtr)();
    if (iVar7 != 0xd) {
      pMVar1 = this->super._movement;
      if (pMVar1 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0)
      goto code_r0x0001820a5e88;
      (*(pMVar1->klass->vtable)._12_ChangeState.methodPtr)
                (pMVar1,1,(pMVar1->klass->vtable)._12_ChangeState.method);
    }
  }
  pMVar2 = __this->klass;
  this->_movementSpeedMultiplier = 1.0;
  (*(pMVar2->vtable)._42_set_MovementForbidden.methodPtr)(__this);
  pUVar3 = this->TouchTheGroundParticles;
  if (pUVar3 != (UnityEngine_ParticleSystem_array *)0x0) {
    for (uVar8 = 0; (int)uVar8 < (int)pUVar3->max_length; uVar8 = uVar8 + 1) {
      if ((uint)pUVar3->max_length <= uVar8) goto code_r0x0001820a5e82;
      pUVar4 = (UnityEngine_Object_o *)pUVar3->m_Items[(int)uVar8];
      bVar6 = UnityEngine_Object__op_Inequality
                        (pUVar4,(UnityEngine_Object_o *)0x0);
      if (bVar6) {
        if (pUVar4 == (UnityEngine_Object_o *)0x0) goto code_r0x0001820a5e88;
        UnityEngine_ParticleSystem__Stop((UnityEngine_ParticleSystem_o *)pUVar4);
      }
    }
    pUVar3 = this->WalkParticles;
    if (pUVar3 != (UnityEngine_ParticleSystem_array *)0x0) {
      uVar8 = 0;
      do {
        if ((int)pUVar3->max_length <= (int)uVar8) {
          return;
        }
        if ((uint)pUVar3->max_length <= uVar8) {
code_r0x0001820a5e82:
          /*IndexOutOfRange*/ THROW();
          return;
        }
        pUVar4 = (UnityEngine_Object_o *)pUVar3->m_Items[(int)uVar8];
        bVar6 = UnityEngine_Object__op_Inequality
                          (pUVar4,(UnityEngine_Object_o *)0x0);
        if (bVar6) {
          if (pUVar4 == (UnityEngine_Object_o *)0x0) break;
          UnityEngine_ParticleSystem__Stop((UnityEngine_ParticleSystem_o *)pUVar4)
          ;
        }
        uVar8 = uVar8 + 1;
      } while( true );
    }
  }
code_r0x0001820a5e88:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20a5bc0


void MoreMountains_TopDownEngine_CharacterMovement__ProcessAbility
               (MoreMountains_TopDownEngine_CharacterMovement_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  
  (*(__this->klass->vtable)._55_HandleFrozen.methodPtr)
            (__this,(__this->klass->vtable)._55_HandleFrozen.method);
  cVar3 = (*(__this->klass->vtable)._4_get_AbilityAuthorized.methodPtr)
                    (__this,(__this->klass->vtable)._4_get_AbilityAuthorized.method);
  if (cVar3 == '\0') {
code_r0x0001820a5c7c:
    cVar3 = (*(__this->klass->vtable)._4_get_AbilityAuthorized.methodPtr)
                      (__this,(__this->klass->vtable)._4_get_AbilityAuthorized.method);
    if (cVar3 != '\0') {
                                              (*(__this->klass->vtable)._28_StopAbilityUsedSfx.methodPtr)
                (__this,(__this->klass->vtable)._28_StopAbilityUsedSfx.method);
      return;
    }
    return;
  }
  pMVar1 = this->super._condition;
  if (pMVar1 != (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0) {
    iVar4 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar1,(pMVar1->klass->vtable)._8_get_CurrentState.method);
    if (iVar4 != 0) {
      pMVar1 = this->super._condition;
      if (pMVar1 == (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0
         ) goto code_r0x0001820a5cb2;
      iVar4 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)
                        (pMVar1,(pMVar1->klass->vtable)._8_get_CurrentState.method);
      if (iVar4 != 1) goto code_r0x0001820a5c7c;
    }
    (*(__this->klass->vtable)._53_HandleDirection.methodPtr)
              (__this,(__this->klass->vtable)._53_HandleDirection.method);
    (*(__this->klass->vtable)._54_HandleMovement.methodPtr)
              (__this,(__this->klass->vtable)._54_HandleMovement.method);
                                            (*(__this->klass->vtable)._58_Feedbacks.methodPtr)
              (__this,(__this->klass->vtable)._58_Feedbacks.method);
    return;
  }
code_r0x0001820a5cb2:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20a4fd0


void MoreMountains_TopDownEngine_CharacterMovement__HandleInput
               (MoreMountains_TopDownEngine_CharacterMovement_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  if (this->ScriptDrivenInput == false) {
    if (this->InputAuthorized != false) {
      bVar1 = DebugGameOptions__GetValue((System_Exception_o *)0x0,method);
      if (!bVar1) {
        this->_horizontalMovement = this->super._horizontalInput;
        this->_verticalMovement = this->super._verticalInput;
        return;
      }
    }
    this->_horizontalMovement = 0.0;
    this->_verticalMovement = 0.0;
  }
  return;
}


// RVA 0x20a6600


void MoreMountains_TopDownEngine_CharacterMovement__SetMovement
               (MoreMountains_TopDownEngine_CharacterMovement_o *__this,UnityEngine_Vector2_o value,
               MethodInfo *method)

{
  float fStackX_c;
  
  fStackX_c = value.fields.y;
  this->_verticalMovement = fStackX_c;
  this->_horizontalMovement = value.fields.x;
  return;
}


// RVA 0x20a5f80


void MoreMountains_TopDownEngine_CharacterMovement__SetHorizontalMovement
               (MoreMountains_TopDownEngine_CharacterMovement_o *__this,float value,
               MethodInfo *method)

{
  this->_horizontalMovement = value;
  return;
}


// RVA 0x20a4920


void MoreMountains_TopDownEngine_CharacterMovement__ApplyMovementMultiplier
               (MoreMountains_TopDownEngine_CharacterMovement_o *__this,float movementMultiplier,
               float duration,MethodInfo *method)

{
  UnityEngine_Object_Fields UVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  System_NullReferenceException_o *__this_00;
  undefined8 uVar5;
  System_ArgumentException_o *__this_01;
  System_String_o *pSVar6;
  undefined8 in_RDX;
  undefined8 in_R8;
  
  lVar4 = (*(__this->klass->vtable)._50_ApplyMovementMultiplierCo.methodPtr)
                    (__this,in_RDX,in_R8,
                     (__this->klass->vtable)._50_ApplyMovementMultiplierCo.method);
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
  if (__this != (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) {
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


// RVA 0x20a4890


System_Collections_IEnumerator_o *
MoreMountains_TopDownEngine_CharacterMovement__ApplyMovementMultiplierCo
          (MoreMountains_TopDownEngine_CharacterMovement_o *__this,float movementMultiplier,
          float duration,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184be71ff == '\0') {
    il2cpp_init_metadata(&
                  MoreMountains_TopDownEngine_CharacterMovement_<ApplyMovementMultiplierCo>d__59_TypeInfo
                 );
    cRam0000000184be71ff = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 MoreMountains_TopDownEngine_CharacterMovement_<ApplyMovementMultiplierCo>d__59_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  *(float *)&__this_00[2].monitor = movementMultiplier;
  *(float *)((longlong)&__this_00[2].monitor + 4) = duration;
  return __this_00;
}


// RVA 0x20a5f20


void MoreMountains_TopDownEngine_CharacterMovement__SetContextSpeedMultiplier
               (MoreMountains_TopDownEngine_CharacterMovement_o *__this,
               float newMovementSpeedMultiplier,MethodInfo *method)

{
  int32_t *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  System_Single_array *pSVar5;
  System_Collections_Generic_Stack_float__o *pSVar6;
  code *pcVar7;
  int newSize;
  
  pSVar6 = this->ContextSpeedStack;
  if (pSVar6 == (System_Collections_Generic_Stack_float__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pSVar5 = (pSVar6->fields)._array;
  if (pSVar5 == (System_Single_array *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  uVar4 = (pSVar6->fields)._size;
  if ((uint)pSVar5->max_length <= uVar4) {
    pSVar5 = (pSVar6->fields)._array;
    if (pSVar5 != (System_Single_array *)0x0) {
      if (pSVar5->max_length == 0) {
        newSize = 4;
      }
      else {
        newSize = (int)pSVar5->max_length * 2;
      }
      System_Array__Resize<StylePropertyAnimationSystem_Values_EmptyData<Background>>
                ((UnityEngine_InputSystem_Layouts_InputDeviceMatcher_MatcherJson_Capability_array **
                 )&pSVar6->fields,newSize,
                 *(MethodInfo_98CC10 **)
                  (*(longlong *)
                    (*(longlong *)
                      (*(longlong *)
                        (*(longlong *)
                          (*(longlong *)
                            (_Method_System_Collections_Generic_Stack<float>_Push__ + 0x20) + 0xc0)
                        + 0x70) + 0x20) + 0xc0) + 0x78));
      pSVar5 = (pSVar6->fields)._array;
      if (pSVar5 != (System_Single_array *)0x0) {
        uVar4 = (pSVar6->fields)._size;
        if (uVar4 < (uint)pSVar5->max_length) {
          pSVar5->m_Items[(int)uVar4] = newMovementSpeedMultiplier;
          uVar2 = (pSVar6->fields)._size;
          uVar3 = (pSVar6->fields)._version;
          (pSVar6->fields)._size = uVar2 + 1;
          (pSVar6->fields)._version = uVar3 + 1;
          return;
        }
        /*IndexOutOfRange*/ THROW();
        return;
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  pSVar5->m_Items[(int)uVar4] = newMovementSpeedMultiplier;
  piVar1 = &(pSVar6->fields)._version;
  *piVar1 = *piVar1 + 1;
  (pSVar6->fields)._size = uVar4 + 1;
  return;
}


// RVA 0x20a5e90


void MoreMountains_TopDownEngine_CharacterMovement__ResetContextSpeedMultiplier
               (MoreMountains_TopDownEngine_CharacterMovement_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Single_array *pSVar3;
  System_Collections_Generic_Stack_float__o *pSVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 unaff_RBX;
  uint uVar7;
  
  pSVar4 = this->ContextSpeedStack;
  if (pSVar4 == (System_Collections_Generic_Stack_float__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if ((pSVar4->fields)._size < 1) {
    return;
  }
  pSVar3 = (pSVar4->fields)._array;
  if (pSVar3 != (System_Single_array *)0x0) {
    iVar2 = (pSVar4->fields)._size;
    uVar7 = iVar2 - 1;
    if ((uint)pSVar3->max_length <= uVar7) {
      uVar6 = func_0x0001800021d0(*(undefined8 *)
                                   (*(longlong *)
                                     (_Method_System_Collections_Generic_Stack<float>_Pop__ + 0x20)
                                   + 0xc0),0xc,(longlong)iVar2,uVar7,unaff_RBX);
      FUN_1801093c0(pSVar4,uVar6);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    piVar1 = &(pSVar4->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar4->fields)._size = uVar7;
    if (iVar2 - 1U < (uint)pSVar3->max_length) {
      return;
    }
    /*IndexOutOfRange*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20a4eb0


void MoreMountains_TopDownEngine_CharacterMovement__HandleDirection
               (MoreMountains_TopDownEngine_CharacterMovement_o *__this,MethodInfo *method)

{
  int iVar1;
  float fVar2;
  
  iVar1 = this->Movement;
  if (iVar1 != 0) {
    if (iVar1 != 1) {
      if (iVar1 == 2) {
code_r0x0001820a4f2e:
        this->_horizontalMovement = 0.0;
        return;
      }
      if (iVar1 != 3) {
        if (iVar1 != 4) {
          return;
        }
        fVar2 = (float)FUN_180008e40(this->_verticalMovement);
        this->_verticalMovement = fVar2;
        fVar2 = (float)FUN_180008e40(this->_horizontalMovement);
        this->_horizontalMovement = fVar2;
        return;
      }
      if (ABS(this->_horizontalMovement) <= ABS(this->_verticalMovement))
      goto code_r0x0001820a4f2e;
    }
    this->_verticalMovement = 0.0;
  }
  return;
}


// RVA 0x20a5840


void MoreMountains_TopDownEngine_CharacterMovement__PlayAbilityStartSfx
               (MoreMountains_TopDownEngine_CharacterMovement_o *__this,MethodInfo *method)

{
  UnityEngine_AudioClip_o *pUVar1;
  AK_Wwise_Event_o *__this_00;
  code *pcVar2;
  bool bVar3;
  Unity_Services_Core_Components_ServicesBehaviour_o *__this_01;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_GameObject_o *gameObject;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  pUVar1 = this->super.AbilityStartSfx;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    __this_01 = (Unity_Services_Core_Components_ServicesBehaviour_o *)
                func_0x00018044fd60(UnityEngine_AudioSource_TypeInfo);
    ExampleSceneManagerController___ctor(__this_01);
    pUVar1 = this->super.AbilityStartSfx;
    __this_02 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (__this_02 == (UnityEngine_Transform_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pUVar4 = UnityEngine_Transform__get_position(&UStack_18,__this_02);
    UStack_28.x = (pUVar4->fields).x;
    UStack_28.y = (pUVar4->fields).y;
    UStack_28.z = (pUVar4->fields).z;
    MoreMountains_Tools_MMSoundManagerSoundPlayEvent__Trigger
              (pUVar1,0,(UnityEngine_Vector3_o *)&UStack_28,false,1.0,0,false,0.0,1.0,
               (MoreMountains_Tools_MMTweenType_o *)0x0,false,(UnityEngine_AudioSource_o *)0x0,
               (UnityEngine_Audio_AudioMixerGroup_o *)0x0,1.0,0.0,0.0,false,false,false,false,false,
               false,0x80,1.0,1.0,0,0,1.0,500.0);
  }
  __this_00 = this->_startMovementSfx;
  if (__this_00 != (AK_Wwise_Event_o *)0x0) {
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
    AK_Wwise_Event__Post(__this_00,gameObject);
  }
  return;
}


// RVA 0x20a5a10


void MoreMountains_TopDownEngine_CharacterMovement__PlayAbilityStopSfx
               (MoreMountains_TopDownEngine_CharacterMovement_o *__this,MethodInfo *method)

{
  UnityEngine_AudioClip_o *pUVar1;
  AK_Wwise_Event_o *__this_00;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_GameObject_o *gameObject;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  pUVar1 = this->super.AbilityStopSfx;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pUVar1 = this->super.AbilityStopSfx;
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (__this_01 == (UnityEngine_Transform_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pUVar4 = UnityEngine_Transform__get_position(&UStack_18,__this_01);
    UStack_28.x = (pUVar4->fields).x;
    UStack_28.y = (pUVar4->fields).y;
    UStack_28.z = (pUVar4->fields).z;
    MoreMountains_Tools_MMSoundManagerSoundPlayEvent__Trigger
              (pUVar1,0,(UnityEngine_Vector3_o *)&UStack_28,false,1.0,0,false,0.0,1.0,
               (MoreMountains_Tools_MMTweenType_o *)0x0,false,(UnityEngine_AudioSource_o *)0x0,
               (UnityEngine_Audio_AudioMixerGroup_o *)0x0,1.0,0.0,0.0,false,false,false,false,false,
               false,0x80,1.0,1.0,0,0,1.0,500.0);
  }
  __this_00 = this->_stopMovementSfx;
  if (__this_00 != (AK_Wwise_Event_o *)0x0) {
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
    AK_Wwise_Event__Post(__this_00,gameObject);
  }
  return;
}


// RVA 0x20a5030


void MoreMountains_TopDownEngine_CharacterMovement__HandleMovement
               (MoreMountains_TopDownEngine_CharacterMovement_o *__this,MethodInfo *method)

{
  float *pfVar1;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar2;
  UnityEngine_Object_o *pUVar3;
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar4;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar5;
  code *pcVar6;
  bool bVar7;
  char cVar8;
  int iVar9;
  float fVar10;
  
  pMVar2 = this->super._movement;
  if (pMVar2 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0)
  goto code_r0x0001820a5458;
  iVar9 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                    (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
  if ((iVar9 != 3) && (this->super._startFeedbackIsPlaying != false)) {
    (*(__this->klass->vtable)._31_StopStartFeedbacks.methodPtr)
              (__this,(__this->klass->vtable)._31_StopStartFeedbacks.method);
  }
  pMVar2 = this->super._movement;
  if (pMVar2 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0)
  goto code_r0x0001820a5458;
  iVar9 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)();
  if (iVar9 != 3) {
    pUVar3 = (UnityEngine_Object_o *)this->super._abilityInProgressSfx;
    bVar7 = UnityEngine_Object__op_Inequality(pUVar3,(UnityEngine_Object_o *)0x0);
    if (bVar7) {
      (*(__this->klass->vtable)._28_StopAbilityUsedSfx.methodPtr)
                (__this,(__this->klass->vtable)._28_StopAbilityUsedSfx.method);
    }
  }
  pMVar2 = this->super._movement;
  if (pMVar2 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0)
  goto code_r0x0001820a5458;
  iVar9 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)();
  if (iVar9 == 3) {
    pUVar3 = (UnityEngine_Object_o *)this->super._abilityInProgressSfx;
    bVar7 = UnityEngine_Object__op_Equality(pUVar3,(UnityEngine_Object_o *)0x0);
    if (bVar7) {
      (*(__this->klass->vtable)._27_PlayAbilityUsedSfx.methodPtr)
                (__this,(__this->klass->vtable)._27_PlayAbilityUsedSfx.method);
    }
  }
  cVar8 = (*(__this->klass->vtable)._4_get_AbilityAuthorized.methodPtr)
                    (__this,(__this->klass->vtable)._4_get_AbilityAuthorized.method);
  if (cVar8 == '\0') {
    return;
  }
  pMVar4 = this->super._condition;
  if (pMVar4 == (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0)
  goto code_r0x0001820a5458;
  iVar9 = (*(pMVar4->klass->vtable)._8_get_CurrentState.methodPtr)
                    (pMVar4,(pMVar4->klass->vtable)._8_get_CurrentState.method);
  if (iVar9 != 0) {
    return;
  }
  (*(__this->klass->vtable)._57_CheckJustGotGrounded.methodPtr)
            (__this,(__this->klass->vtable)._57_CheckJustGotGrounded.method);
  cVar8 = (*(__this->klass->vtable)._41_get_MovementForbidden.methodPtr)
                    (__this,(__this->klass->vtable)._41_get_MovementForbidden.method);
  if (cVar8 != '\0') {
    this->_horizontalMovement = 0.0;
    this->_verticalMovement = 0.0;
  }
  pMVar5 = this->super._controller;
  if (pMVar5 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0) goto code_r0x0001820a5458;
  if ((pMVar5->fields).Grounded == false) {
    pMVar4 = this->super._condition;
    if (pMVar4 == (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0)
    goto code_r0x0001820a5458;
    iVar9 = (*(pMVar4->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar4,(pMVar4->klass->vtable)._8_get_CurrentState.method);
    if (iVar9 == 0) {
      pMVar2 = this->super._movement;
      if (pMVar2 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0)
      goto code_r0x0001820a5458;
      iVar9 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                        (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
      if (iVar9 != 3) {
        pMVar2 = this->super._movement;
        if (pMVar2 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0)
        goto code_r0x0001820a5458;
        iVar9 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                          (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
        if (iVar9 != 1) goto code_r0x0001820a5288;
      }
      pMVar2 = this->super._movement;
      if (pMVar2 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0)
      goto code_r0x0001820a5458;
      (*(pMVar2->klass->vtable)._12_ChangeState.methodPtr)
                (pMVar2,2,(pMVar2->klass->vtable)._12_ChangeState.method);
    }
  }
code_r0x0001820a5288:
  pMVar5 = this->super._controller;
  if (pMVar5 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
    if ((pMVar5->fields).Grounded != false) {
      pMVar2 = this->super._movement;
      if (pMVar2 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0)
      goto code_r0x0001820a5458;
      iVar9 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                        (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
      if (iVar9 == 2) {
        pMVar2 = this->super._movement;
        if (pMVar2 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0)
        goto code_r0x0001820a5458;
        (*(pMVar2->klass->vtable)._12_ChangeState.methodPtr)
                  (pMVar2,1,(pMVar2->klass->vtable)._12_ChangeState.method);
      }
    }
    pMVar5 = this->super._controller;
    if (pMVar5 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
      if (((pMVar5->fields).Grounded != false) &&
         (fVar10 = (float)FUN_18058b4a0(&(pMVar5->fields).CurrentMovement,0),
         pfVar1 = &this->IdleThreshold, *pfVar1 <= fVar10 && fVar10 != *pfVar1)) {
        pMVar2 = this->super._movement;
        if (pMVar2 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0)
        goto code_r0x0001820a5458;
        iVar9 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                          (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
        if (iVar9 == 1) {
          pMVar2 = this->super._movement;
          if (pMVar2 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0)
          goto code_r0x0001820a5458;
          (*(pMVar2->klass->vtable)._12_ChangeState.methodPtr)
                    (pMVar2,3,(pMVar2->klass->vtable)._12_ChangeState.method);
          (*(__this->klass->vtable)._26_PlayAbilityStartSfx.methodPtr)
                    (__this,(__this->klass->vtable)._26_PlayAbilityStartSfx.method);
          (*(__this->klass->vtable)._27_PlayAbilityUsedSfx.methodPtr)
                    (__this,(__this->klass->vtable)._27_PlayAbilityUsedSfx.method);
          (*(__this->klass->vtable)._30_PlayAbilityStartFeedbacks.methodPtr)
                    (__this,(__this->klass->vtable)._30_PlayAbilityStartFeedbacks.method);
        }
      }
      pMVar2 = this->super._movement;
      if (pMVar2 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
        iVar9 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                          (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
        if (iVar9 == 3) {
          pMVar5 = this->super._controller;
          if (pMVar5 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0)
          goto code_r0x0001820a5458;
          fVar10 = (float)FUN_18058b4a0(&(pMVar5->fields).CurrentMovement,0);
          if (fVar10 <= this->IdleThreshold) {
            pMVar2 = this->super._movement;
            if (pMVar2 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)
                          0x0) goto code_r0x0001820a5458;
            (*(pMVar2->klass->vtable)._12_ChangeState.methodPtr)
                      (pMVar2,1,(pMVar2->klass->vtable)._12_ChangeState.method);
            (*(__this->klass->vtable)._29_PlayAbilityStopSfx.methodPtr)
                      (__this,(__this->klass->vtable)._29_PlayAbilityStopSfx.method);
            (*(__this->klass->vtable)._32_PlayAbilityStopFeedbacks.methodPtr)
                      (__this,(__this->klass->vtable)._32_PlayAbilityStopFeedbacks.method);
          }
        }
        if (this->ShouldSetMovement != false) {
          (*(__this->klass->vtable)._56_SetMovement.methodPtr)
                    (__this,(__this->klass->vtable)._56_SetMovement.method);
        }
        return;
      }
    }
  }
code_r0x0001820a5458:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20a4f50


void MoreMountains_TopDownEngine_CharacterMovement__HandleFrozen
               (MoreMountains_TopDownEngine_CharacterMovement_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  
  cVar3 = (*(__this->klass->vtable)._4_get_AbilityAuthorized.methodPtr)
                    (__this,(__this->klass->vtable)._4_get_AbilityAuthorized.method);
  if (cVar3 != '\0') {
    pMVar1 = this->super._condition;
    if (pMVar1 == (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0)
    {
      /*NullRef*/ THROW();
      return;
    }
    iVar4 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar1,(pMVar1->klass->vtable)._8_get_CurrentState.method);
    if ((iVar4 == 2) || (iVar4 == 4)) {
      this->_horizontalMovement = 0.0;
      this->_verticalMovement = 0.0;
                                              (*(__this->klass->vtable)._56_SetMovement.methodPtr)
                (__this,(__this->klass->vtable)._56_SetMovement.method);
      return;
    }
  }
  return;
}


// RVA 0x20a5f90


void MoreMountains_TopDownEngine_CharacterMovement__SetMovement
               (MoreMountains_TopDownEngine_CharacterMovement_o *__this,MethodInfo *method)

{
  UnityEngine_Vector3_StaticFields *pUVar1;
  MoreMountains_TopDownEngine_CharacterMovement_c *pMVar2;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar3;
  code *pcVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  double dVar13;
  float fVar14;
  float fStackX_c;
  undefined8 uStack_88;
  float fStack_80;
  
  pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar9 = (pUVar1->zeroVector).fields.y;
  fVar14 = (pUVar1->zeroVector).fields.z;
  this->_movementVector.fields.x = (pUVar1->zeroVector).fields.x;
  this->_movementVector.fields.y = fVar9;
  this->_movementVector.fields.z = fVar14;
  this->_currentInput.fields.x = this->_horizontalMovement;
  this->_currentInput.fields.y = this->_verticalMovement;
  uVar5 = FUN_1805f2170(&this->_currentInput,0);
  fVar14 = this->Acceleration;
  this->_normalizedInput.fields.x = (float)uVar5;
  fStackX_c = (float)((ulonglong)uVar5 >> 0x20);
  this->_normalizedInput.fields.y = fStackX_c;
  if ((fVar14 == 0.0) || (this->Deceleration == 0.0)) {
    if (this->AnalogInput == false) {
      lVar6 = 0x188;
      lVar7 = 0x18c;
    }
    else {
      lVar6 = 0x180;
      lVar7 = 0x184;
    }
    fVar9 = *(float *)((longlong)&__this->klass + lVar6);
    this->_lerpedInput.fields.y = *(float *)((longlong)&__this->klass + lVar7);
    fVar14 = 1.0;
    this->_lerpedInput.fields.x = fVar9;
  }
  else {
    fVar14 = (float)FUN_1805f20b0(&this->_normalizedInput,0);
    fVar9 = this->_acceleration;
    if (fVar14 == 0.0) {
      fVar14 = this->Deceleration;
      fVar8 = UnityEngine_Time__get_deltaTime();
      fVar8 = fVar8 * fVar14;
      if (fVar8 < 0.0) {
        fVar8 = 0.0;
      }
      else if (1.0 < fVar8) {
        fVar8 = 1.0;
      }
      fVar14 = this->_lerpedInput.fields.x;
      fVar11 = this->_lerpedInput.fields.y;
      fVar9 = (0.0 - fVar9) * fVar8 + fVar9;
      this->_acceleration = fVar9;
      fVar8 = UnityEngine_Time__get_deltaTime();
      fVar8 = fVar8 * this->Deceleration;
      if (fVar8 < 0.0) {
        fVar8 = 0.0;
      }
      else if (1.0 < fVar8) {
        fVar8 = 1.0;
      }
      this->_lerpedInput.fields.x = (fVar9 * fVar14 - fVar14) * fVar8 + fVar14;
      fVar14 = this->Deceleration;
      this->_lerpedInput.fields.y = (fVar9 * fVar11 - fVar11) * fVar8 + fVar11;
    }
    else {
      fVar14 = this->Acceleration;
      fVar8 = UnityEngine_Time__get_deltaTime();
      fVar8 = fVar8 * fVar14;
      if (fVar8 < 0.0) {
        fVar8 = 0.0;
      }
      else if (1.0 < fVar8) {
        fVar8 = 1.0;
      }
      this->_acceleration = (1.0 - fVar9) * fVar8 + fVar9;
      if (this->AnalogInput == false) {
        fVar14 = this->_normalizedInput.fields.y;
        fVar9 = this->_normalizedInput.fields.x;
      }
      else {
        fVar14 = this->_currentInput.fields.y;
        fVar9 = this->_currentInput.fields.x;
      }
      uVar5 = FUN_180756270(CONCAT44(fVar14,fVar9));
      fStackX_c = (float)((ulonglong)uVar5 >> 0x20);
      this->_lerpedInput.fields.x = (float)uVar5;
      this->_lerpedInput.fields.y = fStackX_c;
      fVar14 = this->Acceleration;
    }
  }
  this->_movementVector.fields.x = this->_lerpedInput.fields.x;
  this->_movementVector.fields.y = 0.0;
  this->_movementVector.fields.z = this->_lerpedInput.fields.y;
  pMVar2 = __this->klass;
  if (this->InterpolateMovementSpeed == false) {
    fVar8 = (float)(*(pMVar2->vtable)._39_get_MovementSpeed.methodPtr)();
    fVar14 = this->_movementSpeedMultiplier;
    fVar9 = (float)(*(__this->klass->vtable)._43_get_MovementSpeedMaxMultiplier.methodPtr)
                             (__this,(__this->klass->vtable)._43_get_MovementSpeedMaxMultiplier.
                                     method);
    if (fVar9 <= fVar14) {
      fVar14 = fVar9;
    }
    fVar9 = (float)(*(__this->klass->vtable)._45_get_ContextSpeedMultiplier.methodPtr)
                             (__this,(__this->klass->vtable)._45_get_ContextSpeedMultiplier.method);
    fVar9 = fVar9 * fVar14 * fVar8;
  }
  else {
    fVar9 = this->_movementSpeed;
    fVar11 = (float)(*(pMVar2->vtable)._39_get_MovementSpeed.methodPtr)
                              (__this,(pMVar2->vtable)._39_get_MovementSpeed.method);
    fVar12 = (float)(*(__this->klass->vtable)._45_get_ContextSpeedMultiplier.methodPtr)
                              (__this,(__this->klass->vtable)._45_get_ContextSpeedMultiplier.method)
    ;
    fVar8 = this->_movementSpeedMultiplier;
    fVar10 = (float)(*(__this->klass->vtable)._43_get_MovementSpeedMaxMultiplier.methodPtr)
                              (__this,(__this->klass->vtable)._43_get_MovementSpeedMaxMultiplier.
                                      method);
    if (fVar10 <= fVar8) {
      fVar8 = fVar10;
    }
    fVar10 = UnityEngine_Time__get_deltaTime();
    fVar10 = fVar10 * fVar14;
    if (fVar10 < 0.0) {
      fVar10 = 0.0;
    }
    else if (1.0 < fVar10) {
      fVar10 = 1.0;
    }
    fVar9 = (fVar12 * fVar11 * fVar8 - fVar9) * fVar10 + fVar9;
  }
  this->_movementSpeed = fVar9;
  fVar14 = this->_movementVector.fields.y;
  fVar8 = this->_movementVector.fields.z;
  this->_movementVector.fields.x = fVar9 * this->_movementVector.fields.x;
  this->_movementVector.fields.y = fVar9 * fVar14;
  this->_movementVector.fields.z = fVar9 * fVar8;
  fVar9 = (float)FUN_18058b4a0(&this->_movementVector,0);
  fVar8 = (float)(*(__this->klass->vtable)._39_get_MovementSpeed.methodPtr)
                           (__this,(__this->klass->vtable)._39_get_MovementSpeed.method);
  fVar11 = (float)(*(__this->klass->vtable)._45_get_ContextSpeedMultiplier.methodPtr)
                            (__this,(__this->klass->vtable)._45_get_ContextSpeedMultiplier.method);
  fVar14 = this->_movementSpeedMultiplier;
  fVar12 = (float)(*(__this->klass->vtable)._43_get_MovementSpeedMaxMultiplier.methodPtr)
                            (__this,(__this->klass->vtable)._43_get_MovementSpeedMaxMultiplier.
                                    method);
  if (fVar12 <= fVar14) {
    fVar14 = fVar12;
  }
  if (fVar11 * fVar8 * fVar14 < fVar9) {
    fVar14 = this->_movementVector.fields.x;
    fVar9 = this->_movementVector.fields.y;
    fVar8 = this->_movementVector.fields.z;
    fVar11 = (float)(*(__this->klass->vtable)._39_get_MovementSpeed.methodPtr)
                              (__this,(__this->klass->vtable)._39_get_MovementSpeed.method);
    fVar12 = fVar9 * fVar9 + fVar14 * fVar14 + fVar8 * fVar8;
    if (fVar11 * fVar11 < fVar12) {
      dVar13 = (double)fVar12;
      if (dVar13 < 0.0) {
        dVar13 = (double)FUN_1804e2a60();
      }
      else {
        dVar13 = SQRT(dVar13);
      }
      fVar12 = (float)dVar13;
      fVar14 = (fVar14 / fVar12) * fVar11;
      fVar9 = (fVar9 / fVar12) * fVar11;
      fVar8 = (fVar8 / fVar12) * fVar11;
    }
    this->_movementVector.fields.x = fVar14;
    this->_movementVector.fields.y = fVar9;
    this->_movementVector.fields.z = fVar8;
  }
  fVar14 = (float)FUN_1805f20b0(&this->_currentInput,0);
  if (fVar14 <= this->IdleThreshold) {
    pMVar3 = this->super._controller;
    if (pMVar3 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0) goto code_r0x0001820a65f9;
    fVar14 = (float)FUN_18058b4a0(&(pMVar3->fields).CurrentMovement,0);
    if (fVar14 < this->IdleThreshold) {
      pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
      fVar9 = (pUVar1->zeroVector).fields.y;
      fVar14 = (pUVar1->zeroVector).fields.z;
      this->_movementVector.fields.x = (pUVar1->zeroVector).fields.x;
      this->_movementVector.fields.y = fVar9;
      this->_movementVector.fields.z = fVar14;
    }
  }
  pMVar3 = this->super._controller;
  if (pMVar3 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
    uStack_88._0_4_ = this->_movementVector.fields.x;
    uStack_88._4_4_ = this->_movementVector.fields.y;
    fStack_80 = this->_movementVector.fields.z;
    (*(pMVar3->klass->vtable)._38_SetMovement.methodPtr)
              (pMVar3,&uStack_88,(pMVar3->klass->vtable)._38_SetMovement.method);
    return;
  }
code_r0x0001820a65f9:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20a4950


void MoreMountains_TopDownEngine_CharacterMovement__CheckJustGotGrounded
               (MoreMountains_TopDownEngine_CharacterMovement_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_TopDownController_o *pMVar1;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar2;
  code *pcVar3;
  
  pMVar1 = this->super._controller;
  if (pMVar1 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
    if ((pMVar1->fields).JustGotGrounded == false) {
      return;
    }
    pMVar2 = this->super._movement;
    if (pMVar2 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
                                              (*(pMVar2->klass->vtable)._12_ChangeState.methodPtr)
                (pMVar2,1,(pMVar2->klass->vtable)._12_ChangeState.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20a4a60


void MoreMountains_TopDownEngine_CharacterMovement__Feedbacks
               (MoreMountains_TopDownEngine_CharacterMovement_o *__this,MethodInfo *method)

{
  float *pfVar1;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar2;
  UnityEngine_ParticleSystem_array *pUVar3;
  UnityEngine_Object_o *pUVar4;
  UnityEngine_AudioClip_array *pUVar5;
  UnityEngine_AudioClip_o *audioClip;
  code *pcVar6;
  bool bVar7;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar8;
  uint uVar9;
  uint uVar10;
  float fVar11;
  UnityEngine_Vector3_Fields UStack_58;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  pMVar2 = this->super._controller;
  if (pMVar2 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
    if ((pMVar2->fields).Grounded == false) {
      pUVar3 = this->WalkParticles;
      if (pUVar3 == (UnityEngine_ParticleSystem_array *)0x0) goto code_r0x0001820a4ea7;
      for (uVar9 = 0; (int)uVar9 < (int)pUVar3->max_length; uVar9 = uVar9 + 1) {
        if ((uint)pUVar3->max_length <= uVar9) goto code_r0x0001820a4ea1;
        if (this->_walkParticlesPlaying != false) {
          pUVar4 = (UnityEngine_Object_o *)pUVar3->m_Items[(int)uVar9];
          bVar7 = UnityEngine_Object__op_Inequality
                            (pUVar4,(UnityEngine_Object_o *)0x0);
          if (bVar7) {
            if (pUVar4 == (UnityEngine_Object_o *)0x0) goto code_r0x0001820a4ea7;
            UnityEngine_ParticleSystem__Stop
                      ((UnityEngine_ParticleSystem_o *)pUVar4);
            this->_walkParticlesPlaying = false;
          }
        }
      }
    }
    else {
      if (pMVar2 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0)
      goto code_r0x0001820a4ea7;
      fVar11 = (float)FUN_18058b4a0(&(pMVar2->fields).CurrentMovement);
      pfVar1 = &this->IdleThreshold;
      pUVar3 = this->WalkParticles;
      if (*pfVar1 <= fVar11 && fVar11 != *pfVar1) {
        if (pUVar3 == (UnityEngine_ParticleSystem_array *)0x0) goto code_r0x0001820a4ea7;
        for (uVar9 = 0; (int)uVar9 < (int)pUVar3->max_length; uVar9 = uVar9 + 1) {
          if ((uint)pUVar3->max_length <= uVar9) goto code_r0x0001820a4ea1;
          if (this->_walkParticlesPlaying == false) {
            pUVar4 = (UnityEngine_Object_o *)pUVar3->m_Items[(int)uVar9];
            bVar7 = UnityEngine_Object__op_Inequality
                              (pUVar4,(UnityEngine_Object_o *)0x0);
            if (bVar7) {
              if (pUVar4 == (UnityEngine_Object_o *)0x0) goto code_r0x0001820a4ea7;
              UnityEngine_ParticleSystem__Play
                        ((UnityEngine_ParticleSystem_o *)pUVar4);
            }
          }
          this->_walkParticlesPlaying = true;
        }
      }
      else {
        if (pUVar3 == (UnityEngine_ParticleSystem_array *)0x0) goto code_r0x0001820a4ea7;
        for (uVar9 = 0; (int)uVar9 < (int)pUVar3->max_length; uVar9 = uVar9 + 1) {
          if ((uint)pUVar3->max_length <= uVar9) goto code_r0x0001820a4ea1;
          if (this->_walkParticlesPlaying != false) {
            pUVar4 = (UnityEngine_Object_o *)pUVar3->m_Items[(int)uVar9];
            bVar7 = UnityEngine_Object__op_Inequality
                              (pUVar4,(UnityEngine_Object_o *)0x0);
            if (bVar7) {
              if (pUVar4 == (UnityEngine_Object_o *)0x0) goto code_r0x0001820a4ea7;
              UnityEngine_ParticleSystem__Stop
                        ((UnityEngine_ParticleSystem_o *)pUVar4);
              this->_walkParticlesPlaying = false;
            }
          }
        }
      }
    }
    uVar9 = 0;
    pMVar2 = this->super._controller;
    if (pMVar2 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
      if ((pMVar2->fields).JustGotGrounded == false) {
        return;
      }
      pUVar3 = this->TouchTheGroundParticles;
      uVar10 = uVar9;
      if (pUVar3 != (UnityEngine_ParticleSystem_array *)0x0) {
        for (; (int)uVar10 < (int)pUVar3->max_length; uVar10 = uVar10 + 1) {
          if ((uint)pUVar3->max_length <= uVar10) goto code_r0x0001820a4ea1;
          pUVar4 = (UnityEngine_Object_o *)pUVar3->m_Items[(int)uVar10];
          bVar7 = UnityEngine_Object__op_Inequality
                            (pUVar4,(UnityEngine_Object_o *)0x0);
          if (bVar7) {
            if (pUVar4 == (UnityEngine_Object_o *)0x0) goto code_r0x0001820a4ea7;
            UnityEngine_ParticleSystem__Clear
                      ((UnityEngine_ParticleSystem_o *)pUVar4);
            UnityEngine_ParticleSystem__Play
                      ((UnityEngine_ParticleSystem_o *)pUVar4);
          }
        }
        pUVar5 = this->TouchTheGroundSfx;
        if (pUVar5 != (UnityEngine_AudioClip_array *)0x0) {
          do {
            if ((int)pUVar5->max_length <= (int)uVar9) {
              return;
            }
            if ((uint)pUVar5->max_length <= uVar9) {
code_r0x0001820a4ea1:
              /*IndexOutOfRange*/ THROW();
              return;
            }
            audioClip = pUVar5->m_Items[(int)uVar9];
            __this_00 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this);
            if (__this_00 == (UnityEngine_Transform_o *)0x0) break;
            pUVar8 = UnityEngine_Transform__get_position(aUStack_48,__this_00);
            UStack_58.x = (pUVar8->fields).x;
            UStack_58.y = (pUVar8->fields).y;
            UStack_58.z = (pUVar8->fields).z;
            MoreMountains_Tools_MMSoundManagerSoundPlayEvent__Trigger
                      (audioClip,0,(UnityEngine_Vector3_o *)&UStack_58,false,1.0,0,false,0.0,1.0,
                       (MoreMountains_Tools_MMTweenType_o *)0x0,false,
                       (UnityEngine_AudioSource_o *)0x0,(UnityEngine_Audio_AudioMixerGroup_o *)0x0,
                       1.0,0.0,0.0,false,false,false,false,false,false,0x80,1.0,1.0,0,0,1.0,500.0);
            uVar9 = uVar9 + 1;
          } while( true );
        }
      }
    }
  }
code_r0x0001820a4ea7:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20a5f00


void MoreMountains_TopDownEngine_CharacterMovement__ResetSpeed
               (MoreMountains_TopDownEngine_CharacterMovement_o *__this,MethodInfo *method)

{
                                          (*(__this->klass->vtable)._40_set_MovementSpeed.methodPtr)
            (__this,this->WalkSpeed,(__this->klass->vtable)._40_set_MovementSpeed.method)
  ;
  return;
}


// RVA 0x20a5800


void MoreMountains_TopDownEngine_CharacterMovement__OnRespawn
               (MoreMountains_TopDownEngine_CharacterMovement_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._59_ResetSpeed.methodPtr)
            (__this,(__this->klass->vtable)._59_ResetSpeed.method);
                                          (*(__this->klass->vtable)._42_set_MovementForbidden.methodPtr)
            (__this,0,(__this->klass->vtable)._42_set_MovementForbidden.method);
  return;
}


// RVA 0x20a5700


void MoreMountains_TopDownEngine_CharacterMovement__OnDeath
               (MoreMountains_TopDownEngine_CharacterMovement_o *__this,
               MoreMountains_TopDownEngine_Health_o *health,MethodInfo *method)

{
  (*(__this->klass->vtable)._28_StopAbilityUsedSfx.methodPtr)
            (__this,(__this->klass->vtable)._28_StopAbilityUsedSfx.method);
  (*(__this->klass->vtable)._31_StopStartFeedbacks.methodPtr)
            (__this,(__this->klass->vtable)._31_StopStartFeedbacks.method);
                                          (*(__this->klass->vtable)._60_DisableWalkParticles.methodPtr)
            (__this,(__this->klass->vtable)._60_DisableWalkParticles.method);
  return;
}


// RVA 0x20a49a0


void MoreMountains_TopDownEngine_CharacterMovement__DisableWalkParticles
               (MoreMountains_TopDownEngine_CharacterMovement_o *__this,MethodInfo *method)

{
  UnityEngine_ParticleSystem_array *pUVar1;
  UnityEngine_Object_o *x;
  code *pcVar2;
  bool bVar3;
  uint uVar4;
  
  pUVar1 = this->WalkParticles;
  if (pUVar1 != (UnityEngine_ParticleSystem_array *)0x0) {
    if (pUVar1->max_length != 0) {
      for (uVar4 = 0; (int)uVar4 < (int)pUVar1->max_length; uVar4 = uVar4 + 1) {
        if ((uint)pUVar1->max_length <= uVar4) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        x = (UnityEngine_Object_o *)pUVar1->m_Items[(int)uVar4];
        bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
        if (bVar3) {
          if (x == (UnityEngine_Object_o *)0x0) goto code_r0x0001820a4a53;
          UnityEngine_ParticleSystem__Stop((UnityEngine_ParticleSystem_o *)x);
        }
      }
    }
    return;
  }
code_r0x0001820a4a53:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20a5750


void MoreMountains_TopDownEngine_CharacterMovement__OnDisable
               (MoreMountains_TopDownEngine_CharacterMovement_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._60_DisableWalkParticles.methodPtr)
            (__this,(__this->klass->vtable)._60_DisableWalkParticles.method);
  (*(__this->klass->vtable)._29_PlayAbilityStopSfx.methodPtr)
            (__this,(__this->klass->vtable)._29_PlayAbilityStopSfx.method);
  (*(__this->klass->vtable)._32_PlayAbilityStopFeedbacks.methodPtr)
            (__this,(__this->klass->vtable)._32_PlayAbilityStopFeedbacks.method);
                                          (*(__this->klass->vtable)._28_StopAbilityUsedSfx.methodPtr)
            (__this,(__this->klass->vtable)._28_StopAbilityUsedSfx.method);
  return;
}


// RVA 0x20a5630


void MoreMountains_TopDownEngine_CharacterMovement__InitializeAnimatorParameters
               (MoreMountains_TopDownEngine_CharacterMovement_o *__this,MethodInfo *method)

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


// RVA 0x20a6620


void MoreMountains_TopDownEngine_CharacterMovement__UpdateAnimator
               (MoreMountains_TopDownEngine_CharacterMovement_o *__this,MethodInfo *method)

{
  bool performSanityCheck;
  int32_t iVar1;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar2;
  UnityEngine_Animator_o *pUVar3;
  MoreMountains_TopDownEngine_Character_o *pMVar4;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar5;
  code *pcVar6;
  int iVar7;
  System_Collections_Generic_HashSet_int__o *pSVar8;
  float fVar9;
  
  pMVar2 = this->super._controller;
  if (pMVar2 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
    pUVar3 = this->super._animator;
    iVar1 = this->_speedAnimationParameter;
    fVar9 = (float)FUN_18058b4a0(&(pMVar2->fields).CurrentMovement,0);
    pMVar4 = this->super._character;
    if (pMVar4 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
      pSVar8 = (System_Collections_Generic_HashSet_int__o *)
               (*(pMVar4->klass->vtable)._10_get__animatorParameters.methodPtr)
                         (pMVar4,(pMVar4->klass->vtable)._10_get__animatorParameters.method);
      pMVar4 = this->super._character;
      if (pMVar4 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
        performSanityCheck = (pMVar4->fields).RunAnimatorSanityChecks;
        MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorFloat
                  (pUVar3,iVar1,ABS(fVar9),pSVar8,performSanityCheck);
        pMVar5 = this->super._movement;
        if (pMVar5 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
          pUVar3 = this->super._animator;
          iVar1 = this->_walkingAnimationParameter;
          iVar7 = (*(pMVar5->klass->vtable)._8_get_CurrentState.methodPtr)
                            (pMVar5,(pMVar5->klass->vtable)._8_get_CurrentState.method);
          pMVar4 = this->super._character;
          if (pMVar4 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
            pSVar8 = (System_Collections_Generic_HashSet_int__o *)
                     (*(pMVar4->klass->vtable)._10_get__animatorParameters.methodPtr)
                               (pMVar4,(pMVar4->klass->vtable)._10_get__animatorParameters.method);
            pMVar4 = this->super._character;
            if (pMVar4 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
              MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorBool
                        (pUVar3,iVar1,iVar7 == 3,pSVar8,(pMVar4->fields).RunAnimatorSanityChecks);
              pMVar5 = this->super._movement;
              if (pMVar5 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)
                            0x0) {
                pUVar3 = this->super._animator;
                iVar1 = this->_idleAnimationParameter;
                iVar7 = (*(pMVar5->klass->vtable)._8_get_CurrentState.methodPtr)
                                  (pMVar5,(pMVar5->klass->vtable)._8_get_CurrentState.method);
                pMVar4 = this->super._character;
                if (pMVar4 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
                  pSVar8 = (System_Collections_Generic_HashSet_int__o *)
                           (*(pMVar4->klass->vtable)._10_get__animatorParameters.methodPtr)
                                     (pMVar4,(pMVar4->klass->vtable)._10_get__animatorParameters.
                                             method);
                  pMVar4 = this->super._character;
                  if (pMVar4 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
                    MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorBool
                              (pUVar3,iVar1,iVar7 == 1,pSVar8,
                               (pMVar4->fields).RunAnimatorSanityChecks);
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
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20a6830


void MoreMountains_TopDownEngine_CharacterMovement___ctor
               (MoreMountains_TopDownEngine_CharacterMovement_o *__this,MethodInfo *method)

{
  float fVar1;
  System_Collections_Generic_Stack_float__o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->InputAuthorized = true;
  this->WalkSpeed = 6.0;
  this->ShouldSetMovement = true;
  this->IdleThreshold = 0.05;
  this->Acceleration = 10.0;
  this->Deceleration = 10.0;
  this->_MovementSpeedMaxMultiplier_k__BackingField = 3.4028235e+38;
  __this_00 = (System_Collections_Generic_Stack_float__o *)
              func_0x00018044fd60(System_Collections_Generic_Stack<float>_TypeInfo);
  System_Collections_Generic_Queue<KeyValuePair<object__float>>___ctor
            ((System_Runtime_CompilerServices_ReadOnlyCollectionBuilder_T__o *)__this_00,
             _Method_System_Collections_Generic_Stack<float>__ctor__);
  this->ContextSpeedStack = __this_00;
  func_0x00018044ee10(&this->ContextSpeedStack,__this_00);
  fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
  this->_currentInput.fields.y =
       (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
  this->_currentInput.fields.x = fVar1;
  fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
  this->_lerpedInput.fields.y =
       (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
  this->_lerpedInput.fields.x = fVar1;
  this->super.AbilityPermitted = true;
  return;
}


