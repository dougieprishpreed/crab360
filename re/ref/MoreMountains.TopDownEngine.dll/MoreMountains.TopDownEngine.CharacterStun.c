// RVA 0x20b0930


System_String_o *
MoreMountains_TopDownEngine_CharacterStun__HelpBoxText
          (MoreMountains_TopDownEngine_CharacterStun_o *__this,MethodInfo *method)

{
  return _Str_Add_this_component_to_a_character_and_it_ll_be_able_to_be_st;
}


// RVA 0x20b0ab0


void MoreMountains_TopDownEngine_CharacterStun__Stun
               (MoreMountains_TopDownEngine_CharacterStun_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar1;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar4;
  code *pcVar5;
  int iVar6;
  int32_t iVar7;
  undefined8 uStack_18;
  float fStack_10;
  
  if (this->_previousCondition != 5) {
    pMVar1 = this->super._condition;
    if (pMVar1 == (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0)
    goto code_r0x0001820b0bcd;
    iVar6 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar1,(pMVar1->klass->vtable)._8_get_CurrentState.method);
    if (iVar6 != 5) {
      pMVar1 = this->super._condition;
      if (pMVar1 == (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0
         ) goto code_r0x0001820b0bcd;
      iVar7 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)
                        (pMVar1,(pMVar1->klass->vtable)._8_get_CurrentState.method);
      this->_previousCondition = iVar7;
    }
  }
  pMVar1 = this->super._condition;
  if (pMVar1 != (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0) {
    (*(pMVar1->klass->vtable)._12_ChangeState.methodPtr)
              (pMVar1,5,(pMVar1->klass->vtable)._12_ChangeState.method);
    pMVar2 = this->super._controller;
    if (pMVar2 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
      pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
      uStack_18._0_4_ = (pUVar3->zeroVector).fields.x;
      uStack_18._4_4_ = (pUVar3->zeroVector).fields.y;
      fStack_10 = (pUVar3->zeroVector).fields.z;
      (*(pMVar2->klass->vtable)._38_SetMovement.methodPtr)
                (pMVar2,&uStack_18,(pMVar2->klass->vtable)._38_SetMovement.method);
      pMVar4 = this->super.AbilityStartFeedbacks;
      if (pMVar4 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
        (*(pMVar4->klass->vtable)._14_PlayFeedbacks.methodPtr)
                  (pMVar4,(pMVar4->klass->vtable)._14_PlayFeedbacks.method);
      }
                                              (*(__this->klass->vtable)._43_DetachIK.methodPtr)
                (__this,(__this->klass->vtable)._43_DetachIK.method);
      return;
    }
  }
code_r0x0001820b0bcd:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b0a40


void MoreMountains_TopDownEngine_CharacterStun__StunFor
               (MoreMountains_TopDownEngine_CharacterStun_o *__this,float duration,
               MethodInfo *method)

{
  UnityEngine_Coroutine_o **ppUVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  System_Collections_IEnumerator_o *routine;
  UnityEngine_Coroutine_o *pUVar4;
  ulonglong uVar5;
  bool bVar6;
  
  if (this->_stunCoroutine != (UnityEngine_Coroutine_o *)0x0) {
    UnityEngine_MonoBehaviour__StopCoroutine
              ((UnityEngine_MonoBehaviour_o *)__this,this->_stunCoroutine);
  }
  routine = (System_Collections_IEnumerator_o *)
            (*(__this->klass->vtable)._42_StunCoroutine.methodPtr)(__this,duration);
  pUVar4 = UnityEngine_MonoBehaviour__StartCoroutine
                     ((UnityEngine_MonoBehaviour_o *)__this,routine);
  ppUVar1 = &this->_stunCoroutine;
  this->_stunCoroutine = pUVar4;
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


// RVA 0x20b08a0


void MoreMountains_TopDownEngine_CharacterStun__ExitStun
               (MoreMountains_TopDownEngine_CharacterStun_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar1;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar2;
  code *pcVar3;
  int iVar4;
  
  pMVar1 = this->super._condition;
  if (pMVar1 != (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0) {
    iVar4 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar1,(pMVar1->klass->vtable)._8_get_CurrentState.method);
    if (iVar4 != 5) {
      return;
    }
    pMVar2 = this->super.AbilityStopFeedbacks;
    if (pMVar2 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
      (*(pMVar2->klass->vtable)._14_PlayFeedbacks.methodPtr)
                (pMVar2,(pMVar2->klass->vtable)._14_PlayFeedbacks.method);
    }
    pMVar1 = this->super._condition;
    if (pMVar1 != (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0)
    {
      (*(pMVar1->klass->vtable)._12_ChangeState.methodPtr)
                (pMVar1,(ulonglong)(uint)this->_previousCondition,
                 (pMVar1->klass->vtable)._12_ChangeState.method);
                                              (*(__this->klass->vtable)._44_AttachIK.methodPtr)
                (__this,(__this->klass->vtable)._44_AttachIK.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20b09c0


System_Collections_IEnumerator_o *
MoreMountains_TopDownEngine_CharacterStun__StunCoroutine
          (MoreMountains_TopDownEngine_CharacterStun_o *__this,float duration,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 MoreMountains_TopDownEngine_CharacterStun_<StunCoroutine>d__15_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,method);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  *(float *)&__this_00[2].monitor = duration;
  return __this_00;
}


// RVA 0x20b0740


void MoreMountains_TopDownEngine_CharacterStun__DetachIK
               (MoreMountains_TopDownEngine_CharacterStun_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_WeaponIK_o *pMVar1;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  code *pcVar2;
  bool bVar3;
  MethodInfo *method_00;
  undefined1 auStack_40 [16];
  Il2CppObject *pIStack_30;
  undefined1 auStack_28 [8];
  void *pvStack_20;
  Il2CppObject *pIStack_18;
  
  auStack_28 = (undefined1  [8])0x0;
  pvStack_20 = (void *)0x0;
  pIStack_18 = (Il2CppObject *)0x0;
  if (this->DetachLeftHand != false) {
    pMVar1 = this->BoundWeaponIK;
    if (pMVar1 == (MoreMountains_TopDownEngine_WeaponIK_o *)0x0) goto code_r0x0001820b0893;
    (pMVar1->fields).AttachLeftHand = false;
  }
  if (this->DetachRightHand != false) {
    pMVar1 = this->BoundWeaponIK;
    if (pMVar1 == (MoreMountains_TopDownEngine_WeaponIK_o *)0x0) goto code_r0x0001820b0893;
    (pMVar1->fields).AttachRightHand = false;
  }
  if (this->DisableAimWeaponModelAtTargetDuringStun != false) {
    __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
                this->WeaponModels;
    if (__this_00 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
code_r0x0001820b0893:
      /*NullRef*/ THROW();
      return;
    }
    method_00 = _Method_System_Collections_Generic_List<WeaponModel>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this_00,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<WeaponModel>_GetEnumerator__);
    auStack_28 = (undefined1  [8])auStack_40._0_8_;
    pvStack_20 = (void *)auStack_40._8_8_;
    pIStack_18 = pIStack_30;
    auStack_40._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
    auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
    while( true ) {
      bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                         _Method_System_Collections_Generic_List_Enumerator<WeaponModel>_MoveNext__)
      ;
      if (!bVar3) break;
      if (pIStack_18 == (Il2CppObject *)0x0) {
        FUN_18044fdc0();
        FUN_18044bb50();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      *(undefined1 *)&pIStack_18[3].monitor = 0;
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
               _Method_System_Collections_Generic_List_Enumerator<WeaponModel>_Dispose__,method_00);
  }
  return;
}


// RVA 0x20b05e0


void MoreMountains_TopDownEngine_CharacterStun__AttachIK
               (MoreMountains_TopDownEngine_CharacterStun_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_WeaponIK_o *pMVar1;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  code *pcVar2;
  bool bVar3;
  MethodInfo *method_00;
  undefined1 auStack_40 [16];
  Il2CppObject *pIStack_30;
  undefined1 auStack_28 [8];
  void *pvStack_20;
  Il2CppObject *pIStack_18;
  
  auStack_28 = (undefined1  [8])0x0;
  pvStack_20 = (void *)0x0;
  pIStack_18 = (Il2CppObject *)0x0;
  if (this->DetachLeftHand != false) {
    pMVar1 = this->BoundWeaponIK;
    if (pMVar1 == (MoreMountains_TopDownEngine_WeaponIK_o *)0x0) goto code_r0x0001820b0733;
    (pMVar1->fields).AttachLeftHand = true;
  }
  if (this->DetachRightHand != false) {
    pMVar1 = this->BoundWeaponIK;
    if (pMVar1 == (MoreMountains_TopDownEngine_WeaponIK_o *)0x0) goto code_r0x0001820b0733;
    (pMVar1->fields).AttachRightHand = true;
  }
  if (this->DisableAimWeaponModelAtTargetDuringStun != false) {
    __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
                this->WeaponModels;
    if (__this_00 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
code_r0x0001820b0733:
      /*NullRef*/ THROW();
      return;
    }
    method_00 = _Method_System_Collections_Generic_List<WeaponModel>_GetEnumerator__;
    System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,__this_00,
               (MethodInfo_DD9F30 *)
               _Method_System_Collections_Generic_List<WeaponModel>_GetEnumerator__);
    auStack_28 = (undefined1  [8])auStack_40._0_8_;
    pvStack_20 = (void *)auStack_40._8_8_;
    pIStack_18 = pIStack_30;
    auStack_40._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
    auStack_40._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28;
    while( true ) {
      bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)auStack_28,
                         _Method_System_Collections_Generic_List_Enumerator<WeaponModel>_MoveNext__)
      ;
      if (!bVar3) break;
      if (pIStack_18 == (Il2CppObject *)0x0) {
        FUN_18044fdc0();
        FUN_18044bb50();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      *(undefined1 *)&pIStack_18[3].monitor = 1;
    }
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_28,
               _Method_System_Collections_Generic_List_Enumerator<WeaponModel>_Dispose__,method_00);
  }
  return;
}


// RVA 0x20b0960


void MoreMountains_TopDownEngine_CharacterStun__InitializeAnimatorParameters
               (MoreMountains_TopDownEngine_CharacterStun_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
            (__this,_Str_Stunned,4,&this->_stunnedAnimationParameter,
             (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  return;
}


// RVA 0x20b0be0


void MoreMountains_TopDownEngine_CharacterStun__UpdateAnimator
               (MoreMountains_TopDownEngine_CharacterStun_o *__this,MethodInfo *method)

{
  bool performSanityCheck;
  int32_t parameter;
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar1;
  UnityEngine_Animator_o *animator;
  MoreMountains_TopDownEngine_Character_o *pMVar2;
  code *pcVar3;
  int iVar4;
  System_Collections_Generic_HashSet_int__o *parameterList;
  
  pMVar1 = this->super._condition;
  if (pMVar1 != (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0) {
    animator = this->super._animator;
    parameter = this->_stunnedAnimationParameter;
    iVar4 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar1,(pMVar1->klass->vtable)._8_get_CurrentState.method);
    pMVar2 = this->super._character;
    if (pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
      parameterList =
           (System_Collections_Generic_HashSet_int__o *)
           (*(pMVar2->klass->vtable)._10_get__animatorParameters.methodPtr)
                     (pMVar2,(pMVar2->klass->vtable)._10_get__animatorParameters.method);
      pMVar2 = this->super._character;
      if (pMVar2 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
        performSanityCheck = (pMVar2->fields).RunAnimatorSanityChecks;
        MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorBool
                  (animator,parameter,iVar4 == 5,parameterList,performSanityCheck)
        ;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


