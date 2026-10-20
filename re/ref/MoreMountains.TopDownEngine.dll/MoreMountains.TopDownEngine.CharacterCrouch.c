// RVA 0x2096770


System_String_o *
MoreMountains_TopDownEngine_CharacterCrouch__HelpBoxText
          (MoreMountains_TopDownEngine_CharacterCrouch_o *__this,MethodInfo *method)

{
  return _Str_This_component_handles_crouch_and_crawl_behaviours__Here_you;
}


// RVA 0x20967a0


void MoreMountains_TopDownEngine_CharacterCrouch__Initialization
               (MoreMountains_TopDownEngine_CharacterCrouch_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o *__this_00;
  System_Collections_Generic_List_GameObject__o *pSVar1;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_01;
  code *pcVar2;
  UnityEngine_Object_o *x;
  bool bVar3;
  MoreMountains_TopDownEngine_CharacterRun_o *pMVar4;
  System_Collections_Generic_List_Vector3__o *pSVar5;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar6;
  MethodInfo *method_00;
  undefined8 uStack_78;
  float fStack_70;
  UnityEngine_Vector3_o UStack_68;
  undefined1 auStack_58 [16];
  UnityEngine_Object_o *pUStack_48;
  undefined1 auStack_40 [8];
  void *pvStack_38;
  UnityEngine_Object_o *pUStack_30;
  
  auStack_40 = (undefined1  [8])0x0;
  pvStack_38 = (void *)0x0;
  pUStack_30 = (UnityEngine_Object_o *)0x0;
  MoreMountains_TopDownEngine_CharacterAbility__Initialization
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  this->InATunnel = false;
  __this_00 = this->super._character;
  if (__this_00 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
    pMVar4 = (MoreMountains_TopDownEngine_CharacterRun_o *)
             MoreMountains_TopDownEngine_Character__FindAbility<object>
                       (__this_00,
                        _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterRun>__);
    this->_characterRun = pMVar4;
    func_0x00018044ee10(&this->_characterRun,pMVar4);
    pSVar1 = this->ObjectsToOffset;
    if (pSVar1 != (System_Collections_Generic_List_GameObject__o *)0x0) {
      if ((pSVar1->fields)._size < 1) {
        return;
      }
      pSVar5 = (System_Collections_Generic_List_Vector3__o *)
               func_0x00018044fd60(System_Collections_Generic_List<Vector3>_TypeInfo);
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                ((System_Collections_Generic_LowLevelList_T__o *)pSVar5,
                 _Method_System_Collections_Generic_List<Vector3>__ctor__);
      this->_objectsToOffsetOriginalPositions = pSVar5;
      func_0x00018044ee10(&this->_objectsToOffsetOriginalPositions,pSVar5);
      __this_01 = (System_Collections_Generic_List_TextSection_Relocation__o *)
                  this->ObjectsToOffset;
      if (__this_01 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
        method_00 = _Method_System_Collections_Generic_List<GameObject>_GetEnumerator__;
        System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                  ((System_Collections_Generic_List_Enumerator_T__o *)auStack_58,__this_01,
                   (MethodInfo_DD9F30 *)
                   _Method_System_Collections_Generic_List<GameObject>_GetEnumerator__);
        auStack_40 = (undefined1  [8])auStack_58._0_8_;
        pvStack_38 = (void *)auStack_58._8_8_;
        pUStack_30 = pUStack_48;
        auStack_58._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
        auStack_58._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_40;
        while( true ) {
          do {
            bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
                               _Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__
                              );
            x = pUStack_30;
            if (!bVar3) {
              BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                        ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_40,
                         _Method_System_Collections_Generic_List_Enumerator<GameObject>_Dispose__,
                         method_00);
              return;
            }
            method_00 = (MethodInfo *)0x0;
            bVar3 = UnityEngine_Object__op_Inequality
                              (x,(UnityEngine_Object_o *)0x0);
          } while (!bVar3);
          if (x == (UnityEngine_Object_o *)0x0) goto code_r0x000182096a09;
          pSVar5 = this->_objectsToOffsetOriginalPositions;
          __this_02 = UnityEngine_GameObject__get_transform
                                ((UnityEngine_GameObject_o *)x);
          if (__this_02 == (UnityEngine_Transform_o *)0x0) break;
          pUVar6 = UnityEngine_Transform__get_localPosition(&UStack_68,__this_02);
          if (pSVar5 == (System_Collections_Generic_List_Vector3__o *)0x0) {
            FUN_18044fdc0();
            break;
          }
          uStack_78._0_4_ = (pUVar6->fields).x;
          uStack_78._4_4_ = (pUVar6->fields).y;
          fStack_70 = (pUVar6->fields).z;
          method_00 = _Method_System_Collections_Generic_List<Vector3>_Add__;
          FUN_180004060(pSVar5,&uStack_78);
        }
        FUN_18044fdc0();
code_r0x000182096a09:
        FUN_18044fdc0();
        FUN_18044bb50();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2096e40


void MoreMountains_TopDownEngine_CharacterCrouch__ProcessAbility
               (MoreMountains_TopDownEngine_CharacterCrouch_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._39_HandleForcedCrouch.methodPtr)
            (__this,(__this->klass->vtable)._39_HandleForcedCrouch.method);
  (*(__this->klass->vtable)._44_DetermineState.methodPtr)
            (__this,(__this->klass->vtable)._44_DetermineState.method);
  if (this->InputMode != 1) {
    (*(__this->klass->vtable)._45_CheckExitCrouch.methodPtr)
              (__this,(__this->klass->vtable)._45_CheckExitCrouch.method);
  }
                                          (*(__this->klass->vtable)._43_OffsetObjects.methodPtr)
            (__this,(__this->klass->vtable)._43_OffsetObjects.method);
  return;
}


// RVA 0x20965f0


void MoreMountains_TopDownEngine_CharacterCrouch__HandleForcedCrouch
               (MoreMountains_TopDownEngine_CharacterCrouch_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar1;
  code *pcVar2;
  int iVar3;
  
  if (this->ForcedCrouch != false) {
    pMVar1 = this->super._movement;
    if (pMVar1 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
code_r0x000182096663:
      /*NullRef*/ THROW();
      return;
    }
    iVar3 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar1,(pMVar1->klass->vtable)._8_get_CurrentState.method);
    if (iVar3 != 5) {
      pMVar1 = this->super._movement;
      if (pMVar1 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0)
      goto code_r0x000182096663;
      iVar3 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)
                        (pMVar1,(pMVar1->klass->vtable)._8_get_CurrentState.method);
      if (iVar3 != 6) {
                                                (*(__this->klass->vtable)._42_Crouch.methodPtr)
                  (__this,(__this->klass->vtable)._42_Crouch.method);
        return;
      }
    }
  }
  return;
}


// RVA 0x2096670


void MoreMountains_TopDownEngine_CharacterCrouch__HandleInput
               (MoreMountains_TopDownEngine_CharacterCrouch_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_InputManager_o *pMVar1;
  longlong *plVar2;
  MoreMountains_TopDownEngine_CharacterCrouch_c *pMVar3;
  code *pcVar4;
  int iVar5;
  longlong lVar6;
  
  iVar5 = this->InputMode;
  if (iVar5 == 0) {
    pMVar1 = this->super._inputManager;
    if (((pMVar1 != (MoreMountains_TopDownEngine_InputManager_o *)0x0) &&
        (lVar6 = (*(pMVar1->klass->vtable)._17_get_CrouchButton.methodPtr)
                           (pMVar1,(pMVar1->klass->vtable)._17_get_CrouchButton.method), lVar6 != 0)
        ) && (plVar2 = *(longlong **)(lVar6 + 0x10), plVar2 != (longlong *)0x0)) {
      iVar5 = (**(code **)(*plVar2 + 0x1b8))(plVar2,*(undefined8 *)(*plVar2 + 0x1c0));
      if (iVar5 != 1) {
        return;
      }
                                              (*(__this->klass->vtable)._42_Crouch.methodPtr)
                (__this,(__this->klass->vtable)._42_Crouch.method);
      return;
    }
  }
  else {
    if (iVar5 != 1) {
      return;
    }
    pMVar1 = this->super._inputManager;
    if (((pMVar1 != (MoreMountains_TopDownEngine_InputManager_o *)0x0) &&
        (lVar6 = (*(pMVar1->klass->vtable)._17_get_CrouchButton.methodPtr)
                           (pMVar1,(pMVar1->klass->vtable)._17_get_CrouchButton.method), lVar6 != 0)
        ) && (plVar2 = *(longlong **)(lVar6 + 0x10), plVar2 != (longlong *)0x0)) {
      iVar5 = (**(code **)(*plVar2 + 0x1b8))(plVar2,*(undefined8 *)(*plVar2 + 0x1c0));
      if (iVar5 != 1) {
        return;
      }
      pMVar3 = __this->klass;
      if (this->_crouching != false) {
                                                (*(pMVar3->vtable)._46_CheckForTunnel.methodPtr)
                  (__this,(pMVar3->vtable)._46_CheckForTunnel.method);
        return;
      }
                                              (*(pMVar3->vtable)._42_Crouch.methodPtr)(__this,(pMVar3->vtable)._42_Crouch.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2096eb0


void MoreMountains_TopDownEngine_CharacterCrouch__StartForcedCrouch
               (MoreMountains_TopDownEngine_CharacterCrouch_o *__this,MethodInfo *method)

{
  this->ForcedCrouch = true;
  this->_crouching = true;
  return;
}


// RVA 0x2096ec0


void MoreMountains_TopDownEngine_CharacterCrouch__StopForcedCrouch
               (MoreMountains_TopDownEngine_CharacterCrouch_o *__this,MethodInfo *method)

{
  this->ForcedCrouch = false;
  this->_crouching = false;
  return;
}


// RVA 0x2096120


void MoreMountains_TopDownEngine_CharacterCrouch__Crouch
               (MoreMountains_TopDownEngine_CharacterCrouch_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar1;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar2;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar3;
  MoreMountains_TopDownEngine_CharacterRun_o *pMVar4;
  MoreMountains_TopDownEngine_CharacterMovement_o *pMVar5;
  code *pcVar6;
  char cVar7;
  bool bVar8;
  int iVar9;
  
  cVar7 = (*(__this->klass->vtable)._4_get_AbilityAuthorized.methodPtr)
                    (__this,(__this->klass->vtable)._4_get_AbilityAuthorized.method);
  if (cVar7 == '\0') {
    return;
  }
  pMVar1 = this->super._condition;
  if (pMVar1 != (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0) {
    iVar9 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar1,(pMVar1->klass->vtable)._8_get_CurrentState.method);
    if (iVar9 != 0) {
      return;
    }
    pMVar2 = this->super._controller;
    if (pMVar2 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
      if ((pMVar2->fields).Grounded == false) {
        return;
      }
      pMVar3 = this->super._movement;
      if (pMVar3 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
        iVar9 = (*(pMVar3->klass->vtable)._8_get_CurrentState.methodPtr)
                          (pMVar3,(pMVar3->klass->vtable)._8_get_CurrentState.method);
        if (iVar9 != 5) {
          pMVar3 = this->super._movement;
          if (pMVar3 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0)
          goto DAT_1820963a7;
          iVar9 = (*(pMVar3->klass->vtable)._8_get_CurrentState.methodPtr)
                            (pMVar3,(pMVar3->klass->vtable)._8_get_CurrentState.method);
          if (iVar9 != 6) {
            (*(__this->klass->vtable)._30_PlayAbilityStartFeedbacks.methodPtr)
                      (__this,(__this->klass->vtable)._30_PlayAbilityStartFeedbacks.method);
            (*(__this->klass->vtable)._26_PlayAbilityStartSfx.methodPtr)
                      (__this,(__this->klass->vtable)._26_PlayAbilityStartSfx.method);
            (*(__this->klass->vtable)._27_PlayAbilityUsedSfx.methodPtr)
                      (__this,(__this->klass->vtable)._27_PlayAbilityUsedSfx.method);
          }
        }
        pMVar3 = this->super._movement;
        if (pMVar3 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
          iVar9 = (*(pMVar3->klass->vtable)._8_get_CurrentState.methodPtr)
                            (pMVar3,(pMVar3->klass->vtable)._8_get_CurrentState.method);
          if (iVar9 == 4) {
            pMVar4 = this->_characterRun;
            if (pMVar4 == (MoreMountains_TopDownEngine_CharacterRun_o *)0x0) goto DAT_1820963a7;
            (*(pMVar4->klass->vtable)._41_RunStop.methodPtr)
                      (pMVar4,(pMVar4->klass->vtable)._41_RunStop.method);
          }
          pMVar3 = this->super._movement;
          this->_crouching = true;
          if (pMVar3 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0)
          {
            (*(pMVar3->klass->vtable)._12_ChangeState.methodPtr)();
            if ((0.0 < ABS(this->super._horizontalInput)) &&
               (this->CrawlAuthorized != false)) {
              pMVar3 = this->super._movement;
              if (pMVar3 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)
                            0x0) goto DAT_1820963a7;
              (*(pMVar3->klass->vtable)._12_ChangeState.methodPtr)();
            }
            if (this->ResizeColliderWhenCrouched != false) {
              pMVar2 = this->super._controller;
              if (pMVar2 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0)
              goto DAT_1820963a7;
              (*(pMVar2->klass->vtable)._40_ResizeColliderHeight.methodPtr)
                        (pMVar2,this->CrouchedColliderHeight,
                         (ulonglong)this->TranslateColliderOnCrouch,
                         (pMVar2->klass->vtable)._40_ResizeColliderHeight.method);
            }
            pMVar5 = this->super._characterMovement;
            bVar8 = UnityEngine_Object__op_Inequality
                              ((UnityEngine_Object_o *)pMVar5,(UnityEngine_Object_o *)0x0);
            if (bVar8) {
              pMVar5 = this->super._characterMovement;
              if (pMVar5 == (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0)
              goto DAT_1820963a7;
              (*(pMVar5->klass->vtable)._40_set_MovementSpeed.methodPtr)
                        (pMVar5,this->CrawlSpeed,
                         (pMVar5->klass->vtable)._40_set_MovementSpeed.method);
            }
            if (this->CrawlAuthorized != false) {
              return;
            }
            pMVar5 = this->super._characterMovement;
            if (pMVar5 != (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) {
              (*(pMVar5->klass->vtable)._40_set_MovementSpeed.methodPtr)
                        (pMVar5,0,(pMVar5->klass->vtable)._40_set_MovementSpeed.method);
              return;
            }
          }
        }
      }
    }
  }
DAT_1820963a7:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2096ac0


void MoreMountains_TopDownEngine_CharacterCrouch__OffsetObjects
               (MoreMountains_TopDownEngine_CharacterCrouch_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar4;
  UnityEngine_Vector3_StaticFields *pUVar5;
  System_Collections_Generic_List_Vector3__o *__this_00;
  code *pcVar6;
  bool bVar7;
  int iVar8;
  System_Collections_Generic_List_GameObject__o *pSVar9;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *pUVar10;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar11;
  int32_t index;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  UnityEngine_Rendering_ProbeBrickPool_BrickChunkAlloc_o UStack_b8;
  UnityEngine_Vector3_o UStack_a8;
  UnityEngine_Vector3_o aUStack_98 [12];
  
  pSVar9 = this->ObjectsToOffset;
  if (pSVar9 != (System_Collections_Generic_List_GameObject__o *)0x0) {
    if ((pSVar9->fields)._size < 1) {
      return;
    }
    index = 0;
    do {
      if ((pSVar9->fields)._size <= index) {
        return;
      }
      pMVar4 = this->super._movement;
      if (pMVar4 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0)
      break;
      pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
      fVar13 = (pUVar5->zeroVector).fields.x;
      fVar14 = (pUVar5->zeroVector).fields.y;
      fVar15 = (pUVar5->zeroVector).fields.z;
      iVar8 = (*(pMVar4->klass->vtable)._8_get_CurrentState.methodPtr)
                        (pMVar4,(pMVar4->klass->vtable)._8_get_CurrentState.method);
      if (iVar8 == 5) {
        fVar13 = this->OffsetCrouch.fields.x;
        fVar14 = this->OffsetCrouch.fields.y;
        fVar15 = this->OffsetCrouch.fields.z;
      }
      pMVar4 = this->super._movement;
      if (pMVar4 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0)
      break;
      iVar8 = (*(pMVar4->klass->vtable)._8_get_CurrentState.methodPtr)
                        (pMVar4,(pMVar4->klass->vtable)._8_get_CurrentState.method);
      if (iVar8 == 6) {
        fVar13 = this->OffsetCrawl.fields.x;
        fVar14 = this->OffsetCrawl.fields.y;
        fVar15 = this->OffsetCrawl.fields.z;
      }
      pSVar9 = this->ObjectsToOffset;
      if (pSVar9 == (System_Collections_Generic_List_GameObject__o *)0x0) break;
      x = (UnityEngine_Object_o *)
          System_Collections_Generic_List<DataPoint<int>>__get_Item
                    ((System_Collections_Generic_List_object__o *)pSVar9,index,
                     _Method_System_Collections_Generic_List<GameObject>_get_Item__);
      bVar7 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
      if (bVar7) {
        pSVar9 = this->ObjectsToOffset;
        if ((pSVar9 == (System_Collections_Generic_List_GameObject__o *)0x0) ||
           (pUVar10 = (UnityEngine_GameObject_o *)
                      System_Collections_Generic_List<DataPoint<int>>__get_Item
                                ((System_Collections_Generic_List_object__o *)pSVar9,index,
                                 _Method_System_Collections_Generic_List<GameObject>_get_Item__),
           pUVar10 == (UnityEngine_GameObject_o *)0x0)) break;
        __this_01 = UnityEngine_GameObject__get_transform(pUVar10);
        pSVar9 = this->ObjectsToOffset;
        if ((pSVar9 == (System_Collections_Generic_List_GameObject__o *)0x0) ||
           ((pUVar10 = (UnityEngine_GameObject_o *)
                       System_Collections_Generic_List<DataPoint<int>>__get_Item
                                 ((System_Collections_Generic_List_object__o *)pSVar9,index,
                                  _Method_System_Collections_Generic_List<GameObject>_get_Item__),
            pUVar10 == (UnityEngine_GameObject_o *)0x0 ||
            (__this_02 = UnityEngine_GameObject__get_transform(pUVar10),
            __this_02 == (UnityEngine_Transform_o *)0x0)))) break;
        pUVar11 = UnityEngine_Transform__get_localPosition(aUStack_98,__this_02);
        __this_00 = this->_objectsToOffsetOriginalPositions;
        if (__this_00 == (System_Collections_Generic_List_Vector3__o *)0x0) break;
        fVar1 = (pUVar11->fields).x;
        fVar2 = (pUVar11->fields).y;
        fVar3 = (pUVar11->fields).z;
        System_Collections_Generic_List<KeyValuePair<RegionId__Int32Enum>>__get_Item
                  (&UStack_b8,
                   (System_Collections_Generic_List_ProbeBrickPool_BrickChunkAlloc__o *)__this_00,
                   index,_Method_System_Collections_Generic_List<Vector3>_get_Item__);
        fVar13 = fVar13 + (float)UStack_b8.fields.x;
        fVar14 = fVar14 + (float)UStack_b8.fields.y;
        fVar15 = fVar15 + (float)UStack_b8.fields.z;
        fVar12 = UnityEngine_Time__get_deltaTime();
        fVar12 = fVar12 * this->OffsetSpeed;
        if (fVar12 < 0.0) {
          fVar12 = 0.0;
        }
        else if (1.0 < fVar12) {
          fVar12 = 1.0;
        }
        if (__this_01 == (UnityEngine_Transform_o *)0x0) break;
        UStack_a8.fields.x = (fVar13 - fVar1) * fVar12 + fVar1;
        UStack_a8.fields.y = (fVar14 - fVar2) * fVar12 + fVar2;
        UStack_a8.fields.z = (fVar15 - fVar3) * fVar12 + fVar3;
        UnityEngine_Transform__set_localPosition(__this_01,&UStack_a8);
      }
      pSVar9 = this->ObjectsToOffset;
      index = index + 1;
    } while (pSVar9 != (System_Collections_Generic_List_GameObject__o *)0x0);
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20963b0


void MoreMountains_TopDownEngine_CharacterCrouch__DetermineState
               (MoreMountains_TopDownEngine_CharacterCrouch_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar1;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar2;
  code *pcVar3;
  int iVar4;
  float fVar5;
  
  pMVar1 = this->super._movement;
  if (pMVar1 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
    iVar4 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar1,(pMVar1->klass->vtable)._8_get_CurrentState.method);
    if (iVar4 != 5) {
      pMVar1 = this->super._movement;
      if (pMVar1 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0)
      goto code_r0x00018209647f;
      iVar4 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)
                        (pMVar1,(pMVar1->klass->vtable)._8_get_CurrentState.method);
      if (iVar4 != 6) {
        return;
      }
    }
    pMVar2 = this->super._controller;
    if (pMVar2 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
      fVar5 = (float)FUN_18058b4a0(&(pMVar2->fields).CurrentMovement,0);
      if ((fVar5 <= 0.0) || (this->CrawlAuthorized == false)) {
        pMVar1 = this->super._movement;
        if (pMVar1 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
                                                  (*(pMVar1->klass->vtable)._12_ChangeState.methodPtr)
                    (pMVar1,5,(pMVar1->klass->vtable)._12_ChangeState.method);
          return;
        }
      }
      else {
        pMVar1 = this->super._movement;
        if (pMVar1 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
                                                  (*(pMVar1->klass->vtable)._12_ChangeState.methodPtr)
                    (pMVar1,6,(pMVar1->klass->vtable)._12_ChangeState.method);
          return;
        }
      }
    }
  }
code_r0x00018209647f:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2095e40


void MoreMountains_TopDownEngine_CharacterCrouch__CheckExitCrouch
               (MoreMountains_TopDownEngine_CharacterCrouch_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar1;
  MoreMountains_TopDownEngine_InputManager_o *pMVar2;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar3;
  code *pcVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  longlong *plVar8;
  
  pMVar1 = this->super._movement;
  if (pMVar1 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0)
  goto code_r0x0001820960b6;
  iVar7 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)();
  if (iVar7 != 5) {
    pMVar1 = this->super._movement;
    if (pMVar1 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0)
    goto code_r0x0001820960b6;
    iVar7 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)();
    if ((iVar7 != 6) && (this->_crouching == false)) {
      return;
    }
  }
  pMVar2 = this->super._inputManager;
  bVar5 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    if (this->ForcedCrouch != false) {
      return;
    }
                                            (*(__this->klass->vtable)._47_ExitCrouch.methodPtr)
              (__this,(__this->klass->vtable)._47_ExitCrouch.method);
    return;
  }
  pMVar3 = this->super._controller;
  if (pMVar3 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0) goto code_r0x0001820960b6;
  if ((pMVar3->fields).Grounded == false) goto code_r0x000182096075;
  pMVar1 = this->super._movement;
  if (pMVar1 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0)
  goto code_r0x0001820960b6;
  iVar7 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)
                    (pMVar1,(pMVar1->klass->vtable)._8_get_CurrentState.method);
  if (iVar7 != 5) {
    pMVar1 = this->super._movement;
    if (pMVar1 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0)
    goto code_r0x0001820960b6;
    iVar7 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar1,(pMVar1->klass->vtable)._8_get_CurrentState.method);
    if (iVar7 != 6) {
      pMVar2 = this->super._inputManager;
      if ((pMVar2 == (MoreMountains_TopDownEngine_InputManager_o *)0x0) ||
         (plVar8 = (longlong *)
                   (*(pMVar2->klass->vtable)._17_get_CrouchButton.methodPtr)
                             (pMVar2,(pMVar2->klass->vtable)._17_get_CrouchButton.method),
         plVar8 == (longlong *)0x0)) goto code_r0x0001820960b6;
      cVar6 = (**(code **)(*plVar8 + 0x1e8))(plVar8,*(undefined8 *)(*plVar8 + 0x1f0));
      if (cVar6 == '\0') {
        pMVar2 = this->super._inputManager;
        if ((pMVar2 == (MoreMountains_TopDownEngine_InputManager_o *)0x0) ||
           (plVar8 = (longlong *)
                     (*(pMVar2->klass->vtable)._17_get_CrouchButton.methodPtr)
                               (pMVar2,(pMVar2->klass->vtable)._17_get_CrouchButton.method),
           plVar8 == (longlong *)0x0)) goto code_r0x0001820960b6;
        cVar6 = (**(code **)(*plVar8 + 0x1d8))(plVar8,*(undefined8 *)(*plVar8 + 0x1e0));
        if (cVar6 == '\0') goto code_r0x000182095ff2;
      }
      if (this->ForcedCrouch == false) goto code_r0x000182096075;
    }
  }
code_r0x000182095ff2:
  pMVar2 = this->super._inputManager;
  if ((pMVar2 != (MoreMountains_TopDownEngine_InputManager_o *)0x0) &&
     (plVar8 = (longlong *)
               (*(pMVar2->klass->vtable)._17_get_CrouchButton.methodPtr)
                         (pMVar2,(pMVar2->klass->vtable)._17_get_CrouchButton.method),
     plVar8 != (longlong *)0x0)) {
    cVar6 = (**(code **)(*plVar8 + 0x1e8))(plVar8,*(undefined8 *)(*plVar8 + 0x1f0));
    if (cVar6 == '\0') {
      pMVar2 = this->super._inputManager;
      if ((pMVar2 == (MoreMountains_TopDownEngine_InputManager_o *)0x0) ||
         (plVar8 = (longlong *)
                   (*(pMVar2->klass->vtable)._17_get_CrouchButton.methodPtr)
                             (pMVar2,(pMVar2->klass->vtable)._17_get_CrouchButton.method),
         plVar8 == (longlong *)0x0)) goto code_r0x0001820960b6;
      cVar6 = (**(code **)(*plVar8 + 0x1d8))(plVar8,*(undefined8 *)(*plVar8 + 0x1e0));
      if (cVar6 == '\0') {
        return;
      }
    }
    if (this->ForcedCrouch != false) {
      return;
    }
code_r0x000182096075:
                                            (*(__this->klass->vtable)._46_CheckForTunnel.methodPtr)
              (__this,(__this->klass->vtable)._46_CheckForTunnel.method);
    return;
  }
code_r0x0001820960b6:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x20960c0


void MoreMountains_TopDownEngine_CharacterCrouch__CheckForTunnel
               (MoreMountains_TopDownEngine_CharacterCrouch_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_TopDownController_o *pMVar1;
  code *pcVar2;
  char cVar3;
  
  pMVar1 = this->super._controller;
  if (pMVar1 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  cVar3 = (*(pMVar1->klass->vtable)._42_CanGoBackToOriginalSize.methodPtr)
                    (pMVar1,(pMVar1->klass->vtable)._42_CanGoBackToOriginalSize.method);
  this->InATunnel = cVar3 == '\0';
  if (cVar3 != '\0') {
                                            (*(__this->klass->vtable)._47_ExitCrouch.methodPtr)
              (__this,(__this->klass->vtable)._47_ExitCrouch.method);
    return;
  }
  return;
}


// RVA 0x2096490


void MoreMountains_TopDownEngine_CharacterCrouch__ExitCrouch
               (MoreMountains_TopDownEngine_CharacterCrouch_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_CharacterMovement_o *pMVar1;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar2;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar3;
  code *pcVar4;
  bool bVar5;
  int iVar6;
  
  pMVar1 = this->super._characterMovement;
  this->_crouching = false;
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar5) {
    pMVar1 = this->super._characterMovement;
    if (pMVar1 == (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) goto code_r0x0001820965e3;
    (*(pMVar1->klass->vtable)._59_ResetSpeed.methodPtr)
              (pMVar1,(pMVar1->klass->vtable)._59_ResetSpeed.method);
  }
  (*(__this->klass->vtable)._28_StopAbilityUsedSfx.methodPtr)
            (__this,(__this->klass->vtable)._28_StopAbilityUsedSfx.method);
  (*(__this->klass->vtable)._29_PlayAbilityStopSfx.methodPtr)
            (__this,(__this->klass->vtable)._29_PlayAbilityStopSfx.method);
  (*(__this->klass->vtable)._31_StopStartFeedbacks.methodPtr)
            (__this,(__this->klass->vtable)._31_StopStartFeedbacks.method);
  (*(__this->klass->vtable)._32_PlayAbilityStopFeedbacks.methodPtr)
            (__this,(__this->klass->vtable)._32_PlayAbilityStopFeedbacks.method);
  pMVar2 = this->super._movement;
  if (pMVar2 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0)
  goto code_r0x0001820965e3;
  iVar6 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                    (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
  if (iVar6 == 6) {
code_r0x00018209659b:
    pMVar2 = this->super._movement;
    if (pMVar2 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0)
    goto code_r0x0001820965e3;
    (*(pMVar2->klass->vtable)._12_ChangeState.methodPtr)
              (pMVar2,1,(pMVar2->klass->vtable)._12_ChangeState.method);
  }
  else {
    pMVar2 = this->super._movement;
    if (pMVar2 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0)
    goto code_r0x0001820965e3;
    iVar6 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
    if (iVar6 == 5) goto code_r0x00018209659b;
  }
  pMVar3 = this->super._controller;
  if (pMVar3 != (MoreMountains_TopDownEngine_TopDownController_o *)0x0) {
                                            (*(pMVar3->klass->vtable)._41_ResetColliderSize.methodPtr)
              (pMVar3,(pMVar3->klass->vtable)._41_ResetColliderSize.method);
    return;
  }
code_r0x0001820965e3:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2096a20


void MoreMountains_TopDownEngine_CharacterCrouch__InitializeAnimatorParameters
               (MoreMountains_TopDownEngine_CharacterCrouch_o *__this,MethodInfo *method)

{
  (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
            (__this,_Str_Crouching,4,&this->_crouchingAnimationParameter,
             (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  (*(__this->klass->vtable)._33_RegisterAnimatorParameter.methodPtr)
            (__this,_Str_Crawling,4,&this->_crawlingAnimationParameter,
             (__this->klass->vtable)._33_RegisterAnimatorParameter.method);
  return;
}


// RVA 0x2096ed0


void MoreMountains_TopDownEngine_CharacterCrouch__UpdateAnimator
               (MoreMountains_TopDownEngine_CharacterCrouch_o *__this,MethodInfo *method)

{
  bool performSanityCheck;
  int32_t iVar1;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar2;
  UnityEngine_Animator_o *pUVar3;
  MoreMountains_TopDownEngine_Character_o *pMVar4;
  code *pcVar5;
  int iVar6;
  System_Collections_Generic_HashSet_int__o *pSVar7;
  
  pMVar2 = this->super._movement;
  if (pMVar2 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
    pUVar3 = this->super._animator;
    iVar1 = this->_crouchingAnimationParameter;
    iVar6 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                      (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
    pMVar4 = this->super._character;
    if (pMVar4 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
      pSVar7 = (System_Collections_Generic_HashSet_int__o *)
               (*(pMVar4->klass->vtable)._10_get__animatorParameters.methodPtr)
                         (pMVar4,(pMVar4->klass->vtable)._10_get__animatorParameters.method);
      pMVar4 = this->super._character;
      if (pMVar4 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
        performSanityCheck = (pMVar4->fields).RunAnimatorSanityChecks;
        MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorBool
                  (pUVar3,iVar1,iVar6 == 5,pSVar7,performSanityCheck);
        pMVar2 = this->super._movement;
        if (pMVar2 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
          pUVar3 = this->super._animator;
          iVar1 = this->_crawlingAnimationParameter;
          iVar6 = (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
                            (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
          pMVar4 = this->super._character;
          if (pMVar4 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
            pSVar7 = (System_Collections_Generic_HashSet_int__o *)
                     (*(pMVar4->klass->vtable)._10_get__animatorParameters.methodPtr)
                               (pMVar4,(pMVar4->klass->vtable)._10_get__animatorParameters.method);
            pMVar4 = this->super._character;
            if (pMVar4 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
              MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorBool
                        (pUVar3,iVar1,iVar6 == 6,pSVar7,(pMVar4->fields).RunAnimatorSanityChecks);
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


// RVA 0x2097050


void MoreMountains_TopDownEngine_CharacterCrouch___ctor
               (MoreMountains_TopDownEngine_CharacterCrouch_o *__this,MethodInfo *method)

{
  this->CrawlAuthorized = true;
  this->CrawlSpeed = 4.0;
  this->CrouchedColliderHeight = 1.25;
  this->OffsetSpeed = 5.0;
  this->super.AbilityPermitted = true;
  return;
}


