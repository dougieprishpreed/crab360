// RVA 0x20daba0


void MoreMountains_TopDownEngine_MovementZone__Initialization
               (MoreMountains_TopDownEngine_MovementZone_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_MovementZone_MovementZoneCollidingEntity__o **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  System_Collections_Generic_List_MovementZone_MovementZoneCollidingEntity__o *__this_00;
  ulonglong uVar4;
  bool bVar5;
  
  if (cRam0000000184be73bd == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<MovementZone_MovementZoneCollidingEntity>__ctor__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_List<MovementZone_MovementZoneCollidingEntity>_TypeInfo
                 );
    cRam0000000184be73bd = '\x01';
  }
  MoreMountains_TopDownEngine_ButtonActivated__Initialization
            ((MoreMountains_TopDownEngine_ButtonActivated_o *)__this);
  __this_00 = (System_Collections_Generic_List_MovementZone_MovementZoneCollidingEntity__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_List<MovementZone_MovementZoneCollidingEntity>_TypeInfo
                                 );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<MovementZone_MovementZoneCollidingEntity>__ctor__
            );
  ppSVar1 = &this->CollidingEntities;
  this->CollidingEntities = __this_00;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppSVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x20dac20


void MoreMountains_TopDownEngine_MovementZone__TriggerButtonAction
               (MoreMountains_TopDownEngine_MovementZone_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_MovementZone_c *pMVar1;
  char cVar2;
  
  cVar2 = (*(__this->klass->vtable)._31_CheckNumberOfUses.methodPtr)
                    (__this,(__this->klass->vtable)._31_CheckNumberOfUses.method);
  if (cVar2 != '\0') {
    cVar2 = (*(__this->klass->vtable)._31_CheckNumberOfUses.methodPtr)
                      (__this,(__this->klass->vtable)._31_CheckNumberOfUses.method);
    pMVar1 = __this->klass;
    if (cVar2 == '\0') {
      (*(pMVar1->vtable)._19_PromptError.methodPtr)(__this,(pMVar1->vtable)._19_PromptError.method);
    }
    else {
      this->super._staying = true;
      (*(pMVar1->vtable)._18_ActivateZone.methodPtr)
                (__this,(pMVar1->vtable)._18_ActivateZone.method);
    }
                                            (*(__this->klass->vtable)._33_ChangeSpeed.methodPtr)
              (__this,(__this->klass->vtable)._33_ChangeSpeed.method);
    return;
  }
  return;
}


// RVA 0x20da820


void MoreMountains_TopDownEngine_MovementZone__ChangeSpeed
               (MoreMountains_TopDownEngine_MovementZone_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  MoreMountains_TopDownEngine_CharacterButtonActivation_o *pMVar3;
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  System_Collections_Generic_List_MovementZone_MovementZoneCollidingEntity__o *__this_01;
  MoreMountains_TopDownEngine_MovementZone_MovementZoneCollidingEntity_array *pMVar4;
  code *pcVar5;
  longlong lVar6;
  bool bVar7;
  MoreMountains_TopDownEngine_MovementZone_MovementZoneCollidingEntity_o *__this_02;
  UnityEngine_GameObject_o *pUVar8;
  MoreMountains_TopDownEngine_Character_o *pMVar9;
  UnityEngine_Object_o *x;
  UnityEngine_Object_o *y;
  MoreMountains_TopDownEngine_CharacterMovement_o *pMVar10;
  MethodInfo *method_00;
  undefined1 auStack_70 [16];
  Il2CppObject *pIStack_60;
  undefined1 auStack_58 [8];
  System_Configuration_ConfigurationCollectionAttribute_o *pSStack_50;
  Il2CppObject *pIStack_48;
  
  if (cRam0000000184be73be == '\0') {
    il2cpp_init_metadata(&Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterMovement>__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MovementZone_MovementZoneCollidingEntity>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MovementZone_MovementZoneCollidingEntity>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MovementZone_MovementZoneCollidingEntity>_get_Current__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_GameObject_GetComponentInParent<Character>__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<MovementZone_MovementZoneCollidingEntity>_Add__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<MovementZone_MovementZoneCollidingEntity>_GetEnumerator__
                 );
    il2cpp_init_metadata(&MoreMountains_TopDownEngine_MovementZone_MovementZoneCollidingEntity_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be73be = '\x01';
  }
  auStack_58 = (undefined1  [8])0x0;
  pSStack_50 = (System_Configuration_ConfigurationCollectionAttribute_o *)0x0;
  pIStack_48 = (Il2CppObject *)0x0;
  pMVar3 = this->super._characterButtonActivation;
  bVar7 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar3,(UnityEngine_Object_o *)0x0);
  if (bVar7) {
    return;
  }
  __this_02 = (MoreMountains_TopDownEngine_MovementZone_MovementZoneCollidingEntity_o *)
              func_0x00018044fd60(
                                 MoreMountains_TopDownEngine_MovementZone_MovementZoneCollidingEntity_TypeInfo
                                 );
  ExampleSceneManagerController_<>c___ctor
            ((Unity_Services_Core_Environments_Internal_Environments_o *)__this_02,(MethodInfo *)0x0
            );
  pMVar3 = this->super._characterButtonActivation;
  if (((pMVar3 != (MoreMountains_TopDownEngine_CharacterButtonActivation_o *)0x0) &&
      (pUVar8 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pMVar3),
      pUVar8 != (UnityEngine_GameObject_o *)0x0)) &&
     (pMVar9 = (MoreMountains_TopDownEngine_Character_o *)
               UnityEngine_GameObject__GetComponentInParent<object>
                         (pUVar8,_Method_UnityEngine_GameObject_GetComponentInParent<Character>__),
     __this_02 != (MoreMountains_TopDownEngine_MovementZone_MovementZoneCollidingEntity_o *)0x0)) {
    (__this_02->fields).TargetCharacter = pMVar9;
    func_0x00018044ee10(&__this_02->fields,pMVar9);
    __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
                this->CollidingEntities;
    if (__this_00 != (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
      method_00 = 
      _Method_System_Collections_Generic_List<MovementZone_MovementZoneCollidingEntity>_GetEnumerator__
      ;
      System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_70,__this_00,
                 (MethodInfo_DD9F30 *)
                 _Method_System_Collections_Generic_List<MovementZone_MovementZoneCollidingEntity>_GetEnumerator__
                );
      auStack_58 = (undefined1  [8])auStack_70._0_8_;
      pSStack_50 = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_70._8_8_;
      pIStack_48 = pIStack_60;
      pMVar10 = (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0;
      auStack_70._0_8_ = (System_Configuration_ConfigurationCollectionAttribute_c *)0x0;
      auStack_70._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_58;
      while (bVar7 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                               ((System_Collections_Generic_List_Enumerator_T__o *)auStack_58,
                                _Method_System_Collections_Generic_List_Enumerator<MovementZone_MovementZoneCollidingEntity>_MoveNext__
                               ), bVar7) {
        if (pIStack_48 == (Il2CppObject *)0x0) goto code_r0x0001820dab82;
        if (pIStack_48[1].klass == (Il2CppClass *)0x0) goto code_r0x0001820dab7d;
        x = (UnityEngine_Object_o *)
            UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)pIStack_48[1].klass);
        pMVar9 = (__this_02->fields).TargetCharacter;
        if (pMVar9 == (MoreMountains_TopDownEngine_Character_o *)0x0) goto code_r0x0001820dab77;
        y = (UnityEngine_Object_o *)
            UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)pMVar9);
        method_00 = (MethodInfo *)0x0;
        bVar7 = UnityEngine_Object__op_Equality(x,y);
        if (bVar7) {
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_58,
                     _Method_System_Collections_Generic_List_Enumerator<MovementZone_MovementZoneCollidingEntity>_Dispose__
                     ,method_00);
          return;
        }
      }
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_58,
                 _Method_System_Collections_Generic_List_Enumerator<MovementZone_MovementZoneCollidingEntity>_Dispose__
                 ,method_00);
      pMVar3 = this->super._characterButtonActivation;
      if ((pMVar3 != (MoreMountains_TopDownEngine_CharacterButtonActivation_o *)0x0) &&
         (pUVar8 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pMVar3),
         pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
        pMVar9 = (MoreMountains_TopDownEngine_Character_o *)
                 UnityEngine_GameObject__GetComponentInParent<object>
                           (pUVar8,_Method_UnityEngine_GameObject_GetComponentInParent<Character>__)
        ;
        if (pMVar9 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
          pMVar10 = (MoreMountains_TopDownEngine_CharacterMovement_o *)
                    MoreMountains_TopDownEngine_Character__FindAbility<object>
                              (pMVar9,
                               _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterMovement>__
                              );
        }
        (__this_02->fields).TargetCharacterMovement = pMVar10;
        func_0x00018044ee10(&(__this_02->fields).TargetCharacterMovement,pMVar10);
        lVar6 = 
        _Method_System_Collections_Generic_List<MovementZone_MovementZoneCollidingEntity>_Add__;
        __this_01 = this->CollidingEntities;
        if (__this_01 !=
            (System_Collections_Generic_List_MovementZone_MovementZoneCollidingEntity__o *)0x0) {
          piVar1 = &(__this_01->fields)._version;
          *piVar1 = *piVar1 + 1;
          pMVar4 = (__this_01->fields)._items;
          if (pMVar4 != (MoreMountains_TopDownEngine_MovementZone_MovementZoneCollidingEntity_array
                         *)0x0) {
            uVar2 = (__this_01->fields)._size;
            if (uVar2 < (uint)pMVar4->max_length) {
              (__this_01->fields)._size = uVar2 + 1;
              if ((uint)pMVar4->max_length <= uVar2) {
                /*IndexOutOfRange*/ THROW();
                return;
              }
              pMVar4->m_Items[(int)uVar2] = __this_02;
              func_0x00018044ee10(pMVar4->m_Items + (int)uVar2,__this_02);
            }
            else {
              System_Collections_Generic_List<object>__AddWithResize
                        ((System_Collections_Generic_List_object__o *)__this_01,
                         (Il2CppObject *)__this_02,
                         *(MethodInfo_E9F6C0 **)
                          (*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70));
            }
            pMVar10 = (__this_02->fields).TargetCharacterMovement;
            if (pMVar10 != (MoreMountains_TopDownEngine_CharacterMovement_o *)0x0) {
              (*(pMVar10->klass->vtable)._51_SetContextSpeedMultiplier.methodPtr)
                        (pMVar10,(ulonglong)(uint)this->MovementSpeedMultiplier,
                         (pMVar10->klass->vtable)._51_SetContextSpeedMultiplier.method);
              return;
            }
          }
        }
      }
    }
  }
  FUN_18044fdc0();
code_r0x0001820dab77:
  FUN_18044fdc0();
code_r0x0001820dab7d:
  FUN_18044fdc0();
code_r0x0001820dab82:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}


// RVA 0x20daca0


void MoreMountains_TopDownEngine_MovementZone__TriggerExitAction
               (MoreMountains_TopDownEngine_MovementZone_o *__this,
               UnityEngine_GameObject_o *collider,MethodInfo *method)

{
  System_Collections_Generic_List_TextSection_Relocation__o *__this_00;
  longlong *plVar1;
  System_Collections_Generic_List_MovementZone_MovementZoneCollidingEntity__o *__this_01;
  code *pcVar2;
  Il2CppObject *item;
  bool bVar3;
  UnityEngine_Object_o *x;
  MethodInfo *pMVar4;
  undefined1 auStack_60 [16];
  Il2CppObject *pIStack_50;
  undefined1 auStack_48 [8];
  void *pvStack_40;
  Il2CppObject *pIStack_38;
  
  if (cRam0000000184be73bf == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MovementZone_MovementZoneCollidingEntity>_Dispose__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MovementZone_MovementZoneCollidingEntity>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List_Enumerator<MovementZone_MovementZoneCollidingEntity>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<MovementZone_MovementZoneCollidingEntity>_GetEnumerator__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<MovementZone_MovementZoneCollidingEntity>_Remove__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184be73bf = '\x01';
  }
  auStack_48 = (undefined1  [8])0x0;
  pvStack_40 = (void *)0x0;
  pIStack_38 = (Il2CppObject *)0x0;
  __this_00 = (System_Collections_Generic_List_TextSection_Relocation__o *)
              this->CollidingEntities;
  if (__this_00 == (System_Collections_Generic_List_TextSection_Relocation__o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pMVar4 = 
  _Method_System_Collections_Generic_List<MovementZone_MovementZoneCollidingEntity>_GetEnumerator__;
  System_Collections_Generic_List<DataPoint<int>>__GetEnumerator
            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_60,__this_00,
             (MethodInfo_DD9F30 *)
             _Method_System_Collections_Generic_List<MovementZone_MovementZoneCollidingEntity>_GetEnumerator__
            );
  auStack_48 = (undefined1  [8])auStack_60._0_8_;
  pvStack_40 = (void *)auStack_60._8_8_;
  pIStack_38 = pIStack_50;
  auStack_60._0_8_ = (System_Collections_Generic_List_T__o *)0x0;
  auStack_60._8_8_ = (System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48;
  do {
    bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                      ((System_Collections_Generic_List_Enumerator_T__o *)auStack_48,
                       _Method_System_Collections_Generic_List_Enumerator<MovementZone_MovementZoneCollidingEntity>_MoveNext__
                      );
    item = pIStack_38;
    if (!bVar3) {
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48,
                 _Method_System_Collections_Generic_List_Enumerator<MovementZone_MovementZoneCollidingEntity>_Dispose__
                 ,pMVar4);
      return;
    }
    if (pIStack_38 == (Il2CppObject *)0x0) goto code_r0x0001820dae56;
    if (pIStack_38[1].klass == (Il2CppClass *)0x0) goto code_r0x0001820dae51;
    x = (UnityEngine_Object_o *)
        UnityEngine_Component__get_gameObject
                  ((UnityEngine_Component_o *)pIStack_38[1].klass);
    pMVar4 = (MethodInfo *)0x0;
    bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)collider);
  } while (!bVar3);
  plVar1 = (longlong *)item[1].monitor;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x478))(plVar1,*(undefined8 *)(*plVar1 + 0x480));
    __this_01 = this->CollidingEntities;
    if (__this_01 !=
        (System_Collections_Generic_List_MovementZone_MovementZoneCollidingEntity__o *)0x0) {
      pMVar4 = 
      _Method_System_Collections_Generic_List<MovementZone_MovementZoneCollidingEntity>_Remove__;
      System_Collections_Generic_List<object>__Remove
                ((System_Collections_Generic_List_object__o *)__this_01,item,
                 (MethodInfo_EA6910 *)
                 _Method_System_Collections_Generic_List<MovementZone_MovementZoneCollidingEntity>_Remove__
                );
      BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                ((System_Configuration_ConfigurationCollectionAttribute_o *)auStack_48,
                 _Method_System_Collections_Generic_List_Enumerator<MovementZone_MovementZoneCollidingEntity>_Dispose__
                 ,pMVar4);
      return;
    }
    FUN_18044fdc0();
  }
  FUN_18044fdc0();
code_r0x0001820dae51:
  FUN_18044fdc0();
code_r0x0001820dae56:
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x20dae70


void MoreMountains_TopDownEngine_MovementZone___ctor
               (MoreMountains_TopDownEngine_MovementZone_o *__this,MethodInfo *method)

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
  UnityEngine_InputSystem_InputActionProperty_Fields UStack_28;
  
  this->MovementSpeedMultiplier = 0.5;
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


