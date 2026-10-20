// RVA 0x6d7ae0


void Unlockables_Genetics_Independent_Independent_GeneticRuntimeLogic__TriggerOnGameReady
               (Unlockables_Genetics_Independent_Independent_GeneticRuntimeLogic_o *__this,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar2;
  Unlockables_Genetics_Independent_Independent_GeneticData_o *pUVar3;
  code *pcVar4;
  System_Action_T0__T1__T2__T3__o *pSVar5;
  
  if (cRam0000000184bde6d9 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_AGeneticRuntimeLogic<Independent_GeneticData>_TriggerOnGameReady__
                 );
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_AGeneticRuntimeLogic<Independent_GeneticData>_get_Data__
                 );
    il2cpp_init_metadata(&System_Action<PlayerCharacter>_TypeInfo);
    il2cpp_init_metadata(&System_Action<EEvolutionMode__EvolutionUpgradeData__string>_TypeInfo);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<EEvolutionMode__EvolutionUpgradeData__string>__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<PlayerCharacter>__);
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_Independent_Independent_GeneticRuntimeLogic_CheckAvailableEvolutions__
                 );
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_Independent_Independent_GeneticRuntimeLogic_SetNextLevelEvolution__
                 );
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bde6d9 = '\x01';
  }
  Unlockables_Genetics_AGeneticRuntimeLogic<object>__TriggerOnGameReady
            ((Unlockables_Genetics_AGeneticRuntimeLogic_TGeneticData__o *)__this,
             _Method_Unlockables_Genetics_AGeneticRuntimeLogic<Independent_GeneticData>_TriggerOnGameReady__
            );
  pHVar1 = this->_eventBinder;
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->PlayerChoseEvolution;
  pSVar5 = (System_Action_T0__T1__T2__T3__o *)
           func_0x00018044fd60(System_Action<EEvolutionMode__EvolutionUpgradeData__string>_TypeInfo)
  ;
  System_Action<Int32Enum__EvolutionUpgradeData__object>___ctor();
  if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
              (pHVar1,pHVar2,pSVar5,false,1000,
               _Method_Helpers_Events_EventBinder_Bind<EEvolutionMode__EvolutionUpgradeData__string>__
              );
    pHVar1 = this->_eventBinder;
    pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
             World_WorldEvents_TypeInfo->static_fields->PlayerEvolutionFinished;
    pSVar5 = (System_Action_T0__T1__T2__T3__o *)
             func_0x00018044fd60(System_Action<PlayerCharacter>_TypeInfo);
    System_Action<object>___ctor();
    if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                (pHVar1,pHVar2,pSVar5,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<PlayerCharacter>__);
      pUVar3 = this->super._data;
      if (pUVar3 != (Unlockables_Genetics_Independent_Independent_GeneticData_o *)0x0) {
        this->_nextLevelToAdjust = (pUVar3->fields)._xthLevelForBranchingEvolutions + -2;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6d7910


void Unlockables_Genetics_Independent_Independent_GeneticRuntimeLogic__SetNextLevelEvolution
               (Unlockables_Genetics_Independent_Independent_GeneticRuntimeLogic_o *__this,
               int32_t evolutionMode,World_Evolutions_EvolutionUpgradeData_o *evolutionUpgradeData,
               System_String_o *playerID,MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  World_Characters_PlayerCharacter_o *playerCharacter;
  Unlockables_Genetics_Independent_Independent_GeneticData_o *pUVar3;
  code *pcVar4;
  bool bVar5;
  int iVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong alStack_18 [2];
  
  if (cRam0000000184bde6da == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_AGeneticRuntimeLogic<Independent_GeneticData>_get_Data__
                 );
    il2cpp_init_metadata(&EvolutionHandler_TypeInfo);
    il2cpp_init_metadata(&Method_System_Nullable<EEvolutionApplyMode>__ctor__);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    cRam0000000184bde6da = '\x01';
  }
  bVar5 = World_Characters_PlayerCharacter__get_IsSpawned();
  if (bVar5) {
    playerCharacter =
         World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if (this->_hadAdjustedLastEvolution != false) {
      Unlockables_Genetics_Independent_Independent_GeneticRuntimeLogic__RestoreNormalBranching
                (__this);
    }
    if (playerCharacter == (World_Characters_PlayerCharacter_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    iVar6 = (*(playerCharacter->klass->vtable)._106_get_EvolutionLevel.methodPtr)
                      (playerCharacter,
                       (playerCharacter->klass->vtable)._106_get_EvolutionLevel.method);
    if (this->_nextLevelToAdjust <= iVar6) {
      plVar7 = (longlong *)
               (*(playerCharacter->klass->vtable)._105_get_EvolutionHandler.methodPtr)
                         (playerCharacter,
                          (playerCharacter->klass->vtable)._105_get_EvolutionHandler.method);
      if (plVar7 == (longlong *)0x0) {
        plVar8 = (longlong *)0x0;
      }
      else {
        bVar2 = (EvolutionHandler_TypeInfo->_2).naturalAligment;
        if ((*(byte *)(*plVar7 + 0x130) < bVar2) ||
           (*(EvolutionHandler_c **)(*(longlong *)(*plVar7 + 200) + -8 + (ulonglong)bVar2 * 8) !=
            EvolutionHandler_TypeInfo)) {
          bVar5 = false;
        }
        else {
          bVar5 = true;
        }
        plVar8 = (longlong *)0x0;
        if (bVar5) {
          plVar8 = plVar7;
        }
      }
      bVar5 = Unlockables_Genetics_Independent_Independent_GeneticRuntimeLogic__HasAvailableBranchingEvolution
                        (__this,playerCharacter);
      if (bVar5) {
        alStack_18[0] = 0;
        System_Nullable<EventToken>___ctor
                  ((Unity_Cinemachine_PrioritySettings_o)alStack_18,2,
                   _Method_System_Nullable<EEvolutionApplyMode>__ctor__);
        if (plVar8 != (longlong *)0x0) {
          plVar8[0x32] = alStack_18[0];
          pUVar3 = this->super._data;
          this->_hadAdjustedLastEvolution = true;
          if (pUVar3 != (Unlockables_Genetics_Independent_Independent_GeneticData_o *)0x0) {
            piVar1 = &this->_nextLevelToAdjust;
            *piVar1 = *piVar1 + (pUVar3->fields)._xthLevelForBranchingEvolutions;
            return;
          }
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  return;
}


// RVA 0x6d7640


bool Unlockables_Genetics_Independent_Independent_GeneticRuntimeLogic__HasAvailableBranchingEvolution
               (Unlockables_Genetics_Independent_Independent_GeneticRuntimeLogic_o *__this,
               World_Characters_PlayerCharacter_o *playerCharacter,MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  Helpers_Events_EventBinder_o *__this_00;
  code *pcVar3;
  bool bVar4;
  undefined1 uVar5;
  EvolutionHandler_o *pEVar6;
  System_Collections_Generic_List_EvolutionUpgradeData__o *evolutionChoices;
  System_Type_o *arg0;
  System_String_o *message;
  EvolutionHandler_o *evolutionHandler;
  
  if (playerCharacter != (World_Characters_PlayerCharacter_o *)0x0) {
    pEVar6 = (EvolutionHandler_o *)
             (*(playerCharacter->klass->vtable)._105_get_EvolutionHandler.methodPtr)
                       (playerCharacter);
    evolutionChoices =
         (System_Collections_Generic_List_EvolutionUpgradeData__o *)
         HashSetBasedSpawningPool__Get<GridCellId>
                   (_Method_ListBasedSpawningPool_Get<EvolutionUpgradeData>__);
    evolutionHandler = (EvolutionHandler_o *)0x0;
    if (pEVar6 != (EvolutionHandler_o *)0x0) {
      bVar1 = (EvolutionHandler_TypeInfo->_2).naturalAligment;
      if (((pEVar6->klass->_2).naturalAligment < bVar1) ||
         (bVar4 = true,
         (pEVar6->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
         (Il2CppClass *)EvolutionHandler_TypeInfo)) {
        bVar4 = false;
      }
      evolutionHandler = (EvolutionHandler_o *)0x0;
      if (bVar4) {
        evolutionHandler = pEVar6;
      }
    }
    World_Evolutions_EvolutionChoiceHelper__CreateEvolutionChoices
              (evolutionHandler,evolutionChoices,1,2,
               (System_Collections_Generic_List_EEvolutionAbilityId__o *)0x0,0,
               (World_Evolutions_EvolutionChoiceHelper_IsAllowedEvolutionChoiceDelegate_o *)0x0);
    if (evolutionChoices != (System_Collections_Generic_List_EvolutionUpgradeData__o *)0x0) {
      iVar2 = (evolutionChoices->fields)._size;
      ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
                ((System_Collections_Generic_List_T__o *)evolutionChoices,
                 _Method_ListBasedSpawningPool_Return<EvolutionUpgradeData>__);
      if (iVar2 < 1) {
        arg0 = System_Object__GetType((Il2CppObject *)__this);
        message = System_String__Format
                            (_Str___0___No_more_Branching_Evolutions_available__Resetting_to_d,
                             (Il2CppObject *)arg0);
        UnityEngine_Debug__LogWarning((Il2CppObject *)message);
        Unlockables_Genetics_Independent_Independent_GeneticRuntimeLogic__RestoreNormalBranching
                  (__this);
        __this_00 = this->_eventBinder;
        if (__this_00 == (Helpers_Events_EventBinder_o *)0x0) goto LAB_1806d77f6;
        Helpers_Events_EventBinder__UnBind(__this_00);
      }
      return 0 < iVar2;
    }
  }
LAB_1806d77f6:
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x6d7800


void Unlockables_Genetics_Independent_Independent_GeneticRuntimeLogic__RestoreNormalBranching
               (Unlockables_Genetics_Independent_Independent_GeneticRuntimeLogic_o *__this,
               MethodInfo *method)

{
  byte bVar1;
  World_Characters_PlayerCharacter_o *pWVar2;
  longlong lVar3;
  code *pcVar4;
  longlong *plVar5;
  longlong *plVar6;
  
  pWVar2 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (pWVar2 != (World_Characters_PlayerCharacter_o *)0x0) {
    plVar5 = (longlong *)
             (*(pWVar2->klass->vtable)._105_get_EvolutionHandler.methodPtr)
                       (pWVar2,(pWVar2->klass->vtable)._105_get_EvolutionHandler.method);
    if (plVar5 != (longlong *)0x0) {
      bVar1 = (EvolutionHandler_TypeInfo->_2).naturalAligment;
      if ((bVar1 <= *(byte *)(*plVar5 + 0x130)) &&
         (lVar3 = *(longlong *)(*plVar5 + 200),
         *(EvolutionHandler_c **)(lVar3 + -8 + (ulonglong)bVar1 * 8) == EvolutionHandler_TypeInfo))
      {
        plVar6 = (longlong *)0x0;
        if (*(EvolutionHandler_c **)
             (lVar3 + -8 + (ulonglong)(EvolutionHandler_TypeInfo->_2).naturalAligment * 8) ==
            EvolutionHandler_TypeInfo) {
          plVar6 = plVar5;
        }
        plVar6[0x32] = 0;
        this->_hadAdjustedLastEvolution = false;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6d7630


void Unlockables_Genetics_Independent_Independent_GeneticRuntimeLogic__CheckAvailableEvolutions
               (Unlockables_Genetics_Independent_Independent_GeneticRuntimeLogic_o *__this,
               World_Characters_PlayerCharacter_o *playerCharacter,MethodInfo *method)

{
  byte bVar1;
  int iVar2;
  Helpers_Events_EventBinder_o *__this_00;
  code *pcVar3;
  bool bVar4;
  EvolutionHandler_o *pEVar5;
  System_Collections_Generic_List_EvolutionUpgradeData__o *evolutionChoices;
  System_Type_o *arg0;
  System_String_o *message;
  EvolutionHandler_o *evolutionHandler;
  
  if (playerCharacter != (World_Characters_PlayerCharacter_o *)0x0) {
    pEVar5 = (EvolutionHandler_o *)
             (*(playerCharacter->klass->vtable)._105_get_EvolutionHandler.methodPtr)
                       (playerCharacter);
    evolutionChoices =
         (System_Collections_Generic_List_EvolutionUpgradeData__o *)
         HashSetBasedSpawningPool__Get<GridCellId>
                   (_Method_ListBasedSpawningPool_Get<EvolutionUpgradeData>__);
    evolutionHandler = (EvolutionHandler_o *)0x0;
    if (pEVar5 != (EvolutionHandler_o *)0x0) {
      bVar1 = (EvolutionHandler_TypeInfo->_2).naturalAligment;
      if (((pEVar5->klass->_2).naturalAligment < bVar1) ||
         (bVar4 = true,
         (pEVar5->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
         (Il2CppClass *)EvolutionHandler_TypeInfo)) {
        bVar4 = false;
      }
      evolutionHandler = (EvolutionHandler_o *)0x0;
      if (bVar4) {
        evolutionHandler = pEVar5;
      }
    }
    World_Evolutions_EvolutionChoiceHelper__CreateEvolutionChoices
              (evolutionHandler,evolutionChoices,1,2,
               (System_Collections_Generic_List_EEvolutionAbilityId__o *)0x0,0,
               (World_Evolutions_EvolutionChoiceHelper_IsAllowedEvolutionChoiceDelegate_o *)0x0);
    if (evolutionChoices != (System_Collections_Generic_List_EvolutionUpgradeData__o *)0x0) {
      iVar2 = (evolutionChoices->fields)._size;
      ListBasedSpawningPool__Return<KeyValuePair<Int32Enum__int>>
                ((System_Collections_Generic_List_T__o *)evolutionChoices,
                 _Method_ListBasedSpawningPool_Return<EvolutionUpgradeData>__);
      if (iVar2 < 1) {
        arg0 = System_Object__GetType((Il2CppObject *)__this);
        message = System_String__Format
                            (_Str___0___No_more_Branching_Evolutions_available__Resetting_to_d,
                             (Il2CppObject *)arg0);
        UnityEngine_Debug__LogWarning((Il2CppObject *)message);
        Unlockables_Genetics_Independent_Independent_GeneticRuntimeLogic__RestoreNormalBranching
                  (__this);
        __this_00 = this->_eventBinder;
        if (__this_00 == (Helpers_Events_EventBinder_o *)0x0) goto LAB_1806d77f6;
        Helpers_Events_EventBinder__UnBind(__this_00);
      }
      return;
    }
  }
LAB_1806d77f6:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6d7c80


void Unlockables_Genetics_Independent_Independent_GeneticRuntimeLogic___ctor
               (Unlockables_Genetics_Independent_Independent_GeneticRuntimeLogic_o *__this,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde6dd == '\0') {
    il2cpp_init_metadata(&Method_Unlockables_Genetics_AGeneticRuntimeLogic<Independent_GeneticData>__ctor__
                 );
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    cRam0000000184bde6dd = '\x01';
  }
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  this->_nextLevelToAdjust = -1;
  return;
}


