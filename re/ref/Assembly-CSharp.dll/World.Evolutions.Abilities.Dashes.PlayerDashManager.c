// RVA 0x690750


bool World_Evolutions_Abilities_Dashes_PlayerDashManager__get_IsOnCombatScreen
               (World_Evolutions_Abilities_Dashes_PlayerDashManager_o *__this,MethodInfo *method)

{
  ushort uVar1;
  MoreMountains_TopDownEngine_IGuiManager_c *pMVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  MoreMountains_TopDownEngine_IGuiManager_o *pMVar4;
  code *pcVar5;
  undefined1 uVar6;
  bool bVar7;
  VirtualInvokeData *pVVar8;
  ushort uVar9;
  
  bVar7 = MoreMountains_TopDownEngine_IGuiManager__get_HasInstance();
  if (!bVar7) {
    return bVar7;
  }
  pMVar4 = MoreMountains_TopDownEngine_IGuiManager_TypeInfo->static_fields->
           _Instance_k__BackingField;
  if (pMVar4 == (MoreMountains_TopDownEngine_IGuiManager_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar6;
  }
  pMVar2 = pMVar4->klass;
  uVar1._0_1_ = (pMVar2->_2).rank;
  uVar1._1_1_ = (pMVar2->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar3 = (pMVar2->_1).interfaceOffsets;
    uVar9 = 0;
    do {
      if (pIVar3[uVar9].interfaceType ==
          (Il2CppClass *)MoreMountains_TopDownEngine_IGuiManager_TypeInfo) {
        pVVar8 = pMVar2->vtable + (pIVar3[uVar9].offset + 1);
        goto LAB_180003653;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar1);
  }
  pVVar8 = (VirtualInvokeData *)
           FUN_18044cf50(pMVar4,MoreMountains_TopDownEngine_IGuiManager_TypeInfo,1);
LAB_180003653:
                                          uVar6 = (*pVVar8->methodPtr)(pMVar4,pVVar8->method);
  return (bool)uVar6;
}


// RVA 0x690270


void World_Evolutions_Abilities_Dashes_PlayerDashManager__Initialization
               (World_Evolutions_Abilities_Dashes_PlayerDashManager_o *__this,MethodInfo *method)

{
  int dashAbilityId;
  code *pcVar1;
  bool bVar2;
  World_Characters_IStatCharacter_o *pWVar3;
  longlong lVar4;
  World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_o *pWStackX_20;
  
  MoreMountains_TopDownEngine_CharacterAbility__Initialization
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  pWVar3 = (World_Characters_IStatCharacter_o *)
           func_0x00018044ee30(this->super.super._character,
                               World_Characters_IStatCharacter_TypeInfo);
  this->super._StatCharacter_k__BackingField = pWVar3;
  func_0x00018044ee10(&this->super._StatCharacter_k__BackingField,pWVar3);
  lVar4 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
  if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
    lVar4 = FUN_18044d630(lVar4);
  }
  if ((Unlockables_Genetics_GeneticsRuntimeManager_o *)**(undefined8 **)(lVar4 + 0xb8) ==
      (Unlockables_Genetics_GeneticsRuntimeManager_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  bVar2 = Unlockables_Genetics_GeneticsRuntimeManager__IsUsingGenetic
                    ((Unlockables_Genetics_GeneticsRuntimeManager_o *)
                     **(undefined8 **)(lVar4 + 0xb8),0xe);
  if (bVar2) {
    (*(__this->klass->vtable)._40_UnequipDash.methodPtr)
              (__this,(__this->klass->vtable)._40_UnequipDash.method);
    return;
  }
  if (this->_startingDashAbilityId != 0) {
    dashAbilityId = this->_startingDashAbilityId;
    pWStackX_20 = (World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_o *)0x0;
    if (dashAbilityId == 0) {
      (*(__this->klass->vtable)._40_UnequipDash.methodPtr)
                (__this,(__this->klass->vtable)._40_UnequipDash.method,0);
    }
    else {
      bVar2 = World_Evolutions_Abilities_Dashes_PlayerDashManager__TryGetEvolutionDashAbility
                        (__this,dashAbilityId,&pWStackX_20);
      if (bVar2) {
        (*(__this->klass->vtable)._39_EquipDash.methodPtr)
                  (__this,pWStackX_20,(__this->klass->vtable)._39_EquipDash.method);
        return;
      }
    }
    return;
  }
  return;
}


// RVA 0x690200


bool World_Evolutions_Abilities_Dashes_PlayerDashManager__HasDashEquipped
               (World_Evolutions_Abilities_Dashes_PlayerDashManager_o *__this,int32_t dashAbilityId,
               MethodInfo *method)

{
  int iVar1;
  
  if (this->super._CurrentDashEvolutionAbility_k__BackingField ==
      (World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_o *)0x0) {
    return false;
  }
  iVar1 = FUN_180003600(0,World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_TypeInfo,
                        this->super._CurrentDashEvolutionAbility_k__BackingField);
  return iVar1 == dashAbilityId;
}


// RVA 0x68fdf0


void World_Evolutions_Abilities_Dashes_PlayerDashManager__EquipDashIfUsingBasicDashOrEmpty
               (World_Evolutions_Abilities_Dashes_PlayerDashManager_o *__this,int32_t dashAbilityId,
               MethodInfo *method)

{
  bool bVar1;
  int iVar2;
  World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_o *pWStackX_8;
  
  if ((this->super._CurrentDashEvolutionAbility_k__BackingField !=
       (World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_o *)0x0) &&
     (iVar2 = FUN_180003600(0,World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_TypeInfo,
                            this->super._CurrentDashEvolutionAbility_k__BackingField),
     iVar2 != this->_startingDashAbilityId)) {
    return;
  }
  pWStackX_8 = (World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_o *)0x0;
  if (dashAbilityId == 0) {
    (*(__this->klass->vtable)._40_UnequipDash.methodPtr)
              (__this,(__this->klass->vtable)._40_UnequipDash.method);
  }
  else {
    bVar1 = World_Evolutions_Abilities_Dashes_PlayerDashManager__TryGetEvolutionDashAbility
                      (__this,dashAbilityId,&pWStackX_8);
    if (bVar1) {
      (*(__this->klass->vtable)._39_EquipDash.methodPtr)
                (__this,pWStackX_8,(__this->klass->vtable)._39_EquipDash.method);
      return;
    }
  }
  return;
}


// RVA 0x68feb0


void World_Evolutions_Abilities_Dashes_PlayerDashManager__EquipDash
               (World_Evolutions_Abilities_Dashes_PlayerDashManager_o *__this,int32_t dashAbilityId,
               MethodInfo *method)

{
  bool bVar1;
  World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_o *pWStackX_20;
  
  pWStackX_20 = (World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_o *)0x0;
  if (dashAbilityId == 0) {
    (*(__this->klass->vtable)._40_UnequipDash.methodPtr)
              (__this,(__this->klass->vtable)._40_UnequipDash.method);
  }
  else {
    bVar1 = World_Evolutions_Abilities_Dashes_PlayerDashManager__TryGetEvolutionDashAbility
                      (__this,dashAbilityId,&pWStackX_20);
    if (bVar1) {
      (*(__this->klass->vtable)._39_EquipDash.methodPtr)
                (__this,pWStackX_20,(__this->klass->vtable)._39_EquipDash.method);
      return;
    }
  }
  return;
}


// RVA 0x690380


void World_Evolutions_Abilities_Dashes_PlayerDashManager__OnDashEquipped
               (World_Evolutions_Abilities_Dashes_PlayerDashManager_o *__this,
               World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_o *dashAbility,
               MethodInfo *method)

{
  byte bVar1;
  Helpers_Events_Event_PlayerCharacter__EDashAbilityId__ADashCharacterAbility__o *__this_00;
  Il2CppObject *pIVar2;
  code *pcVar3;
  bool bVar4;
  uint uVar5;
  Il2CppObject *arg0;
  
  if (cRam0000000184bde3eb == '\0') {
    il2cpp_init_metadata(&
                  Method_Helpers_Events_Event<PlayerCharacter__EDashAbilityId__ADashCharacterAbility>_Invoke__
                 );
    il2cpp_init_metadata(&World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_TypeInfo);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bde3eb = '\x01';
  }
  if (dashAbility != (World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_o *)0x0) {
    uVar5 = FUN_180003600(0,World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_TypeInfo,
                          dashAbility);
    dashAbility = (World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_o *)(ulonglong)uVar5;
  }
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  __this_00 = World_WorldEvents_TypeInfo->static_fields->PlayerDashAbilityChanged;
  if (__this_00 !=
      (Helpers_Events_Event_PlayerCharacter__EDashAbilityId__ADashCharacterAbility__o *)0x0) {
    pIVar2 = (Il2CppObject *)this->super._StatCharacter_k__BackingField;
    if (pIVar2 == (Il2CppObject *)0x0) {
      arg0 = (Il2CppObject *)0x0;
    }
    else {
      bVar1 = (World_Characters_PlayerCharacter_TypeInfo->_2).naturalAligment;
      if (((pIVar2->klass->_2).naturalAligment < bVar1) ||
         ((pIVar2->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)World_Characters_PlayerCharacter_TypeInfo)) {
        bVar4 = false;
      }
      else {
        bVar4 = true;
      }
      arg0 = (Il2CppObject *)0x0;
      if (bVar4) {
        arg0 = pIVar2;
      }
    }
    Helpers_Events_Event<object__Int32Enum__object>__Invoke
              ((Helpers_Events_Event_T0__T1__T2__o *)__this_00,arg0,(int32_t)dashAbility,
               (Il2CppObject *)this->super._CurrentDashAbility_k__BackingField,
               _Method_Helpers_Events_Event<PlayerCharacter__EDashAbilityId__ADashCharacterAbility>_Invoke__
              );
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6904f0


bool World_Evolutions_Abilities_Dashes_PlayerDashManager__TryGetEvolutionDashAbility
               (World_Evolutions_Abilities_Dashes_PlayerDashManager_o *__this,int32_t dashAbilityId,
               World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_o **dashAbility,
               MethodInfo *method)

{
  longlong lVar1;
  Il2CppObject *arg1;
  code *pcVar2;
  char cVar3;
  undefined1 uVar4;
  ushort uVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_o *pWVar8;
  System_Type_o *pSVar9;
  System_String_o *pSVar10;
  undefined8 uVar11;
  System_Exception_o *pSVar12;
  
  if (dashAbilityId == 0) {
    *dashAbility = (World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_o *)0x0;
    func_0x00018044ee10(dashAbility,0);
    return false;
  }
  if (this->super._StatCharacter_k__BackingField !=
      (World_Characters_IStatCharacter_o *)0x0) {
    plVar6 = (longlong *)FUN_180003600(2,World_Characters_IVisualStatCharacter_TypeInfo);
    if (plVar6 != (longlong *)0x0) {
      lVar1 = *plVar6;
      uVar5 = 0;
      if (*(ushort *)(lVar1 + 0x12e) != 0) {
        do {
          if (*(World_Evolutions_IEvolutionHandler_c **)
               (*(longlong *)(lVar1 + 0xb0) + (ulonglong)uVar5 * 0x10) ==
              World_Evolutions_IEvolutionHandler_TypeInfo) {
            puVar7 = (undefined8 *)
                     ((longlong)
                      (*(int *)(*(longlong *)(lVar1 + 0xb0) + 8 + (ulonglong)uVar5 * 0x10) + 10) *
                      0x10 + 0x138 + lVar1);
            goto LAB_1806905c5;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(ushort *)(lVar1 + 0x12e));
      }
      puVar7 = (undefined8 *)FUN_18044cf50(plVar6,World_Evolutions_IEvolutionHandler_TypeInfo,10);
LAB_1806905c5:
      cVar3 = (*(code *)*puVar7)(plVar6);
      if (cVar3 == '\0') {
        pSVar9 = System_Object__GetType((Il2CppObject *)__this);
        pSVar10 = (System_String_o *)
                  func_0x00018044faf0(&Str___0___Unable_to_find_evolution_ability_of_);
        pSVar10 = System_String__Format(pSVar10,(Il2CppObject *)pSVar9);
        uVar11 = func_0x00018044faf0(&System_Exception_TypeInfo);
        pSVar12 = (System_Exception_o *)func_0x00018044fd60(uVar11);
        System_Exception___ctor(pSVar12,pSVar10);
        uVar11 = func_0x00018044faf0(&
                                     Method_World_Evolutions_Abilities_Dashes_PlayerDashManager_TryGetEvolutionDashAbility__
                                    );
        FUN_18044fd80(pSVar12,uVar11);
        pcVar2 = (code *)swi(3);
        uVar4 = (*pcVar2)();
        return (bool)uVar4;
      }
      pWVar8 = (World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_o *)
               func_0x00018044ee30(0,
                                   World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_TypeInfo)
      ;
      *dashAbility = pWVar8;
      func_0x00018044ee30(0,World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_TypeInfo);
      func_0x00018044ee10(dashAbility);
      if (*dashAbility != (World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_o *)0x0) {
        return true;
      }
      pSVar9 = System_Object__GetType((Il2CppObject *)__this);
      arg1 = (Il2CppObject *)*dashAbility;
      pSVar10 = (System_String_o *)
                func_0x00018044faf0(&Str___0___Unable_to_find_evolution_Dash_ability_of_type__1_);
      pSVar10 = System_String__Format(pSVar10,(Il2CppObject *)pSVar9,arg1);
      uVar11 = func_0x00018044faf0(&System_Exception_TypeInfo);
      pSVar12 = (System_Exception_o *)func_0x00018044fd60(uVar11);
      System_Exception___ctor(pSVar12,pSVar10);
      uVar11 = func_0x00018044faf0(&
                                   Method_World_Evolutions_Abilities_Dashes_PlayerDashManager_TryGetEvolutionDashAbility__
                                  );
      FUN_18044fd80(pSVar12,uVar11);
      pcVar2 = (code *)swi(3);
      uVar4 = (*pcVar2)();
      return (bool)uVar4;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x68ff10


void World_Evolutions_Abilities_Dashes_PlayerDashManager__HandleInput
               (World_Evolutions_Abilities_Dashes_PlayerDashManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *pWVar2;
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar3;
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__c *pMVar4;
  MoreMountains_TopDownEngine_InputManager_o *pMVar5;
  longlong *plVar6;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar7;
  MoreMountains_Tools_MMCooldown_o *pMVar8;
  Helpers_Events_Event_o *__this_00;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *__this_01;
  System_Collections_Generic_List_KeyValuePair_object__int___o *pSVar9;
  code *pcVar10;
  bool bVar11;
  char cVar12;
  int iVar13;
  longlong lVar14;
  MethodInfo *method_00;
  int index;
  MethodInfo *in_R8;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_20;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  bVar11 = MoreMountains_TopDownEngine_IGuiManager__get_HasInstance();
  if (bVar11) {
    if (MoreMountains_TopDownEngine_IGuiManager_TypeInfo->static_fields->_Instance_k__BackingField
        == (MoreMountains_TopDownEngine_IGuiManager_o *)0x0) {
code_r0x0001806901f0:
      /*NullRef*/ THROW();
      return;
    }
    cVar12 = FUN_180003600(1);
    if (cVar12 != '\0') {
      lVar14 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
        lVar14 = FUN_18044d630(lVar14);
      }
      lVar14 = *(longlong *)(*(longlong *)(lVar14 + 0xc0) + 0x10);
      if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
        lVar14 = FUN_18044d630(lVar14);
      }
      if (**(longlong **)(lVar14 + 0xb8) == 0) goto code_r0x0001806901f0;
      if (*(char *)(**(longlong **)(lVar14 + 0xb8) + 0x78) != '\0') {
        pWVar2 = this->super._CurrentDashAbility_k__BackingField;
        bVar11 = UnityEngine_Object__op_Equality
                           ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0);
        if (!bVar11) {
          pMVar3 = this->super.super._condition;
          if (pMVar3 != (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *
                        )0x0) {
            pMVar4 = pMVar3->klass;
            method_00 = (pMVar4->vtable)._8_get_CurrentState.method;
            iVar13 = (*(pMVar4->vtable)._8_get_CurrentState.methodPtr)();
            if (iVar13 != 0) {
              return;
            }
            bVar11 = DebugGameOptions__GetValue((System_Exception_o *)0x0,method_00);
            if (bVar11) {
              return;
            }
            pMVar5 = this->super.super._inputManager;
            if (((pMVar5 != (MoreMountains_TopDownEngine_InputManager_o *)0x0) &&
                (lVar14 = (*(pMVar5->klass->vtable)._15_get_DashButton.methodPtr)
                                    (pMVar5,(pMVar5->klass->vtable)._15_get_DashButton.method),
                lVar14 != 0)) && (plVar6 = *(longlong **)(lVar14 + 0x10), plVar6 != (longlong *)0x0)
               ) {
              iVar13 = (**(code **)(*plVar6 + 0x1b8))(plVar6,*(undefined8 *)(*plVar6 + 0x1c0));
              if (iVar13 == 3) {
                pMVar7 = this->super.super._movement;
                if (pMVar7 == (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o
                               *)0x0) goto code_r0x0001806901f0;
                iVar13 = (*(pMVar7->klass->vtable)._8_get_CurrentState.methodPtr)
                                   (pMVar7,(pMVar7->klass->vtable)._8_get_CurrentState.method);
                if ((iVar13 == 7) &&
                   (this->super._CurrentDashEvolutionAbility_k__BackingField !=
                    (World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_o *)0x0)) {
                  pWVar2 = this->super._CurrentDashAbility_k__BackingField;
                  if (pWVar2 == (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *)0x0)
                  goto code_r0x0001806901f0;
                  (*(pWVar2->klass->vtable)._44_DashInputReleased.methodPtr)
                            (pWVar2,(pWVar2->klass->vtable)._44_DashInputReleased.method);
                }
              }
              cVar12 = (*(__this->klass->vtable)._4_get_AbilityAuthorized.methodPtr)
                                 (__this,(__this->klass->vtable)._4_get_AbilityAuthorized.method);
              if (cVar12 == '\0') {
                return;
              }
              pWVar2 = this->super._CurrentDashAbility_k__BackingField;
              if ((pWVar2 != (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *)0x0) &&
                 (pMVar8 = (pWVar2->fields)._cooldown,
                 pMVar8 != (MoreMountains_Tools_MMCooldown_o *)0x0)) {
                cVar12 = (*(pMVar8->klass->vtable)._6_Ready.methodPtr)
                                   (pMVar8,(pMVar8->klass->vtable)._6_Ready.method);
                if (cVar12 == '\0') {
                  return;
                }
                pMVar5 = this->super.super._inputManager;
                if (((pMVar5 != (MoreMountains_TopDownEngine_InputManager_o *)0x0) &&
                    (lVar14 = (*(pMVar5->klass->vtable)._15_get_DashButton.methodPtr)
                                        (pMVar5,(pMVar5->klass->vtable)._15_get_DashButton.method),
                    lVar14 != 0)) && (*(longlong **)(lVar14 + 0x10) != (longlong *)0x0)) {
                  iVar13 = (**(code **)(**(longlong **)(lVar14 + 0x10) + 0x1b8))();
                  if (iVar13 != 2) {
                    return;
                  }
                  bVar11 = World_Evolutions_Abilities_Dashes_CharacterDashManager__get_IsDashing
                                     ((World_Evolutions_Abilities_Dashes_CharacterDashManager_o *)
                                      __this);
                  if (bVar11) {
                    return;
                  }
                  pWVar2 = this->super._CurrentDashAbility_k__BackingField;
                  if (pWVar2 != (World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *)0x0) {
                    bVar11 = World_Evolutions_Abilities_Dashes_ADashCharacterAbility__StartDash
                                       (pWVar2);
                    if (!bVar11) {
                      return;
                    }
                    __this_00 = this->super.OnDashStarted;
                    if (__this_00 != (Helpers_Events_Event_o *)0x0) {
                      if (DAT_184bdf179 == '\0') {
                        il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
                        il2cpp_init_metadata(&
                                      Method_System_Collections_Generic_KeyValuePair<object__int>_get_Key__
                                     );
                        il2cpp_init_metadata(&
                                      Method_System_Collections_Generic_List<KeyValuePair<object__int>>_Clear__
                                     );
                        il2cpp_init_metadata(&
                                      Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Count__
                                     );
                        il2cpp_init_metadata(&
                                      Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__
                                     );
                        il2cpp_init_metadata(&
                                      Str__BaseEvent__Tried_invoking_the_same_event_while_it_was_alrea
                                     );
                        DAT_184bdf179 = '\x01';
                      }
                      if ((__this_00->fields).super.m_IsInvoking == false) {
                        (__this_00->fields).super.m_IsInvoking = true;
                        if ((__this_00->fields).super.m_AreListenersDirty != false) {
                          Helpers_Events_BaseEvent__UpdateCachedListeners
                                    ((Helpers_Events_BaseEvent_o *)__this_00);
                        }
                        if ((__this_00->fields).super.m_CachedListeners !=
                            (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
                          iVar13 = (((__this_00->fields).super.m_CachedListeners)->fields)._size;
                          for (index = 0; index < iVar13; index = index + 1) {
                            __this_01 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o
                                         *)(__this_00->fields).super.m_CachedListeners;
                            if (__this_01 ==
                                (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o
                                 *)0x0) {
                              FUN_18044fdc0();
                              FUN_18044bb50();
                              pcVar10 = (code *)swi(3);
                              (*pcVar10)();
                              return;
                            }
                            System_Collections_Generic_List<DataPoint<object>>__get_Item
                                      (&UStack_20,__this_01,index,
                                       _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__
                                      );
                            (*(__this_00->klass->vtable)._4_InvokeImpl.methodPtr)
                                      (__this_00,UStack_20.fields.displayName,
                                       (__this_00->klass->vtable)._4_InvokeImpl.method);
                          }
                          if (((__this_00->fields).super.m_SingleCallListeners !=
                               (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0)
                             && (pSVar9 = (__this_00->fields).super.m_SingleCallListeners,
                                0 < (pSVar9->fields)._size)) {
                            piVar1 = &(pSVar9->fields)._version;
                            *piVar1 = *piVar1 + 1;
                            length = (pSVar9->fields)._size;
                            (pSVar9->fields)._size = 0;
                            if (0 < length) {
                              System_Array__Clear((System_Array_o *)(pSVar9->fields)._items,0,length
                                                  );
                            }
                            (__this_00->fields).super.m_AreListenersDirty = true;
                          }
                        }
                        if ((__this_00->fields).super.m_AreListenersDirty != false) {
                          Helpers_Events_BaseEvent__UpdateCachedListeners
                                    ((Helpers_Events_BaseEvent_o *)__this_00);
                        }
                        (__this_00->fields).super.m_IsInvoking = false;
                      }
                      else {
                        UnityEngine_Debug__LogWarning
                                  (_Str__BaseEvent__Tried_invoking_the_same_event_while_it_was_alrea
                                   );
                      }
                      return;
                    }
                    return;
                  }
                }
              }
            }
          }
          goto code_r0x0001806901f0;
        }
      }
    }
  }
  return;
}


// RVA 0x6904a0


void World_Evolutions_Abilities_Dashes_PlayerDashManager__ResetDashesToDefaultState
               (World_Evolutions_Abilities_Dashes_PlayerDashManager_o *__this,MethodInfo *method)

{
  bool bVar1;
  World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_o *apWStackX_18 [2];
  
  apWStackX_18[0] = (World_Evolutions_Abilities_Dashes_IEvolutionDashAbility_o *)0x0;
  bVar1 = World_Evolutions_Abilities_Dashes_PlayerDashManager__TryGetEvolutionDashAbility
                    (__this,400,apWStackX_18);
  if (bVar1) {
    (*(__this->klass->vtable)._39_EquipDash.methodPtr)
              (__this,apWStackX_18[0],(__this->klass->vtable)._39_EquipDash.method);
  }
  return;
}


