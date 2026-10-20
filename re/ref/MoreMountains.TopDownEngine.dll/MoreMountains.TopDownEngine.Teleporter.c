// RVA 0x2105fa0


float MoreMountains_TopDownEngine_Teleporter__get_LocalTime
                (MoreMountains_TopDownEngine_Teleporter_o *__this,MethodInfo *method)

{
  float fVar1;
  
  if (this->TimeMode == 0) {
    if (_DAT_184bf36a0 == (code *)0x0) {
      _DAT_184bf36a0 = (code *)FUN_18044fe30(&UNK_183ad2aa8);
    }
                                            fVar1 = (float)(*_DAT_184bf36a0)();
    return fVar1;
  }
  if (_DAT_184bf3688 == (code *)0x0) {
    _DAT_184bf3688 = (code *)FUN_18044fe30(&UNK_183ad2a30);
  }
                                          fVar1 = (float)(*_DAT_184bf3688)();
  return fVar1;
}


// RVA 0x2105f80


float MoreMountains_TopDownEngine_Teleporter__get_LocalDeltaTime
                (MoreMountains_TopDownEngine_Teleporter_o *__this,MethodInfo *method)

{
  float fVar1;
  
  if (this->TimeMode == 0) {
    if (_DAT_184bf36b0 == (code *)0x0) {
      _DAT_184bf36b0 = (code *)FUN_18044fe30(&UNK_183ad2b00);
    }
                                            fVar1 = (float)(*_DAT_184bf36b0)();
    return fVar1;
  }
  if (_DAT_184bf3698 == (code *)0x0) {
    _DAT_184bf3698 = (code *)FUN_18044fe30(&UNK_183ad2a80);
  }
                                          fVar1 = (float)(*_DAT_184bf3698)();
  return fVar1;
}


// RVA 0x2104fc0


void MoreMountains_TopDownEngine_Teleporter__InitializeTeleporter
               (MoreMountains_TopDownEngine_Teleporter_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_Collections_Generic_List_Transform__o *__this_00;
  UnityEngine_GameObject_o *__this_01;
  MoreMountains_TopDownEngine_Room_o *pMVar3;
  
  __this_00 = (System_Collections_Generic_List_Transform__o *)
              func_0x00018044fd60(System_Collections_Generic_List<Transform>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<Transform>__ctor__);
  this->_ignoreList = __this_00;
  func_0x00018044ee10(&this->_ignoreList);
  pMVar3 = this->CurrentRoom;
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    __this_01 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this);
    if (__this_01 == (UnityEngine_GameObject_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    pMVar3 = (MoreMountains_TopDownEngine_Room_o *)
             UnityEngine_GameObject__GetComponentInParent<object>
                       (__this_01,_Method_UnityEngine_GameObject_GetComponentInParent<Room>__);
    this->CurrentRoom = pMVar3;
    func_0x00018044ee10(&this->CurrentRoom,pMVar3);
  }
  return;
}


// RVA 0x2105c10


void MoreMountains_TopDownEngine_Teleporter__TriggerEnter
               (MoreMountains_TopDownEngine_Teleporter_o *__this,UnityEngine_GameObject_o *collider,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_GameObject__o *__this_00;
  UnityEngine_GameObject_array *pUVar3;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar4;
  MoreMountains_TopDownEngine_CharacterButtonActivation_o *pMVar5;
  System_Collections_Generic_List_Transform__o *__this_01;
  code *pcVar6;
  longlong lVar7;
  char cVar8;
  bool bVar9;
  UnityEngine_GameObject_o *pUVar10;
  UnityEngine_Object_o *x;
  UnityEngine_Vector3_o *pUVar11;
  System_Collections_IEnumerator_o *routine;
  UnityEngine_Coroutine_o *pUVar12;
  UnityEngine_Transform_o *pUVar13;
  MoreMountains_TopDownEngine_Character_o *pMVar14;
  MoreMountains_TopDownEngine_CharacterGridMovement_o *pMVar15;
  undefined8 uStack_28;
  float fStack_20;
  UnityEngine_Vector3_o UStack_18;
  
  if (collider == (UnityEngine_GameObject_o *)0x0) {
code_r0x000182105db4:
    /*NullRef*/ THROW();
    return;
  }
  __this_01 = this->_ignoreList;
  pUVar13 = UnityEngine_GameObject__get_transform(collider);
  if (__this_01 == (System_Collections_Generic_List_Transform__o *)0x0) goto code_r0x000182105db4;
  bVar9 = System_Collections_Generic_List<object>__Contains
                    ((System_Collections_Generic_List_object__o *)__this_01,(Il2CppObject *)pUVar13,
                     _Method_System_Collections_Generic_List<Transform>_Contains__);
  if (bVar9) {
    return;
  }
  pMVar14 = (MoreMountains_TopDownEngine_Character_o *)
            UnityEngine_GameObject__GetComponent<object>
                      (collider,_Method_UnityEngine_GameObject_GetComponent<Character>__);
  this->_characterTester = pMVar14;
  func_0x00018044ee10(&this->_characterTester);
  pMVar14 = this->_characterTester;
  bVar9 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar14,(UnityEngine_Object_o *)0x0);
  if (bVar9) {
    if (this->super.RequiresPlayerType != false) {
      pMVar14 = this->_characterTester;
      if (pMVar14 == (MoreMountains_TopDownEngine_Character_o *)0x0) goto code_r0x000182105db4;
      if ((pMVar14->fields).CharacterType != 0) {
        return;
      }
    }
    this->_player = this->_characterTester;
    func_0x00018044ee10(&this->_player);
    pMVar14 = this->_player;
    if (pMVar14 == (MoreMountains_TopDownEngine_Character_o *)0x0) goto code_r0x000182105db4;
    pMVar15 = (MoreMountains_TopDownEngine_CharacterGridMovement_o *)
              UnityEngine_Component__GetComponent<object>
                        ((UnityEngine_Component_o *)pMVar14,
                         _Method_UnityEngine_Component_GetComponent<CharacterGridMovement>__);
    this->_characterGridMovement = pMVar15;
    func_0x00018044ee10(&this->_characterGridMovement);
  }
  if ((this->OnlyAffectsPlayer == false) &&
     (this->super.AutoActivation != false)) {
    MoreMountains_TopDownEngine_ButtonActivated__TriggerButtonAction
              ((MoreMountains_TopDownEngine_ButtonActivated_o *)__this);
    (*(__this->klass->vtable)._37_Teleport.methodPtr)
              (__this,collider,(__this->klass->vtable)._37_Teleport.method);
    return;
  }
  if (cRam0000000184be739d == '\0') {
    il2cpp_init_metadata(&
                  Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterButtonActivation>__
                  ,collider,0);
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Character>__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<TopDownController>__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_GameObjectExtensions_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GameObject>_Add__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be739d = '\x01';
  }
  cVar8 = (*(__this->klass->vtable)._32_CheckConditions.methodPtr)(__this);
  if (cVar8 == '\0') {
    return;
  }
  if (this->super.CanOnlyActivateIfGrounded == false) {
code_r0x0001820d7921:
    if (collider == (UnityEngine_GameObject_o *)0x0) goto DAT_1820d7b86;
  }
  else {
    bVar9 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)collider,(UnityEngine_Object_o *)0x0);
    if (!bVar9) goto code_r0x0001820d7921;
    if (collider == (UnityEngine_GameObject_o *)0x0) goto DAT_1820d7b86;
    pUVar10 = System_IntPtr__op_Explicit(collider);
    x = (UnityEngine_Object_o *)
        MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                  (pUVar10,
                   _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<TopDownController>__
                  );
    bVar9 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (bVar9) {
      if (x == (UnityEngine_Object_o *)0x0) goto DAT_1820d7b86;
      if (*(char *)&x[4].monitor == '\0') {
        return;
      }
      goto code_r0x0001820d7921;
    }
  }
  __this_00 = this->super._collidingObjects;
  pUVar10 = System_IntPtr__op_Explicit(collider);
  lVar7 = _Method_System_Collections_Generic_List<GameObject>_Add__;
  if (__this_00 != (System_Collections_Generic_List_GameObject__o *)0x0) {
    piVar1 = &(__this_00->fields)._version;
    *piVar1 = *piVar1 + 1;
    pUVar3 = (__this_00->fields)._items;
    if (pUVar3 != (UnityEngine_GameObject_array *)0x0) {
      uVar2 = (__this_00->fields)._size;
      if (uVar2 < (uint)pUVar3->max_length) {
        (__this_00->fields)._size = uVar2 + 1;
        if ((uint)pUVar3->max_length <= uVar2) {
          /*IndexOutOfRange*/ THROW();
          return;
        }
        pUVar3->m_Items[(int)uVar2] = pUVar10;
        func_0x00018044ee10(pUVar3->m_Items + (int)uVar2,pUVar10);
      }
      else {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)pUVar10,
                   *(MethodInfo_E9F6C0 **)(*(longlong *)(*(longlong *)(lVar7 + 0x20) + 0xc0) + 0x70)
                  );
      }
      cVar8 = (*(__this->klass->vtable)._30_TestForLastObject.methodPtr)(__this);
      if (cVar8 != '\0') {
        pMVar4 = this->super.EnterFeedback;
        if (pMVar4 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
          pUVar13 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this);
          if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto DAT_1820d7b86;
          pUVar11 = UnityEngine_Transform__get_position(&UStack_18,pUVar13);
          uStack_28._0_4_ = (pUVar11->fields).x;
          uStack_28._4_4_ = (pUVar11->fields).y;
          fStack_20 = (pUVar11->fields).z;
          (*(pMVar4->klass->vtable)._17_PlayFeedbacks.methodPtr)
                    (pMVar4,&uStack_28,0x3f800000,0,(pMVar4->klass->vtable)._17_PlayFeedbacks.method
                    );
        }
        if (this->super.ShouldUpdateState != false) {
          pUVar10 = System_IntPtr__op_Explicit(collider);
          pMVar14 = (MoreMountains_TopDownEngine_Character_o *)
                    MoreMountains_Tools_GameObjectExtensions__MMGetComponentNoAlloc<object>
                              (pUVar10,
                               _Method_MoreMountains_Tools_GameObjectExtensions_MMGetComponentNoAlloc<Character>__
                              );
          if (pMVar14 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
            pMVar14 = (MoreMountains_TopDownEngine_Character_o *)
                      MoreMountains_TopDownEngine_Character__FindAbility<object>
                                (pMVar14,
                                 _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterButtonActivation>__
                                );
          }
          this->super._characterButtonActivation =
               (MoreMountains_TopDownEngine_CharacterButtonActivation_o *)pMVar14;
          func_0x00018044ee10(&this->super._characterButtonActivation);
          pMVar5 = this->super._characterButtonActivation;
          bVar9 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)pMVar5,(UnityEngine_Object_o *)0x0);
          if (bVar9) {
            pMVar5 = this->super._characterButtonActivation;
            if (pMVar5 == (MoreMountains_TopDownEngine_CharacterButtonActivation_o *)0x0)
            goto DAT_1820d7b86;
            (pMVar5->fields)._InButtonActivatedZone_k__BackingField = true;
            pMVar5 = this->super._characterButtonActivation;
            if (pMVar5 == (MoreMountains_TopDownEngine_CharacterButtonActivation_o *)0x0)
            goto DAT_1820d7b86;
            (pMVar5->fields).ButtonActivatedZone =
                 (MoreMountains_TopDownEngine_ButtonActivated_o *)__this;
            func_0x00018044ee10(&(pMVar5->fields).ButtonActivatedZone,__this);
            pMVar5 = this->super._characterButtonActivation;
            if (pMVar5 == (MoreMountains_TopDownEngine_CharacterButtonActivation_o *)0x0)
            goto DAT_1820d7b86;
            (*(pMVar5->klass->vtable)._40_set_InButtonAutoActivatedZone.methodPtr)
                      (pMVar5,(ulonglong)this->super.AutoActivation);
          }
        }
        if (this->super.AutoActivation != false) {
          routine = (System_Collections_IEnumerator_o *)
                    (*(__this->klass->vtable)._11_TriggerButtonActionCo.methodPtr)
                              (__this,(__this->klass->vtable)._11_TriggerButtonActionCo.method);
          pUVar12 = UnityEngine_MonoBehaviour__StartCoroutine
                              ((UnityEngine_MonoBehaviour_o *)__this,routine);
          this->super._autoActivationCoroutine = pUVar12;
          func_0x00018044ee10(&this->super._autoActivationCoroutine,pUVar12);
        }
        if (this->super.ShowPromptWhenColliding != false) {
          (*(__this->klass->vtable)._20_ShowPrompt.methodPtr)
                    (__this,(__this->klass->vtable)._20_ShowPrompt.method);
        }
      }
      return;
    }
  }
DAT_1820d7b86:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2105ba0


void MoreMountains_TopDownEngine_Teleporter__TriggerButtonAction
               (MoreMountains_TopDownEngine_Teleporter_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o *__this_00;
  code *pcVar1;
  char cVar2;
  UnityEngine_GameObject_o *pUVar3;
  
  cVar2 = (*(__this->klass->vtable)._31_CheckNumberOfUses.methodPtr)();
  if (cVar2 == '\0') {
    return;
  }
  MoreMountains_TopDownEngine_ButtonActivated__TriggerButtonAction
            ((MoreMountains_TopDownEngine_ButtonActivated_o *)__this);
  __this_00 = this->_player;
  if (__this_00 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
    pUVar3 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this_00);
                                            (*(__this->klass->vtable)._37_Teleport.methodPtr)
              (__this,pUVar3,(__this->klass->vtable)._37_Teleport.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2105ac0


void MoreMountains_TopDownEngine_Teleporter__Teleport
               (MoreMountains_TopDownEngine_Teleporter_o *__this,UnityEngine_GameObject_o *collider,
               MethodInfo *method)

{
  float fVar1;
  MoreMountains_TopDownEngine_Teleporter_o *x;
  code *pcVar2;
  float fVar3;
  bool bVar4;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar5;
  System_Collections_IEnumerator_o *routine;
  UnityEngine_Vector3_o UStack_18;
  
  if (collider != (UnityEngine_GameObject_o *)0x0) {
    __this_00 = UnityEngine_GameObject__get_transform(collider);
    if (__this_00 != (UnityEngine_Transform_o *)0x0) {
      pUVar5 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
      x = this->Destination;
      fVar1 = (pUVar5->fields).z;
      fVar3 = (pUVar5->fields).y;
      this->_entryPosition.fields.x = (pUVar5->fields).x;
      this->_entryPosition.fields.y = fVar3;
      this->_entryPosition.fields.z = fVar1;
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
        routine = (System_Collections_IEnumerator_o *)
                  (*(__this->klass->vtable)._38_TeleportSequence.methodPtr)(__this,collider);
        UnityEngine_MonoBehaviour__StartCoroutine
                  ((UnityEngine_MonoBehaviour_o *)__this,routine);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2105990


System_Collections_IEnumerator_o *
MoreMountains_TopDownEngine_Teleporter__TeleportSequence
          (MoreMountains_TopDownEngine_Teleporter_o *__this,UnityEngine_GameObject_o *collider,
          MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 MoreMountains_TopDownEngine_Teleporter_<TeleportSequence>d__46_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,method);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  __this_00[2].monitor = collider;
  func_0x00018044ee10(&__this_00[2].monitor,collider);
  return __this_00;
}


// RVA 0x2105670


void MoreMountains_TopDownEngine_Teleporter__SequenceStart
               (MoreMountains_TopDownEngine_Teleporter_o *__this,UnityEngine_GameObject_o *collider,
               MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  
  if (this->CameraMode == 1) {
    MoreMountains_TopDownEngine_MMCameraEvent__Trigger
              (3,(MoreMountains_TopDownEngine_Character_o *)0x0,(UnityEngine_Collider_o *)0x0);
  }
  if (this->FreezeTime != false) {
    MoreMountains_Feedbacks_MMTimeScaleEvent__Trigger
              (0,0.0,0.0,false,0.0,true,0,(MoreMountains_Tools_MMTweenType_o *)0x0,0.2,false,
               (MoreMountains_Tools_MMTweenType_o *)0x0,0.2);
  }
  if (this->FreezeCharacter != false) {
    pMVar1 = this->_player;
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar3) {
      pMVar1 = this->_player;
      if (pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
                                                (*(pMVar1->klass->vtable)._45_Freeze.methodPtr)
                  (pMVar1,(pMVar1->klass->vtable)._45_Freeze.method);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x2104e90


void MoreMountains_TopDownEngine_Teleporter__AfterInitialDelay
               (MoreMountains_TopDownEngine_Teleporter_o *__this,UnityEngine_GameObject_o *collider,
               MethodInfo *method)

{
  float duration;
  bool ignoreTimeScale;
  int32_t id;
  MoreMountains_Tools_MMTweenType_o *tween;
  code *pcVar1;
  Il2CppObject *pIVar2;
  System_Collections_Generic_List_object__o *__this_00;
  UnityEngine_Component_o *__this_01;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar3;
  UnityEngine_Vector3_Fields UStack_38;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (this->TriggerFade == false) {
    return;
  }
  id = this->FaderID;
  tween = this->FadeTween;
  duration = this->FadeOutDuration;
  ignoreTimeScale = this->FadeIgnoresTimescale;
  pIVar2 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                     (_Method_MoreMountains_Tools_MMSingleton<LevelManager>_get_Instance__);
  if ((((pIVar2 != (Il2CppObject *)0x0) &&
       (__this_00 = (System_Collections_Generic_List_object__o *)
                    (*pIVar2->klass->vtable[0xe].methodPtr)(pIVar2),
       __this_00 != (System_Collections_Generic_List_object__o *)0x0)) &&
      (__this_01 = (UnityEngine_Component_o *)
                   System_Collections_Generic_List<DataPoint<int>>__get_Item
                             (__this_00,0,
                              _Method_System_Collections_Generic_List<Character>_get_Item__),
      __this_01 != (UnityEngine_Component_o *)0x0)) &&
     (__this_02 = UnityEngine_Component__get_transform(__this_01),
     __this_02 != (UnityEngine_Transform_o *)0x0)) {
    pUVar3 = UnityEngine_Transform__get_position(aUStack_28,__this_02);
    UStack_38.x = (pUVar3->fields).x;
    UStack_38.y = (pUVar3->fields).y;
    UStack_38.z = (pUVar3->fields).z;
    MoreMountains_Tools_MMFadeInEvent__Trigger
              (duration,tween,id,ignoreTimeScale,(UnityEngine_Vector3_o *)&UStack_38);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2104c20


void MoreMountains_TopDownEngine_Teleporter__AfterFadeOut
               (MoreMountains_TopDownEngine_Teleporter_o *__this,UnityEngine_GameObject_o *collider,
               MethodInfo *method)

{
  int32_t eventType;
  MoreMountains_TopDownEngine_Teleporter_o *pMVar1;
  MoreMountains_TopDownEngine_Room_o *pMVar2;
  Unity_Cinemachine_CinemachineCamera_o *pUVar3;
  code *pcVar4;
  UnityEngine_Vector2_Fields newPosition;
  bool bVar5;
  Unity_Cinemachine_PrioritySettings_Fields UVar6;
  UnityEngine_Vector2_Fields *pUVar7;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  (*(__this->klass->vtable)._42_TeleportCollider.methodPtr)(__this);
  if (this->AddToDestinationIgnoreList != false) {
    if (collider == (UnityEngine_GameObject_o *)0x0) goto code_r0x000182104e80;
    pMVar1 = this->Destination;
    UnityEngine_GameObject__get_transform(collider);
    if (pMVar1 == (MoreMountains_TopDownEngine_Teleporter_o *)0x0) goto code_r0x000182104e80;
    (*(pMVar1->klass->vtable)._47_AddToIgnoreList.methodPtr)(pMVar1);
  }
  if (this->CameraMode == 2) {
    MoreMountains_TopDownEngine_MMCameraEvent__Trigger
              (5,(MoreMountains_TopDownEngine_Character_o *)0x0,(UnityEngine_Collider_o *)0x0);
    MoreMountains_TopDownEngine_MMCinemachineBrainEvent__Trigger
              (0,this->DelayBetweenFades);
  }
  pMVar2 = this->CurrentRoom;
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    pMVar2 = this->CurrentRoom;
    if (pMVar2 == (MoreMountains_TopDownEngine_Room_o *)0x0) goto code_r0x000182104e80;
    (*(pMVar2->klass->vtable)._11_PlayerExitsRoom.methodPtr)();
  }
  pMVar2 = this->TargetRoom;
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0);
  if (!bVar5) {
    return;
  }
  pMVar2 = this->TargetRoom;
  if (pMVar2 != (MoreMountains_TopDownEngine_Room_o *)0x0) {
    (*(pMVar2->klass->vtable)._10_PlayerEntersRoom.methodPtr)();
    pMVar2 = this->TargetRoom;
    if (pMVar2 != (MoreMountains_TopDownEngine_Room_o *)0x0) {
      pUVar3 = (pMVar2->fields).VirtualCamera;
      bVar5 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
      if (bVar5) {
        pMVar2 = this->TargetRoom;
        if (pMVar2 == (MoreMountains_TopDownEngine_Room_o *)0x0) goto code_r0x000182104e80;
        pUVar3 = (pMVar2->fields).VirtualCamera;
        UVar6 = (Unity_Cinemachine_PrioritySettings_Fields)
                System_Data_SqlTypes_SqlInt32__op_Implicit(10);
        if (pUVar3 == (Unity_Cinemachine_CinemachineCamera_o *)0x0) goto code_r0x000182104e80;
        (pUVar3->fields).super.Priority.fields = UVar6;
      }
      pMVar2 = this->TargetRoom;
      if (pMVar2 != (MoreMountains_TopDownEngine_Room_o *)0x0) {
        eventType = this->MoveMaskMethod;
        pUVar7 = (UnityEngine_Vector2_Fields *)
                 MoreMountains_TopDownEngine_Room__get_RoomColliderCenter
                           (aUStack_38,pMVar2);
        pMVar2 = this->TargetRoom;
        if (pMVar2 != (MoreMountains_TopDownEngine_Room_o *)0x0) {
          newPosition = *pUVar7;
          pUVar7 = (UnityEngine_Vector2_Fields *)
                   MoreMountains_TopDownEngine_Room__get_RoomColliderSize
                             (aUStack_38,pMVar2);
          MoreMountains_Tools_MMSpriteMaskEvent__Trigger
                    (eventType,(UnityEngine_Vector2_o)newPosition,(UnityEngine_Vector2_o)*pUVar7,
                     this->MoveMaskDuration,this->MoveMaskCurve);
          return;
        }
      }
    }
  }
code_r0x000182104e80:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2105780


void MoreMountains_TopDownEngine_Teleporter__TeleportCollider
               (MoreMountains_TopDownEngine_Teleporter_o *__this,UnityEngine_GameObject_o *collider,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  int iVar6;
  MoreMountains_TopDownEngine_Teleporter_o *pMVar7;
  System_Collections_Generic_List_Transform__o *__this_00;
  UnityEngine_Object_Fields UVar8;
  code *pcVar9;
  char cVar10;
  UnityEngine_Transform_o *pUVar11;
  UnityEngine_Vector3_o *pUVar12;
  longlong lVar13;
  System_NullReferenceException_o *__this_01;
  undefined8 uVar14;
  System_ArgumentException_o *__this_02;
  System_String_o *pSVar15;
  undefined1 auStack_38 [8];
  undefined1 *puStack_30;
  UnityEngine_Vector3_Fields UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  pMVar7 = this->Destination;
  if ((pMVar7 != (MoreMountains_TopDownEngine_Teleporter_o *)0x0) &&
     (pUVar11 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pMVar7),
     pUVar11 != (UnityEngine_Transform_o *)0x0)) {
    pUVar12 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_28,pUVar11);
    pMVar7 = this->Destination;
    if (pMVar7 != (MoreMountains_TopDownEngine_Teleporter_o *)0x0) {
      bVar5 = this->MaintainXEntryPositionOnExit;
      fVar1 = (pMVar7->fields).ExitOffset.fields.y;
      fVar2 = (pUVar12->fields).y;
      fVar3 = (pMVar7->fields).ExitOffset.fields.z;
      fVar4 = (pUVar12->fields).z;
      this->_newPosition.fields.x =
           (pMVar7->fields).ExitOffset.fields.x + (pUVar12->fields).x;
      this->_newPosition.fields.y = fVar1 + fVar2;
      this->_newPosition.fields.z = fVar3 + fVar4;
      if (bVar5 != false) {
        this->_newPosition.fields.x = this->_entryPosition.fields.x;
      }
      if (this->MaintainYEntryPositionOnExit != false) {
        this->_newPosition.fields.y = this->_entryPosition.fields.y;
      }
      if (this->MaintainZEntryPositionOnExit != false) {
        this->_newPosition.fields.z = this->_entryPosition.fields.z;
      }
      iVar6 = this->TeleportationMode;
      if (iVar6 == 0) {
        if ((collider != (UnityEngine_GameObject_o *)0x0) &&
           (pUVar11 = UnityEngine_GameObject__get_transform(collider),
           pUVar11 != (UnityEngine_Transform_o *)0x0)) {
          auStack_38._0_4_ = this->_newPosition.fields.x;
          auStack_38._4_4_ = this->_newPosition.fields.y;
          puStack_30 = (undefined1 *)
                       CONCAT44(puStack_30._4_4_,this->_newPosition.fields.z);
          UnityEngine_Transform__set_position
                    (pUVar11,(UnityEngine_Vector3_o *)auStack_38);
          __this_00 = this->_ignoreList;
          pUVar11 = UnityEngine_GameObject__get_transform(collider);
          if (__this_00 != (System_Collections_Generic_List_Transform__o *)0x0) {
            System_Collections_Generic_List<object>__Remove
                      ((System_Collections_Generic_List_object__o *)__this_00,
                       (Il2CppObject *)pUVar11,
                       _Method_System_Collections_Generic_List<Transform>_Remove__);
            return;
          }
        }
      }
      else {
        if (iVar6 != 1) {
          return;
        }
        if ((collider != (UnityEngine_GameObject_o *)0x0) &&
           (pUVar11 = UnityEngine_GameObject__get_transform(collider),
           pUVar11 != (UnityEngine_Transform_o *)0x0)) {
          pUVar12 = UnityEngine_Transform__get_position(&UStack_18,pUVar11);
          auStack_38._0_4_ = this->_newPosition.fields.x;
          auStack_38._4_4_ = this->_newPosition.fields.y;
          UStack_28.x = (pUVar12->fields).x;
          UStack_28.y = (pUVar12->fields).y;
          UStack_28.z = (pUVar12->fields).z;
          puStack_30 = (undefined1 *)
                       CONCAT44(puStack_30._4_4_,this->_newPosition.fields.z);
          lVar13 = (*(__this->klass->vtable)._43_TeleportTweenCo.methodPtr)
                             (__this,collider,&UStack_28,auStack_38,
                              (__this->klass->vtable)._43_TeleportTweenCo.method);
          if (lVar13 == 0) {
            puStack_30 = (undefined1 *)0x183477a08;
            uVar14 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
            puStack_30 = (undefined1 *)0x183477a10;
            __this_01 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar14);
            puStack_30 = (undefined1 *)0x183477a1f;
            pSVar15 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
            puStack_30 = (undefined1 *)0x183477a2d;
            System_NullReferenceException___ctor(__this_01,pSVar15);
            puStack_30 = (undefined1 *)0x183477a39;
            uVar14 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
            puStack_30 = (undefined1 *)0x183477a44;
            FUN_18044fd80(__this_01,uVar14);
            pcVar9 = (code *)swi(3);
            (*pcVar9)();
            return;
          }
          if (DAT_184bf31d5 == '\0') {
            puStack_30 = (undefined1 *)0x18347792e;
            il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Object>__)
            ;
            puStack_30 = (undefined1 *)0x18347793a;
            il2cpp_init_metadata();
            DAT_184bf31d5 = '\x01';
          }
          if (__this == (MoreMountains_TopDownEngine_Teleporter_o *)0x0) {
            puStack_30 = (undefined1 *)0x183477a56;
            UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                      ((Il2CppObject *)0x0,_Str_obj);
            puStack_30 = (undefined1 *)0x183477a5b;
            /*NullRef*/ THROW();
            return;
          }
          UVar8.m_CachedPtr = this->super.super.super.super.super.super.m_CachedPtr;
          if (UVar8.m_CachedPtr == 0) {
            puStack_30 = &LAB_18347796a;
            UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                      ((Il2CppObject *)__this,_Str_obj);
          }
          if (_DAT_184bf3238 == (code *)0x0) {
            puStack_30 = (undefined1 *)0x183477982;
            _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
          }
          puStack_30 = (undefined1 *)0x18347798e;
          cVar10 = (*_DAT_184bf3238)(UVar8.m_CachedPtr);
          if (cVar10 == '\0') {
            puStack_30 = (undefined1 *)0x183477a68;
            uVar14 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
            puStack_30 = (undefined1 *)0x183477a70;
            __this_02 = (System_ArgumentException_o *)func_0x00018044fd60(uVar14);
            puStack_30 = (undefined1 *)0x183477a7f;
            pSVar15 = (System_String_o *)
                      func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
            puStack_30 = (undefined1 *)0x183477a8d;
            System_ArgumentException___ctor(__this_02,pSVar15);
            puStack_30 = (undefined1 *)0x183477a99;
            uVar14 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
            puStack_30 = (undefined1 *)0x183477aa4;
            FUN_18044fd80(__this_02,uVar14);
            pcVar9 = (code *)swi(3);
            (*pcVar9)();
            return;
          }
          if (DAT_184bf31d7 == '\0') {
            puStack_30 = (undefined1 *)0x1834779ab;
            il2cpp_init_metadata(&
                          Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                         );
            DAT_184bf31d7 = '\x01';
          }
          UVar8.m_CachedPtr = this->super.super.super.super.super.super.m_CachedPtr;
          if (UVar8.m_CachedPtr == 0) {
            puStack_30 = &LAB_1834779c5;
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)__this);
          }
          if (_DAT_184bf3248 == (code *)0x0) {
            puStack_30 = (undefined1 *)0x1834779dd;
            _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
          }
                                                  (*_DAT_184bf3248)(UVar8.m_CachedPtr,lVar13);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2105a20


System_Collections_IEnumerator_o *
MoreMountains_TopDownEngine_Teleporter__TeleportTweenCo
          (MoreMountains_TopDownEngine_Teleporter_o *__this,UnityEngine_GameObject_o *collider,
          UnityEngine_Vector3_o *origin,UnityEngine_Vector3_o *destination,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *method_00;
  
  method_00 = (MethodInfo *)origin;
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 MoreMountains_TopDownEngine_Teleporter_<TeleportTweenCo>d__51_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,method_00);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  __this_00[2].monitor = collider;
  func_0x00018044ee10(&__this_00[2].monitor,collider);
  fVar2 = (origin->fields).z;
  __this_00[3].klass = *(System_Collections_IEnumerator_c **)&origin->fields;
  uVar1 = *(undefined8 *)&destination->fields;
  *(float *)&__this_00[3].monitor = fVar2;
  fVar2 = (destination->fields).z;
  *(undefined8 *)((longlong)&__this_00[3].monitor + 4) = uVar1;
  *(float *)((longlong)&__this_00[4].klass + 4) = fVar2;
  return __this_00;
}


// RVA 0x2104ae0


void MoreMountains_TopDownEngine_Teleporter__AfterDelayBetweenFades
               (MoreMountains_TopDownEngine_Teleporter_o *__this,UnityEngine_GameObject_o *collider,
               MethodInfo *method)

{
  float duration;
  bool ignoreTimeScale;
  int32_t id;
  MoreMountains_Tools_MMTweenType_o *tween;
  code *pcVar1;
  Il2CppObject *pIVar2;
  System_Collections_Generic_List_object__o *__this_00;
  UnityEngine_Component_o *__this_01;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar3;
  UnityEngine_Vector3_Fields UStack_38;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  MoreMountains_TopDownEngine_MMCameraEvent__Trigger
            (2,(MoreMountains_TopDownEngine_Character_o *)0x0,(UnityEngine_Collider_o *)0x0);
  if (this->TriggerFade == false) {
    return;
  }
  id = this->FaderID;
  tween = this->FadeTween;
  duration = this->FadeInDuration;
  ignoreTimeScale = this->FadeIgnoresTimescale;
  pIVar2 = MoreMountains_Tools_MMSingleton<object>__get_Instance
                     (_Method_MoreMountains_Tools_MMSingleton<LevelManager>_get_Instance__);
  if ((((pIVar2 != (Il2CppObject *)0x0) &&
       (__this_00 = (System_Collections_Generic_List_object__o *)
                    (*pIVar2->klass->vtable[0xe].methodPtr)(pIVar2),
       __this_00 != (System_Collections_Generic_List_object__o *)0x0)) &&
      (__this_01 = (UnityEngine_Component_o *)
                   System_Collections_Generic_List<DataPoint<int>>__get_Item
                             (__this_00,0,
                              _Method_System_Collections_Generic_List<Character>_get_Item__),
      __this_01 != (UnityEngine_Component_o *)0x0)) &&
     (__this_02 = UnityEngine_Component__get_transform(__this_01),
     __this_02 != (UnityEngine_Transform_o *)0x0)) {
    pUVar3 = UnityEngine_Transform__get_position(aUStack_28,__this_02);
    UStack_38.x = (pUVar3->fields).x;
    UStack_38.y = (pUVar3->fields).y;
    UStack_38.z = (pUVar3->fields).z;
    MoreMountains_Tools_MMFadeOutEvent__Trigger
              (duration,tween,id,ignoreTimeScale,(UnityEngine_Vector3_o *)&UStack_38);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2105530


void MoreMountains_TopDownEngine_Teleporter__SequenceEnd
               (MoreMountains_TopDownEngine_Teleporter_o *__this,UnityEngine_GameObject_o *collider,
               MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o *pMVar1;
  MoreMountains_TopDownEngine_CharacterGridMovement_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  
  if (this->FreezeCharacter != false) {
    pMVar1 = this->_player;
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar4) {
      pMVar1 = this->_player;
      if (pMVar1 == (MoreMountains_TopDownEngine_Character_o *)0x0) goto code_r0x000182105662;
      (*(pMVar1->klass->vtable)._46_UnFreeze.methodPtr)();
    }
  }
  pMVar2 = this->_characterGridMovement;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    pMVar2 = this->_characterGridMovement;
    if (pMVar2 == (MoreMountains_TopDownEngine_CharacterGridMovement_o *)0x0) {
code_r0x000182105662:
      /*NullRef*/ THROW();
      return;
    }
    (*(pMVar2->klass->vtable)._55_SetCurrentWorldPositionAsNewPosition.methodPtr)
              (pMVar2,(pMVar2->klass->vtable)._55_SetCurrentWorldPositionAsNewPosition.method);
  }
  if (this->FreezeTime != false) {
    MoreMountains_Feedbacks_MMTimeScaleEvent__Trigger
              (2,1.0,0.0,false,0.0,false,0,(MoreMountains_Tools_MMTweenType_o *)0x0,0.2,false,
               (MoreMountains_Tools_MMTweenType_o *)0x0,0.2);
  }
  return;
}


// RVA 0x2105dc0


void MoreMountains_TopDownEngine_Teleporter__TriggerExitAction
               (MoreMountains_TopDownEngine_Teleporter_o *__this,UnityEngine_GameObject_o *collider,
               MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  int32_t length;
  UnityEngine_Events_UnityEvent_o *pUVar3;
  System_Collections_Generic_List_Transform__o *pSVar4;
  UnityEngine_Events_PersistentCallGroup_o *__this_00;
  UnityEngine_Events_InvokableCallList_o *pUVar5;
  System_Collections_Generic_List_BaseInvokableCall__o *pSVar6;
  System_Collections_Generic_List_object__o *pSVar7;
  code *pcVar8;
  bool bVar9;
  UnityEngine_Transform_o *pUVar10;
  UnityEngine_Events_InvokableCall_o *pUVar11;
  Il2CppObject *pIVar12;
  System_Object_array *pSVar13;
  int index;
  
  if (collider == (UnityEngine_GameObject_o *)0x0) {
code_r0x000182105e73:
    /*NullRef*/ THROW();
    return;
  }
  pSVar4 = this->_ignoreList;
  pUVar10 = UnityEngine_GameObject__get_transform(collider);
  if (pSVar4 == (System_Collections_Generic_List_Transform__o *)0x0) goto code_r0x000182105e73;
  bVar9 = System_Collections_Generic_List<object>__Contains
                    ((System_Collections_Generic_List_object__o *)pSVar4,(Il2CppObject *)pUVar10,
                     _Method_System_Collections_Generic_List<Transform>_Contains__);
  if (bVar9) {
    pSVar4 = this->_ignoreList;
    pUVar10 = UnityEngine_GameObject__get_transform(collider);
    if (pSVar4 == (System_Collections_Generic_List_Transform__o *)0x0) goto code_r0x000182105e73;
    System_Collections_Generic_List<object>__Remove
              ((System_Collections_Generic_List_object__o *)pSVar4,(Il2CppObject *)pUVar10,
               _Method_System_Collections_Generic_List<Transform>_Remove__);
  }
  pUVar3 = this->super.OnExit;
  this->super._staying = false;
  if (pUVar3 == (UnityEngine_Events_UnityEvent_o *)0x0) {
    return;
  }
  pUVar3 = this->super.OnExit;
  if ((pUVar3->fields).super.m_CallsDirty != false) {
    __this_00 = (pUVar3->fields).super.m_PersistentCalls;
    if (__this_00 == (UnityEngine_Events_PersistentCallGroup_o *)0x0) goto LAB_1834bb928;
    UnityEngine_Events_PersistentCallGroup__Initialize
              (__this_00,(pUVar3->fields).super.m_Calls,
               (UnityEngine_Events_UnityEventBase_o *)pUVar3);
    (pUVar3->fields).super.m_CallsDirty = false;
  }
  pUVar5 = (pUVar3->fields).super.m_Calls;
  if (pUVar5 == (UnityEngine_Events_InvokableCallList_o *)0x0) goto LAB_1834bb928;
  if ((pUVar5->fields).m_NeedsUpdate != false) {
    pSVar6 = (pUVar5->fields).m_ExecutingCalls;
    if (pSVar6 == (System_Collections_Generic_List_BaseInvokableCall__o *)0x0) goto LAB_1834bb928;
    length = (pSVar6->fields)._size;
    piVar1 = &(pSVar6->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar6->fields)._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar6->fields)._items,0,length);
    }
    pSVar7 = (System_Collections_Generic_List_object__o *)(pUVar5->fields).m_ExecutingCalls;
    if (pSVar7 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1834bb928;
    System_Collections_Generic_List<object>__AddRange
              (pSVar7,(System_Collections_Generic_IEnumerable_T__o *)
                      (pUVar5->fields).m_PersistentCalls,
               _Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__);
    pSVar7 = (System_Collections_Generic_List_object__o *)(pUVar5->fields).m_ExecutingCalls;
    if (pSVar7 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1834bb928;
    System_Collections_Generic_List<object>__AddRange
              (pSVar7,(System_Collections_Generic_IEnumerable_T__o *)(pUVar5->fields).m_RuntimeCalls
               ,_Method_System_Collections_Generic_List<BaseInvokableCall>_AddRange__);
    (pUVar5->fields).m_NeedsUpdate = false;
  }
  pSVar7 = (System_Collections_Generic_List_object__o *)(pUVar5->fields).m_ExecutingCalls;
  if (pSVar7 != (System_Collections_Generic_List_object__o *)0x0) {
    index = 0;
LAB_1834bb800:
    do {
      if ((pSVar7->fields)._size <= index) {
        return;
      }
      pUVar11 = (UnityEngine_Events_InvokableCall_o *)
                System_Collections_Generic_List<DataPoint<int>>__get_Item
                          (pSVar7,index,
                           _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar11 != (UnityEngine_Events_InvokableCall_o *)0x0) {
        bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
        if ((bVar2 <= (pUVar11->klass->_2).naturalAligment) &&
           ((pUVar11->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
            (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
          UnityEngine_Events_InvokableCall__Invoke(pUVar11);
          index = index + 1;
          goto LAB_1834bb800;
        }
      }
      pUVar11 = (UnityEngine_Events_InvokableCall_o *)
                System_Collections_Generic_List<DataPoint<int>>__get_Item
                          (pSVar7,index,
                           _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if (pUVar11 != (UnityEngine_Events_InvokableCall_o *)0x0) {
        bVar2 = (UnityEngine_Events_InvokableCall_TypeInfo->_2).naturalAligment;
        if ((bVar2 <= (pUVar11->klass->_2).naturalAligment) &&
           ((pUVar11->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
            (Il2CppClass *)UnityEngine_Events_InvokableCall_TypeInfo)) {
          UnityEngine_Events_InvokableCall__Invoke(pUVar11);
          index = index + 1;
          goto LAB_1834bb800;
        }
      }
      pIVar12 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                          (pSVar7,index,
                           _Method_System_Collections_Generic_List<BaseInvokableCall>_get_Item__);
      if ((pUVar3->fields).m_InvokeArray == (System_Object_array *)0x0) {
        pSVar13 = (System_Object_array *)func_0x00018044ee90(object___TypeInfo,0);
        (pUVar3->fields).m_InvokeArray = pSVar13;
        func_0x00018044ee10(&(pUVar3->fields).m_InvokeArray,pSVar13);
      }
      if (pIVar12 == (Il2CppObject *)0x0) break;
      (*pIVar12->klass->vtable[4].methodPtr)
                (pIVar12,(pUVar3->fields).m_InvokeArray,pIVar12->klass->vtable[4].method);
      index = index + 1;
    } while( true );
  }
LAB_1834bb928:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2104a00


void MoreMountains_TopDownEngine_Teleporter__AddToIgnoreList
               (MoreMountains_TopDownEngine_Teleporter_o *__this,
               UnityEngine_Transform_o *objectToIgnore,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  uint uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_Transform__o *pSVar5;
  UnityEngine_Transform_array *pUVar6;
  code *pcVar7;
  longlong lVar8;
  bool bVar9;
  ulonglong uVar10;
  
  pSVar5 = this->_ignoreList;
  if (pSVar5 != (System_Collections_Generic_List_Transform__o *)0x0) {
    bVar9 = System_Collections_Generic_List<object>__Contains
                      ((System_Collections_Generic_List_object__o *)pSVar5,
                       (Il2CppObject *)objectToIgnore,
                       _Method_System_Collections_Generic_List<Transform>_Contains__);
    lVar8 = _Method_System_Collections_Generic_List<Transform>_Add__;
    if (bVar9) {
      return;
    }
    pSVar5 = this->_ignoreList;
    if (pSVar5 != (System_Collections_Generic_List_Transform__o *)0x0) {
      piVar1 = &(pSVar5->fields)._version;
      *piVar1 = *piVar1 + 1;
      pUVar6 = (pSVar5->fields)._items;
      if (pUVar6 != (UnityEngine_Transform_array *)0x0) {
        uVar3 = (pSVar5->fields)._size;
        if ((uint)pUVar6->max_length <= uVar3) {
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)pSVar5,
                     (Il2CppObject *)objectToIgnore,
                     *(MethodInfo_E9F6C0 **)
                      (*(longlong *)(*(longlong *)(lVar8 + 0x20) + 0xc0) + 0x70));
          return;
        }
        (pSVar5->fields)._size = uVar3 + 1;
        if (uVar3 < (uint)pUVar6->max_length) {
          pUVar6->m_Items[(int)uVar3] = objectToIgnore;
          if (_DAT_184bfa5b8 != 0) {
            uVar10 = (ulonglong)((uint)((ulonglong)(pUVar6->m_Items + (int)uVar3) >> 0x12) & 0x7fff)
            ;
            do {
              uVar4 = *(ulonglong *)(uVar10 * 8 + 0x184c42760);
              puVar2 = (ulonglong *)(uVar10 * 8 + 0x184c42760);
              LOCK();
              bVar9 = uVar4 == *puVar2;
              if (bVar9) {
                *puVar2 = uVar4 | 1L << ((uint)((ulonglong)(pUVar6->m_Items + (int)uVar3) >> 0xc) &
                                        0x3f);
              }
              UNLOCK();
            } while (!bVar9);
          }
          return;
        }
        /*IndexOutOfRange*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x21050c0


void MoreMountains_TopDownEngine_Teleporter__OnDrawGizmos
               (MoreMountains_TopDownEngine_Teleporter_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  float fVar11;
  MoreMountains_TopDownEngine_Teleporter_o *pMVar12;
  MoreMountains_TopDownEngine_Room_o *pMVar13;
  MoreMountains_Tools_MMColors_StaticFields *pMVar14;
  code *pcVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  bool bVar18;
  UnityEngine_Transform_o *pUVar19;
  UnityEngine_Vector3_o *pUVar20;
  UnityEngine_Vector3_Fields UStack_98;
  UnityEngine_Vector3_Fields UStack_88;
  UnityEngine_Color_Fields aUStack_78 [7];
  
  pMVar12 = this->Destination;
  bVar18 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)pMVar12,(UnityEngine_Object_o *)0x0)
  ;
  if (bVar18) {
    pUVar19 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018210551e;
    pUVar20 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_88,pUVar19);
    pMVar12 = this->Destination;
    if (pMVar12 == (MoreMountains_TopDownEngine_Teleporter_o *)0x0) goto code_r0x00018210551e;
    uVar9._0_4_ = (pUVar20->fields).x;
    uVar9._4_4_ = (pUVar20->fields).y;
    fVar11 = (pUVar20->fields).z;
    pUVar19 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)pMVar12);
    if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018210551e;
    pUVar20 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_88,pUVar19);
    pMVar12 = this->Destination;
    if (pMVar12 == (MoreMountains_TopDownEngine_Teleporter_o *)0x0) goto code_r0x00018210551e;
    fVar1 = (pMVar12->fields).ExitOffset.fields.x;
    fVar2 = (pMVar12->fields).ExitOffset.fields.y;
    fVar3 = (pMVar12->fields).ExitOffset.fields.z;
    fVar4 = (pUVar20->fields).x;
    fVar5 = (pUVar20->fields).y;
    fVar6 = (pUVar20->fields).z;
    pUVar19 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018210551e;
    pUVar20 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_88,pUVar19);
    fVar7 = (pUVar20->fields).x;
    fVar8 = (pUVar20->fields).y;
    UStack_98.z = (fVar3 + fVar6) - (pUVar20->fields).z;
    aUStack_78[0].r = 0.0;
    aUStack_78[0].g = 1.0;
    aUStack_78[0].b = 1.0;
    aUStack_78[0].a = 1.0;
    UStack_98.y = (fVar2 + fVar5) - fVar8;
    UStack_98.x = (fVar1 + fVar4) - fVar7;
    UStack_88._0_8_ = uVar9;
    UStack_88.z = fVar11;
    MoreMountains_Tools_MMDebug__DrawGizmoArrow
              ((UnityEngine_Vector3_o *)&UStack_88,(UnityEngine_Vector3_o *)&UStack_98,
               (UnityEngine_Color_o *)aUStack_78,1.0,25.0);
    pUVar19 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018210551e;
    pUVar20 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_88,pUVar19);
    UStack_88.z = this->ExitOffset.fields.z + (pUVar20->fields).z;
    UStack_88.y = this->ExitOffset.fields.y + (pUVar20->fields).y;
    UStack_88.x = this->ExitOffset.fields.x + (pUVar20->fields).x;
    aUStack_78[0].r = 1.0;
    aUStack_78[0].g = 0.92156863;
    aUStack_78[0].b = 0.015686275;
    aUStack_78[0].a = 1.0;
    MoreMountains_Tools_MMDebug__DebugDrawCross
              ((UnityEngine_Vector3_o *)&UStack_88,0.5,(UnityEngine_Color_o *)aUStack_78);
    pUVar19 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
    if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018210551e;
    pUVar20 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_88,pUVar19);
    UStack_88.z = this->ExitOffset.fields.z + (pUVar20->fields).z;
    aUStack_78[0].r = 1.0;
    aUStack_78[0].g = 0.92156863;
    aUStack_78[0].b = 0.015686275;
    aUStack_78[0].a = 1.0;
    UStack_88.y = this->ExitOffset.fields.y + (pUVar20->fields).y;
    UStack_88.x = this->ExitOffset.fields.x + (pUVar20->fields).x;
    MoreMountains_Tools_MMDebug__DrawPoint
              ((UnityEngine_Vector3_o *)&UStack_88,(UnityEngine_Color_o *)aUStack_78,0.5);
  }
  pMVar13 = this->TargetRoom;
  bVar18 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)pMVar13,(UnityEngine_Object_o *)0x0)
  ;
  if (!bVar18) {
    return;
  }
  pUVar19 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this);
  if (pUVar19 != (UnityEngine_Transform_o *)0x0) {
    pUVar20 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_88,pUVar19);
    pMVar13 = this->TargetRoom;
    if (pMVar13 != (MoreMountains_TopDownEngine_Room_o *)0x0) {
      uVar10._0_4_ = (pUVar20->fields).x;
      uVar10._4_4_ = (pUVar20->fields).y;
      fVar11 = (pUVar20->fields).z;
      pUVar19 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pMVar13);
      if (pUVar19 != (UnityEngine_Transform_o *)0x0) {
        pUVar20 = UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)&UStack_88,pUVar19);
        fVar1 = (pUVar20->fields).x;
        fVar2 = (pUVar20->fields).y;
        fVar3 = (pUVar20->fields).z;
        pUVar19 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
        if (pUVar19 != (UnityEngine_Transform_o *)0x0) {
          pUVar20 = UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)&UStack_88,pUVar19);
          fVar4 = (pUVar20->fields).x;
          fVar5 = (pUVar20->fields).y;
          fVar6 = (pUVar20->fields).z;
          if (*(int *)&(MoreMountains_Tools_MMColors_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(MoreMountains_Tools_MMColors_TypeInfo);
          }
          pMVar14 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
          uVar16._0_4_ = (pMVar14->Pink).fields.r;
          uVar16._4_4_ = (pMVar14->Pink).fields.g;
          uVar17._0_4_ = (pMVar14->Pink).fields.b;
          uVar17._4_4_ = (pMVar14->Pink).fields.a;
          UStack_88.y = fVar2 - fVar5;
          UStack_88.x = fVar1 - fVar4;
          UStack_98._0_8_ = uVar10;
          UStack_98.z = fVar11;
          UStack_88.z = fVar3 - fVar6;
          aUStack_78[0]._0_8_ = uVar16;
          aUStack_78[0]._8_8_ = uVar17;
          MoreMountains_Tools_MMDebug__DrawGizmoArrow
                    ((UnityEngine_Vector3_o *)&UStack_98,(UnityEngine_Vector3_o *)&UStack_88,
                     (UnityEngine_Color_o *)aUStack_78,1.0,25.0);
          return;
        }
      }
    }
  }
code_r0x00018210551e:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2105e80


void MoreMountains_TopDownEngine_Teleporter___ctor
               (MoreMountains_TopDownEngine_Teleporter_o *__this,MethodInfo *method)

{
  float fVar1;
  MoreMountains_Tools_MMColors_StaticFields *pMVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  UnityEngine_LayerMask_o UVar8;
  UnityEngine_InputSystem_InputAction_o *__this_00;
  MoreMountains_Tools_MMTweenType_o *__this_01;
  UnityEngine_InputSystem_InputActionProperty_Fields UStack_28;
  
  this->OnlyAffectsPlayer = true;
  this->TweenCurve = 4;
  this->AddToDestinationIgnoreList = true;
  this->CameraMode = 1;
  __this_01 = (MoreMountains_Tools_MMTweenType_o *)
              func_0x00018044fd60(MoreMountains_Tools_MMTweenType_TypeInfo);
  MoreMountains_Tools_MMTweenType___ctor(__this_01,4);
  this->FadeTween = __this_01;
  func_0x00018044ee10(&this->FadeTween);
  this->MoveMask = true;
  this->MoveMaskCurve = 4;
  this->MoveMaskMethod = 1;
  this->MoveMaskDuration = 0.2;
  this->FreezeCharacter = true;
  this->InitialDelay = 0.1;
  this->FadeOutDuration = 0.2;
  this->DelayBetweenFades = 0.3;
  this->FadeInDuration = 0.2;
  this->FinalDelay = 0.1;
  this->super.ButtonActivatedRequirement = 2;
  this->super.RequiresPlayerType = true;
  this->super.RequiresButtonActivationAbility = true;
  this->super.Activable = true;
  this->super.AutoActivationDelayResetsOnExit = true;
  this->super.ShouldUpdateState = true;
  this->super.OnlyOneActivationAtOnce = true;
  UVar8 = UnityEngine_UIElements_EasingFunction__op_Implicit(-1);
  this->super.TargetLayerMask.fields.m_Mask = (int32_t)UVar8.fields.m_Mask;
  this->super.UnlimitedActivations = true;
  __this_00 = (UnityEngine_InputSystem_InputAction_o *)
              func_0x00018044fd60(UnityEngine_InputSystem_InputAction_TypeInfo);
  UnityEngine_InputSystem_InputAction___ctor
            (__this_00,_Str_ButtonActivatedAction,1,_Str_Keyboard_space,_Str_Press_behavior_2_,
             (System_String_o *)0x0,(System_String_o *)0x0);
  UStack_28.m_Reference = (UnityEngine_InputSystem_InputActionReference_o *)0x0;
  UStack_28.m_UseReference = false;
  UStack_28._1_7_ = 0;
  UStack_28.m_Action = (UnityEngine_InputSystem_InputAction_o *)0x0;
  UnityEngine_InputSystem_InputActionProperty___ctor
            ((UnityEngine_InputSystem_InputActionProperty_o *)&UStack_28,__this_00,(MethodInfo *)0x0
            );
  uVar7 = UStack_28._0_8_;
  this->super.InputSystemAction.fields.m_UseReference = UStack_28.m_UseReference;
  *(undefined3 *)&this->super.InputSystemAction.fields.field_0x1 = UStack_28._1_3_;
  *(undefined4 *)&this->super.InputSystemAction.fields.field_0x4 = UStack_28._4_4_;
  *(undefined4 *)&this->super.InputSystemAction.fields.m_Action =
       UStack_28.m_Action._0_4_;
  *(undefined4 *)((longlong)&this->super.InputSystemAction.fields.m_Action + 4) =
       UStack_28.m_Action._4_4_;
  this->super.InputSystemAction.fields.m_Reference = UStack_28.m_Reference;
  UStack_28._0_8_ = uVar7;
  func_0x00018044ee10(&this->super.InputSystemAction.fields.m_Action,0);
  this->super.UseVisualPrompt = true;
  this->super.ButtonPromptText = _Str_A;
  func_0x00018044ee10(&this->super.ButtonPromptText,_Str_A);
  if (*(int *)&(MoreMountains_Tools_MMColors_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMColors_TypeInfo);
  }
  pMVar2 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  fVar1 = (pMVar2->LawnGreen).fields.g;
  fVar4 = (pMVar2->LawnGreen).fields.b;
  fVar5 = (pMVar2->LawnGreen).fields.a;
  this->super.ButtonPromptColor.fields.r = (pMVar2->LawnGreen).fields.r;
  this->super.ButtonPromptColor.fields.g = fVar1;
  this->super.ButtonPromptColor.fields.b = fVar4;
  this->super.ButtonPromptColor.fields.a = fVar5;
  pMVar2 = MoreMountains_Tools_MMColors_TypeInfo->static_fields;
  fVar1 = (pMVar2->White).fields.r;
  fVar4 = (pMVar2->White).fields.g;
  fVar5 = (pMVar2->White).fields.b;
  fVar6 = (pMVar2->White).fields.a;
  this->super.AlwaysShowPrompt = true;
  this->super.ShowPromptWhenColliding = true;
  this->super.ButtonPromptTextColor.fields.r = fVar1;
  this->super.ButtonPromptTextColor.fields.g = fVar4;
  this->super.ButtonPromptTextColor.fields.b = fVar5;
  this->super.ButtonPromptTextColor.fields.a = fVar6;
  pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar4 = (pUVar3->zeroVector).fields.y;
  fVar1 = (pUVar3->zeroVector).fields.z;
  this->super.PromptRelativePosition.fields.x = (pUVar3->zeroVector).fields.x;
  this->super.PromptRelativePosition.fields.y = fVar4;
  this->super.PromptRelativePosition.fields.z = fVar1;
  pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar4 = (pUVar3->zeroVector).fields.y;
  fVar1 = (pUVar3->zeroVector).fields.z;
  this->super.PromptRotation.fields.x = (pUVar3->zeroVector).fields.x;
  this->super.PromptRotation.fields.y = fVar4;
  this->super.PromptRotation.fields.z = fVar1;
  ExampleSceneManagerController___ctor
            ((Unity_Services_Core_Components_ServicesBehaviour_o *)__this);
  return;
}


