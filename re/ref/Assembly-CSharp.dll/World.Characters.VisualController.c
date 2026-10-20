// RVA 0x71b660


void World_Characters_VisualController__Awake
               (World_Characters_VisualController_o *__this,MethodInfo *method)

{
  byte bVar1;
  Helpers_Events_EventBinder_o *pHVar2;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar3;
  UnityEngine_Object_c *source;
  code *pcVar4;
  bool bVar5;
  World_Evolutions_Constraints_ActivateOnPlayerConstraint_array *pWVar6;
  Il2CppObject *pIVar7;
  System_Action_o *pSVar8;
  UnityEngine_Object_o *pUVar9;
  longlong lVar10;
  Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *pUVar11;
  UnityEngine_Object_o *x;
  
  if (cRam0000000184bde85e == '\0') {
    il2cpp_init_metadata(&System_Action<EAppliedStatus>_TypeInfo);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponentInParent<IStatCharacter>__);
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponentInParent<IVisualStatCharacter>__);
    il2cpp_init_metadata(&
                  Method_UnityEngine_Component_GetComponentsInChildren<ActivateOnPlayerConstraint>__
                 );
    il2cpp_init_metadata(&Cosmetics_CosmeticsRuntimeManager_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<EAppliedStatus>__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<EEvolutionAbilityId__ECosmetic>__);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<EEvolutionAbilityId__ESpecializationAbilityId>__
                 );
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<EvolutionHandler__EEvolutionAbilityId__int>__
                 );
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<PlayerCharacter>__);
    il2cpp_init_metadata(&EvolutionHandler_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&Method_World_Characters_VisualController_OnStatusAdded__);
    il2cpp_init_metadata(&Method_World_Characters_VisualController_OnStatusRemoved__);
    il2cpp_init_metadata(&Method_World_Characters_VisualController_RefreshVisuals__);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bde85e = '\x01';
  }
  pWVar6 = (World_Evolutions_Constraints_ActivateOnPlayerConstraint_array *)
           UnityEngine_Component__GetComponentsInChildren<object>
                     ((UnityEngine_Component_o *)__this,true,
                      _Method_UnityEngine_Component_GetComponentsInChildren<ActivateOnPlayerConstraint>__
                     );
  this->_knownConstraints = pWVar6;
  func_0x00018044ee10(&this->_knownConstraints,pWVar6);
  pIVar7 = UnityEngine_Component__GetComponentInParent<object>
                     ((UnityEngine_Component_o *)__this,true,
                      _Method_UnityEngine_Component_GetComponentInParent<IVisualStatCharacter>__);
  this->_owningVisualStatCharacter = (World_Characters_IVisualStatCharacter_o *)pIVar7;
  func_0x00018044ee10(&this->_owningVisualStatCharacter,pIVar7);
  pIVar7 = UnityEngine_Component__GetComponentInParent<object>
                     ((UnityEngine_Component_o *)__this,true,
                      _Method_UnityEngine_Component_GetComponentInParent<IStatCharacter>__);
  this->_owningCharacter = (World_Characters_IStatCharacter_o *)pIVar7;
  func_0x00018044ee10(&this->_owningCharacter,pIVar7);
  if (this->_owningCharacter == (World_Characters_IStatCharacter_o *)0x0) {
    return;
  }
  pHVar2 = this->_eventBinder;
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->PlayerEvolutionFinished;
  pSVar8 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__Bind<int>
              (pHVar2,pHVar3,pSVar8,false,1000,
               _Method_Helpers_Events_EventBinder_Bind<PlayerCharacter>__);
    pHVar2 = this->_eventBinder;
    pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
             World_WorldEvents_TypeInfo->static_fields->PlayerChoseSpecializationLogic;
    pSVar8 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind<int>
                (pHVar2,pHVar3,pSVar8,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<EEvolutionAbilityId__ESpecializationAbilityId>__
                );
      pHVar2 = this->_eventBinder;
      if (*(int *)&(Cosmetics_CosmeticsRuntimeManager_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(Cosmetics_CosmeticsRuntimeManager_TypeInfo);
      }
      pHVar3 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
               Cosmetics_CosmeticsRuntimeManager_TypeInfo->static_fields->OnCosmeticEquipped;
      pSVar8 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if ((pHVar2 != (Helpers_Events_EventBinder_o *)0x0) &&
         (Helpers_Events_EventBinder__Bind<int>
                    (pHVar2,pHVar3,pSVar8,false,1000,
                     _Method_Helpers_Events_EventBinder_Bind<EEvolutionAbilityId__ECosmetic>__),
         this->_owningCharacter != (World_Characters_IStatCharacter_o *)0x0)) {
        pUVar9 = (UnityEngine_Object_o *)FUN_180003600(2);
        x = (UnityEngine_Object_o *)0x0;
        if (pUVar9 != (UnityEngine_Object_o *)0x0) {
          bVar1 = (EvolutionHandler_TypeInfo->_2).naturalAligment;
          if (((pUVar9->klass->_2).naturalAligment < bVar1) ||
             (bVar5 = true,
             (pUVar9->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
             (Il2CppClass *)EvolutionHandler_TypeInfo)) {
            bVar5 = false;
          }
          if (bVar5) {
            x = pUVar9;
          }
        }
        bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
        if (bVar5) {
          if (x == (UnityEngine_Object_o *)0x0) goto DAT_18071bb21;
          pHVar2 = this->_eventBinder;
          source = x[0xe].klass;
          pSVar8 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
          Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
          if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) goto DAT_18071bb21;
          Helpers_Events_EventBinder__Bind<int>
                    (pHVar2,(Helpers_Events_Event_T0__T1__T2__T3__o *)source,pSVar8,false,1000,
                     _Method_Helpers_Events_EventBinder_Bind<EvolutionHandler__EEvolutionAbilityId__int>__
                    );
        }
        if ((this->_owningCharacter != (World_Characters_IStatCharacter_o *)0x0) &&
           (lVar10 = FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo), lVar10 != 0))
        {
          pHVar2 = this->_eventBinder;
          pHVar3 = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(lVar10 + 0x78);
          pUVar11 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o *
                    )func_0x00018044fd60(System_Action<EAppliedStatus>_TypeInfo);
          System_Action<int>___ctor
                    (pUVar11,(Il2CppObject *)__this,
                     _Method_World_Characters_VisualController_OnStatusAdded__);
          if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
            Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                      (pHVar2,pHVar3,(System_Action_T0__T1__T2__T3__o *)pUVar11,false,1000,
                       _Method_Helpers_Events_EventBinder_Bind<EAppliedStatus>__);
            pHVar2 = this->_eventBinder;
            pHVar3 = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(lVar10 + 0x80);
            pUVar11 = (Unity_Burst_Intrinsics_X86_DoSetCSRTrampoline_00000129_PostfixBurstDelegate_o
                       *)func_0x00018044fd60(System_Action<EAppliedStatus>_TypeInfo);
            System_Action<int>___ctor
                      (pUVar11,(Il2CppObject *)__this,
                       _Method_World_Characters_VisualController_OnStatusRemoved__,(MethodInfo *)0x0
                      );
            if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
              Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                        (pHVar2,pHVar3,(System_Action_T0__T1__T2__T3__o *)pUVar11,false,1000,
                         _Method_Helpers_Events_EventBinder_Bind<EAppliedStatus>__);
              return;
            }
          }
        }
      }
    }
  }
DAT_18071bb21:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x71be20


void World_Characters_VisualController__Start
               (World_Characters_VisualController_o *__this,MethodInfo *method)

{
  World_Evolutions_Constraints_ActivateOnPlayerConstraint_array *pWVar1;
  World_Characters_IVisualStatCharacter_o *owningCharacter;
  code *pcVar2;
  uint uVar3;
  
  if (this->_isRealGameplayVisuals == false) {
    return;
  }
  owningCharacter = this->_owningVisualStatCharacter;
  uVar3 = 0;
  pWVar1 = this->_knownConstraints;
  while (pWVar1 != (World_Evolutions_Constraints_ActivateOnPlayerConstraint_array *)0x0) {
    if ((int)pWVar1->max_length <= (int)uVar3) {
      pWVar1 = this->_additionalConstraints;
      uVar3 = 0;
      goto joined_r0x00018071bc73;
    }
    pWVar1 = this->_knownConstraints;
    if (pWVar1 == (World_Evolutions_Constraints_ActivateOnPlayerConstraint_array *)0x0) break;
    if ((uint)pWVar1->max_length <= uVar3) goto LAB_18071bcc5;
    if (pWVar1->m_Items[(int)uVar3] ==
        (World_Evolutions_Constraints_ActivateOnPlayerConstraint_o *)0x0) break;
    World_Evolutions_Constraints_ActivateOnPlayerConstraint__CheckActivationState
              (pWVar1->m_Items[(int)uVar3],owningCharacter);
    uVar3 = uVar3 + 1;
    pWVar1 = this->_knownConstraints;
  }
LAB_18071bcbf:
  /*NullRef*/ THROW();
  return;
joined_r0x00018071bc73:
  if (pWVar1 == (World_Evolutions_Constraints_ActivateOnPlayerConstraint_array *)0x0)
  goto LAB_18071bcbf;
  if ((int)pWVar1->max_length <= (int)uVar3) {
    return;
  }
  pWVar1 = this->_additionalConstraints;
  if (pWVar1 == (World_Evolutions_Constraints_ActivateOnPlayerConstraint_array *)0x0)
  goto LAB_18071bcbf;
  if ((uint)pWVar1->max_length <= uVar3) {
LAB_18071bcc5:
    /*IndexOutOfRange*/ THROW();
    return;
  }
  if (pWVar1->m_Items[(int)uVar3] ==
      (World_Evolutions_Constraints_ActivateOnPlayerConstraint_o *)0x0) goto LAB_18071bcbf;
  World_Evolutions_Constraints_ActivateOnPlayerConstraint__CheckActivationState
            (pWVar1->m_Items[(int)uVar3],owningCharacter);
  pWVar1 = this->_additionalConstraints;
  uVar3 = uVar3 + 1;
  goto joined_r0x00018071bc73;
}


// RVA 0x71bd30


void World_Characters_VisualController__OnEnable
               (World_Characters_VisualController_o *__this,MethodInfo *method)

{
  World_Evolutions_Constraints_ActivateOnPlayerConstraint_array *pWVar1;
  World_Characters_PlayerCharacter_o *owningCharacter;
  code *pcVar2;
  bool bVar3;
  uint uVar4;
  
  if (this->_isRealGameplayVisuals == false) {
    bVar3 = World_Characters_PlayerCharacter__get_IsSpawned();
    if (bVar3) {
      owningCharacter =
           World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
      uVar4 = 0;
      pWVar1 = this->_knownConstraints;
      while (pWVar1 != (World_Evolutions_Constraints_ActivateOnPlayerConstraint_array *)0x0) {
        if ((int)pWVar1->max_length <= (int)uVar4) {
          pWVar1 = this->_additionalConstraints;
          uVar4 = 0;
          goto joined_r0x00018071bc73;
        }
        pWVar1 = this->_knownConstraints;
        if (pWVar1 == (World_Evolutions_Constraints_ActivateOnPlayerConstraint_array *)0x0) break;
        if ((uint)pWVar1->max_length <= uVar4) goto LAB_18071bcc5;
        if (pWVar1->m_Items[(int)uVar4] ==
            (World_Evolutions_Constraints_ActivateOnPlayerConstraint_o *)0x0) break;
        World_Evolutions_Constraints_ActivateOnPlayerConstraint__CheckActivationState
                  (pWVar1->m_Items[(int)uVar4],
                   (World_Characters_IVisualStatCharacter_o *)owningCharacter);
        uVar4 = uVar4 + 1;
        pWVar1 = this->_knownConstraints;
      }
LAB_18071bcbf:
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
joined_r0x00018071bc73:
  if (pWVar1 == (World_Evolutions_Constraints_ActivateOnPlayerConstraint_array *)0x0)
  goto LAB_18071bcbf;
  if ((int)pWVar1->max_length <= (int)uVar4) {
    return;
  }
  pWVar1 = this->_additionalConstraints;
  if (pWVar1 == (World_Evolutions_Constraints_ActivateOnPlayerConstraint_array *)0x0)
  goto LAB_18071bcbf;
  if ((uint)pWVar1->max_length <= uVar4) {
LAB_18071bcc5:
    /*IndexOutOfRange*/ THROW();
    return;
  }
  if (pWVar1->m_Items[(int)uVar4] ==
      (World_Evolutions_Constraints_ActivateOnPlayerConstraint_o *)0x0) goto LAB_18071bcbf;
  World_Evolutions_Constraints_ActivateOnPlayerConstraint__CheckActivationState
            (pWVar1->m_Items[(int)uVar4],(World_Characters_IVisualStatCharacter_o *)owningCharacter);
  pWVar1 = this->_additionalConstraints;
  uVar4 = uVar4 + 1;
  goto joined_r0x00018071bc73;
}


// RVA 0x71bcd0


void World_Characters_VisualController__OnDestroy
               (World_Characters_VisualController_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  Helpers_Events_EventBinder_o *pHVar2;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  
  this->_knownConstraints =
       (World_Evolutions_Constraints_ActivateOnPlayerConstraint_array *)0x0;
  func_0x00018044ee10(&this->_knownConstraints);
  this->_owningVisualStatCharacter = (World_Characters_IVisualStatCharacter_o *)0x0;
  func_0x00018044ee10(&this->_owningVisualStatCharacter);
  this->_owningCharacter = (World_Characters_IStatCharacter_o *)0x0;
  func_0x00018044ee10(&this->_owningCharacter);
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


// RVA 0x71be10


void World_Characters_VisualController__RefreshVisuals
               (World_Characters_VisualController_o *__this,MethodInfo *method)

{
  World_Evolutions_Constraints_ActivateOnPlayerConstraint_array *pWVar1;
  World_Characters_IVisualStatCharacter_o *owningCharacter;
  code *pcVar2;
  uint uVar3;
  
  owningCharacter = this->_owningVisualStatCharacter;
  uVar3 = 0;
  pWVar1 = this->_knownConstraints;
  while (pWVar1 != (World_Evolutions_Constraints_ActivateOnPlayerConstraint_array *)0x0) {
    if ((int)pWVar1->max_length <= (int)uVar3) {
      pWVar1 = this->_additionalConstraints;
      uVar3 = 0;
      goto joined_r0x00018071bc73;
    }
    pWVar1 = this->_knownConstraints;
    if (pWVar1 == (World_Evolutions_Constraints_ActivateOnPlayerConstraint_array *)0x0) break;
    if ((uint)pWVar1->max_length <= uVar3) goto LAB_18071bcc5;
    if (pWVar1->m_Items[(int)uVar3] ==
        (World_Evolutions_Constraints_ActivateOnPlayerConstraint_o *)0x0) break;
    World_Evolutions_Constraints_ActivateOnPlayerConstraint__CheckActivationState
              (pWVar1->m_Items[(int)uVar3],owningCharacter);
    uVar3 = uVar3 + 1;
    pWVar1 = this->_knownConstraints;
  }
LAB_18071bcbf:
  /*NullRef*/ THROW();
  return;
joined_r0x00018071bc73:
  if (pWVar1 == (World_Evolutions_Constraints_ActivateOnPlayerConstraint_array *)0x0)
  goto LAB_18071bcbf;
  if ((int)pWVar1->max_length <= (int)uVar3) {
    return;
  }
  pWVar1 = this->_additionalConstraints;
  if (pWVar1 == (World_Evolutions_Constraints_ActivateOnPlayerConstraint_array *)0x0)
  goto LAB_18071bcbf;
  if ((uint)pWVar1->max_length <= uVar3) {
LAB_18071bcc5:
    /*IndexOutOfRange*/ THROW();
    return;
  }
  if (pWVar1->m_Items[(int)uVar3] ==
      (World_Evolutions_Constraints_ActivateOnPlayerConstraint_o *)0x0) goto LAB_18071bcbf;
  World_Evolutions_Constraints_ActivateOnPlayerConstraint__CheckActivationState
            (pWVar1->m_Items[(int)uVar3],owningCharacter);
  pWVar1 = this->_additionalConstraints;
  uVar3 = uVar3 + 1;
  goto joined_r0x00018071bc73;
}


// RVA 0x71bc00


void World_Characters_VisualController__CheckActivationState
               (World_Characters_VisualController_o *__this,
               World_Characters_IVisualStatCharacter_o *owningPlayer,MethodInfo *method)

{
  World_Evolutions_Constraints_ActivateOnPlayerConstraint_array *pWVar1;
  code *pcVar2;
  uint uVar3;
  
  uVar3 = 0;
  pWVar1 = this->_knownConstraints;
  while (pWVar1 != (World_Evolutions_Constraints_ActivateOnPlayerConstraint_array *)0x0) {
    if ((int)pWVar1->max_length <= (int)uVar3) {
      pWVar1 = this->_additionalConstraints;
      uVar3 = 0;
      goto joined_r0x00018071bc73;
    }
    pWVar1 = this->_knownConstraints;
    if (pWVar1 == (World_Evolutions_Constraints_ActivateOnPlayerConstraint_array *)0x0) break;
    if ((uint)pWVar1->max_length <= uVar3) goto LAB_18071bcc5;
    if (pWVar1->m_Items[(int)uVar3] ==
        (World_Evolutions_Constraints_ActivateOnPlayerConstraint_o *)0x0) break;
    World_Evolutions_Constraints_ActivateOnPlayerConstraint__CheckActivationState
              (pWVar1->m_Items[(int)uVar3],owningPlayer);
    uVar3 = uVar3 + 1;
    pWVar1 = this->_knownConstraints;
  }
LAB_18071bcbf:
  /*NullRef*/ THROW();
  return;
joined_r0x00018071bc73:
  if (pWVar1 == (World_Evolutions_Constraints_ActivateOnPlayerConstraint_array *)0x0)
  goto LAB_18071bcbf;
  if ((int)pWVar1->max_length <= (int)uVar3) {
    return;
  }
  pWVar1 = this->_additionalConstraints;
  if (pWVar1 == (World_Evolutions_Constraints_ActivateOnPlayerConstraint_array *)0x0)
  goto LAB_18071bcbf;
  if ((uint)pWVar1->max_length <= uVar3) {
LAB_18071bcc5:
    /*IndexOutOfRange*/ THROW();
    return;
  }
  if (pWVar1->m_Items[(int)uVar3] ==
      (World_Evolutions_Constraints_ActivateOnPlayerConstraint_o *)0x0) goto LAB_18071bcbf;
  World_Evolutions_Constraints_ActivateOnPlayerConstraint__CheckActivationState
            (pWVar1->m_Items[(int)uVar3],owningPlayer);
  pWVar1 = this->_additionalConstraints;
  uVar3 = uVar3 + 1;
  goto joined_r0x00018071bc73;
}


// RVA 0x71bb30


void World_Characters_VisualController__CheckActivationStateOnShielded
               (World_Characters_VisualController_o *__this,
               World_Characters_IVisualStatCharacter_o *owningPlayer,MethodInfo *method)

{
  World_Evolutions_Constraints_ActivateOnPlayerConstraint_array *pWVar1;
  code *pcVar2;
  uint uVar3;
  
  uVar3 = 0;
  pWVar1 = this->_knownConstraints;
  while (pWVar1 != (World_Evolutions_Constraints_ActivateOnPlayerConstraint_array *)0x0) {
    if ((int)pWVar1->max_length <= (int)uVar3) {
      pWVar1 = this->_additionalConstraints;
      uVar3 = 0;
      goto joined_r0x00018071bba3;
    }
    pWVar1 = this->_knownConstraints;
    if (pWVar1 == (World_Evolutions_Constraints_ActivateOnPlayerConstraint_array *)0x0) break;
    if ((uint)pWVar1->max_length <= uVar3) goto LAB_18071bbf5;
    if (pWVar1->m_Items[(int)uVar3] ==
        (World_Evolutions_Constraints_ActivateOnPlayerConstraint_o *)0x0) break;
    World_Evolutions_Constraints_ActivateOnPlayerConstraint__CheckActivationStateOnShielded
              (pWVar1->m_Items[(int)uVar3],owningPlayer);
    uVar3 = uVar3 + 1;
    pWVar1 = this->_knownConstraints;
  }
LAB_18071bbef:
  /*NullRef*/ THROW();
  return;
joined_r0x00018071bba3:
  if (pWVar1 == (World_Evolutions_Constraints_ActivateOnPlayerConstraint_array *)0x0)
  goto LAB_18071bbef;
  if ((int)pWVar1->max_length <= (int)uVar3) {
    return;
  }
  pWVar1 = this->_additionalConstraints;
  if (pWVar1 == (World_Evolutions_Constraints_ActivateOnPlayerConstraint_array *)0x0)
  goto LAB_18071bbef;
  if ((uint)pWVar1->max_length <= uVar3) {
LAB_18071bbf5:
    /*IndexOutOfRange*/ THROW();
    return;
  }
  if (pWVar1->m_Items[(int)uVar3] ==
      (World_Evolutions_Constraints_ActivateOnPlayerConstraint_o *)0x0) goto LAB_18071bbef;
  World_Evolutions_Constraints_ActivateOnPlayerConstraint__CheckActivationState
            (pWVar1->m_Items[(int)uVar3],owningPlayer);
  pWVar1 = this->_additionalConstraints;
  uVar3 = uVar3 + 1;
  goto joined_r0x00018071bba3;
}


// RVA 0x71bdf0


void World_Characters_VisualController__OnStatusAdded
               (World_Characters_VisualController_o *__this,int32_t status,MethodInfo *method)

{
  World_Evolutions_Constraints_ActivateOnPlayerConstraint_array *pWVar1;
  World_Characters_IVisualStatCharacter_o *owningCharacter;
  code *pcVar2;
  uint uVar3;
  
  if (status != 1) {
    return;
  }
  owningCharacter = (World_Characters_IVisualStatCharacter_o *)this->_owningCharacter;
  uVar3 = 0;
  pWVar1 = this->_knownConstraints;
  while (pWVar1 != (World_Evolutions_Constraints_ActivateOnPlayerConstraint_array *)0x0) {
    if ((int)pWVar1->max_length <= (int)uVar3) {
      pWVar1 = this->_additionalConstraints;
      uVar3 = 0;
      goto joined_r0x00018071bba3;
    }
    pWVar1 = this->_knownConstraints;
    if (pWVar1 == (World_Evolutions_Constraints_ActivateOnPlayerConstraint_array *)0x0) break;
    if ((uint)pWVar1->max_length <= uVar3) goto LAB_18071bbf5;
    if (pWVar1->m_Items[(int)uVar3] ==
        (World_Evolutions_Constraints_ActivateOnPlayerConstraint_o *)0x0) break;
    World_Evolutions_Constraints_ActivateOnPlayerConstraint__CheckActivationStateOnShielded
              (pWVar1->m_Items[(int)uVar3],owningCharacter);
    uVar3 = uVar3 + 1;
    pWVar1 = this->_knownConstraints;
  }
LAB_18071bbef:
  /*NullRef*/ THROW();
  return;
joined_r0x00018071bba3:
  if (pWVar1 == (World_Evolutions_Constraints_ActivateOnPlayerConstraint_array *)0x0)
  goto LAB_18071bbef;
  if ((int)pWVar1->max_length <= (int)uVar3) {
    return;
  }
  pWVar1 = this->_additionalConstraints;
  if (pWVar1 == (World_Evolutions_Constraints_ActivateOnPlayerConstraint_array *)0x0)
  goto LAB_18071bbef;
  if ((uint)pWVar1->max_length <= uVar3) {
LAB_18071bbf5:
    /*IndexOutOfRange*/ THROW();
    return;
  }
  if (pWVar1->m_Items[(int)uVar3] ==
      (World_Evolutions_Constraints_ActivateOnPlayerConstraint_o *)0x0) goto LAB_18071bbef;
  World_Evolutions_Constraints_ActivateOnPlayerConstraint__CheckActivationState
            (pWVar1->m_Items[(int)uVar3],owningCharacter);
  pWVar1 = this->_additionalConstraints;
  uVar3 = uVar3 + 1;
  goto joined_r0x00018071bba3;
}


// RVA 0x71be40


void World_Characters_VisualController___ctor
               (World_Characters_VisualController_o *__this,MethodInfo *method)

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
  return;
}


