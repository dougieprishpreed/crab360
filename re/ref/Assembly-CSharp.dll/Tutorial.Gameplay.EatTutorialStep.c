// RVA 0x7c2130


int32_t Tutorial_Gameplay_EatTutorialStep__get_TutorialStep(MethodInfo_7C2130 *method)

{
  return 0x1e;
}


// RVA 0x7c1360


void Tutorial_Gameplay_EatTutorialStep__DoStart
               (Tutorial_Gameplay_EatTutorialStep_o *__this,MethodInfo *method)

{
  byte bVar1;
  Tutorial_TutorialManager_o *__this_00;
  World_Characters_PlayerCharacter_o *pWVar2;
  World_TargetCursor_o *__this_01;
  Helpers_Events_EventBinder_o *__this_02;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar3;
  UnityEngine_Vector2_Fields worldPos;
  bool bVar4;
  longlong lVar5;
  System_Type_o *pSVar6;
  System_String_o *stepName;
  Tutorial_Gameplay_TutorialTextOnMapTerrain_o *pTVar7;
  UnityEngine_Transform_o *pUVar8;
  EvolutionHandler_o *pEVar9;
  EvolutionHandler_o *pEVar10;
  UnityEngine_Vector2_Fields *pUVar11;
  World_Items_TutorialFoodItem_o *pWVar12;
  Il2CppObject *pIVar13;
  System_Action_T0__T1__T2__T3__o *listener;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<TutorialManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  __this_00 = (Tutorial_TutorialManager_o *)**(undefined8 **)(lVar5 + 0xb8);
  pSVar6 = System_Object__GetType((Il2CppObject *)__this);
  if ((pSVar6 != (System_Type_o *)0x0) &&
     (stepName = (System_String_o *)
                 (*(pSVar6->klass->vtable)._8_unknown.methodPtr)
                           (pSVar6,(pSVar6->klass->vtable)._8_unknown.method),
     __this_00 != (Tutorial_TutorialManager_o *)0x0)) {
    pTVar7 = Tutorial_TutorialManager__GenerateTutorialTextOnMapTerrain
                       (__this_00,stepName);
    this->super.super._tutorialTextOnMapTerrain = pTVar7;
    func_0x00018044ee10(&this->super.super._tutorialTextOnMapTerrain);
    pWVar2 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if (pWVar2 != (World_Characters_PlayerCharacter_o *)0x0) {
      pTVar7 = this->super.super._tutorialTextOnMapTerrain;
      pUVar8 = MoreMountains_TopDownEngine_TopDownMonoBehaviour__get_Transform
                         ((MoreMountains_TopDownEngine_TopDownMonoBehaviour_o *)pWVar2);
      if (pTVar7 != (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)0x0) {
        Tutorial_Gameplay_TutorialTextOnMapTerrain__Initialize
                  (pTVar7,0x1e,pUVar8,true,true);
        pEVar9 = (EvolutionHandler_o *)
                 (*(pWVar2->klass->vtable)._105_get_EvolutionHandler.methodPtr)
                           (pWVar2,(pWVar2->klass->vtable)._105_get_EvolutionHandler.method);
        if (pEVar9 == (EvolutionHandler_o *)0x0) {
          this->_evolutionHandler = (EvolutionHandler_o *)0x0;
        }
        else {
          bVar1 = (EvolutionHandler_TypeInfo->_2).naturalAligment;
          if (((pEVar9->klass->_2).naturalAligment < bVar1) ||
             (bVar4 = true,
             (pEVar9->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
             (Il2CppClass *)EvolutionHandler_TypeInfo)) {
            bVar4 = false;
          }
          pEVar10 = (EvolutionHandler_o *)0x0;
          if (bVar4) {
            pEVar10 = pEVar9;
          }
          this->_evolutionHandler = pEVar10;
        }
        func_0x00018044ee10(&this->_evolutionHandler);
        pEVar9 = this->_evolutionHandler;
        if (pEVar9 != (EvolutionHandler_o *)0x0) {
          pTVar7 = this->super.super._tutorialTextOnMapTerrain;
          this->_numEvolutionPointsAtStartOfStep =
               (pEVar9->fields)._NumEvolutionPointsInLevel_k__BackingField;
          if ((pTVar7 != (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)0x0) &&
             (pUVar8 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)pTVar7),
             pUVar8 != (UnityEngine_Transform_o *)0x0)) {
            pUVar11 = (UnityEngine_Vector2_Fields *)
                      UnityEngine_Transform__get_position(aUStack_38,pUVar8);
            worldPos = *pUVar11;
            pWVar12 = World_Items_FoodSpawningHelpers__CreateTutorialFood
                                ((UnityEngine_Vector2_o)worldPos);
            this->_tutorialFoodItem = pWVar12;
            func_0x00018044ee10(&this->_tutorialFoodItem);
            pWVar12 = this->_tutorialFoodItem;
            bVar4 = UnityEngine_Object__op_Inequality
                              ((UnityEngine_Object_o *)pWVar12,(UnityEngine_Object_o *)0x0);
            if (bVar4) {
              pWVar12 = this->_tutorialFoodItem;
              if (pWVar12 == (World_Items_TutorialFoodItem_o *)0x0) goto code_r0x0001807c1794;
              __this_01 = (pWVar12->fields)._targetCursor;
              pUVar8 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)pWVar12);
              if (__this_01 == (World_TargetCursor_o *)0x0) goto code_r0x0001807c1794;
              World_TargetCursor__SetTarget(__this_01,pUVar8);
            }
            pWVar2 = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                     _Instance_k__BackingField;
            if ((pWVar2 != (World_Characters_PlayerCharacter_o *)0x0) &&
               (pIVar13 = UnityEngine_Component__GetComponentInChildren<object>
                                    ((UnityEngine_Component_o *)pWVar2,
                                     _Method_UnityEngine_Component_GetComponentInChildren<EdibleItemConsumer>__
                                    ), pIVar13 != (Il2CppObject *)0x0)) {
              __this_02 = this->super.super._eventBinder;
              source = (Helpers_Events_Event_T0__T1__T2__T3__o *)pIVar13[0x11].monitor;
              listener = (System_Action_T0__T1__T2__T3__o *)
                         func_0x00018044fd60(System_Action<ISeeminglyEdibleItem>_TypeInfo);
              System_Action<object>___ctor();
              if (__this_02 != (Helpers_Events_EventBinder_o *)0x0) {
                Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                          (__this_02,source,listener,false,1000,
                           _Method_Helpers_Events_EventBinder_Bind<ISeeminglyEdibleItem>__);
                this->_isWaitingForConsumingFullFood = false;
                return;
              }
            }
          }
        }
      }
    }
  }
code_r0x0001807c1794:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7c1290


void Tutorial_Gameplay_EatTutorialStep__DoCleanup
               (Tutorial_Gameplay_EatTutorialStep_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_ISeeminglyEdibleItem__int__o *__this_00;
  World_Items_TutorialFoodItem_o *pWVar1;
  World_TargetCursor_o *__this_01;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  
  __this_00 = this->_numBitesTakenFromFood;
  if (__this_00 != (System_Collections_Generic_Dictionary_ISeeminglyEdibleItem__int__o *)0x0) {
    System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
               _Method_System_Collections_Generic_Dictionary<ISeeminglyEdibleItem__int>_Clear__);
    pWVar1 = this->_tutorialFoodItem;
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar4) {
      return;
    }
    pWVar1 = this->_tutorialFoodItem;
    if ((pWVar1 != (World_Items_TutorialFoodItem_o *)0x0) &&
       (__this_01 = (pWVar1->fields)._targetCursor, __this_01 != (World_TargetCursor_o *)0x0)) {
      World_TargetCursor__StopTracking(__this_01,true);
      if (DAT_184bf303b == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__,0
                      ,0);
        DAT_184bf303b = '\x01';
      }
      if (__this_01 != (World_TargetCursor_o *)0x0) {
        lVar2 = (__this_01->fields).super.super.super.super.m_CachedPtr;
        if (lVar2 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)__this_01);
        }
        if (_DAT_184bf3048 == (code *)0x0) {
          _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
        }
                                                (*_DAT_184bf3048)(lVar2,0);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7c1f10


void Tutorial_Gameplay_EatTutorialStep__Update
               (Tutorial_Gameplay_EatTutorialStep_o *__this,MethodInfo *method)

{
  char cVar1;
  EvolutionHandler_o *pEVar2;
  Tutorial_Gameplay_TutorialTextOnMapTerrain_o *__this_00;
  code *pcVar3;
  longlong lVar4;
  bool bVar5;
  char cVar6;
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate_o *pTVar7;
  undefined *puVar8;
  
  Tutorial_ATutorialStep__Update((Tutorial_ATutorialStep_o *)__this);
  if (this->_hasDetectedEating == false) {
    bVar5 = World_Characters_PlayerCharacter__get_IsSpawned();
    if (bVar5) {
      pEVar2 = this->_evolutionHandler;
      if (pEVar2 == (EvolutionHandler_o *)0x0) {
code_r0x0001807c2063:
        /*NullRef*/ THROW();
        return;
      }
      if (this->_numEvolutionPointsAtStartOfStep !=
          (pEVar2->fields)._NumEvolutionPointsInLevel_k__BackingField) {
        __this_00 = this->super.super._tutorialTextOnMapTerrain;
        this->_hasDetectedEating = true;
        if (__this_00 == (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)0x0)
        goto code_r0x0001807c2063;
        Tutorial_Gameplay_TutorialTextOnMapTerrain__MarkComplete(__this_00);
        pTVar7 = (Tutorial_ATutorialStep_OnFinishedCountdownDelegate_o *)
                 func_0x00018044fd60(Tutorial_ATutorialStep_OnFinishedCountdownDelegate_TypeInfo);
        lVar4 = _Method_Tutorial_Gameplay_EatTutorialStep_HideInitial__;
        (pTVar7->fields).super.super.method_ptr =
             *(intptr_t *)(_Method_Tutorial_Gameplay_EatTutorialStep_HideInitial__ + 8);
        (pTVar7->fields).super.super.method = lVar4;
        (pTVar7->fields).super.super.m_target = (Il2CppObject *)__this;
        func_0x00018044ee10(&(pTVar7->fields).super.super.m_target,__this);
        cVar1 = *(char *)(lVar4 + 0x52);
        (pTVar7->fields).super.super.method_code = (intptr_t)pTVar7;
        cVar6 = FUN_18044ee40(lVar4);
        if ((cVar6 == '\0') || (cVar1 != '\0')) {
          (pTVar7->fields).super.super.method_code = (intptr_t)(pTVar7->fields).super.super.m_target
          ;
          puVar8 = (undefined *)(pTVar7->fields).super.super.method_ptr;
        }
        else {
          puVar8 = &UNK_180001fe0;
        }
        (pTVar7->fields).super.super.invoke_impl = (intptr_t)puVar8;
        (pTVar7->fields).super.super.extra_arg = (intptr_t)FUN_180001f80;
        this->super.super._onFinishedCountdown = pTVar7;
        func_0x00018044ee10(&this->super.super._onFinishedCountdown,pTVar7);
        this->super.super._timeRemainingToRunCompletionMethod = 1.0;
      }
    }
  }
  return;
}


// RVA 0x7c1200


void Tutorial_Gameplay_EatTutorialStep__DisableFoodMarker
               (Tutorial_Gameplay_EatTutorialStep_o *__this,MethodInfo *method)

{
  World_Items_TutorialFoodItem_o *pWVar1;
  World_TargetCursor_o *__this_00;
  code *pcVar2;
  bool bVar3;
  
  pWVar1 = this->_tutorialFoodItem;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar1,(UnityEngine_Object_o *)0x0);
  if (bVar3) {
    pWVar1 = this->_tutorialFoodItem;
    if ((pWVar1 == (World_Items_TutorialFoodItem_o *)0x0) ||
       (__this_00 = (pWVar1->fields)._targetCursor, __this_00 == (World_TargetCursor_o *)0x0)) {
      /*NullRef*/ THROW();
      return;
    }
    World_TargetCursor__StopTracking(__this_00,true);
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this_00,false)
    ;
  }
  return;
}


// RVA 0x7c17a0


void Tutorial_Gameplay_EatTutorialStep__HideInitial
               (Tutorial_Gameplay_EatTutorialStep_o *__this,MethodInfo *method)

{
  char cVar1;
  Tutorial_Gameplay_TutorialTextOnMapTerrain_o *__this_00;
  code *pcVar2;
  longlong lVar3;
  char cVar4;
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate_o *pTVar5;
  undefined *puVar6;
  
  __this_00 = this->super.super._tutorialTextOnMapTerrain;
  if (__this_00 != (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)0x0) {
    Tutorial_Gameplay_TutorialTextOnMapTerrain__Hide(__this_00);
    pTVar5 = (Tutorial_ATutorialStep_OnFinishedCountdownDelegate_o *)
             func_0x00018044fd60(Tutorial_ATutorialStep_OnFinishedCountdownDelegate_TypeInfo);
    lVar3 = _Method_Tutorial_Gameplay_EatTutorialStep_ShowContinueStandingOnTopOfFood__;
    (pTVar5->fields).super.super.method_ptr =
         *(intptr_t *)
          (_Method_Tutorial_Gameplay_EatTutorialStep_ShowContinueStandingOnTopOfFood__ + 8);
    (pTVar5->fields).super.super.method = lVar3;
    (pTVar5->fields).super.super.m_target = (Il2CppObject *)__this;
    func_0x00018044ee10(&(pTVar5->fields).super.super.m_target,__this);
    cVar1 = *(char *)(lVar3 + 0x52);
    (pTVar5->fields).super.super.method_code = (intptr_t)pTVar5;
    cVar4 = FUN_18044ee40(lVar3);
    if ((cVar4 == '\0') || (cVar1 != '\0')) {
      (pTVar5->fields).super.super.method_code = (intptr_t)(pTVar5->fields).super.super.m_target;
      puVar6 = (undefined *)(pTVar5->fields).super.super.method_ptr;
    }
    else {
      puVar6 = &UNK_180001fe0;
    }
    (pTVar5->fields).super.super.invoke_impl = (intptr_t)puVar6;
    (pTVar5->fields).super.super.extra_arg = (intptr_t)FUN_180001f80;
    this->super.super._onFinishedCountdown = pTVar5;
    func_0x00018044ee10(&this->super.super._onFinishedCountdown,pTVar5);
    this->super.super._timeRemainingToRunCompletionMethod = 1.0;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7c1c40


void Tutorial_Gameplay_EatTutorialStep__ShowContinueStandingOnTopOfFood
               (Tutorial_Gameplay_EatTutorialStep_o *__this,MethodInfo *method)

{
  Tutorial_Gameplay_TutorialTextOnMapTerrain_o *__this_00;
  World_Characters_PlayerCharacter_o *__this_01;
  code *pcVar1;
  bool bVar2;
  UnityEngine_Transform_o *target;
  
  bVar2 = World_Characters_PlayerCharacter__get_IsSpawned();
  if (!bVar2) {
    return;
  }
  this->_isWaitingForConsumingFullFood = true;
  __this_00 = this->super.super._tutorialTextOnMapTerrain;
  __this_01 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if ((__this_01 != (World_Characters_PlayerCharacter_o *)0x0) &&
     (target = MoreMountains_TopDownEngine_TopDownMonoBehaviour__get_Transform
                         ((MoreMountains_TopDownEngine_TopDownMonoBehaviour_o *)__this_01),
     __this_00 != (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)0x0)) {
    Tutorial_Gameplay_TutorialTextOnMapTerrain__Initialize
              (__this_00,0x1f,target,true,true);
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7c1070


void Tutorial_Gameplay_EatTutorialStep__CheckIfFullyEatenEdible
               (Tutorial_Gameplay_EatTutorialStep_o *__this,World_Items_ISeeminglyEdibleItem_o *item
               ,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_ISeeminglyEdibleItem__int__o *pSVar1;
  System_Collections_Generic_Dictionary_object__int__o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  Tutorial_Gameplay_TutorialTextOnMapTerrain_o *__this_02;
  code *pcVar2;
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate_o *pTVar3;
  char cVar4;
  int iVar5;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_8 [2];
  
  if (cRam0000000184bdf01b == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<ISeeminglyEdibleItem__int>_Clear__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ISeeminglyEdibleItem__int>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ISeeminglyEdibleItem__int>_set_Item__
                 );
    il2cpp_init_metadata(&Method_Tutorial_Gameplay_EatTutorialStep_ShowContinueEatingVisuals__);
    il2cpp_init_metadata(&World_Items_ISeeminglyEdibleItem_TypeInfo);
    il2cpp_init_metadata(&Tutorial_ATutorialStep_OnFinishedCountdownDelegate_TypeInfo);
    cRam0000000184bdf01b = '\x01';
  }
  pSVar1 = this->_numBitesTakenFromFood;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_8[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].SerializeUnityFieldsFalseResult = false;
  if (pSVar1 != (System_Collections_Generic_Dictionary_ISeeminglyEdibleItem__int__o *)0x0) {
    System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,(Il2CppObject *)item,
               (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o *
               )aSStackX_8,
               _Method_System_Collections_Generic_Dictionary<ISeeminglyEdibleItem__int>_TryGetValue__
              );
    __this_00 = (System_Collections_Generic_Dictionary_object__int__o *)
                this->_numBitesTakenFromFood;
    aSStackX_8[0] =
         (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields)
         ((int)aSStackX_8[0] + 1);
    if (__this_00 != (System_Collections_Generic_Dictionary_object__int__o *)0x0) {
      System_Collections_Generic_Dictionary<object__int>__set_Item
                (__this_00,(Il2CppObject *)item,(int32_t)aSStackX_8[0],
                 _Method_System_Collections_Generic_Dictionary<ISeeminglyEdibleItem__int>_set_Item__
                );
      if (this->_isWaitingForConsumingFullFood == false) {
        return;
      }
      if (item != (World_Items_ISeeminglyEdibleItem_o *)0x0) {
        iVar5 = FUN_180003600(1,World_Items_ISeeminglyEdibleItem_TypeInfo,item);
        if (iVar5 != 2) {
          return;
        }
        cVar4 = FUN_180003600(7,World_Items_ISeeminglyEdibleItem_TypeInfo,item);
        if (cVar4 == '\0') {
          return;
        }
        if ((int)aSStackX_8[0] < 3) {
          return;
        }
        __this_01 = this->super.super._eventBinder;
        if (__this_01 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__UnBind(__this_01);
          pSVar1 = this->_numBitesTakenFromFood;
          if (pSVar1 != (System_Collections_Generic_Dictionary_ISeeminglyEdibleItem__int__o *)0x0) {
            System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                       _Method_System_Collections_Generic_Dictionary<ISeeminglyEdibleItem__int>_Clear__
                      );
            __this_02 = this->super.super._tutorialTextOnMapTerrain;
            if (__this_02 != (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)0x0) {
              Tutorial_Gameplay_TutorialTextOnMapTerrain__MarkComplete(__this_02);
              pTVar3 = (Tutorial_ATutorialStep_OnFinishedCountdownDelegate_o *)
                       func_0x00018044fd60(
                                          Tutorial_ATutorialStep_OnFinishedCountdownDelegate_TypeInfo
                                          );
              Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
              this->super.super._onFinishedCountdown = pTVar3;
              func_0x00018044ee10(&this->super.super._onFinishedCountdown,pTVar3);
              this->super.super._timeRemainingToRunCompletionMethod = 2.0;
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


// RVA 0x7c1a70


void Tutorial_Gameplay_EatTutorialStep__ShowContinueEatingVisuals
               (Tutorial_Gameplay_EatTutorialStep_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  Tutorial_Gameplay_TutorialTextOnMapTerrain_o *__this_00;
  World_Characters_PlayerCharacter_o *__this_01;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Transform_o *target;
  System_Action_o *listener;
  
  if (cRam0000000184bdf01c == '\0') {
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_Tutorial_Gameplay_EatTutorialStep_OnPlayerEvolutionStarted__);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<int__PlayerCharacter__EEvolutionApplyMode>__
                 );
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bdf01c = '\x01';
  }
  bVar3 = World_Characters_PlayerCharacter__get_IsSpawned();
  if (!bVar3) {
    return;
  }
  pHVar1 = this->super.super._eventBinder;
  if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar1);
    __this_00 = this->super.super._tutorialTextOnMapTerrain;
    __this_01 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if ((__this_01 != (World_Characters_PlayerCharacter_o *)0x0) &&
       (target = MoreMountains_TopDownEngine_TopDownMonoBehaviour__get_Transform
                           ((MoreMountains_TopDownEngine_TopDownMonoBehaviour_o *)__this_01),
       __this_00 != (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)0x0)) {
      Tutorial_Gameplay_TutorialTextOnMapTerrain__Initialize
                (__this_00,0x22,target,true,true);
      pHVar1 = this->super.super._eventBinder;
      if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_WorldEvents_TypeInfo);
      }
      source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
               World_WorldEvents_TypeInfo->static_fields->PlayerEvolutionStarted;
      listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind<int>
                  (pHVar1,source,listener,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<int__PlayerCharacter__EEvolutionApplyMode>__
                  );
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7c18a0


void Tutorial_Gameplay_EatTutorialStep__OnPlayerEvolutionStarted
               (Tutorial_Gameplay_EatTutorialStep_o *__this,MethodInfo *method)

{
  char cVar1;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_int__PlayerCharacter__EEvolutionApplyMode__o *source;
  Tutorial_Gameplay_TutorialTextOnMapTerrain_o *__this_01;
  code *pcVar2;
  longlong lVar3;
  bool bVar4;
  char cVar5;
  System_Action_o *listener;
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate_o *pTVar6;
  undefined *puVar7;
  
  if (cRam0000000184bdf01d == '\0') {
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_Tutorial_Gameplay_EatTutorialStep_OnPlayerEvolutionStarted__);
    il2cpp_init_metadata(&Method_Tutorial_Gameplay_EatTutorialStep_ShowEvolutionChosenInfo__);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_UnBind<int__PlayerCharacter__EEvolutionApplyMode>__
                 );
    il2cpp_init_metadata(&Tutorial_ATutorialStep_OnFinishedCountdownDelegate_TypeInfo);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bdf01d = '\x01';
  }
  bVar4 = World_Characters_PlayerCharacter__get_IsSpawned();
  if (!bVar4) {
    return;
  }
  __this_00 = this->super.super._eventBinder;
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  source = World_WorldEvents_TypeInfo->static_fields->PlayerEvolutionStarted;
  listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind<int__object__Int32Enum>
              (__this_00,(Helpers_Events_Event_T0__T1__T2__o *)source,listener,
               _Method_Helpers_Events_EventBinder_UnBind<int__PlayerCharacter__EEvolutionApplyMode>__
              );
    __this_01 = this->super.super._tutorialTextOnMapTerrain;
    if (__this_01 != (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)0x0) {
      Tutorial_Gameplay_TutorialTextOnMapTerrain__MarkComplete(__this_01);
      pTVar6 = (Tutorial_ATutorialStep_OnFinishedCountdownDelegate_o *)
               func_0x00018044fd60(Tutorial_ATutorialStep_OnFinishedCountdownDelegate_TypeInfo);
      lVar3 = _Method_Tutorial_Gameplay_EatTutorialStep_ShowEvolutionChosenInfo__;
      (pTVar6->fields).super.super.method_ptr =
           *(intptr_t *)(_Method_Tutorial_Gameplay_EatTutorialStep_ShowEvolutionChosenInfo__ + 8);
      (pTVar6->fields).super.super.method = lVar3;
      (pTVar6->fields).super.super.m_target = (Il2CppObject *)__this;
      func_0x00018044ee10(&(pTVar6->fields).super.super.m_target,__this);
      cVar1 = *(char *)(lVar3 + 0x52);
      (pTVar6->fields).super.super.method_code = (intptr_t)pTVar6;
      cVar5 = FUN_18044ee40(lVar3);
      if ((cVar5 == '\0') || (cVar1 != '\0')) {
        (pTVar6->fields).super.super.method_code = (intptr_t)(pTVar6->fields).super.super.m_target;
        puVar7 = (undefined *)(pTVar6->fields).super.super.method_ptr;
      }
      else {
        puVar7 = &UNK_180001fe0;
      }
      (pTVar6->fields).super.super.invoke_impl = (intptr_t)puVar7;
      (pTVar6->fields).super.super.extra_arg = (intptr_t)FUN_180001f80;
      this->super.super._onFinishedCountdown = pTVar6;
      func_0x00018044ee10(&this->super.super._onFinishedCountdown,pTVar6);
      this->super.super._timeRemainingToRunCompletionMethod = 2.0;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7c1d30


void Tutorial_Gameplay_EatTutorialStep__ShowEvolutionChosenInfo
               (Tutorial_Gameplay_EatTutorialStep_o *__this,MethodInfo *method)

{
  char cVar1;
  World_Characters_PlayerCharacter_o *__this_00;
  Tutorial_Gameplay_TutorialTextOnMapTerrain_o *pTVar2;
  MoreMountains_Feedbacks_MMF_Player_o *pMVar3;
  code *pcVar4;
  longlong lVar5;
  bool bVar6;
  char cVar7;
  UnityEngine_Transform_o *target;
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate_o *pTVar8;
  undefined *puVar9;
  
  bVar6 = World_Characters_PlayerCharacter__get_IsSpawned();
  if (!bVar6) {
    return;
  }
  __this_00 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (__this_00 != (World_Characters_PlayerCharacter_o *)0x0) {
    pTVar2 = this->super.super._tutorialTextOnMapTerrain;
    target = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this_00);
    if (pTVar2 != (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)0x0) {
      Tutorial_Gameplay_TutorialTextOnMapTerrain__Initialize
                (pTVar2,0x25,target,false,true);
      pTVar2 = this->super.super._tutorialTextOnMapTerrain;
      if ((pTVar2 != (Tutorial_Gameplay_TutorialTextOnMapTerrain_o *)0x0) &&
         (pMVar3 = (pTVar2->fields)._onRemindToFinishFeedback,
         pMVar3 != (MoreMountains_Feedbacks_MMF_Player_o *)0x0)) {
        (*(pMVar3->klass->vtable)._33_StopFeedbacks.methodPtr)
                  (pMVar3,(pMVar3->klass->vtable)._33_StopFeedbacks.method);
        (pTVar2->fields)._canRemindPlayerToFinish = false;
        pTVar8 = (Tutorial_ATutorialStep_OnFinishedCountdownDelegate_o *)
                 func_0x00018044fd60(Tutorial_ATutorialStep_OnFinishedCountdownDelegate_TypeInfo);
        lVar5 = _Method_Tutorial_Gameplay_EatTutorialStep_FadeOut__;
        (pTVar8->fields).super.super.method_ptr =
             *(intptr_t *)(_Method_Tutorial_Gameplay_EatTutorialStep_FadeOut__ + 8);
        (pTVar8->fields).super.super.method = lVar5;
        (pTVar8->fields).super.super.m_target = (Il2CppObject *)__this;
        func_0x00018044ee10(&(pTVar8->fields).super.super.m_target,__this);
        cVar1 = *(char *)(lVar5 + 0x52);
        (pTVar8->fields).super.super.method_code = (intptr_t)pTVar8;
        cVar7 = FUN_18044ee40(lVar5);
        if ((cVar7 == '\0') || (cVar1 != '\0')) {
          (pTVar8->fields).super.super.method_code = (intptr_t)(pTVar8->fields).super.super.m_target
          ;
          puVar9 = (undefined *)(pTVar8->fields).super.super.method_ptr;
        }
        else {
          puVar9 = &UNK_180001fe0;
        }
        (pTVar8->fields).super.super.invoke_impl = (intptr_t)puVar9;
        (pTVar8->fields).super.super.extra_arg = (intptr_t)FUN_180001f80;
        this->super.super._onFinishedCountdown = pTVar8;
        func_0x00018044ee10(&this->super.super._onFinishedCountdown,pTVar8);
        this->super.super._timeRemainingToRunCompletionMethod = 7.0;
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7c2070


void Tutorial_Gameplay_EatTutorialStep___ctor
               (Tutorial_Gameplay_EatTutorialStep_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_ISeeminglyEdibleItem__int__o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  
  __this_00 = (System_Collections_Generic_Dictionary_ISeeminglyEdibleItem__int__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_Dictionary<ISeeminglyEdibleItem__int>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
             _Method_System_Collections_Generic_Dictionary<ISeeminglyEdibleItem__int>__ctor__);
  this->_numBitesTakenFromFood = __this_00;
  func_0x00018044ee10(&this->_numBitesTakenFromFood);
  __this_01 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_01);
  this->super.super._eventBinder = __this_01;
  func_0x00018044ee10(&this->super.super._eventBinder,__this_01);
  return;
}


