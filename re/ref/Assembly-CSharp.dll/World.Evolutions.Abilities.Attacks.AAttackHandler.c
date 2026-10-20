// RVA 0x6b10d0


void World_Evolutions_Abilities_Attacks_AAttackHandler__OnDestroy
               (World_Evolutions_Abilities_Attacks_AAttackHandler_o *__this,MethodInfo *method)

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


// RVA 0x6b1f30


float World_Evolutions_Abilities_Attacks_AAttackHandler__get_CurrentDistanceToAssessedAttackEntity
                (World_Evolutions_Abilities_Attacks_AAttackHandler_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  undefined8 uVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_Vector3_o *pUVar5;
  double dVar6;
  float fVar7;
  float fStackX_24;
  UnityEngine_Vector3_Fields aUStack_38 [4];
  
  if (this->_currentAssessedAttackEntity == (World_Characters_IAttackableEntity_o *)0x0)
  {
    return -1.0;
  }
  pUVar4 = (UnityEngine_Transform_o *)FUN_180003600(0,IMonoBehaviour_TypeInfo);
  if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
    pUVar5 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)aUStack_38,pUVar4);
    fVar7 = (pUVar5->fields).x;
    uVar3._0_4_ = (pUVar5->fields).x;
    uVar3._4_4_ = (pUVar5->fields).y;
    pUVar4 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this);
    if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
      pUVar5 = UnityEngine_Transform__get_position
                         ((UnityEngine_Vector3_o *)aUStack_38,pUVar4);
      fVar1 = (pUVar5->fields).x;
      aUStack_38[0].x = (pUVar5->fields).x;
      aUStack_38[0].y = (pUVar5->fields).y;
      fVar7 = fVar7 - fVar1;
      fStackX_24 = (float)((ulonglong)uVar3 >> 0x20);
      fStackX_24 = fStackX_24 - aUStack_38[0].y;
      dVar6 = (double)(fStackX_24 * fStackX_24 + fVar7 * fVar7);
      if (0.0 <= dVar6) {
        return (float)SQRT(dVar6);
      }
      dVar6 = (double)FUN_1804e2a60(dVar6);
      return (float)dVar6;
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  fVar7 = (float)(*pcVar2)();
  return fVar7;
}


// RVA 0x6b1f20


System_Collections_Generic_List_DataViewListener__o *
World_Evolutions_Abilities_Attacks_AAttackHandler__get_CurrentAttack
          (System_Data_DataTable_o *__this,MethodInfo *method)

{
  return (System_Collections_Generic_List_DataViewListener__o *)this->_rowBuilder;
}


// RVA 0x6b2160


void World_Evolutions_Abilities_Attacks_AAttackHandler__set_CurrentAttack
               (UnityEngine_InputSystem_Pen_o *__this,
               UnityEngine_InputSystem_Controls_AxisControl_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_UInt16_array **ppSVar3;
  ulonglong uVar4;
  bool bVar5;
  
  this->super.super.m_ControlTreeIndices = (System_UInt16_array *)value;
  ppSVar3 = &this->super.super.m_ControlTreeIndices;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)ppSVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x6b1f10


UnityEngine_InputSystem_Controls_Vector3Control_o *
World_Evolutions_Abilities_Attacks_AAttackHandler__get_AttackManager
          (UnityEngine_XR_WindowsMR_Input_WMRSpatialController_o *__this,MethodInfo *method)

{
  return (UnityEngine_InputSystem_Controls_Vector3Control_o *)
         this->super.super.super._trackingState_k__BackingField;
}


// RVA 0x6b2010


bool World_Evolutions_Abilities_Attacks_AAttackHandler__get_ForceAllowAbilityToBeAuthorised
               (World_Evolutions_Abilities_Attacks_AAttackHandler_o *__this,MethodInfo *method)

{
  return this->_ForceAllowAbilityToBeAuthorised_k__BackingField;
}


// RVA 0x6b2180


void World_Evolutions_Abilities_Attacks_AAttackHandler__set_ForceAllowAbilityToBeAuthorised
               (System_Xml_XmlTextReaderImpl_o *__this,bool value,MethodInfo *method)

{
  this->disableUndeclaredEntityCheck = value;
  return;
}


// RVA 0x6b2020


bool World_Evolutions_Abilities_Attacks_AAttackHandler__get_ForceDoNotAllowAbilityToBeAuthorised
               (UnityEngine_Rendering_ProbeReferenceVolume_o *__this,MethodInfo *method)

{
  return this->m_LoadMaxCellsPerFrame;
}


// RVA 0x6b2190


void World_Evolutions_Abilities_Attacks_AAttackHandler__set_ForceDoNotAllowAbilityToBeAuthorised
               (UnityEngine_Rendering_ProbeReferenceVolume_o *__this,bool value,MethodInfo *method)

{
  this->m_LoadMaxCellsPerFrame = value;
  return;
}


// RVA 0x6b1de0


bool World_Evolutions_Abilities_Attacks_AAttackHandler__get_AbilityAuthorized
               (World_Evolutions_Abilities_Attacks_AAttackHandler_o *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this_00;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar1;
  System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
  *__this_01;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  int32_t key;
  World_Evolutions_Abilities_Attacks_AAttackHandler_o *pWVar5;
  float fVar6;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_Fields WStack_18;
  
  bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled
                    ((UnityEngine_Behaviour_o *)__this);
  if (((!bVar3) ||
      (bVar3 = MoreMountains_TopDownEngine_CharacterAbility__get_AbilityAuthorized
                         ((MoreMountains_TopDownEngine_CharacterAbility_o *)__this,(MethodInfo *)0x0
                         ), !bVar3)) ||
     (this->_ForceDoNotAllowAbilityToBeAuthorised_k__BackingField != false)) {
    return false;
  }
  if (this->_ForceAllowAbilityToBeAuthorised_k__BackingField != false) {
    return true;
  }
  __this_00 = this->_attackManager;
  key = (*(code *)__this->klass[1]._1.image)(__this,__this->klass[1]._1.gc_desc);
  if (__this_00 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0) {
    if (cRam0000000184bde52d == '\0') {
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TryGetValue__
                   );
      il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
      cRam0000000184bde52d = '\x01';
    }
    pWVar1 = (__this_00->fields)._CurrentActiveAttack_k__BackingField;
    WStack_18.LastUsedTime = 0.0;
    WStack_18.TimeWhenWeCanNextUse = 0.0;
    WStack_18.IsGlobalCooldown = false;
    WStack_18.IsPaused = false;
    WStack_18._10_2_ = 0;
    WStack_18._frozenNormalizedTime = 0.0;
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar3) {
      return false;
    }
    __this_01 = (__this_00->fields)._attackSlotTypeCooldown;
    if (__this_01 !=
        (System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
         *)0x0) {
      System_Collections_Generic_Dictionary<Int32Enum__Color>__TryGetValue
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,key,
                 (World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o *)
                 &WStack_18,
                 _Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TryGetValue__
                );
      fVar6 = UnityEngine_Time__get_time();
      if (fVar6 < WStack_18.TimeWhenWeCanNextUse) {
        return false;
      }
      pWVar5 = World_Evolutions_Abilities_Attacks_CharacterAttackManager__GetAttackHandlerForSlot
                         (__this_00,key);
      if (pWVar5 != (World_Evolutions_Abilities_Attacks_AAttackHandler_o *)0x0) {
        pWVar1 = (pWVar5->fields)._CurrentAttack_k__BackingField;
        bVar3 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
        if (!bVar3) {
          return false;
        }
        pWVar1 = (pWVar5->fields)._CurrentAttack_k__BackingField;
        if (pWVar1 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
          return (pWVar1->fields).super.WeaponCurrentlyActive;
        }
      }
    }
    /*NullRef*/ THROW();
    return (bool)uVar4;
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x6b2030


float World_Evolutions_Abilities_Attacks_AAttackHandler__get_NormalizedCooldownTime
                (World_Evolutions_Abilities_Attacks_AAttackHandler_o *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *pWVar1;
  System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
  *__this_00;
  code *pcVar2;
  int32_t key;
  float fVar3;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_Fields aWStack_28 [2]
  ;
  
  pWVar1 = this->_attackManager;
  key = (*(code *)__this->klass[1]._1.image)(__this,__this->klass[1]._1.gc_desc);
  if (pWVar1 == (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    fVar3 = (float)(*pcVar2)();
    return fVar3;
  }
  if (cRam0000000184bde52b == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TryGetValue__
                 );
    cRam0000000184bde52b = '\x01';
  }
  __this_00 = (pWVar1->fields)._attackSlotTypeCooldown;
  aWStack_28[0].LastUsedTime = 0.0;
  aWStack_28[0].TimeWhenWeCanNextUse = 0.0;
  aWStack_28[0].IsGlobalCooldown = false;
  aWStack_28[0].IsPaused = false;
  aWStack_28[0]._10_2_ = 0;
  aWStack_28[0]._frozenNormalizedTime = 0.0;
  if (__this_00 ==
      (System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
       *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    fVar3 = (float)(*pcVar2)();
    return fVar3;
  }
  System_Collections_Generic_Dictionary<Int32Enum__Color>__TryGetValue
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,key,
             (World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o *)
             aWStack_28,
             _Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TryGetValue__
            );
  if (aWStack_28[0].IsPaused != false) {
    return aWStack_28[0]._frozenNormalizedTime;
  }
  if (0.0 < aWStack_28[0].TimeWhenWeCanNextUse) {
    fVar3 = UnityEngine_Time__get_time();
    if (fVar3 < aWStack_28[0].TimeWhenWeCanNextUse) {
      fVar3 = (fVar3 - aWStack_28[0].LastUsedTime) /
              (aWStack_28[0].TimeWhenWeCanNextUse - aWStack_28[0].LastUsedTime);
      if (fVar3 < 0.0) {
        return 0.0;
      }
      if (fVar3 <= 1.0) {
        return fVar3;
      }
      return 1.0;
    }
  }
  return 1.0;
}


// RVA 0x6b1e70


World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o *
World_Evolutions_Abilities_Attacks_AAttackHandler__get_AttackCooldownData
          (World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o
           *__return_storage_ptr__,World_Evolutions_Abilities_Attacks_AAttackHandler_o *__this,
          MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *pWVar1;
  System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
  *__this_00;
  code *pcVar2;
  int32_t key;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o *pWVar3;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_Fields WStack_18;
  
  pWVar1 = this->_attackManager;
  key = (*(code *)__this->klass[1]._1.image)(__this,__this->klass[1]._1.gc_desc);
  if (pWVar1 == (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0) {
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pWVar3 = (World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o *)
             (*pcVar2)();
    return pWVar3;
  }
  if (cRam0000000184bde52c == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TryGetValue__
                 );
    cRam0000000184bde52c = '\x01';
  }
  __this_00 = (pWVar1->fields)._attackSlotTypeCooldown;
  WStack_18.LastUsedTime = 0.0;
  WStack_18.TimeWhenWeCanNextUse = 0.0;
  WStack_18.IsGlobalCooldown = false;
  WStack_18.IsPaused = false;
  WStack_18._10_2_ = 0;
  WStack_18._frozenNormalizedTime = 0.0;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_EAttackSlot__CharacterAttackManager_AttackCooldownData__o
       *)0x0) {
    System_Collections_Generic_Dictionary<Int32Enum__Color>__TryGetValue
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,key,
               (World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o *)
               &WStack_18,
               _Method_System_Collections_Generic_Dictionary<EAttackSlot__CharacterAttackManager_AttackCooldownData>_TryGetValue__
              );
    (__return_storage_ptr__->fields).LastUsedTime = WStack_18.LastUsedTime;
    (__return_storage_ptr__->fields).TimeWhenWeCanNextUse = WStack_18.TimeWhenWeCanNextUse;
    (__return_storage_ptr__->fields).IsGlobalCooldown = WStack_18.IsGlobalCooldown;
    (__return_storage_ptr__->fields).IsPaused = WStack_18.IsPaused;
    *(undefined2 *)&(__return_storage_ptr__->fields).field_0xa = WStack_18._10_2_;
    (__return_storage_ptr__->fields)._frozenNormalizedTime = WStack_18._frozenNormalizedTime;
    return __return_storage_ptr__;
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pWVar3 = (World_Evolutions_Abilities_Attacks_CharacterAttackManager_AttackCooldownData_o *)
           (*pcVar2)();
  return pWVar3;
}


// RVA 0x6b1a60


void World_Evolutions_Abilities_Attacks_AAttackHandler__PreInitialization
               (World_Evolutions_Abilities_Attacks_AAttackHandler_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *pWVar1;
  Helpers_Events_Event_o *source;
  code *pcVar2;
  bool bVar3;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *pWVar4;
  World_AI_AIDetectionController_o *pWVar5;
  World_Stats_PlayerStats_o *pWVar6;
  System_Action_o *listener;
  
  if (cRam0000000184bde550 == '\0') {
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_AAttackHandler_OnPlayerSizeChanged__);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&
                  Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterAttackManager>__
                 );
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponent<AIDetectionController>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    cRam0000000184bde550 = '\x01';
  }
  MoreMountains_TopDownEngine_CharacterHandleWeapon__PreInitialization
            ((MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)__this);
  __this_00 = this->super.super._character;
  if (__this_00 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
    pWVar4 = (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)
             MoreMountains_TopDownEngine_Character__FindAbility<object>
                       (__this_00,
                        _Method_MoreMountains_TopDownEngine_Character_FindAbility<CharacterAttackManager>__
                       );
    this->_attackManager = pWVar4;
    func_0x00018044ee10(&this->_attackManager,pWVar4);
    pWVar4 = this->_attackManager;
    if (pWVar4 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0) {
      pWVar5 = (World_AI_AIDetectionController_o *)
               UnityEngine_Component__GetComponent<object>
                         ((UnityEngine_Component_o *)pWVar4,
                          _Method_UnityEngine_Component_GetComponent<AIDetectionController>__);
      this->_aiDetectionController = pWVar5;
      func_0x00018044ee10(&this->_aiDetectionController);
      pWVar5 = this->_aiDetectionController;
      bVar3 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pWVar5,(UnityEngine_Object_o *)0x0);
      if (!bVar3) {
        return;
      }
      __this_01 = this->_eventBinder;
      pWVar6 = World_Stats_PlayerStats__get_Instance();
      if ((pWVar6 != (World_Stats_PlayerStats_o *)0x0) &&
         (pWVar1 = (pWVar6->fields).super.Size,
         pWVar1 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) {
        source = (pWVar1->fields).super.super.OnChanged;
        listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        if (__this_01 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__Bind(__this_01,source,listener,false,1000);
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b1140


void World_Evolutions_Abilities_Attacks_AAttackHandler__OnEnable
               (World_Evolutions_Abilities_Attacks_AAttackHandler_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o *__this_00;
  World_AI_AIDetectionController_o *pWVar1;
  TriggerWhenReadyEvent_o *__this_01;
  code *pcVar2;
  bool bVar3;
  System_Action_o *callback;
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  __this_00 = this->super.super._character;
  if (__this_00 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
    bVar3 = UnityEngine_Experimental_Rendering_XRPass__get_isFirstCameraPass
                      (__this_00);
    if (bVar3) {
      return;
    }
    pWVar1 = this->_aiDetectionController;
    if (pWVar1 != (World_AI_AIDetectionController_o *)0x0) {
      __this_01 = (pWVar1->fields).TriggerWhenBehaviourTreeReady;
      callback = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (__this_01 != (TriggerWhenReadyEvent_o *)0x0) {
        TriggerWhenReadyEvent__TriggerWhenReady(__this_01,callback);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b1100


void World_Evolutions_Abilities_Attacks_AAttackHandler__OnDisable
               (World_Evolutions_Abilities_Attacks_AAttackHandler_o *__this,MethodInfo *method)

{
  MethodInfo *in_R8;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  this->_attackStoppingDistanceBTVar = (BehaviorDesigner_Runtime_SharedFloat_o *)0x0;
  func_0x00018044ee10(&this->_attackStoppingDistanceBTVar,0);
  this->_hasInitializedBt = false;
  return;
}


// RVA 0x6b0e10


void World_Evolutions_Abilities_Attacks_AAttackHandler__OnAiBtReady
               (World_Evolutions_Abilities_Attacks_AAttackHandler_o *__this,MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *__this_00;
  code *pcVar2;
  undefined4 uVar3;
  BehaviorDesigner_Runtime_SharedFloat_o *pBVar4;
  undefined8 uVar5;
  System_Object_array *args;
  System_Type_o *pSVar6;
  UnityEngine_GameObject_o *gameObject;
  System_String_o *pSVar7;
  System_NotSupportedException_o *__this_01;
  undefined4 auStackX_8 [2];
  
  if (cRam0000000184bde552 == '\0') {
    il2cpp_init_metadata(&Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedFloat>__
                 );
    il2cpp_init_metadata(&Str_SecondaryAttack_StoppingDistance);
    il2cpp_init_metadata(&Str_QuaternaryAttack_StoppingDistance);
    il2cpp_init_metadata(&Str_PrimaryAttack_StoppingDistance);
    il2cpp_init_metadata(&Str_QuinaryAttack_StoppingDistance);
    il2cpp_init_metadata(&Str_UltimateAttack_StoppingDistance);
    cRam0000000184bde552 = '\x01';
  }
  uVar3 = (*(code *)__this->klass[1]._1.image)(__this,__this->klass[1]._1.gc_desc);
  switch(uVar3) {
  default:
    uVar5 = func_0x00018044faf0(&object___TypeInfo);
    args = (System_Object_array *)func_0x00018044ee90(uVar5);
    pSVar6 = System_Object__GetType((Il2CppObject *)__this);
    FUN_1800020b0(args);
    FUN_180001f00(args,pSVar6);
    FUN_180002160(args,0,pSVar6);
    FUN_1800020b0(args);
    uVar5 = func_0x00018044faf0(&Str_EAttackSlot);
    FUN_180001f00(args,uVar5);
    uVar5 = func_0x00018044faf0(&Str_EAttackSlot);
    FUN_180002160(args,1,uVar5);
    auStackX_8[0] = func_0x000180001ff0(0x41,__this);
    uVar5 = func_0x00018044faf0(&World_Evolutions_Abilities_Attacks_EAttackSlot_TypeInfo);
    uVar5 = func_0x00018044ede0(uVar5,auStackX_8);
    FUN_1800020b0(args);
    FUN_180001f00(args,uVar5);
    FUN_180002160(args,2,uVar5);
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
    uVar5 = func_0x00018044faf0(&GameObjectExtensions_TypeInfo);
    func_0x0001800021b0(uVar5);
    pSVar7 = GameObjectExtensions__GetSceneFullPath(gameObject);
    FUN_1800020b0(args);
    FUN_180001f00(args,pSVar7);
    FUN_180002160(args,3);
    pSVar7 = (System_String_o *)func_0x00018044faf0(&Str___0___Unsupported___1___2__for__3_);
    pSVar7 = System_String__Format(pSVar7,args);
    uVar5 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
    __this_01 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar5);
    System_NotSupportedException___ctor(__this_01,pSVar7);
    uVar5 = func_0x00018044faf0(&
                                Method_World_Evolutions_Abilities_Attacks_AAttackHandler_OnAiBtReady__
                               );
    FUN_18044fd80(__this_01,uVar5);
    goto DAT_1806b10ab;
  case 1:
    pSVar7 = _Str_PrimaryAttack_StoppingDistance;
    break;
  case 2:
    pSVar7 = _Str_SecondaryAttack_StoppingDistance;
    break;
  case 3:
    pSVar7 = _Str_UltimateAttack_StoppingDistance;
    break;
  case 4:
    pSVar7 = _Str_QuaternaryAttack_StoppingDistance;
    break;
  case 5:
    pSVar7 = _Str_QuinaryAttack_StoppingDistance;
  }
  pWVar1 = this->_aiDetectionController;
  if ((pWVar1 != (World_AI_AIDetectionController_o *)0x0) &&
     (__this_00 = (pWVar1->fields)._behaviourTreeWrapper,
     __this_00 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0)) {
    pBVar4 = (BehaviorDesigner_Runtime_SharedFloat_o *)
             AI_BehaviourTreeManagement_BehaviourTreeWrapper__GetVariable<object>
                       (__this_00,pSVar7,
                        _Method_AI_BehaviourTreeManagement_BehaviourTreeWrapper_GetVariable<SharedFloat>__
                       );
    this->_attackStoppingDistanceBTVar = pBVar4;
    func_0x00018044ee10(&this->_attackStoppingDistanceBTVar,pBVar4);
    this->_hasInitializedBt = true;
    return;
  }
DAT_1806b10ab:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b0c90


void World_Evolutions_Abilities_Attacks_AAttackHandler__HandleInput
               (World_Evolutions_Abilities_Attacks_AAttackHandler_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar1;
  MoreMountains_TopDownEngine_Weapon_o *pMVar2;
  MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *pMVar3;
  longlong *plVar4;
  MoreMountains_TopDownEngine_InputManager_o *pMVar5;
  code *pcVar6;
  bool bVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  float fVar13;
  float fVar14;
  
  bVar7 = MoreMountains_TopDownEngine_CharacterHandleWeapon__get_IsOnCombatScreen
                    ((MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)__this,(MethodInfo *)0x0
                    );
  if (!bVar7) {
    return;
  }
  lVar11 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
    lVar11 = FUN_18044d630(lVar11);
  }
  lVar11 = *(longlong *)(*(longlong *)(lVar11 + 0xc0) + 0x10);
  if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
    lVar11 = FUN_18044d630(lVar11);
  }
  if (**(longlong **)(lVar11 + 0xb8) == 0) {
code_r0x0001806b0d8b:
    /*NullRef*/ THROW();
    return;
  }
  if (*(char *)(**(longlong **)(lVar11 + 0xb8) + 0x78) == '\0') {
    return;
  }
  pMVar1 = this->super.super._condition;
  if (pMVar1 == (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0)
  goto code_r0x0001806b0d8b;
  iVar9 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)();
  if (iVar9 != 0) {
    return;
  }
  pMVar2 = this->super.CurrentWeapon;
  bVar7 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0);
  if (bVar7) {
    return;
  }
  pMVar1 = this->super.super._condition;
  if (pMVar1 == (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0)
  goto code_r0x00018209f5c4;
  iVar9 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)();
  if (iVar9 != 0) {
    return;
  }
  pMVar2 = this->super.CurrentWeapon;
  bVar7 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0);
  if (bVar7) {
    return;
  }
  bVar7 = MoreMountains_TopDownEngine_CharacterHandleWeapon__get_IsOnCombatScreen
                    ((MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)__this,(MethodInfo *)0x0
                    );
  if (!bVar7) {
    return;
  }
  pMVar2 = this->super.CurrentWeapon;
  if ((pMVar2 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
     (pMVar3 = (pMVar2->fields).WeaponState,
     pMVar3 == (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0))
  goto code_r0x00018209f5c4;
  iVar9 = (*(pMVar3->klass->vtable)._8_get_CurrentState.methodPtr)();
  if ((iVar9 == 3) &&
     (bVar7 = MoreMountains_TopDownEngine_CharacterHandleWeapon__IsWeaponStateReleased
                        ((MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)__this), bVar7)) {
    pMVar2 = this->super.CurrentWeapon;
    if (pMVar2 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto code_r0x00018209f5c4;
    (*(pMVar2->klass->vtable)._19_WeaponInputReleased.methodPtr)
              (pMVar2,(pMVar2->klass->vtable)._19_WeaponInputReleased.method);
  }
  cVar8 = (*(__this->klass->vtable)._4_get_AbilityAuthorized.methodPtr)(__this);
  if (cVar8 == '\0') {
    return;
  }
  cVar8 = '\x01';
  pMVar2 = this->super.CurrentWeapon;
  bVar7 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar2,(UnityEngine_Object_o *)0x0);
  if (bVar7) {
    pMVar2 = this->super.CurrentWeapon;
    if (pMVar2 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto code_r0x00018209f5c4;
    cVar8 = (pMVar2->fields).InputAuthorized;
  }
  if (this->super.ForceAlwaysShoot != false) {
    (*(__this->klass->vtable)._50_ShootStart.methodPtr)
              (__this,(__this->klass->vtable)._50_ShootStart.method);
  }
  lVar11 = (*(__this->klass->vtable)._47_get_InputManagerShootButton.methodPtr)
                     (__this,(__this->klass->vtable)._47_get_InputManagerShootButton.method);
  iVar9 = (*(__this->klass->vtable)._48_get_InputManagerShootAxis.methodPtr)
                    (__this,(__this->klass->vtable)._48_get_InputManagerShootAxis.method);
  if ((lVar11 == 0) || (plVar4 = *(longlong **)(lVar11 + 0x10), plVar4 == (longlong *)0x0))
  goto code_r0x00018209f5c4;
  iVar10 = (**(code **)(*plVar4 + 0x1b8))(plVar4,*(undefined8 *)(*plVar4 + 0x1c0));
  if ((iVar10 == 1) || (iVar9 == 1)) {
    if (cVar8 == '\0') {
      pMVar2 = this->super.CurrentWeapon;
      if (pMVar2 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto code_r0x00018209f5c4;
      (*(pMVar2->klass->vtable)._68_TriedUsingWhenNotAuthorized.methodPtr)
                (pMVar2,(pMVar2->klass->vtable)._68_TriedUsingWhenNotAuthorized.method);
    }
    else {
      (*(__this->klass->vtable)._50_ShootStart.methodPtr)
                (__this,(__this->klass->vtable)._50_ShootStart.method);
    }
  }
  plVar4 = *(longlong **)(lVar11 + 0x10);
  if (plVar4 == (longlong *)0x0) goto code_r0x00018209f5c4;
  iVar10 = (**(code **)(*plVar4 + 0x1b8))(plVar4,*(undefined8 *)(*plVar4 + 0x1c0));
  if ((cVar8 == '\0') || (this->super.ContinuousPress == false)) {
    bVar7 = false;
  }
  else {
    pMVar2 = this->super.CurrentWeapon;
    if (pMVar2 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto code_r0x00018209f5c4;
    bVar7 = (pMVar2->fields).TriggerMode == 1;
  }
  if ((bool)((iVar10 == 2 || iVar9 == 2) & bVar7)) {
    (*(__this->klass->vtable)._50_ShootStart.methodPtr)
              (__this,(__this->klass->vtable)._50_ShootStart.method);
  }
  pMVar5 = this->super.super._inputManager;
  if (((pMVar5 == (MoreMountains_TopDownEngine_InputManager_o *)0x0) ||
      (lVar12 = (*(pMVar5->klass->vtable)._23_get_ReloadButton.methodPtr)
                          (pMVar5,(pMVar5->klass->vtable)._23_get_ReloadButton.method), lVar12 == 0)
      ) || (*(longlong **)(lVar12 + 0x10) == (longlong *)0x0)) goto code_r0x00018209f5c4;
  iVar10 = (**(code **)(**(longlong **)(lVar12 + 0x10) + 0x1b8))();
  if (iVar10 == 1) {
    (*(__this->klass->vtable)._56_Reload.methodPtr)(__this);
  }
  if ((cVar8 != '\0') &&
     (bVar7 = MoreMountains_TopDownEngine_CharacterHandleWeapon__IsWeaponStateReleased
                        ((MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)__this), bVar7)) {
    (*(__this->klass->vtable)._53_ShootStop.methodPtr)
              (__this,(__this->klass->vtable)._53_ShootStop.method);
    pMVar2 = this->super.CurrentWeapon;
    if (pMVar2 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto code_r0x00018209f5c4;
    (*(pMVar2->klass->vtable)._19_WeaponInputReleased.methodPtr)
              (pMVar2,(pMVar2->klass->vtable)._19_WeaponInputReleased.method);
  }
  pMVar2 = this->super.CurrentWeapon;
  if ((pMVar2 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) ||
     (pMVar3 = (pMVar2->fields).WeaponState,
     pMVar3 == (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0))
  goto code_r0x00018209f5c4;
  iVar10 = (*(pMVar3->klass->vtable)._8_get_CurrentState.methodPtr)
                     (pMVar3,(pMVar3->klass->vtable)._8_get_CurrentState.method);
  if ((iVar10 == 4) && (iVar9 == 0)) {
    plVar4 = *(longlong **)(lVar11 + 0x10);
    if (plVar4 == (longlong *)0x0) goto code_r0x00018209f5c4;
    iVar9 = (**(code **)(*plVar4 + 0x1b8))(plVar4,*(undefined8 *)(*plVar4 + 0x1c0));
    if (iVar9 == 0) {
      if (this->super.UseSecondaryAxisThresholdToShoot != false) {
        pMVar5 = this->super.super._inputManager;
        if (pMVar5 == (MoreMountains_TopDownEngine_InputManager_o *)0x0) goto code_r0x00018209f5c4;
        (*(pMVar5->klass->vtable)._38_get_SecondaryMovement.methodPtr)
                  (pMVar5,(pMVar5->klass->vtable)._38_get_SecondaryMovement.method);
        fVar13 = (float)FUN_1805f20b0(&stack0x00000008,0);
        pMVar5 = this->super.super._inputManager;
        if (pMVar5 == (MoreMountains_TopDownEngine_InputManager_o *)0x0) goto code_r0x00018209f5c4;
        fVar14 = (float)FUN_1805f20b0(&(pMVar5->fields).Threshold,0);
        if (fVar14 < fVar13) goto code_r0x00018209f53d;
      }
      pMVar2 = this->super.CurrentWeapon;
      if (pMVar2 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto code_r0x00018209f5c4;
      (*(pMVar2->klass->vtable)._40_WeaponInputStop.methodPtr)
                (pMVar2,(pMVar2->klass->vtable)._40_WeaponInputStop.method);
    }
  }
code_r0x00018209f53d:
  if ((cVar8 == '\0') || (this->super.UseSecondaryAxisThresholdToShoot == false)) {
    return;
  }
  pMVar5 = this->super.super._inputManager;
  if (pMVar5 != (MoreMountains_TopDownEngine_InputManager_o *)0x0) {
    (*(pMVar5->klass->vtable)._38_get_SecondaryMovement.methodPtr)
              (pMVar5,(pMVar5->klass->vtable)._38_get_SecondaryMovement.method);
    fVar13 = (float)FUN_1805f20b0(&stack0x00000008,0);
    pMVar5 = this->super.super._inputManager;
    if (pMVar5 != (MoreMountains_TopDownEngine_InputManager_o *)0x0) {
      fVar14 = (float)FUN_1805f20b0(&(pMVar5->fields).Threshold,0);
      if (fVar13 <= fVar14) {
        return;
      }
      (*(__this->klass->vtable)._50_ShootStart.methodPtr)
                (__this,(__this->klass->vtable)._50_ShootStart.method);
      return;
    }
  }
code_r0x00018209f5c4:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b0810


bool World_Evolutions_Abilities_Attacks_AAttackHandler__CanHandleInput
               (World_Evolutions_Abilities_Attacks_AAttackHandler_o *__this,MethodInfo *method)

{
  MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *pMVar1;
  MoreMountains_TopDownEngine_Weapon_o *x;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  int iVar5;
  longlong lVar6;
  
  bVar3 = MoreMountains_TopDownEngine_CharacterHandleWeapon__get_IsOnCombatScreen
                    ((MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)__this,(MethodInfo *)0x0
                    );
  if (bVar3) {
    lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_18044d630(lVar6);
    }
    lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_18044d630(lVar6);
    }
    if (**(longlong **)(lVar6 + 0xb8) == 0) {
code_r0x0001806b08fc:
      /*NullRef*/ THROW();
      return (bool)uVar4;
    }
    if (*(char *)(**(longlong **)(lVar6 + 0xb8) + 0x78) != '\0') {
      pMVar1 = this->super.super._condition;
      if (pMVar1 == (MoreMountains_Tools_MMStateMachine_CharacterStates_CharacterConditions__o *)0x0
         ) goto code_r0x0001806b08fc;
      iVar5 = (*(pMVar1->klass->vtable)._8_get_CurrentState.methodPtr)();
      if (iVar5 == 0) {
        x = this->super.CurrentWeapon;
        bVar3 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
        if (!bVar3) {
          return true;
        }
      }
    }
  }
  return false;
}


// RVA 0x6b0910


void World_Evolutions_Abilities_Attacks_AAttackHandler__ChangeWeapon
               (World_Evolutions_Abilities_Attacks_AAttackHandler_o *__this,
               MoreMountains_TopDownEngine_Weapon_o *newWeapon,System_String_o *weaponID,bool combo,
               MethodInfo *method)

{
  MoreMountains_TopDownEngine_Weapon_o *pMVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  System_Object_array *args;
  System_Type_o *pSVar7;
  longlong lVar8;
  Il2CppObject *pIVar9;
  System_String_o *message;
  undefined4 auStackX_8 [2];
  
  pMVar1 = this->super.CurrentWeapon;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)newWeapon,(UnityEngine_Object_o *)0x0);
    if (bVar3) {
      pMVar1 = this->super.CurrentWeapon;
      if ((pMVar1 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) &&
         (uVar5 = func_0x00018347d990(pMVar1,0),
         newWeapon != (MoreMountains_TopDownEngine_Weapon_o *)0x0)) {
        uVar6 = func_0x00018347d990(newWeapon,0);
        cVar4 = func_0x000182133030(uVar5,uVar6);
        if (cVar4 == '\0') {
          pMVar1 = this->super.CurrentWeapon;
          if (pMVar1 == (MoreMountains_TopDownEngine_Weapon_o *)0x0) goto code_r0x0001806b0c8a;
          uVar5 = (*(pMVar1->klass->vtable)._4_get_WeaponID.methodPtr)
                            (pMVar1,(pMVar1->klass->vtable)._4_get_WeaponID.method);
          cVar4 = func_0x000182133030(uVar5);
          if ((cVar4 == '\0') ||
             (bVar3 = System_String__IsNullOrEmpty(weaponID), bVar3))
          goto code_r0x0001806b0beb;
        }
        args = (System_Object_array *)func_0x00018044ee90(object___TypeInfo);
        pSVar7 = System_Object__GetType((Il2CppObject *)__this);
        if (args == (System_Object_array *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        if ((pSVar7 != (System_Type_o *)0x0) &&
           (lVar8 = func_0x00018044ee30(pSVar7,(((args->obj).klass)->_1).element_class), lVar8 == 0)
           ) {
          uVar5 = func_0x00018044f6f0();
          FUN_18044fd80(uVar5,0);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        if ((int)args->max_length != 0) {
          args->m_Items[0] = (Il2CppObject *)pSVar7;
          func_0x00018044ee10(args->m_Items,pSVar7);
          pIVar9 = (Il2CppObject *)func_0x00018347d990(newWeapon,0);
          if ((pIVar9 != (Il2CppObject *)0x0) &&
             (lVar8 = func_0x00018044ee30(pIVar9,(((args->obj).klass)->_1).element_class),
             lVar8 == 0)) {
            uVar5 = func_0x00018044f6f0();
            FUN_18044fd80(uVar5,0);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          if (1 < (uint)args->max_length) {
            args->m_Items[1] = pIVar9;
            func_0x00018044ee10(args->m_Items + 1,pIVar9);
            if ((_Str_EAttackSlot != (Il2CppObject *)0x0) &&
               (lVar8 = func_0x00018044ee30(_Str_EAttackSlot,(((args->obj).klass)->_1).element_class
                                           ), lVar8 == 0)) {
              uVar5 = func_0x00018044f6f0();
              FUN_18044fd80(uVar5,0);
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
            pIVar9 = _Str_EAttackSlot;
            if (2 < (uint)args->max_length) {
              args->m_Items[2] = _Str_EAttackSlot;
              func_0x00018044ee10(args->m_Items + 2,pIVar9);
              auStackX_8[0] =
                   (*(code *)__this->klass[1]._1.image)(__this,__this->klass[1]._1.gc_desc);
              pIVar9 = (Il2CppObject *)
                       func_0x00018044ede0(World_Evolutions_Abilities_Attacks_EAttackSlot_TypeInfo,
                                           auStackX_8);
              if ((pIVar9 != (Il2CppObject *)0x0) &&
                 (lVar8 = func_0x00018044ee30(pIVar9,(((args->obj).klass)->_1).element_class),
                 lVar8 == 0)) {
                uVar5 = func_0x00018044f6f0();
                FUN_18044fd80(uVar5,0);
                pcVar2 = (code *)swi(3);
                (*pcVar2)();
                return;
              }
              if (3 < (uint)args->max_length) {
                args->m_Items[3] = pIVar9;
                func_0x00018044ee10(args->m_Items + 3,pIVar9);
                message = System_String__Format
                                    (_Str___0___Tried_equipping_the_same_weapon___1___to_slot__2___3__
                                     ,args);
                UnityEngine_Debug__LogWarning((Il2CppObject *)message);
                return;
              }
            }
          }
        }
        /*IndexOutOfRange*/ THROW();
        return;
      }
code_r0x0001806b0c8a:
      /*NullRef*/ THROW();
      return;
    }
  }
code_r0x0001806b0beb:
  MoreMountains_TopDownEngine_CharacterHandleWeapon__ChangeWeapon
            ((MoreMountains_TopDownEngine_CharacterHandleWeapon_o *)__this,newWeapon,weaponID,combo);
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)newWeapon,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                    );
  this->super.super.AbilityPermitted = bVar3;
  return;
}


// RVA 0x6b1200


void World_Evolutions_Abilities_Attacks_AAttackHandler__OnEquippedNewWeapon
               (World_Evolutions_Abilities_Attacks_AAttackHandler_o *__this,
               MoreMountains_TopDownEngine_Weapon_o *newWeapon,MethodInfo *method)

{
  byte bVar1;
  MoreMountains_TopDownEngine_Weapon_o *pMVar2;
  MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *pMVar3;
  UnityEngine_Vector3_StaticFields *pUVar4;
  World_CustomTDEAbilities_AttackEvaluator_AttackUtilityEvaluator_o *x;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *value;
  Unity_Services_Core_Registration_CorePackageInitializer_o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  Helpers_Events_Event_EICCharacterAttack__o *__this_02;
  code *pcVar5;
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_Weapon_WeaponStates__c *pMVar6;
  bool bVar7;
  System_Delegate_o *pSVar8;
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *pMVar9;
  UnityEngine_Transform_o *__this_03;
  undefined8 uVar10;
  longlong lVar11;
  longlong lVar12;
  System_Action_T0__T1__T2__T3__o *listener;
  World_AI_AIDetectionController_o *aiDetectionController;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar13;
  UnityEngine_Vector3_Fields UStack_28;
  
  if (cRam0000000184bde555 == '\0') {
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_AAttackHandler_OnHitHealthDamageable__)
    ;
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_AAttackHandler_OnWeaponStateChanged__);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_AAttackHandler_RefreshStoppingDistanceForAI__
                 );
    il2cpp_init_metadata(&System_Action<AIDetectionController__IAttackableEntity>_TypeInfo);
    il2cpp_init_metadata(&World_Evolutions_Abilities_Attacks_EICCharacterAttack_TypeInfo);
    il2cpp_init_metadata(&World_Characters_Enemies_EnemyAttackManager_TypeInfo);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<AIDetectionController__IAttackableEntity>__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_Event<EICCharacterAttack>_Invoke__);
    il2cpp_init_metadata(&World_Characters_Enemies_IEnemyCharacter_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&
                  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<Weapon_WeaponStates>_TypeInfo
                 );
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<Health>_TypeInfo);
    cRam0000000184bde555 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             (System_Type_o *)newWeapon);
  pWVar13 = (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0;
  if (newWeapon != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
    bVar1 = (World_Evolutions_Abilities_Attacks_EICCharacterAttack_TypeInfo->_2).naturalAligment;
    if (((newWeapon->klass->_2).naturalAligment < bVar1) ||
       (bVar7 = true,
       (newWeapon->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
       (Il2CppClass *)World_Evolutions_Abilities_Attacks_EICCharacterAttack_TypeInfo)) {
      bVar7 = false;
    }
    pWVar13 = (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0;
    if (bVar7) {
      pWVar13 = (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)newWeapon;
    }
  }
  this->_CurrentAttack_k__BackingField = pWVar13;
  func_0x00018044ee10(&this->_CurrentAttack_k__BackingField);
  pMVar2 = this->super.CurrentWeapon;
  if ((pMVar2 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) &&
     (pMVar3 = (pMVar2->fields).WeaponState,
     pMVar3 != (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0)) {
    pMVar9 = (pMVar3->fields).OnStateChange;
    pSVar8 = (System_Delegate_o *)
             func_0x00018044fd60(
                                MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<Weapon_WeaponStates>_TypeInfo
                                );
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    pSVar8 = System_Delegate__Combine((System_Delegate_o *)pMVar9,pSVar8);
    pMVar6 = MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<Weapon_WeaponStates>_TypeInfo;
    if (pSVar8 == (System_Delegate_o *)0x0) {
      (pMVar3->fields).OnStateChange =
           (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)0x0;
    }
    else {
      pMVar9 = (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)
               func_0x00018044ee30(pSVar8,
                                   MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<Weapon_WeaponStates>_TypeInfo
                                  );
      if (pMVar9 == (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)0x0) {
        FUN_18044ee50(pSVar8,pMVar6);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      (pMVar3->fields).OnStateChange = pMVar9;
      pMVar6 = 
      MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<Weapon_WeaponStates>_TypeInfo;
      lVar11 = func_0x00018044ee30(pSVar8,
                                   MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<Weapon_WeaponStates>_TypeInfo
                                  );
      if (lVar11 == 0) {
        FUN_18044ee50(pSVar8,pMVar6);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
    }
    func_0x00018044ee10(&(pMVar3->fields).OnStateChange);
    if (newWeapon != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
      __this_03 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)newWeapon);
      if (__this_03 != (UnityEngine_Transform_o *)0x0) {
        pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
        UStack_28.x = (pUVar4->oneVector).fields.x;
        UStack_28.y = (pUVar4->oneVector).fields.y;
        UStack_28.z = (pUVar4->oneVector).fields.z;
        UnityEngine_Transform__set_localScale
                  (__this_03,(UnityEngine_Vector3_o *)&UStack_28);
        pWVar13 = this->_CurrentAttack_k__BackingField;
        if (pWVar13 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
          x = (pWVar13->fields)._attackUtilityEvaluator;
          bVar7 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                            );
          if ((bVar7) &&
             (value = this->_attackManager,
             value != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0)) {
            bVar1 = (World_Characters_Enemies_EnemyAttackManager_TypeInfo->_2).naturalAligment;
            if ((bVar1 <= (value->klass->_2).naturalAligment) &&
               ((value->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
                (Il2CppClass *)World_Characters_Enemies_EnemyAttackManager_TypeInfo)) {
              pWVar13 = this->_CurrentAttack_k__BackingField;
              if ((pWVar13 == (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) ||
                 (__this_00 = (Unity_Services_Core_Registration_CorePackageInitializer_o *)
                              (pWVar13->fields)._attackUtilityEvaluator,
                 __this_00 == (Unity_Services_Core_Registration_CorePackageInitializer_o *)0x0))
              goto code_r0x0001806b1643;
              Twitch_DataBodies_RichPresence_Set_RichPresence_Localised_Set_Request__set_SubtitleLocKeyName
                        (__this_00,
                         (Unity_Services_Core_Configuration_Internal_ICloudProjectId_o *)value);
            }
          }
          pMVar2 = this->super.CurrentWeapon;
          uVar10 = func_0x00018044fd60(UnityEngine_Events_UnityAction<Health>_TypeInfo);
          System_Action<object>___ctor();
          if (pMVar2 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
            (*(pMVar2->klass->vtable)._61_ListenForHitHealthDamageable.methodPtr)
                      (pMVar2,uVar10,(pMVar2->klass->vtable)._61_ListenForHitHealthDamageable.method
                      );
            lVar11 = func_0x00018044ee30(this->super.super._character,
                                         World_Characters_Enemies_IEnemyCharacter_TypeInfo);
            if (lVar11 == 0) {
              return;
            }
            __this_01 = this->_eventBinder;
            lVar12 = FUN_180003600(4,World_Characters_Enemies_IEnemyCharacter_TypeInfo,lVar11);
            if (lVar12 != 0) {
              source = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(lVar12 + 0x218);
              listener = (System_Action_T0__T1__T2__T3__o *)
                         func_0x00018044fd60(
                                            System_Action<AIDetectionController__IAttackableEntity>_TypeInfo
                                            );
              System_Action<object__long>___ctor();
              if (__this_01 != (Helpers_Events_EventBinder_o *)0x0) {
                Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                          (__this_01,source,listener,false,1000,
                           _Method_Helpers_Events_EventBinder_Bind<AIDetectionController__IAttackableEntity>__
                          );
                aiDetectionController =
                     (World_AI_AIDetectionController_o *)
                     FUN_180003600(4,World_Characters_Enemies_IEnemyCharacter_TypeInfo,lVar11);
                lVar11 = FUN_180003600(4,World_Characters_Enemies_IEnemyCharacter_TypeInfo,lVar11);
                if (lVar11 != 0) {
                  World_Evolutions_Abilities_Attacks_AAttackHandler__RefreshStoppingDistanceForAI
                            (__this,aiDetectionController,
                             *(World_Characters_IAttackableEntity_o **)(lVar11 + 0x200));
                  __this_02 = this->OnChangedAttack;
                  if (__this_02 == (Helpers_Events_Event_EICCharacterAttack__o *)0x0) {
                    return;
                  }
                  Helpers_Events_Event<object>__Invoke
                            ((Helpers_Events_Event_T0__o *)__this_02,
                             (Il2CppObject *)this->_CurrentAttack_k__BackingField,
                             _Method_Helpers_Events_Event<EICCharacterAttack>_Invoke__);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
code_r0x0001806b1643:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b17f0


void World_Evolutions_Abilities_Attacks_AAttackHandler__OnUnequippedWeapon
               (World_Evolutions_Abilities_Attacks_AAttackHandler_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *x;
  MoreMountains_TopDownEngine_Weapon_o *pMVar1;
  MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *pMVar2;
  Helpers_Events_Event_EICCharacterAttack__o *__this_01;
  code *pcVar3;
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_Weapon_WeaponStates__c *pMVar4;
  bool bVar5;
  System_Delegate_o *pSVar6;
  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *pMVar7;
  longlong lVar8;
  undefined8 uVar9;
  
  if (cRam0000000184bde556 == '\0') {
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_AAttackHandler_OnHitHealthDamageable__)
    ;
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Attacks_AAttackHandler_OnWeaponStateChanged__);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<EICCharacterAttack>_Invoke__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&
                  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<Weapon_WeaponStates>_TypeInfo
                 );
    il2cpp_init_metadata(&UnityEngine_Events_UnityAction<Health>_TypeInfo);
    cRam0000000184bde556 = '\x01';
  }
  __this_00 = this->_eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    x = this->_CurrentAttack_k__BackingField;
    bVar5 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if (!bVar5) {
code_r0x0001806b1999:
      this->_CurrentAttack_k__BackingField =
           (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0;
      func_0x00018044ee10(&this->_CurrentAttack_k__BackingField,0);
      __this_01 = this->OnChangedAttack;
      if (__this_01 != (Helpers_Events_Event_EICCharacterAttack__o *)0x0) {
        Helpers_Events_Event<object>__Invoke
                  ((Helpers_Events_Event_T0__o *)__this_01,
                   (Il2CppObject *)this->_CurrentAttack_k__BackingField,
                   _Method_Helpers_Events_Event<EICCharacterAttack>_Invoke__);
      }
      return;
    }
    pMVar1 = this->super.CurrentWeapon;
    if ((pMVar1 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) &&
       (pMVar2 = (pMVar1->fields).WeaponState,
       pMVar2 != (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0)) {
      pMVar7 = (pMVar2->fields).OnStateChange;
      pSVar6 = (System_Delegate_o *)
               func_0x00018044fd60(
                                  MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<Weapon_WeaponStates>_TypeInfo
                                  );
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      pSVar6 = System_Delegate__Remove((System_Delegate_o *)pMVar7,pSVar6);
      pMVar4 = 
      MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<Weapon_WeaponStates>_TypeInfo;
      if (pSVar6 == (System_Delegate_o *)0x0) {
        (pMVar2->fields).OnStateChange =
             (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)0x0;
        lVar8 = 0;
      }
      else {
        pMVar7 = (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)
                 func_0x00018044ee30(pSVar6,
                                     MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<Weapon_WeaponStates>_TypeInfo
                                    );
        if (pMVar7 == (MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate_T__o *)0x0) {
          FUN_18044ee50(pSVar6,pMVar4);
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        (pMVar2->fields).OnStateChange = pMVar7;
        pMVar4 = 
        MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<Weapon_WeaponStates>_TypeInfo;
        lVar8 = func_0x00018044ee30(pSVar6,
                                    MoreMountains_Tools_MMStateMachine_OnStateChangeDelegate<Weapon_WeaponStates>_TypeInfo
                                   );
        if (lVar8 == 0) {
          FUN_18044ee50(pSVar6,pMVar4);
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
      }
      func_0x00018044ee10(&(pMVar2->fields).OnStateChange,lVar8);
      pMVar1 = this->super.CurrentWeapon;
      uVar9 = func_0x00018044fd60(UnityEngine_Events_UnityAction<Health>_TypeInfo);
      System_Action<object>___ctor();
      if (pMVar1 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) {
        (*(pMVar1->klass->vtable)._62_UnlistenForHitHealthDamageable.methodPtr)
                  (pMVar1,uVar9,(pMVar1->klass->vtable)._62_UnlistenForHitHealthDamageable.method);
        goto code_r0x0001806b1999;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b1660


void World_Evolutions_Abilities_Attacks_AAttackHandler__OnHitHealthDamageable
               (World_Evolutions_Abilities_Attacks_AAttackHandler_o *__this,
               MoreMountains_TopDownEngine_Health_o *health,MethodInfo *method)

{
  Helpers_Events_Event_AAttackHandler__Health__o *pHVar1;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *pWVar2;
  code *pcVar3;
  
  pHVar1 = this->OnDealtDamage;
  if (pHVar1 != (Helpers_Events_Event_AAttackHandler__Health__o *)0x0) {
    Helpers_Events_Event<object__object>__Invoke
              ((Helpers_Events_Event_T0__T1__o *)pHVar1,(Il2CppObject *)__this,
               (Il2CppObject *)health,_Method_Helpers_Events_Event<AAttackHandler__Health>_Invoke__)
    ;
  }
  pWVar2 = this->_attackManager;
  if (pWVar2 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0) {
    pHVar1 = (pWVar2->fields).OnDealtDamage;
    if (pHVar1 != (Helpers_Events_Event_AAttackHandler__Health__o *)0x0) {
      Helpers_Events_Event<object__object>__Invoke
                ((Helpers_Events_Event_T0__T1__o *)pHVar1,(Il2CppObject *)__this,
                 (Il2CppObject *)health,
                 _Method_Helpers_Events_Event<AAttackHandler__Health>_Invoke__);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b1a10


void World_Evolutions_Abilities_Attacks_AAttackHandler__OnWeaponStateChanged
               (World_Evolutions_Abilities_Attacks_AAttackHandler_o *__this,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Weapon_o *pMVar1;
  MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *pMVar2;
  code *pcVar3;
  
  pMVar1 = this->super.CurrentWeapon;
  if ((pMVar1 != (MoreMountains_TopDownEngine_Weapon_o *)0x0) &&
     (pMVar2 = (pMVar1->fields).WeaponState,
     pMVar2 != (MoreMountains_Tools_MMStateMachine_Weapon_WeaponStates__o *)0x0)) {
    (*(pMVar2->klass->vtable)._8_get_CurrentState.methodPtr)
              (pMVar2,(pMVar2->klass->vtable)._8_get_CurrentState.method);
    (*(pMVar2->klass->vtable)._10_get_PreviousState.methodPtr)
              (pMVar2,(pMVar2->klass->vtable)._10_get_PreviousState.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b16f0


void World_Evolutions_Abilities_Attacks_AAttackHandler__OnPlayerSizeChanged
               (World_Evolutions_Abilities_Attacks_AAttackHandler_o *__this,MethodInfo *method)

{
  World_AI_AIDetectionController_o *pWVar1;
  World_Characters_IAttackableEntity_o *pWVar2;
  World_Characters_PlayerCharacter_o *thing;
  code *pcVar3;
  bool bVar4;
  World_Characters_IAttackableEntity_o *pWVar5;
  
  bVar4 = UnityEngine_Behaviour__get_isActiveAndEnabled
                    ((UnityEngine_Behaviour_o *)__this);
  if (!bVar4) {
    return;
  }
  if (this->_hasInitializedBt == false) {
    return;
  }
  pWVar1 = this->_aiDetectionController;
  if (pWVar1 != (World_AI_AIDetectionController_o *)0x0) {
    pWVar2 = (pWVar1->fields)._CurrentAttackTarget_k__BackingField;
    thing = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if (thing != (World_Characters_PlayerCharacter_o *)0x0) {
      pWVar5 = (World_Characters_IAttackableEntity_o *)
               World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                         ((Unity_Collections_NativeText_ReadOnly_o *)thing,(MethodInfo_5F6C50 *)0x0)
      ;
      if (pWVar2 == pWVar5) {
        pWVar1 = this->_aiDetectionController;
        if (pWVar1 == (World_AI_AIDetectionController_o *)0x0) goto DAT_1806b17e9;
        World_Evolutions_Abilities_Attacks_AAttackHandler__RefreshStoppingDistanceForAI
                  (__this,this->_aiDetectionController,
                   (pWVar1->fields)._CurrentAttackTarget_k__BackingField);
      }
      return;
    }
  }
DAT_1806b17e9:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b1bf0


void World_Evolutions_Abilities_Attacks_AAttackHandler__RefreshStoppingDistanceForAI
               (World_Evolutions_Abilities_Attacks_AAttackHandler_o *__this,
               World_AI_AIDetectionController_o *aiDetectionController,
               World_Characters_IAttackableEntity_o *enemyCharacter,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar1;
  BehaviorDesigner_Runtime_SharedVariable_float__o *__this_00;
  code *pcVar2;
  bool bVar3;
  float value;
  
  if (this->_hasInitializedBt != false) {
    pWVar1 = this->_CurrentAttack_k__BackingField;
    bVar3 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar3) {
      this->_currentAssessedAttackEntity = enemyCharacter;
      func_0x00018044ee10(&this->_currentAssessedAttackEntity,enemyCharacter);
      pWVar1 = this->_CurrentAttack_k__BackingField;
      if (pWVar1 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
        __this_00 = (BehaviorDesigner_Runtime_SharedVariable_float__o *)
                    this->_attackStoppingDistanceBTVar;
        value = World_Evolutions_Abilities_Attacks_EICCharacterAttack__GetIdealStoppingDistance
                          (pWVar1,enemyCharacter);
        if (__this_00 != (BehaviorDesigner_Runtime_SharedVariable_float__o *)0x0) {
          BehaviorDesigner_Runtime_SharedVariable<float>__set_Value
                    (__this_00,value,
                     _Method_BehaviorDesigner_Runtime_SharedVariable<float>_set_Value__);
          return;
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x6b0dd0


void World_Evolutions_Abilities_Attacks_AAttackHandler__MarkAttackStarted
               (World_Evolutions_Abilities_Attacks_AAttackHandler_o *__this,MethodInfo *method)

{
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *pWVar1;
  code *pcVar2;
  
  pWVar1 = this->_attackManager;
  if (pWVar1 != (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0) {
                                            (*(pWVar1->klass->vtable)._39_MarkAttackStarted.methodPtr)
              (pWVar1,this->_CurrentAttack_k__BackingField,
               (pWVar1->klass->vtable)._39_MarkAttackStarted.method);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b0da0


void World_Evolutions_Abilities_Attacks_AAttackHandler__MarkAttackEnded
               (World_Evolutions_Abilities_Attacks_AAttackHandler_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  Il2CppObject **ppIVar2;
  int iVar3;
  uint uVar4;
  World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *__this_00;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar5;
  World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *pWVar6;
  MoreMountains_Tools_MMCircularList_KeyValuePair_EICCharacterAttack__float___o *pMVar7;
  System_Object_array *pSVar8;
  Helpers_Events_Event_EICCharacterAttack__o *__this_01;
  UnityEngine_ILogger_o *pUVar9;
  code *pcVar10;
  longlong lVar11;
  bool bVar12;
  int32_t index;
  UnityEngine_GameObject_o *__this_02;
  System_Type_o *pSVar13;
  Il2CppObject *pIVar14;
  System_String_o *pSVar15;
  Il2CppObject *arg2;
  float fVar16;
  Unity_Properties_IndexedCollectionPropertyBagEnumerable_TContainer__o UStack_28;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_18;
  
  __this_00 = this->_attackManager;
  if (__this_00 == (World_Evolutions_Abilities_Attacks_CharacterAttackManager_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  pWVar5 = this->_CurrentAttack_k__BackingField;
  if (cRam0000000184bde531 == '\0') {
    il2cpp_init_metadata(&
                  Method_ContainerExtensions_EnsureCapacity<KeyValuePair<EICCharacterAttack__float>>__
                 );
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_Event<EICCharacterAttack>_Invoke__);
    il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<EICCharacterAttack__float>__ctor__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EICCharacterAttack__float>>_Add__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EICCharacterAttack__float>>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<KeyValuePair<EICCharacterAttack__float>>_set_Item__
                 );
    il2cpp_init_metadata(&
                  Method_MoreMountains_Tools_MMCircularList<KeyValuePair<EICCharacterAttack__float>>_get_CurrentIndex__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Str___0___Tried_stopping_a_null_attack);
    il2cpp_init_metadata(&Str___0___Tried_stopping_a_different_attack___1___while_still_ha);
    il2cpp_init_metadata(&Str___0___Tried_stopping_a_different_attack___1___when_no_attack);
    cRam0000000184bde531 = '\x01';
  }
  bVar12 = UnityEngine_Object__op_Equality
                     ((UnityEngine_Object_o *)pWVar5,(UnityEngine_Object_o *)0x0);
  if (bVar12) {
    pSVar13 = System_Object__GetType((Il2CppObject *)__this_00);
    pSVar15 = System_String__Format
                        (_Str___0___Tried_stopping_a_null_attack,(Il2CppObject *)pSVar13);
    pUVar9 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
    if (pUVar9 == (UnityEngine_ILogger_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UStack_18.fields.displayName = pSVar15;
    FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar9,0);
    return;
  }
  if (pWVar5 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
    iVar3 = (pWVar5->fields)._PlayerAttackAbilityId_k__BackingField;
    if (iVar3 != 0xf2) {
      pWVar6 = (__this_00->fields)._CurrentActiveAttack_k__BackingField;
      bVar12 = UnityEngine_Object__op_Equality
                         ((UnityEngine_Object_o *)pWVar6,(UnityEngine_Object_o *)0x0);
      if (bVar12) {
        if (((__this_00->fields)._StatCharacter_k__BackingField !=
             (World_Characters_IStatCharacter_o *)0x0) &&
           (__this_02 = (UnityEngine_GameObject_o *)FUN_180003600(1),
           __this_02 != (UnityEngine_GameObject_o *)0x0)) {
          bVar12 = UnityEngine_GameObject__get_activeInHierarchy(__this_02);
          if (!bVar12) {
            return;
          }
          pSVar13 = System_Object__GetType((Il2CppObject *)__this_00);
          pIVar14 = (Il2CppObject *)func_0x00018347d990(pWVar5,0);
          pSVar15 = System_String__Format
                              (_Str___0___Tried_stopping_a_different_attack___1___when_no_attack,
                               (Il2CppObject *)pSVar13,pIVar14);
          UnityEngine_Debug__LogWarning((Il2CppObject *)pSVar15);
          return;
        }
        goto code_r0x0001806b6dc5;
      }
    }
    pWVar6 = (__this_00->fields)._CurrentActiveAttack_k__BackingField;
    bVar12 = UnityEngine_Object__op_Equality
                       ((UnityEngine_Object_o *)pWVar5,(UnityEngine_Object_o *)pWVar6);
    if (bVar12) {
      World_Evolutions_Abilities_Attacks_CharacterAttackManager__RefreshAttackCooldownTime
                (__this_00,pWVar5,false,true);
      (__this_00->fields)._CurrentActiveAttack_k__BackingField =
           (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0;
      func_0x00018044ee10(&(__this_00->fields)._CurrentActiveAttack_k__BackingField,0);
      (__this_00->fields)._LastUsedAttack_k__BackingField = pWVar5;
      func_0x00018044ee10(&(__this_00->fields)._LastUsedAttack_k__BackingField,pWVar5);
    }
    else if (iVar3 != 0xf2) {
      pSVar13 = System_Object__GetType((Il2CppObject *)__this_00);
      pIVar14 = (Il2CppObject *)func_0x00018347d990(pWVar5,0);
      pWVar5 = (__this_00->fields)._CurrentActiveAttack_k__BackingField;
      if (pWVar5 != (World_Evolutions_Abilities_Attacks_EICCharacterAttack_o *)0x0) {
        arg2 = (Il2CppObject *)func_0x00018347d990(pWVar5,0);
        pSVar15 = System_String__Format
                            (_Str___0___Tried_stopping_a_different_attack___1___while_still_ha,
                             (Il2CppObject *)pSVar13,pIVar14,arg2);
        UnityEngine_Debug__LogError((Il2CppObject *)pSVar15);
        return;
      }
      goto code_r0x0001806b6dc5;
    }
    pMVar7 = (__this_00->fields).LastUsedAttacks;
    if (pMVar7 != (MoreMountains_Tools_MMCircularList_KeyValuePair_EICCharacterAttack__float___o *)
                  0x0) {
      if (9 < (pMVar7->fields).super._size) {
        (*(pMVar7->klass->vtable)._37_IncrementCurrentIndex.methodPtr)
                  (pMVar7,(pMVar7->klass->vtable)._37_IncrementCurrentIndex.method);
        pMVar7 = (__this_00->fields).LastUsedAttacks;
        if (pMVar7 == (MoreMountains_Tools_MMCircularList_KeyValuePair_EICCharacterAttack__float___o
                       *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        index = Mono_CSharp_Constant__GetTypedValue
                          ((MoreMountains_Tools_MMCircularList_T__o *)pMVar7,
                           _Method_MoreMountains_Tools_MMCircularList<KeyValuePair<EICCharacterAttack__float>>_get_CurrentIndex__
                          );
        fVar16 = UnityEngine_Time__get_time();
        UStack_28.fields.m_Impl =
             (Unity_Properties_IIndexedCollectionPropertyBagEnumerator_TContainer__o *)0x0;
        UStack_28.fields.m_Container = (Il2CppObject *)0x0;
        System_ValueTuple<object__float>___ctor
                  (&UStack_28,
                   (Unity_Properties_IIndexedCollectionPropertyBagEnumerator_TContainer__o *)pWVar5,
                   fVar16,
                   _Method_System_Collections_Generic_KeyValuePair<EICCharacterAttack__float>__ctor__
                  );
        UStack_18.fields.displayName = (System_String_o *)UStack_28.fields.m_Impl;
        UStack_18.fields.action = (System_Action_o *)UStack_28.fields.m_Container;
        System_Collections_Generic_List<KeyValuePair<object__bool>>__set_Item
                  ((System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)pMVar7,
                   index,&UStack_18,
                   _Method_System_Collections_Generic_List<KeyValuePair<EICCharacterAttack__float>>_set_Item__
                  );
code_r0x0001806b6d42:
        __this_01 = (__this_00->fields).OnAfterAttack;
        if (__this_01 != (Helpers_Events_Event_EICCharacterAttack__o *)0x0) {
          Helpers_Events_Event<object>__Invoke
                    ((Helpers_Events_Event_T0__o *)__this_01,(Il2CppObject *)pWVar5,
                     _Method_Helpers_Events_Event<EICCharacterAttack>_Invoke__);
        }
        return;
      }
      ContainerExtensions__EnsureCapacity<KeyValuePair<Int32Enum__float>>
                ((System_Collections_Generic_List_T__o *)pMVar7,10,
                 _Method_ContainerExtensions_EnsureCapacity<KeyValuePair<EICCharacterAttack__float>>__
                );
      pMVar7 = (__this_00->fields).LastUsedAttacks;
      fVar16 = UnityEngine_Time__get_time();
      UStack_28.fields.m_Impl =
           (Unity_Properties_IIndexedCollectionPropertyBagEnumerator_TContainer__o *)0x0;
      UStack_28.fields.m_Container = (Il2CppObject *)0x0;
      System_ValueTuple<object__float>___ctor
                (&UStack_28,
                 (Unity_Properties_IIndexedCollectionPropertyBagEnumerator_TContainer__o *)pWVar5,
                 fVar16,
                 _Method_System_Collections_Generic_KeyValuePair<EICCharacterAttack__float>__ctor__)
      ;
      lVar11 = 
      _Method_System_Collections_Generic_List<KeyValuePair<EICCharacterAttack__float>>_Add__;
      if (pMVar7 != (MoreMountains_Tools_MMCircularList_KeyValuePair_EICCharacterAttack__float___o *
                    )0x0) {
        piVar1 = &(pMVar7->fields).super._version;
        *piVar1 = *piVar1 + 1;
        pSVar8 = (pMVar7->fields).super._items;
        if (pSVar8 != (System_Object_array *)0x0) {
          uVar4 = (pMVar7->fields).super._size;
          if (uVar4 < (uint)pSVar8->max_length) {
            (pMVar7->fields).super._size = uVar4 + 1;
            if ((uint)pSVar8->max_length <= uVar4) {
              /*IndexOutOfRange*/ THROW();
              return;
            }
            ppIVar2 = pSVar8->m_Items + (longlong)(int)uVar4 * 2;
            *(undefined4 *)ppIVar2 = UStack_28.fields.m_Impl._0_4_;
            *(undefined4 *)((longlong)ppIVar2 + 4) = UStack_28.fields.m_Impl._4_4_;
            *(undefined4 *)(ppIVar2 + 1) = UStack_28.fields.m_Container._0_4_;
            *(undefined4 *)((longlong)ppIVar2 + 0xc) = UStack_28.fields.m_Container._4_4_;
            func_0x00018044ee10(pSVar8->m_Items + (longlong)(int)uVar4 * 2,0);
          }
          else {
            UStack_18.fields.displayName = (System_String_o *)UStack_28.fields.m_Impl;
            UStack_18.fields.action = (System_Action_o *)UStack_28.fields.m_Container;
            System_Collections_Generic_List<KeyValuePair<object__float>>__AddWithResize
                      ((System_Collections_Generic_List_LigatureSubstitutionRecord__o *)pMVar7,
                       (UnityEngine_TextCore_LowLevel_LigatureSubstitutionRecord_o *)&UStack_18,
                       *(MethodInfo_DF1F40 **)
                        (*(longlong *)(*(longlong *)(lVar11 + 0x20) + 0xc0) + 0x70));
          }
          goto code_r0x0001806b6d42;
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
code_r0x0001806b6dc5:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b1cd0


void World_Evolutions_Abilities_Attacks_AAttackHandler___ctor
               (World_Evolutions_Abilities_Attacks_AAttackHandler_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<AAttackHandler__Health>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<AAttackHandler__Health>__ctor__);
  this->OnDealtDamage = (Helpers_Events_Event_AAttackHandler__Health__o *)pHVar1;
  func_0x00018044ee10(&this->OnDealtDamage,pHVar1);
  pHVar1 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           func_0x00018044fd60(Helpers_Events_Event<EICCharacterAttack>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (pHVar1,_Method_Helpers_Events_Event<EICCharacterAttack>__ctor__);
  this->OnChangedAttack = (Helpers_Events_Event_EICCharacterAttack__o *)pHVar1;
  func_0x00018044ee10(&this->OnChangedAttack,pHVar1);
  this->super.CanPickupWeapons = true;
  this->super.AutomaticallyBindAnimator = true;
  this->super.AutoIK = true;
  this->super.ForcedWeaponAimControl = 1;
  this->super.MaximumBufferDuration = 0.25;
  this->super.super.AbilityPermitted = true;
  return;
}


