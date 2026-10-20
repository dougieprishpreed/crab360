// RVA 0x6950a0


void World_Evolutions_Abilities_Dashes_SprintDashCharacterAbility__OnDestroy
               (World_Evolutions_Abilities_Dashes_SprintDashCharacterAbility_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  Helpers_Events_EventBinder_o *pHVar2;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  
  MoreMountains_TopDownEngine_CharacterAbility__OnDestroy
            ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this);
  this->super._markDashEndedCallback = (System_Action_ADashCharacterAbility__o *)0x0;
  func_0x00018044ee10(&this->super._markDashEndedCallback);
  this->super._StatCharacter_k__BackingField = (World_Characters_IStatCharacter_o *)0x0;
  func_0x00018044ee10(&this->super._StatCharacter_k__BackingField);
  this->super._mainCamera = (UnityEngine_Camera_o *)0x0;
  func_0x00018044ee10(&this->super._mainCamera);
  pHVar2 = this->_eventBinder;
  if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if (DAT_184bdf181 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_Clear__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                 );
    DAT_184bdf181 = '\x01';
  }
  pSVar3 = (pHVar2->fields).m_Listeners;
  if (pSVar3 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
    index = (pSVar3->fields)._size;
    while (index = index + -1, -1 < index) {
      pSVar3 = (pHVar2->fields).m_Listeners;
      if ((pSVar3 == (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) ||
         (pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar3,index,
                              _Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                             ), pIVar5 == (Il2CppObject *)0x0)) goto LAB_1807d9f9c;
      (*pIVar5->klass->vtable[5].methodPtr)(pIVar5);
    }
    pSVar3 = (pHVar2->fields).m_Listeners;
    if (pSVar3 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
      length = (pSVar3->fields)._size;
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar3->fields)._size = 0;
      if (0 < length) {
        System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length);
      }
      return;
    }
  }
LAB_1807d9f9c:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6952b0


void World_Evolutions_Abilities_Dashes_SprintDashCharacterAbility__SetData
               (World_Evolutions_Abilities_Dashes_SprintDashCharacterAbility_o *__this,
               float sprintDuration,float recoveryTime,float cooldown,MethodInfo *method)

{
  byte bVar1;
  Helpers_Events_EventBinder_o *pHVar2;
  MoreMountains_Tools_MMCooldown_o *pMVar3;
  Helpers_Events_Event_o *pHVar4;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar5;
  longlong *plVar6;
  System_Action_o *pSVar7;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  float fVar8;
  float fVar9;
  
  if (cRam0000000184bde3f2 == '\0') {
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<PlayerThermometer>__);
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    il2cpp_init_metadata(&World_Stats_PlayerStats_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Dashes_SprintDashCharacterAbility_RefreshCooldown__
                 );
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bde3f2 = '\x01';
  }
  pHVar2 = this->_eventBinder;
  if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar2);
    pMVar3 = this->super._cooldown;
    this->_sprintDuration = sprintDuration;
    this->_recoveryDuration = recoveryTime;
    this->_cooldownAfterRecoveryDuration = cooldown;
    if (pMVar3 != (MoreMountains_Tools_MMCooldown_o *)0x0) {
      (pMVar3->fields).PauseOnEmptyDuration = recoveryTime;
      pMVar3 = this->super._cooldown;
      if (pMVar3 != (MoreMountains_Tools_MMCooldown_o *)0x0) {
        (pMVar3->fields).RefillDuration = this->_cooldownAfterRecoveryDuration;
        pMVar3 = this->super._cooldown;
        if (pMVar3 != (MoreMountains_Tools_MMCooldown_o *)0x0) {
          (pMVar3->fields).ConsumptionDuration = this->_sprintDuration;
          if ((this->super._StatCharacter_k__BackingField !=
               (World_Characters_IStatCharacter_o *)0x0) &&
             (plVar6 = (longlong *)
                       FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo,
                                     this->super._StatCharacter_k__BackingField),
             plVar6 != (longlong *)0x0)) {
            bVar1 = (World_Stats_PlayerStats_TypeInfo->_2).naturalAligment;
            if ((bVar1 <= *(byte *)(*plVar6 + 0x130)) &&
               (*(World_Stats_PlayerStats_c **)
                 (*(longlong *)(*plVar6 + 200) + -8 + (ulonglong)bVar1 * 8) ==
                World_Stats_PlayerStats_TypeInfo)) {
              if (plVar6[0x21] != 0) {
                pHVar2 = this->_eventBinder;
                pHVar4 = *(Helpers_Events_Event_o **)(plVar6[0x21] + 0x20);
                pSVar7 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
                Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
                if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
                  Helpers_Events_EventBinder__Bind
                            (pHVar2,pHVar4,pSVar7,false,1000);
                  if (plVar6[0xe] != 0) {
                    pHVar2 = this->_eventBinder;
                    pHVar4 = *(Helpers_Events_Event_o **)(plVar6[0xe] + 0x20);
                    pSVar7 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
                    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
                    if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
                      Helpers_Events_EventBinder__Bind
                                (pHVar2,pHVar4,pSVar7,false,1000);
                      pHVar2 = this->_eventBinder;
                      if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
                        func_0x00018044fe60(World_WorldEvents_TypeInfo);
                      }
                      source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                               World_WorldEvents_TypeInfo->static_fields->PlayerSoakStateChanged;
                      pSVar7 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
                      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
                      if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
                        Helpers_Events_EventBinder__Bind<int>
                                  (pHVar2,source,pSVar7,false,1000,
                                   _Method_Helpers_Events_EventBinder_Bind<PlayerThermometer>__);
                        if (cRam0000000184bde3f6 == '\0') {
                          il2cpp_init_metadata(&
                                        Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__
                                       );
                          il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
                          il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
                          il2cpp_init_metadata(&World_Stats_PlayerStats_TypeInfo);
                          cRam0000000184bde3f6 = '\x01';
                        }
                        if (this->super._StatCharacter_k__BackingField ==
                            (World_Characters_IStatCharacter_o *)0x0) {
                          return;
                        }
                        plVar6 = (longlong *)
                                 FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo,
                                               this->super._StatCharacter_k__BackingField
                                              );
                        if (plVar6 == (longlong *)0x0) {
                          return;
                        }
                        bVar1 = (World_Stats_PlayerStats_TypeInfo->_2).naturalAligment;
                        if (*(byte *)(*plVar6 + 0x130) < bVar1) {
                          return;
                        }
                        if (*(World_Stats_PlayerStats_c **)
                             (*(longlong *)(*plVar6 + 200) + -8 + (ulonglong)bVar1 * 8) !=
                            World_Stats_PlayerStats_TypeInfo) {
                          return;
                        }
                        if ((MoreMountains_InventoryEngine_Inventory_o *)plVar6[0xe] !=
                            (MoreMountains_InventoryEngine_Inventory_o *)0x0) {
                          fVar9 = this->_cooldownAfterRecoveryDuration;
                          World_Stats_StatValueTypes_AStatValue<int>__get_Value
                                    ((MoreMountains_InventoryEngine_Inventory_o *)plVar6[0xe],
                                     _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__
                                    );
                          if ((MoreMountains_InventoryEngine_Inventory_o *)plVar6[0x21] !=
                              (MoreMountains_InventoryEngine_Inventory_o *)0x0) {
                            World_Stats_StatValueTypes_AStatValue<int>__get_Value
                                      ((MoreMountains_InventoryEngine_Inventory_o *)plVar6[0x21],
                                       _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__
                                      );
                            fVar9 = extraout_XMM0_Da_00 * extraout_XMM0_Da * fVar9;
                            if ((this->super._StatCharacter_k__BackingField !=
                                 (World_Characters_IStatCharacter_o *)0x0) &&
                               (plVar6 = (longlong *)
                                         FUN_180003600(5,World_Characters_IStatCharacter_TypeInfo),
                               plVar6 != (longlong *)0x0)) {
                              fVar8 = (float)(**(code **)(*plVar6 + 0x3d8))
                                                       (plVar6,*(undefined8 *)(*plVar6 + 0x3e0));
                              pMVar3 = this->super._cooldown;
                              if (pMVar3 != (MoreMountains_Tools_MMCooldown_o *)0x0) {
                                if (fVar9 <= 0.1) {
                                  fVar9 = 0.1;
                                }
                                (pMVar3->fields).RefillDuration = fVar9 * fVar8;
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
              goto code_r0x0001806956ed;
            }
          }
          return;
        }
      }
    }
  }
code_r0x0001806956ed:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x694fe0


void World_Evolutions_Abilities_Dashes_SprintDashCharacterAbility__DoStartDash
               (World_Evolutions_Abilities_Dashes_SprintDashCharacterAbility_o *__this,
               MethodInfo *method)

{
  World_Characters_IStatCharacter_o *pWVar1;
  code *pcVar2;
  
  pWVar1 = this->super._StatCharacter_k__BackingField;
  if (pWVar1 != (World_Characters_IStatCharacter_o *)0x0) {
    FUN_180004190(0x1b,World_Characters_IStatCharacter_TypeInfo,pWVar1,1);
    this->_timeLeft = this->_sprintDuration;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x695040


void World_Evolutions_Abilities_Dashes_SprintDashCharacterAbility__DoStopDash
               (World_Evolutions_Abilities_Dashes_SprintDashCharacterAbility_o *__this,
               MethodInfo *method)

{
  World_Characters_IStatCharacter_o *pWVar1;
  code *pcVar2;
  
  pWVar1 = this->super._StatCharacter_k__BackingField;
  if (pWVar1 != (World_Characters_IStatCharacter_o *)0x0) {
    FUN_180004190(0x1b,World_Characters_IStatCharacter_TypeInfo,pWVar1,2);
    this->_timeLeft = this->_recoveryDuration;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x695700


void World_Evolutions_Abilities_Dashes_SprintDashCharacterAbility__Update
               (World_Evolutions_Abilities_Dashes_SprintDashCharacterAbility_o *__this,
               MethodInfo *method)

{
  ushort uVar1;
  World_Characters_IStatCharacter_c *pWVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  World_Characters_IStatCharacter_o *pWVar4;
  code *pcVar5;
  ushort uVar6;
  int iVar7;
  VirtualInvokeData *pVVar8;
  float fVar9;
  float fVar10;
  
  if (this->super._StatCharacter_k__BackingField !=
      (World_Characters_IStatCharacter_o *)0x0) {
    iVar7 = FUN_180003600(0x1c,World_Characters_IStatCharacter_TypeInfo);
    if (iVar7 == 2) {
      fVar10 = this->_timeLeft;
      fVar9 = UnityEngine_Time__get_deltaTime();
      fVar10 = fVar10 - fVar9;
      this->_timeLeft = fVar10;
      if (fVar10 <= 0.0) {
        pWVar4 = this->super._StatCharacter_k__BackingField;
        if (pWVar4 != (World_Characters_IStatCharacter_o *)0x0) {
          uVar6 = 0;
          pWVar2 = pWVar4->klass;
          uVar1._0_1_ = (pWVar2->_2).rank;
          uVar1._1_1_ = (pWVar2->_2).minimumAlignment;
          if (uVar1 != 0) {
            pIVar3 = (pWVar2->_1).interfaceOffsets;
            do {
              if (pIVar3[uVar6].interfaceType ==
                  (Il2CppClass *)World_Characters_IStatCharacter_TypeInfo) {
                pVVar8 = pWVar2->vtable + (pIVar3[uVar6].offset + 0x1b);
                goto LAB_1800041e0;
              }
              uVar6 = uVar6 + 1;
            } while (uVar6 < uVar1);
          }
          pVVar8 = (VirtualInvokeData *)FUN_18044cf50(pWVar4);
LAB_1800041e0:
                                                  (*pVVar8->methodPtr)(pWVar4,0,pVVar8->method);
          return;
        }
        goto code_r0x00018069582d;
      }
    }
    else if (iVar7 == 1) {
      fVar10 = this->_timeLeft;
      fVar9 = UnityEngine_Time__get_deltaTime();
      fVar10 = fVar10 - fVar9;
      this->_timeLeft = fVar10;
      if (fVar10 < 0.0) {
        pWVar4 = this->super._StatCharacter_k__BackingField;
        if (pWVar4 == (World_Characters_IStatCharacter_o *)0x0) goto code_r0x00018069582d;
        FUN_180004190(0x1b,World_Characters_IStatCharacter_TypeInfo,pWVar4,2);
        (*(__this->klass->vtable)._28_StopAbilityUsedSfx.methodPtr)
                  (__this,(__this->klass->vtable)._28_StopAbilityUsedSfx.method);
        this->_timeLeft = this->_recoveryDuration;
        (*(__this->klass->vtable)._32_PlayAbilityStopFeedbacks.methodPtr)
                  (__this,(__this->klass->vtable)._32_PlayAbilityStopFeedbacks.method);
      }
    }
    return;
  }
code_r0x00018069582d:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x695120


void World_Evolutions_Abilities_Dashes_SprintDashCharacterAbility__RefreshCooldown
               (World_Evolutions_Abilities_Dashes_SprintDashCharacterAbility_o *__this,
               MethodInfo *method)

{
  byte bVar1;
  MoreMountains_Tools_MMCooldown_o *pMVar2;
  code *pcVar3;
  longlong *plVar4;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  float fVar5;
  float fVar6;
  
  if ((this->super._StatCharacter_k__BackingField !=
       (World_Characters_IStatCharacter_o *)0x0) &&
     (plVar4 = (longlong *)
               FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo,
                             this->super._StatCharacter_k__BackingField),
     plVar4 != (longlong *)0x0)) {
    bVar1 = (World_Stats_PlayerStats_TypeInfo->_2).naturalAligment;
    if ((bVar1 <= *(byte *)(*plVar4 + 0x130)) &&
       (*(World_Stats_PlayerStats_c **)(*(longlong *)(*plVar4 + 200) + -8 + (ulonglong)bVar1 * 8) ==
        World_Stats_PlayerStats_TypeInfo)) {
      if ((MoreMountains_InventoryEngine_Inventory_o *)plVar4[0xe] !=
          (MoreMountains_InventoryEngine_Inventory_o *)0x0) {
        fVar6 = this->_cooldownAfterRecoveryDuration;
        World_Stats_StatValueTypes_AStatValue<int>__get_Value
                  ((MoreMountains_InventoryEngine_Inventory_o *)plVar4[0xe],
                   _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
        if ((MoreMountains_InventoryEngine_Inventory_o *)plVar4[0x21] !=
            (MoreMountains_InventoryEngine_Inventory_o *)0x0) {
          World_Stats_StatValueTypes_AStatValue<int>__get_Value
                    ((MoreMountains_InventoryEngine_Inventory_o *)plVar4[0x21],
                     _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
          fVar6 = extraout_XMM0_Da_00 * extraout_XMM0_Da * fVar6;
          if ((this->super._StatCharacter_k__BackingField !=
               (World_Characters_IStatCharacter_o *)0x0) &&
             (plVar4 = (longlong *)FUN_180003600(5,World_Characters_IStatCharacter_TypeInfo),
             plVar4 != (longlong *)0x0)) {
            fVar5 = (float)(**(code **)(*plVar4 + 0x3d8))(plVar4,*(undefined8 *)(*plVar4 + 0x3e0));
            pMVar2 = this->super._cooldown;
            if (pMVar2 != (MoreMountains_Tools_MMCooldown_o *)0x0) {
              if (fVar6 <= 0.1) {
                fVar6 = 0.1;
              }
              (pMVar2->fields).RefillDuration = fVar6 * fVar5;
              return;
            }
          }
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x695840


void World_Evolutions_Abilities_Dashes_SprintDashCharacterAbility___ctor
               (World_Evolutions_Abilities_Dashes_SprintDashCharacterAbility_o *__this,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  if (*(int *)&(World_Evolutions_Abilities_Dashes_ADashCharacterAbility_TypeInfo->_2).field_0x1c ==
      0) {
    func_0x00018044fe60();
  }
  this->super.super.AbilityPermitted = true;
  return;
}


