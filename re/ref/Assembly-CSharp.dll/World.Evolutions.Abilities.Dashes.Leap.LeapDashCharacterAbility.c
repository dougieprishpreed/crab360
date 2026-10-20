// RVA 0x68f2f0


void World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility__Start
               (World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility_o *__this,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar1;
  int32_t iVar2;
  UnityEngine_GameObject_o *gameObject;
  WaterShader_WaterLevelController_o *pWVar3;
  longlong lVar4;
  System_Action_o *listener;
  
  if (cRam0000000184bde401 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<uint>__);
    il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility_OnBlockingBrambleCreated__
                 );
    il2cpp_init_metadata(&World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility_TypeInfo);
    il2cpp_init_metadata(&Method_NonAllocExtensions_GetComponentInChildrenNonAlloc<WaterLevelController>__)
    ;
    il2cpp_init_metadata(&Str_Above);
    cRam0000000184bde401 = '\x01';
  }
  World_Stats_StatValueTypes_AStatValue<int>__get_Value
            ((MoreMountains_InventoryEngine_Inventory_o *)__this);
  iVar2 = UnityEngine_SortingLayer__NameToID(_Str_Above);
  World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility_TypeInfo->static_fields->
  ABOVE_LAYER_INDEX = iVar2;
  if (this->super._StatCharacter_k__BackingField !=
      (World_Characters_IStatCharacter_o *)0x0) {
    gameObject = (UnityEngine_GameObject_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo);
    pWVar3 = (WaterShader_WaterLevelController_o *)
             NonAllocExtensions__GetComponentInChildrenNonAlloc<object>
                       (gameObject,true,
                        _Method_NonAllocExtensions_GetComponentInChildrenNonAlloc<WaterLevelController>__
                       );
    this->_waterLevelController = pWVar3;
    func_0x00018044ee10(&this->_waterLevelController,pWVar3);
    __this_00 = this->_eventBinder;
    lVar4 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
    if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
      lVar4 = FUN_18044d630(lVar4);
    }
    if (**(longlong **)(lVar4 + 0xb8) != 0) {
      source = *(Helpers_Events_Event_T0__T1__T2__T3__o **)(**(longlong **)(lVar4 + 0xb8) + 0x298);
      listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind<int>
                  (__this_00,source,listener,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<uint>__);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x68ee50


void World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility__OnDestroy
               (World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility_o *__this,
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
  this->_waterLevelController = (WaterShader_WaterLevelController_o *)0x0;
  func_0x00018044ee10(&this->_waterLevelController);
  pHVar2 = this->_specializationEventBinder;
  if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar2);
    pHVar2 = this->_eventBinder;
    if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
      if (DAT_184bdf181 == '\0') {
        il2cpp_init_metadata(&
                      Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_Clear__
                     );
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
          if ((pSVar3 == (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0)
             || (pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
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
            System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length,(MethodInfo *)0x0
                               );
          }
          return;
        }
      }
LAB_1807d9f9c:
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x68f250


void World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility__SetData
               (World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility_o *__this,
               float dashDistance,float dashSpeed,UnityEngine_AnimationCurve_o *heavyDamageCurve,
               float damageMultiplier,float forceToPushEnemy,
               UnityEngine_AnimationCurve_o *distanceMultiplierCurve,float bounceWindow,
               MethodInfo *method)

{
  MoreMountains_Tools_MMCooldown_o *pMVar1;
  code *pcVar2;
  
  this->_dashDistance = dashDistance;
  this->_distanceToTravelToLandingPointPerSecond = dashSpeed;
  this->_heavyDamageMultiplierCurve = heavyDamageCurve;
  func_0x00018044ee10(&this->_heavyDamageMultiplierCurve,heavyDamageCurve);
  this->_damageMultiplier = damageMultiplier;
  this->_forceToPushEnemy = forceToPushEnemy;
  this->_distanceMultiplierCurve = distanceMultiplierCurve;
  func_0x00018044ee10(&this->_distanceMultiplierCurve);
  pMVar1 = this->super._cooldown;
  this->_bounceWindow = bounceWindow;
  if (pMVar1 != (MoreMountains_Tools_MMCooldown_o *)0x0) {
    (pMVar1->fields).RefillDuration = this->_recoveryDuration;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x68f7c0


void World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility__Update
               (World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  float *pfVar2;
  int iVar3;
  int32_t length;
  MoreMountains_Tools_MMCooldown_o *pMVar4;
  Helpers_Events_BaseEvent_o *__this_00;
  System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *__this_01;
  System_Collections_Generic_List_KeyValuePair_object__int___o *pSVar5;
  code *pcVar6;
  longlong lVar7;
  int index;
  float fVar8;
  UnityEngine_Rendering_DebugUI_Foldout_ContextMenuItem_o UStack_20;
  
  if (((this->super._SpecializationAbilityId_k__BackingField == 0xb) &&
      (this->_jumpCount == 1)) &&
     (fVar8 = UnityEngine_Time__get_time(),
     pfVar2 = &this->_bounceWindowEndTime, *pfVar2 <= fVar8 && fVar8 != *pfVar2)) {
    pMVar4 = this->super._cooldown;
    if (pMVar4 != (MoreMountains_Tools_MMCooldown_o *)0x0) {
      if ((pMVar4->fields).CooldownState == 1) {
        return;
      }
      (pMVar4->fields).ConsumptionDuration = 0.0001;
      pMVar4 = this->super._cooldown;
      if (pMVar4 != (MoreMountains_Tools_MMCooldown_o *)0x0) {
        (pMVar4->fields).RefillDuration = this->_recoveryDuration;
        pMVar4 = this->super._cooldown;
        this->_jumpCount = 0;
        if (((pMVar4 != (MoreMountains_Tools_MMCooldown_o *)0x0) &&
            ((*(pMVar4->klass->vtable)._5_Start.methodPtr)
                       (pMVar4,(pMVar4->klass->vtable)._5_Start.method),
            this->super._StatCharacter_k__BackingField !=
            (World_Characters_IStatCharacter_o *)0x0)) && (lVar7 = FUN_180003600(5), lVar7 != 0)) {
          __this_00 = *(Helpers_Events_BaseEvent_o **)(lVar7 + 0x130);
          if (__this_00 == (Helpers_Events_BaseEvent_o *)0x0) {
            return;
          }
          if (DAT_184bdf179 == '\0') {
            il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
            il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<object__int>_get_Key__);
            il2cpp_init_metadata(&Method_System_Collections_Generic_List<KeyValuePair<object__int>>_Clear__
                         );
            il2cpp_init_metadata(&
                          Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Count__
                         );
            il2cpp_init_metadata(&
                          Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__
                         );
            il2cpp_init_metadata(&Str__BaseEvent__Tried_invoking_the_same_event_while_it_was_alrea);
            DAT_184bdf179 = '\x01';
          }
          if ((__this_00->fields).m_IsInvoking == false) {
            (__this_00->fields).m_IsInvoking = true;
            if ((__this_00->fields).m_AreListenersDirty != false) {
              Helpers_Events_BaseEvent__UpdateCachedListeners(__this_00);
            }
            if ((__this_00->fields).m_CachedListeners !=
                (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) {
              iVar3 = (((__this_00->fields).m_CachedListeners)->fields)._size;
              for (index = 0; index < iVar3; index = index + 1) {
                __this_01 = (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)
                            (__this_00->fields).m_CachedListeners;
                if (__this_01 ==
                    (System_Collections_Generic_List_DebugUI_Foldout_ContextMenuItem__o *)0x0) {
                  FUN_18044fdc0();
                  FUN_18044bb50();
                  pcVar6 = (code *)swi(3);
                  (*pcVar6)();
                  return;
                }
                System_Collections_Generic_List<DataPoint<object>>__get_Item
                          (&UStack_20,__this_01,index,
                           _Method_System_Collections_Generic_List<KeyValuePair<object__int>>_get_Item__
                          );
                (*(code *)__this_00->klass[1]._1.image)
                          (__this_00,UStack_20.fields.displayName,__this_00->klass[1]._1.gc_desc);
              }
              if (((__this_00->fields).m_SingleCallListeners !=
                   (System_Collections_Generic_List_KeyValuePair_object__int___o *)0x0) &&
                 (pSVar5 = (__this_00->fields).m_SingleCallListeners, 0 < (pSVar5->fields)._size)) {
                piVar1 = &(pSVar5->fields)._version;
                *piVar1 = *piVar1 + 1;
                length = (pSVar5->fields)._size;
                (pSVar5->fields)._size = 0;
                if (0 < length) {
                  System_Array__Clear((System_Array_o *)(pSVar5->fields)._items,0,length);
                }
                (__this_00->fields).m_AreListenersDirty = true;
              }
            }
            if ((__this_00->fields).m_AreListenersDirty != false) {
              Helpers_Events_BaseEvent__UpdateCachedListeners(__this_00);
            }
            (__this_00->fields).m_IsInvoking = false;
          }
          else {
            UnityEngine_Debug__LogWarning
                      (_Str__BaseEvent__Tried_invoking_the_same_event_while_it_was_alrea);
          }
          return;
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
  return;
}


// RVA 0x68e420


void World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility__FixedUpdate
               (World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility_o *__this,
               MethodInfo *method)

{
  UnityEngine_SpriteRenderer_o *pUVar1;
  UnityEngine_Quaternion_StaticFields *pUVar2;
  MoreMountains_TopDownEngine_Character_o *pMVar3;
  General_DynamicBezierCurve_o *pGVar4;
  BezierSolution_BezierSpline_o *__this_00;
  code *pcVar5;
  UnityEngine_Vector2_Fields ownerPos;
  UnityEngine_Vector2_Fields UVar6;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Vector2_Fields *pUVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 uStackX_8;
  UnityEngine_Vector2_Fields UStack_78;
  float fStack_70;
  UnityEngine_Quaternion_Fields aUStack_68 [6];
  
  if (this->_dashInProgress == false) {
    return;
  }
  fVar13 = this->_progressPerSecond;
  fVar10 = UnityEngine_Time__get_deltaTime();
  fVar13 = fVar10 * fVar13 + this->_currentTotalProgress;
  this->_currentTotalProgress = fVar13;
  if (fVar13 < 0.0) {
    fVar13 = 0.0;
  }
  else if (1.0 < fVar13) {
    fVar13 = 1.0;
  }
  pUVar1 = this->_shadowSpriteRenderer;
  if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
    pUVar7 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)pUVar1);
    if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
      pUVar2 = UnityEngine_Quaternion_TypeInfo->static_fields;
      aUStack_68[0].x = (pUVar2->identityQuaternion).fields.x;
      aUStack_68[0].y = (pUVar2->identityQuaternion).fields.y;
      aUStack_68[0].z = (pUVar2->identityQuaternion).fields.z;
      aUStack_68[0].w = (pUVar2->identityQuaternion).fields.w;
      UnityEngine_Transform__set_rotation
                (pUVar7,(UnityEngine_Quaternion_o *)aUStack_68);
      pUVar1 = this->_shadowSpriteRenderer;
      if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
        pUVar7 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)pUVar1);
        fVar10 = this->_ownerStartingPosition.fields.x;
        fVar11 = this->_ownerStartingPosition.fields.y;
        fVar12 = 0.0;
        if ((0.0 <= fVar13) && (fVar12 = fVar13, 1.0 < fVar13)) {
          fVar12 = 1.0;
        }
        if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
          UStack_78.y = (this->_landingPosition.fields.y - fVar11) * fVar12 + fVar11;
          UStack_78.x = (this->_landingPosition.fields.x - fVar10) * fVar12 + fVar10;
          fStack_70 = 0.0;
          UnityEngine_Transform__set_position
                    (pUVar7,(UnityEngine_Vector3_o *)&UStack_78);
          pMVar3 = this->super.super._character;
          if (pMVar3 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
            pUVar7 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)pMVar3);
            pGVar4 = this->_splineInstance;
            if (((pGVar4 != (General_DynamicBezierCurve_o *)0x0) &&
                (__this_00 = (pGVar4->fields)._spline,
                __this_00 != (BezierSolution_BezierSpline_o *)0x0)) &&
               (pUVar8 = (UnityEngine_Vector2_Fields *)
                         BezierSolution_BezierSpline__GetPoint
                                   ((UnityEngine_Vector3_o *)aUStack_68,__this_00,fVar13), pUVar7 != (UnityEngine_Transform_o *)0x0)) {
              UStack_78 = *pUVar8;
              fStack_70 = pUVar8[1].x;
              UnityEngine_Transform__set_position
                        (pUVar7,(UnityEngine_Vector3_o *)&UStack_78);
              if (((this->_hasAdjustedJump == false) &&
                  (this->_chargeState == 2)) &&
                 ((this->_currentTotalProgress <=
                   this->_normalizedControlPointProgress &&
                  (this->_minProgressNeededToEarlyTerminateLeap <=
                   this->_currentTotalProgress)))) {
                pMVar3 = this->super.super._character;
                this->_hasAdjustedJump = true;
                if ((pMVar3 == (MoreMountains_TopDownEngine_Character_o *)0x0) ||
                   (pUVar7 = UnityEngine_Component__get_transform
                                       ((UnityEngine_Component_o *)pMVar3),
                   pUVar7 == (UnityEngine_Transform_o *)0x0)) goto DAT_18068e8c0;
                pUVar8 = (UnityEngine_Vector2_Fields *)
                         UnityEngine_Transform__get_position
                                   ((UnityEngine_Vector3_o *)aUStack_68,pUVar7);
                UVar6 = *pUVar8;
                ownerPos = *pUVar8;
                fVar13 = (float)FUN_1805a3020(this->_controlPosition.fields,
                                              this->_ownerStartingPosition.fields);
                fVar10 = (float)FUN_1805a3020(UVar6,this->_ownerStartingPosition.fields);
                fVar11 = (float)FUN_1805a3020(this->_landingPosition.fields,
                                              this->_ownerStartingPosition.fields);
                fVar11 = fVar11 * (fVar10 / fVar13);
                uStackX_8 = CONCAT44(this->_landingPosition.fields.y -
                                     this->_ownerStartingPosition.fields.y,
                                     this->_landingPosition.fields.x -
                                     this->_ownerStartingPosition.fields.x);
                uVar9 = FUN_1805f2170(&uStackX_8,0);
                uStackX_8._4_4_ = (float)((ulonglong)uVar9 >> 0x20);
                this->_landingPosition.fields.x =
                     (float)uVar9 * fVar11 + this->_ownerStartingPosition.fields.x;
                this->_landingPosition.fields.y =
                     uStackX_8._4_4_ * fVar11 + this->_ownerStartingPosition.fields.y;
                uStackX_8 = uVar9;
                World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility__AdjustLandingParameters
                          (__this,(UnityEngine_Vector2_o)ownerPos);
              }
              if (this->_currentTotalProgress < 1.0) {
                return;
              }
              pUVar1 = this->_shadowSpriteRenderer;
              if ((pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) &&
                 (pUVar7 = UnityEngine_Component__get_transform
                                     ((UnityEngine_Component_o *)pUVar1),
                 pUVar7 != (UnityEngine_Transform_o *)0x0)) {
                UStack_78 = this->_landingPosition.fields;
                fStack_70 = 0.0;
                UnityEngine_Transform__set_position
                          (pUVar7,(UnityEngine_Vector3_o *)&UStack_78);
                pMVar3 = this->super.super._character;
                if ((pMVar3 != (MoreMountains_TopDownEngine_Character_o *)0x0) &&
                   (pUVar7 = UnityEngine_Component__get_transform
                                       ((UnityEngine_Component_o *)pMVar3),
                   pUVar7 != (UnityEngine_Transform_o *)0x0)) {
                  UStack_78 = this->_landingPosition.fields;
                  fStack_70 = 0.0;
                  UnityEngine_Transform__set_position
                            (pUVar7,(UnityEngine_Vector3_o *)&UStack_78);
                  World_Evolutions_Abilities_Dashes_ADashCharacterAbility__StopDash
                            ((World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *)__this);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
DAT_18068e8c0:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x68cf30


void World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility__AdjustLandingParameters
               (World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility_o *__this,
               UnityEngine_Vector2_o ownerPos,MethodInfo *method)

{
  General_DynamicBezierCurve_o *pGVar1;
  BezierSolution_BezierSpline_o *pBVar2;
  code *pcVar3;
  BezierSolution_BezierPoint_o *pBVar4;
  float fVar5;
  float fStackX_c;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  fStackX_c = ownerPos.fields.y;
  this->_controlPosition.fields.y = fStackX_c;
  this->_controlPosition.fields.x = ownerPos.fields.x;
  pGVar1 = this->_splineInstance;
  if ((pGVar1 != (General_DynamicBezierCurve_o *)0x0) &&
     (pBVar2 = (pGVar1->fields)._spline, pBVar2 != (BezierSolution_BezierSpline_o *)0x0)) {
    pBVar4 = BezierSolution_BezierSpline__get_Item(pBVar2,1);
    if (pBVar4 != (BezierSolution_BezierPoint_o *)0x0) {
      UStack_28.fields.x = this->_controlPosition.fields.x;
      UStack_28.fields.y = this->_controlPosition.fields.y;
      UStack_28.fields.z = 0.0;
      BezierSolution_BezierPoint__set_position(pBVar4,&UStack_28);
      pGVar1 = this->_splineInstance;
      if ((pGVar1 != (General_DynamicBezierCurve_o *)0x0) &&
         (pBVar2 = (pGVar1->fields)._spline, pBVar2 != (BezierSolution_BezierSpline_o *)0x0)) {
        pBVar4 = BezierSolution_BezierSpline__get_Item(pBVar2,2);
        if (pBVar4 != (BezierSolution_BezierPoint_o *)0x0) {
          UStack_28.fields.x = this->_landingPosition.fields.x;
          UStack_28.fields.y = this->_landingPosition.fields.y;
          UStack_28.fields.z = 0.0;
          BezierSolution_BezierPoint__set_position(pBVar4,&UStack_28);
          pGVar1 = this->_splineInstance;
          if ((pGVar1 != (General_DynamicBezierCurve_o *)0x0) &&
             (pBVar2 = (pGVar1->fields)._spline, pBVar2 != (BezierSolution_BezierSpline_o *)0x0)) {
            BezierSolution_BezierSpline__AutoConstructSpline(pBVar2);
            pGVar1 = this->_splineInstance;
            if ((pGVar1 != (General_DynamicBezierCurve_o *)0x0) &&
               (pBVar2 = (pGVar1->fields)._spline, pBVar2 != (BezierSolution_BezierSpline_o *)0x0))
            {
              fVar5 = BezierSolution_BezierSpline__get_length(pBVar2);
              pGVar1 = this->_splineInstance;
              this->_progressPerSecond =
                   1.0 / (fVar5 / this->_distanceToTravelToLandingPointPerSecond);
              if ((pGVar1 != (General_DynamicBezierCurve_o *)0x0) &&
                 (pBVar2 = (pGVar1->fields)._spline, pBVar2 != (BezierSolution_BezierSpline_o *)0x0)
                 ) {
                UStack_28.fields.x = this->_controlPosition.fields.x;
                UStack_28.fields.y = this->_controlPosition.fields.y;
                UStack_28.fields.z = 0.0;
                BezierSolution_BezierSpline__FindNearestPointTo
                          (&UStack_18,pBVar2,&UStack_28,&this->_currentTotalProgress,
                           100.0,7,0.025);
                return;
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x68d620


void World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility__DashInputReleased
               (World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility_o *__this,
               MethodInfo *method)

{
  if (this->_chargeState == 1) {
    this->_chargeState = 2;
  }
  return;
}


// RVA 0x68d970


void World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility__DoStartDash
               (World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility_o *__this,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  int iVar3;
  MoreMountains_TopDownEngine_Character_o *__this_00;
  World_MapGeneration_MapGenerator_o *__this_01;
  MoreMountains_TopDownEngine_TopDownController_o *pMVar4;
  SpawningPoolManager_o *__this_02;
  MoreMountains_Tools_MMCooldown_o *pMVar5;
  BezierSolution_BezierSpline_o *pBVar6;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar7;
  WaterShader_WaterLevelController_o *pWVar8;
  UnityEngine_Rigidbody2D_o *pUVar9;
  UnityEngine_Object_o *x;
  UnityEngine_Rendering_SortingGroup_o *pUVar10;
  World_Characters_EffectArea_o *__this_03;
  code *pcVar11;
  bool bVar12;
  int32_t iVar13;
  longlong lVar14;
  UnityEngine_Transform_o *pUVar15;
  UnityEngine_Vector3_o *pUVar16;
  float *pfVar17;
  World_MapGeneration_GridCellId_o landingCellId;
  General_DynamicBezierCurve_o *pGVar18;
  World_MapGeneration_GridCellId_o cellId;
  BezierSolution_BezierPoint_o *pBVar19;
  float fVar20;
  float fVar21;
  UnityEngine_Vector2_Fields UStack_58;
  ulonglong uStack_50;
  UnityEngine_Vector2_Fields UStack_48;
  ulonglong uStack_40;
  
  if (this->_dashInProgress != false) {
    return;
  }
  this->_hasAdjustedJump = false;
  lVar14 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
    lVar14 = FUN_18044d630(lVar14);
  }
  lVar14 = *(longlong *)(*(longlong *)(lVar14 + 0xc0) + 0x10);
  if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
    lVar14 = FUN_18044d630(lVar14);
  }
  __this_00 = this->super.super._character;
  if (__this_00 == (MoreMountains_TopDownEngine_Character_o *)0x0) {
code_r0x00018068e168:
    /*NullRef*/ THROW();
    return;
  }
  __this_01 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar14 + 0xb8);
  pUVar15 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this_00);
  if (pUVar15 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018068e168;
  pUVar16 = UnityEngine_Transform__get_position
                      ((UnityEngine_Vector3_o *)&UStack_58,pUVar15);
  fVar21 = (pUVar16->fields).x;
  this->_ownerStartingPosition.fields.y = (pUVar16->fields).y;
  this->_ownerStartingPosition.fields.x = fVar21;
  pUVar15 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this);
  if (pUVar15 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018068e168;
  pUVar16 = UnityEngine_Transform__get_position
                      ((UnityEngine_Vector3_o *)&UStack_58,pUVar15);
  pMVar4 = this->super.super._controller;
  if (pMVar4 == (MoreMountains_TopDownEngine_TopDownController_o *)0x0) goto code_r0x00018068e168;
  fVar21 = (pUVar16->fields).x;
  fVar20 = (pUVar16->fields).y;
  pfVar17 = (float *)FUN_18063e580(&UStack_58,&(pMVar4->fields).CurrentDirection);
  fVar1 = this->_dashDistance;
  fVar20 = fVar1 * pfVar17[1] + fVar20;
  fVar21 = fVar1 * *pfVar17 + fVar21;
  this->_landingPosition.fields.x = fVar21;
  this->_landingPosition.fields.y = fVar20;
  if (__this_01 == (World_MapGeneration_MapGenerator_o *)0x0) goto code_r0x00018068e168;
  UStack_58.y = fVar20;
  UStack_58.x = fVar21;
  uStack_50 = uStack_50 & 0xffffffff00000000;
  landingCellId =
       World_MapGeneration_MapGenerator__GetGridCellIdFromWorldPos
                 (__this_01,(UnityEngine_Vector3_o *)&UStack_58);
  lVar14 = *(longlong *)(_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20)
  ;
  if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
    lVar14 = FUN_18044d630(lVar14);
  }
  lVar14 = *(longlong *)(*(longlong *)(lVar14 + 0xc0) + 0x10);
  if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
    lVar14 = FUN_18044d630(lVar14);
  }
  pGVar18 = this->_splinePrefab;
  __this_02 = (SpawningPoolManager_o *)**(undefined8 **)(lVar14 + 0xb8);
  UStack_58 = this->_ownerStartingPosition.fields;
  uStack_50 = uStack_50 & 0xffffffff00000000;
  UStack_48.x = 0.0;
  UStack_48.y = 0.0;
  uStack_40 = 0;
  System_Nullable<DropletAttackMoment_Aquaconda>___ctor
            ((System_Nullable_Vector3__o *)&UStack_48,(UnityEngine_Vector3_o *)&UStack_58,
             _Method_System_Nullable<Vector3>__ctor__);
  if (__this_02 == (SpawningPoolManager_o *)0x0) goto code_r0x00018068e168;
  UStack_58 = UStack_48;
  uStack_50 = uStack_40;
  pGVar18 = (General_DynamicBezierCurve_o *)
            SpawningPoolManager__GetInstance<object>
                      (__this_02,(Il2CppObject *)pGVar18,(UnityEngine_Transform_o *)0x0,
                       (System_Nullable_Vector3__o *)&UStack_58,
                       _Method_SpawningPoolManager_GetInstance<DynamicBezierCurve>__);
  this->_splineInstance = pGVar18;
  func_0x00018044ee10(&this->_splineInstance);
  bVar12 = World_MapGeneration_MapGenerator__get_IsBlockingBrambleInPlay
                     (__this_01);
  if (bVar12) {
    UStack_58 = this->_ownerStartingPosition.fields;
    uStack_50 = uStack_50 & 0xffffffff00000000;
    cellId = World_MapGeneration_MapGenerator__GetGridCellIdFromWorldPos
                       (__this_01,(UnityEngine_Vector3_o *)&UStack_58);
    bVar12 = World_MapGeneration_MapGenerator__IsGridCellInBlockingBrambleArea
                       (__this_01,cellId);
    if ((bVar12) &&
       (bVar12 = World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility__TryFindLandingPositionWithinBramble
                           (__this,__this_01,landingCellId), !bVar12)) {
      pMVar5 = this->super._cooldown;
      if (pMVar5 != (MoreMountains_Tools_MMCooldown_o *)0x0) {
        (pMVar5->fields).CooldownState = 0;
        World_Evolutions_Abilities_Dashes_ADashCharacterAbility__StopDash
                  ((World_Evolutions_Abilities_Dashes_ADashCharacterAbility_o *)__this);
        return;
      }
      goto code_r0x00018068e16e;
    }
  }
  fVar21 = this->_splineXPercentageLandingPoint;
  fVar20 = this->_ownerStartingPosition.fields.x;
  if (fVar21 < 0.0) {
    fVar21 = 0.0;
  }
  else if (1.0 < fVar21) {
    fVar21 = 1.0;
  }
  fVar1 = this->_ownerStartingPosition.fields.y;
  pfVar17 = &this->_landingPosition.fields.y;
  lVar14 = 0x1cc;
  if (*pfVar17 <= fVar1 && fVar1 != *pfVar17) {
    lVar14 = 0x1c4;
  }
  fVar1 = this->_splineYVerticalOffsetFromLandingPoint;
  fVar2 = *(float *)((longlong)&__this->klass + lVar14);
  pGVar18 = this->_splineInstance;
  this->_controlPosition.fields.x =
       (this->_landingPosition.fields.x - fVar20) * fVar21 + fVar20;
  this->_controlPosition.fields.y = fVar1 + fVar2;
  if (((pGVar18 != (General_DynamicBezierCurve_o *)0x0) &&
      (pBVar6 = (pGVar18->fields)._spline, pBVar6 != (BezierSolution_BezierSpline_o *)0x0)) &&
     (pBVar19 = BezierSolution_BezierSpline__get_Item(pBVar6,0),
     pBVar19 != (BezierSolution_BezierPoint_o *)0x0)) {
    UStack_58 = this->_ownerStartingPosition.fields;
    uStack_50 = uStack_50 & 0xffffffff00000000;
    BezierSolution_BezierPoint__set_position
              (pBVar19,(UnityEngine_Vector3_o *)&UStack_58);
    pGVar18 = this->_splineInstance;
    if (((pGVar18 != (General_DynamicBezierCurve_o *)0x0) &&
        (pBVar6 = (pGVar18->fields)._spline, pBVar6 != (BezierSolution_BezierSpline_o *)0x0)) &&
       (pBVar19 = BezierSolution_BezierSpline__get_Item(pBVar6,1),
       pBVar19 != (BezierSolution_BezierPoint_o *)0x0)) {
      UStack_58 = this->_controlPosition.fields;
      uStack_50 = uStack_50 & 0xffffffff00000000;
      BezierSolution_BezierPoint__set_position
                (pBVar19,(UnityEngine_Vector3_o *)&UStack_58);
      pGVar18 = this->_splineInstance;
      if (((pGVar18 != (General_DynamicBezierCurve_o *)0x0) &&
          (pBVar6 = (pGVar18->fields)._spline, pBVar6 != (BezierSolution_BezierSpline_o *)0x0)) &&
         (pBVar19 = BezierSolution_BezierSpline__get_Item(pBVar6,2),
         pBVar19 != (BezierSolution_BezierPoint_o *)0x0)) {
        UStack_58 = this->_landingPosition.fields;
        uStack_50 = uStack_50 & 0xffffffff00000000;
        BezierSolution_BezierPoint__set_position
                  (pBVar19,(UnityEngine_Vector3_o *)&UStack_58);
        pGVar18 = this->_splineInstance;
        if ((pGVar18 != (General_DynamicBezierCurve_o *)0x0) &&
           (pBVar6 = (pGVar18->fields)._spline, pBVar6 != (BezierSolution_BezierSpline_o *)0x0)) {
          BezierSolution_BezierSpline__AutoConstructSpline(pBVar6);
          pGVar18 = this->_splineInstance;
          if ((pGVar18 != (General_DynamicBezierCurve_o *)0x0) &&
             (pBVar6 = (pGVar18->fields)._spline, pBVar6 != (BezierSolution_BezierSpline_o *)0x0)) {
            UStack_58 = this->_controlPosition.fields;
            uStack_50 = uStack_50 & 0xffffffff00000000;
            BezierSolution_BezierSpline__FindNearestPointTo
                      ((UnityEngine_Vector3_o *)&UStack_48,pBVar6,
                       (UnityEngine_Vector3_o *)&UStack_58,
                       &this->_normalizedControlPointProgress,100.0,7,0.025);
            pMVar7 = this->super.super._movement;
            this->_chargeState = 1;
            if (pMVar7 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)
                          0x0) {
              (*(pMVar7->klass->vtable)._12_ChangeState.methodPtr)();
              pWVar8 = this->_waterLevelController;
              this->_dashInProgress = true;
              bVar12 = UnityEngine_Object__op_Inequality
                                 ((UnityEngine_Object_o *)pWVar8,(UnityEngine_Object_o *)0x0);
              if (bVar12) {
                pWVar8 = this->_waterLevelController;
                if (pWVar8 == (WaterShader_WaterLevelController_o *)0x0) goto code_r0x00018068e16e;
                UnityEngine_Behaviour__set_enabled
                          ((UnityEngine_Behaviour_o *)pWVar8,false);
              }
              pUVar9 = this->_ownerRigidbody;
              if (pUVar9 != (UnityEngine_Rigidbody2D_o *)0x0) {
                bVar12 = UnityEngine_Rigidbody2D__get_isKinematic(pUVar9);
                pUVar9 = this->_ownerRigidbody;
                this->_wasKinematic = bVar12;
                if (pUVar9 != (UnityEngine_Rigidbody2D_o *)0x0) {
                  UnityEngine_Rigidbody2D__set_isKinematic(pUVar9,true);
                  x = (UnityEngine_Object_o *)this->_ownerSortingGroup;
                  bVar12 = UnityEngine_Object__op_Inequality
                                     (x,(UnityEngine_Object_o *)0x0);
                  if (bVar12) {
                    pUVar10 = this->_ownerSortingGroup;
                    if (pUVar10 == (UnityEngine_Rendering_SortingGroup_o *)0x0)
                    goto code_r0x00018068e16e;
                    iVar13 = UnityEngine_Rendering_SortingGroup__get_sortingLayerID
                                       (pUVar10);
                    pUVar10 = this->_ownerSortingGroup;
                    this->_ownerSortingLayerIndex = iVar13;
                    if (pUVar10 == (UnityEngine_Rendering_SortingGroup_o *)0x0)
                    goto code_r0x00018068e16e;
                    iVar13 = UnityEngine_Rendering_SortingGroup__get_sortingOrder
                                       (pUVar10);
                    pUVar10 = this->_ownerSortingGroup;
                    this->_ownerSortingLayerOrder = iVar13;
                    if (pUVar10 == (UnityEngine_Rendering_SortingGroup_o *)0x0)
                    goto code_r0x00018068e16e;
                    UnityEngine_Rendering_SortingGroup__set_sortingLayerID
                              (pUVar10,World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility_TypeInfo
                                       ->static_fields->ABOVE_LAYER_INDEX);
                    pUVar10 = this->_ownerSortingGroup;
                    if (pUVar10 == (UnityEngine_Rendering_SortingGroup_o *)0x0)
                    goto code_r0x00018068e16e;
                    UnityEngine_Rendering_SortingGroup__set_sortingOrder
                              (pUVar10,100);
                  }
                  World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility__SetColliderEnabledState
                            (__this,false);
                  pGVar18 = this->_splineInstance;
                  if ((pGVar18 != (General_DynamicBezierCurve_o *)0x0) &&
                     (pBVar6 = (pGVar18->fields)._spline,
                     pBVar6 != (BezierSolution_BezierSpline_o *)0x0)) {
                    fVar21 = BezierSolution_BezierSpline__get_length(pBVar6);
                    pMVar5 = this->super._cooldown;
                    fVar21 = fVar21 / this->_distanceToTravelToLandingPointPerSecond;
                    this->_progressPerSecond = 1.0 / fVar21;
                    if (pMVar5 != (MoreMountains_Tools_MMCooldown_o *)0x0) {
                      (pMVar5->fields).CurrentDurationLeft = fVar21;
                      (pMVar5->fields).ConsumptionDuration = fVar21;
                      pMVar5 = this->super._cooldown;
                      if (pMVar5 != (MoreMountains_Tools_MMCooldown_o *)0x0) {
                        (pMVar5->fields).CooldownState = 1;
                        if (this->super._SpecializationAbilityId_k__BackingField == 10) {
                          __this_03 = this->_effectArea;
                          if (__this_03 == (World_Characters_EffectArea_o *)0x0)
                          goto code_r0x00018068e16e;
                          World_Characters_EffectArea__RegisterUser
                                    (__this_03,(World_Characters_IAreaOfEffectUser_o *)__this);
                        }
                        if (this->super._SpecializationAbilityId_k__BackingField == 0xb)
                        {
                          iVar3 = this->_jumpCount;
                          this->_jumpCount = iVar3 + 1;
                          pMVar5 = this->super._cooldown;
                          if (iVar3 == 0) {
                            fVar20 = 0.001;
                          }
                          else {
                            fVar20 = this->_recoveryDuration;
                          }
                          if (pMVar5 == (MoreMountains_Tools_MMCooldown_o *)0x0)
                          goto code_r0x00018068e16e;
                          (pMVar5->fields).RefillDuration = fVar20;
                          fVar20 = UnityEngine_Time__get_time();
                          this->_bounceWindowEndTime =
                               fVar20 + this->_bounceWindow + fVar21;
                        }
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
    }
  }
code_r0x00018068e16e:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x68ec00


void World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility__OnBlockingBrambleCreated
               (World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility_o *__this,
               MethodInfo *method)

{
  General_DynamicBezierCurve_o *pGVar1;
  BezierSolution_BezierSpline_o *pBVar2;
  World_MapGeneration_MapGenerator_o *__this_00;
  UnityEngine_SpriteRenderer_o *__this_01;
  MoreMountains_TopDownEngine_Character_o *__this_02;
  code *pcVar3;
  bool bVar4;
  BezierSolution_BezierPoint_o *pBVar5;
  longlong lVar6;
  World_MapGeneration_GridCellId_o cellId;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  System_Type_o *arg0;
  Il2CppObject *arg1;
  System_String_o *message;
  float fVar9;
  UnityEngine_Vector2_Fields UStackX_8;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  if (this->_dashInProgress != false) {
    lVar6 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_18044d630(lVar6);
    }
    lVar6 = *(longlong *)(*(longlong *)(lVar6 + 0xc0) + 0x10);
    if ((*(byte *)(lVar6 + 0x135) & 1) == 0) {
      lVar6 = FUN_18044d630(lVar6);
    }
    __this_00 = (World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar6 + 0xb8);
    if (__this_00 == (World_MapGeneration_MapGenerator_o *)0x0) {
DAT_18068ee38:
      /*NullRef*/ THROW();
      return;
    }
    UStack_18.fields.x = this->_landingPosition.fields.x;
    UStack_18.fields.y = this->_landingPosition.fields.y;
    UStack_18.fields.z = 0.0;
    cellId = World_MapGeneration_MapGenerator__GetGridCellIdFromWorldPos
                       (__this_00,&UStack_18);
    bVar4 = World_MapGeneration_MapGenerator__IsGridCellInBlockingBrambleArea
                      (__this_00,cellId);
    if ((!bVar4) ||
       (bVar4 = World_MapGeneration_MapGenerator__IsGridCellOnBlockingBrambleTileWallCell
                          (__this_00,cellId), bVar4)) {
      bVar4 = World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility__TryFindLandingPositionWithinBramble
                        (__this,__this_00,cellId);
      if (bVar4) {
        __this_02 = this->super.super._character;
        if ((__this_02 != (MoreMountains_TopDownEngine_Character_o *)0x0) &&
           (pUVar7 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)__this_02),
           pUVar7 != (UnityEngine_Transform_o *)0x0)) {
          pUVar8 = UnityEngine_Transform__get_position(&UStack_18,pUVar7);
          fVar9 = (pUVar8->fields).x;
          UStackX_8.x = (pUVar8->fields).x;
          UStackX_8.y = (pUVar8->fields).y;
          this->_controlPosition.fields.y = UStackX_8.y;
          this->_controlPosition.fields.x = fVar9;
          pGVar1 = this->_splineInstance;
          if ((pGVar1 != (General_DynamicBezierCurve_o *)0x0) &&
             ((pBVar2 = (pGVar1->fields)._spline, pBVar2 != (BezierSolution_BezierSpline_o *)0x0 &&
              (pBVar5 = BezierSolution_BezierSpline__get_Item(pBVar2,1),
              pBVar5 != (BezierSolution_BezierPoint_o *)0x0)))) {
            UStack_28.fields.x = this->_controlPosition.fields.x;
            UStack_28.fields.y = this->_controlPosition.fields.y;
            UStack_28.fields.z = 0.0;
            BezierSolution_BezierPoint__set_position(pBVar5,&UStack_28);
            pGVar1 = this->_splineInstance;
            if ((pGVar1 != (General_DynamicBezierCurve_o *)0x0) &&
               ((pBVar2 = (pGVar1->fields)._spline, pBVar2 != (BezierSolution_BezierSpline_o *)0x0
                && (pBVar5 = BezierSolution_BezierSpline__get_Item(pBVar2,2),
                   pBVar5 != (BezierSolution_BezierPoint_o *)0x0)))) {
              UStack_28.fields.x = this->_landingPosition.fields.x;
              UStack_28.fields.y = this->_landingPosition.fields.y;
              UStack_28.fields.z = 0.0;
              BezierSolution_BezierPoint__set_position(pBVar5,&UStack_28);
              pGVar1 = this->_splineInstance;
              if ((pGVar1 != (General_DynamicBezierCurve_o *)0x0) &&
                 (pBVar2 = (pGVar1->fields)._spline, pBVar2 != (BezierSolution_BezierSpline_o *)0x0)
                 ) {
                BezierSolution_BezierSpline__AutoConstructSpline(pBVar2);
                pGVar1 = this->_splineInstance;
                if ((pGVar1 != (General_DynamicBezierCurve_o *)0x0) &&
                   (pBVar2 = (pGVar1->fields)._spline,
                   pBVar2 != (BezierSolution_BezierSpline_o *)0x0)) {
                  fVar9 = BezierSolution_BezierSpline__get_length(pBVar2);
                  pGVar1 = this->_splineInstance;
                  this->_progressPerSecond =
                       1.0 / (fVar9 / this->_distanceToTravelToLandingPointPerSecond);
                  if ((pGVar1 != (General_DynamicBezierCurve_o *)0x0) &&
                     (pBVar2 = (pGVar1->fields)._spline,
                     pBVar2 != (BezierSolution_BezierSpline_o *)0x0)) {
                    UStack_28.fields.x = this->_controlPosition.fields.x;
                    UStack_28.fields.y = this->_controlPosition.fields.y;
                    UStack_28.fields.z = 0.0;
                    BezierSolution_BezierSpline__FindNearestPointTo
                              (&UStack_18,pBVar2,&UStack_28,&this->_currentTotalProgress,
                               100.0,7,0.025);
                    return;
                  }
                }
              }
            }
          }
          /*NullRef*/ THROW();
          return;
        }
        goto DAT_18068ee38;
      }
      __this_01 = this->_shadowSpriteRenderer;
      this->_currentTotalProgress = 1.0;
      if ((__this_01 == (UnityEngine_SpriteRenderer_o *)0x0) ||
         (pUVar7 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this_01),
         pUVar7 == (UnityEngine_Transform_o *)0x0)) {
        /*NullRef*/ THROW();
        return;
      }
      pUVar8 = UnityEngine_Transform__get_position(&UStack_18,pUVar7);
      fVar9 = (pUVar8->fields).x;
      this->_landingPosition.fields.y = (pUVar8->fields).y;
      this->_landingPosition.fields.x = fVar9;
      arg0 = System_Object__GetType((Il2CppObject *)__this);
      UStackX_8 = this->_landingPosition.fields;
      arg1 = (Il2CppObject *)func_0x00018044ede0(UnityEngine_Vector2_TypeInfo,&UStackX_8);
      message = System_String__Format
                          (_Str___0___Could_not_find_a_valid_landing_position_when_bramble_s,
                           (Il2CppObject *)arg0,arg1);
      UnityEngine_Debug__LogWarning((Il2CppObject *)message);
    }
  }
  return;
}


// RVA 0x68f4b0


bool World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility__TryFindLandingPositionWithinBramble
               (World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility_o *__this,
               World_MapGeneration_MapGenerator_o *mapGenerator,
               World_MapGeneration_GridCellId_o landingCellId,MethodInfo *method)

{
  code *pcVar1;
  float fVar2;
  bool bVar3;
  undefined1 uVar4;
  double dVar5;
  World_MapGeneration_GridCellId_Fields cellId;
  int iVar6;
  int32_t iVar7;
  double dVar8;
  double dVar9;
  float fVar10;
  float fVar11;
  undefined8 uStackX_10;
  World_MapGeneration_GridCellId_Fields WStackX_18;
  UnityEngine_Vector3_o aUStack_98 [8];
  
  WStackX_18 = landingCellId.fields;
  if (mapGenerator == (World_MapGeneration_MapGenerator_o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar4;
  }
  bVar3 = World_MapGeneration_MapGenerator__IsGridCellInBlockingBrambleArea
                    (mapGenerator,landingCellId);
  if ((bVar3) &&
     (bVar3 = World_MapGeneration_MapGenerator__IsGridCellOnBlockingBrambleTileWallCell
                        (mapGenerator,landingCellId), !bVar3)) {
    return true;
  }
  uStackX_10 = (double)CONCAT44(this->_landingPosition.fields.y -
                                this->_ownerStartingPosition.fields.y,
                                this->_landingPosition.fields.x -
                                this->_ownerStartingPosition.fields.x);
  dVar5 = (double)FUN_1805f2170(&uStackX_10,0);
  fVar10 = this->_dashDistance;
  uStackX_10._4_4_ = (float)((ulonglong)dVar5 >> 0x20);
  fVar2 = uStackX_10._4_4_;
  uStackX_10 = dVar5;
  dVar9 = (double)(fVar10 + fVar10);
  if (dVar9 < 0.0) {
    dVar8 = (double)func_0x0001804e3b90(dVar9,&uStackX_10);
    if (dVar8 == -0.5) {
      dVar9 = uStackX_10;
      if (((longlong)uStackX_10 & 1U) != 0) {
        dVar9 = uStackX_10 - 1.0;
      }
    }
    else {
      dVar9 = (double)func_0x0001804e2e80(dVar9 - 0.5);
    }
  }
  else {
    dVar8 = (double)func_0x0001804e3b90(dVar9,&uStackX_10);
    if (dVar8 == 0.5) {
      dVar9 = uStackX_10;
      if (((longlong)uStackX_10 & 1U) != 0) {
        dVar9 = uStackX_10 + 1.0;
      }
    }
    else {
      dVar9 = (double)func_0x0001804e3410(dVar9 + 0.5);
    }
  }
  iVar6 = 0;
  iVar7 = WStackX_18.Y;
  if (0 < (int)dVar9) {
    do {
      fVar10 = (float)(iVar6 + 1) * 0.5;
      fVar11 = this->_landingPosition.fields.x - SUB84(dVar5,0) * fVar10;
      fVar10 = this->_landingPosition.fields.y - fVar2 * fVar10;
      aUStack_98[0].fields.z = 0.0;
      aUStack_98[0].fields.x = fVar11;
      aUStack_98[0].fields.y = fVar10;
      cellId = (World_MapGeneration_GridCellId_Fields)
               World_MapGeneration_MapGenerator__GetGridCellIdFromWorldPos
                         (mapGenerator,aUStack_98);
      WStackX_18 = cellId;
      if ((landingCellId.fields.X != cellId.X) || (iVar7 != cellId.Y)) {
        bVar3 = World_MapGeneration_MapGenerator__IsGridCellInBlockingBrambleArea
                          (mapGenerator,(World_MapGeneration_GridCellId_o)cellId);
        if ((bVar3) &&
           (bVar3 = World_MapGeneration_MapGenerator__IsGridCellOnBlockingBrambleTileWallCell
                              (mapGenerator,(World_MapGeneration_GridCellId_o)cellId), !bVar3)) {
          this->_landingPosition.fields.x = fVar11;
          this->_landingPosition.fields.y = fVar10;
          return true;
        }
        landingCellId.fields =
             (World_MapGeneration_GridCellId_Fields)((ulonglong)cellId & 0xffffffff);
        iVar7 = WStackX_18.Y;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)dVar9);
  }
  return false;
}


// RVA 0x68e180


void World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility__DoStopDash
               (World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility_o *__this,
               MethodInfo *method)

{
  int iVar1;
  WaterShader_WaterLevelController_o *pWVar2;
  MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *pMVar3;
  General_DynamicBezierCurve_o *x;
  UnityEngine_Rigidbody2D_o *pUVar4;
  UnityEngine_Object_o *x_00;
  UnityEngine_Rendering_SortingGroup_o *pUVar5;
  code *pcVar6;
  bool bVar7;
  longlong lVar8;
  
  iVar1 = this->super._SpecializationAbilityId_k__BackingField;
  this->_chargeState = 0;
  this->_currentTotalProgress = 0.0;
  this->_dashInProgress = false;
  if ((iVar1 == 0xb) && (1 < this->_jumpCount)) {
    this->_jumpCount = 0;
    this->_bounceWindowEndTime = 0.0;
  }
  pWVar2 = this->_waterLevelController;
  bVar7 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0);
  if (bVar7) {
    pWVar2 = this->_waterLevelController;
    if (pWVar2 == (WaterShader_WaterLevelController_o *)0x0) goto code_r0x00018068e411;
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pWVar2,true);
  }
  pMVar3 = this->super.super._movement;
  if (pMVar3 != (MoreMountains_Tools_MMStateMachine_CharacterStates_MovementStates__o *)0x0) {
    (*(pMVar3->klass->vtable)._12_ChangeState.methodPtr)(pMVar3,1);
    World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility__SetColliderEnabledState
              (__this,true);
    x = this->_splineInstance;
    bVar7 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
    if (bVar7) {
      lVar8 = *(longlong *)
               (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
        lVar8 = FUN_18044d630(lVar8);
      }
      lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
      if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
        lVar8 = FUN_18044d630(lVar8);
      }
      if ((SpawningPoolManager_o *)**(undefined8 **)(lVar8 + 0xb8) == (SpawningPoolManager_o *)0x0)
      goto code_r0x00018068e411;
      SpawningPoolManager__ReturnToPool<object>
                ((SpawningPoolManager_o *)**(undefined8 **)(lVar8 + 0xb8),
                 (Il2CppObject *)this->_splineInstance,
                 _Method_SpawningPoolManager_ReturnToPool<DynamicBezierCurve>__);
      this->_splineInstance = (General_DynamicBezierCurve_o *)0x0;
      func_0x00018044ee10(&this->_splineInstance,0);
    }
    pUVar4 = this->_ownerRigidbody;
    if (pUVar4 != (UnityEngine_Rigidbody2D_o *)0x0) {
      UnityEngine_Rigidbody2D__set_isKinematic
                (pUVar4,this->_wasKinematic);
      pUVar4 = this->_ownerRigidbody;
      if (pUVar4 != (UnityEngine_Rigidbody2D_o *)0x0) {
        UnityEngine_Rigidbody2D__set_linearVelocity
                  (pUVar4,(UnityEngine_Vector2_o)
                          (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields);
        x_00 = (UnityEngine_Object_o *)this->_ownerSortingGroup;
        bVar7 = UnityEngine_Object__op_Inequality
                          (x_00,(UnityEngine_Object_o *)0x0);
        if (!bVar7) {
code_r0x00018068e3ee:
          if (this->super._SpecializationAbilityId_k__BackingField == 10) {
            World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility__HeavyLanding
                      (__this);
          }
          return;
        }
        pUVar5 = this->_ownerSortingGroup;
        if (pUVar5 != (UnityEngine_Rendering_SortingGroup_o *)0x0) {
          UnityEngine_Rendering_SortingGroup__set_sortingLayerID
                    (pUVar5,this->_ownerSortingLayerIndex);
          pUVar5 = this->_ownerSortingGroup;
          if (pUVar5 != (UnityEngine_Rendering_SortingGroup_o *)0x0) {
            UnityEngine_Rendering_SortingGroup__set_sortingOrder
                      (pUVar5,this->_ownerSortingLayerOrder);
            goto code_r0x00018068e3ee;
          }
        }
      }
    }
  }
code_r0x00018068e411:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x68f1b0


void World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility__SetColliderEnabledState
               (World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility_o *__this,
               bool enabled,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o *pMVar1;
  MoreMountains_TopDownEngine_Health_o *__this_00;
  UnityEngine_Component_o *__this_01;
  Il2CppClass *pIVar2;
  code *pcVar3;
  UnityEngine_Behaviour_o *__this_02;
  Il2CppObject *obj;
  
  pMVar1 = this->super.super._character;
  if ((pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) &&
     (__this_00 = (pMVar1->fields).CharacterHealth,
     __this_00 != (MoreMountains_TopDownEngine_Health_o *)0x0)) {
    __this_02 = (UnityEngine_Behaviour_o *)
                UnityEngine_Component__GetComponent<object>
                          ((UnityEngine_Component_o *)__this_00,
                           _Method_UnityEngine_Component_GetComponent<Collider2D>__);
    if (__this_02 != (UnityEngine_Behaviour_o *)0x0) {
      UnityEngine_Behaviour__set_enabled(__this_02,enabled);
      __this_01 = (UnityEngine_Component_o *)this->_ownerRigidbody;
      if (__this_01 != (UnityEngine_Component_o *)0x0) {
        obj = UnityEngine_Component__GetComponent<object>
                        (__this_01,_Method_UnityEngine_Component_GetComponent<Collider2D>__);
        if (obj != (Il2CppObject *)0x0) {
          if (DAT_184bf303b == '\0') {
            il2cpp_init_metadata(&
                          Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__
                          ,enabled,0);
            DAT_184bf303b = '\x01';
          }
          if (obj != (Il2CppObject *)0x0) {
            pIVar2 = obj[1].klass;
            if (pIVar2 == (Il2CppClass *)0x0) {
              UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(obj);
            }
            if (_DAT_184bf3048 == (code *)0x0) {
              _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
            }
                                                    (*_DAT_184bf3048)(pIVar2,enabled);
            return;
          }
          /*NullRef*/ THROW();
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x68f0b0


void World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility__ReturnLeapSplinePrefabInstanceToPool
               (World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility_o *__this,
               MethodInfo *method)

{
  General_DynamicBezierCurve_o *x;
  code *pcVar1;
  bool bVar2;
  longlong lVar3;
  
  x = this->_splineInstance;
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    lVar3 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    if ((SpawningPoolManager_o *)**(undefined8 **)(lVar3 + 0xb8) == (SpawningPoolManager_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    SpawningPoolManager__ReturnToPool<object>
              ((SpawningPoolManager_o *)**(undefined8 **)(lVar3 + 0xb8),
               (Il2CppObject *)this->_splineInstance,
               _Method_SpawningPoolManager_ReturnToPool<DynamicBezierCurve>__);
    this->_splineInstance = (General_DynamicBezierCurve_o *)0x0;
    func_0x00018044ee10(&this->_splineInstance,0);
  }
  return;
}


// RVA 0x68d640


void World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility__DoSetCooldown
               (World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility_o *__this,
               float cooldown,MethodInfo *method)

{
  this->_recoveryDuration = cooldown;
  return;
}


// RVA 0x68d650


void World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility__DoSetSpecialization
               (World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility_o *__this,
               int32_t specializationAbilityId,MethodInfo *method)

{
  byte bVar1;
  Helpers_Events_EventBinder_o *pHVar2;
  Helpers_Events_Event_o *source;
  World_Stats_PlayerStats_o *pWVar3;
  MoreMountains_InventoryEngine_Inventory_o *__this_00;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *pWVar4;
  SafeVector2_o *pSVar5;
  UnityEngine_AnimationCurve_o *__this_01;
  code *pcVar6;
  longlong *plVar7;
  System_Action_o *listener;
  World_WorldStats_o *pWVar8;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  float fVar9;
  
  if (cRam0000000184bde408 == '\0') {
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IVisualStatCharacter_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility_OnSizeChanged__
                 );
    il2cpp_init_metadata(&World_Stats_PlayerStats_TypeInfo);
    cRam0000000184bde408 = '\x01';
  }
  pHVar2 = this->_specializationEventBinder;
  if (pHVar2 == (Helpers_Events_EventBinder_o *)0x0) {
code_r0x00018068d967:
    /*NullRef*/ THROW();
    return;
  }
  Helpers_Events_EventBinder__UnBind(pHVar2);
  if (specializationAbilityId == 10) {
    if (this->super._StatCharacter_k__BackingField ==
        (World_Characters_IStatCharacter_o *)0x0) goto code_r0x00018068d967;
    plVar7 = (longlong *)FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo);
    if (plVar7 != (longlong *)0x0) {
      bVar1 = (World_Stats_PlayerStats_TypeInfo->_2).naturalAligment;
      if ((bVar1 <= *(byte *)(*plVar7 + 0x130)) &&
         (*(World_Stats_PlayerStats_c **)(*(longlong *)(*plVar7 + 200) + -8 + (ulonglong)bVar1 * 8)
          == World_Stats_PlayerStats_TypeInfo)) {
        this->super._abilityStoppedAudioEvent =
             this->_heavyAbilityStoppedAudioEvent;
        func_0x00018044ee10(&this->super._abilityStoppedAudioEvent);
        if (plVar7[0x1d] != 0) {
          pHVar2 = this->_specializationEventBinder;
          source = *(Helpers_Events_Event_o **)(plVar7[0x1d] + 0x20);
          listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
          Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
          if (pHVar2 != (Helpers_Events_EventBinder_o *)0x0) {
            Helpers_Events_EventBinder__Bind(pHVar2,source,listener,false,1000);
            if (this->super._StatCharacter_k__BackingField !=
                (World_Characters_IStatCharacter_o *)0x0) {
              plVar7 = (longlong *)FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo);
              if (plVar7 == (longlong *)0x0) {
                return;
              }
              bVar1 = (World_Stats_PlayerStats_TypeInfo->_2).naturalAligment;
              if (*(byte *)(*plVar7 + 0x130) < bVar1) {
                return;
              }
              if (*(World_Stats_PlayerStats_c **)
                   (*(longlong *)(*plVar7 + 200) + -8 + (ulonglong)bVar1 * 8) !=
                  World_Stats_PlayerStats_TypeInfo) {
                return;
              }
              if (this->_heavyDamageMultiplierCurve ==
                  (UnityEngine_AnimationCurve_o *)0x0) {
                return;
              }
              pWVar8 = World_WorldStats__get_Instance();
              if (((pWVar8 != (World_WorldStats_o *)0x0) &&
                  (pWVar3 = (pWVar8->fields)._originalPlayerStats,
                  pWVar3 != (World_Stats_PlayerStats_o *)0x0)) &&
                 (__this_00 = (MoreMountains_InventoryEngine_Inventory_o *)
                              (pWVar3->fields).super.Size,
                 __this_00 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
                World_Stats_StatValueTypes_AStatValue<int>__get_Value
                          (__this_00,
                           _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
                if ((MoreMountains_InventoryEngine_Inventory_o *)plVar7[0x1d] !=
                    (MoreMountains_InventoryEngine_Inventory_o *)0x0) {
                  World_Stats_StatValueTypes_AStatValue<int>__get_Value
                            ((MoreMountains_InventoryEngine_Inventory_o *)plVar7[0x1d],
                             _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
                  pWVar8 = World_WorldStats__get_Instance();
                  if (((pWVar8 != (World_WorldStats_o *)0x0) &&
                      (pWVar3 = (pWVar8->fields)._originalPlayerStats,
                      pWVar3 != (World_Stats_PlayerStats_o *)0x0)) &&
                     ((pWVar4 = (pWVar3->fields).super.Size,
                      pWVar4 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0 &&
                      (pSVar5 = (pWVar4->fields)._minMaxRange, pSVar5 != (SafeVector2_o *)0x0)))) {
                    fVar9 = (extraout_XMM0_Da_00 - extraout_XMM0_Da) /
                            ((pSVar5->fields).y - extraout_XMM0_Da);
                    if (fVar9 < 0.0) {
                      fVar9 = 0.0;
                    }
                    else if (1.0 < fVar9) {
                      fVar9 = 1.0;
                    }
                    __this_01 = this->_heavyDamageMultiplierCurve;
                    if (__this_01 != (UnityEngine_AnimationCurve_o *)0x0) {
                      fVar9 = UnityEngine_AnimationCurve__Evaluate
                                        (__this_01,fVar9);
                      this->_currentHeavyDamageMultiplier =
                           fVar9 * this->_damageMultiplier;
                      return;
                    }
                  }
                }
              }
            }
          }
        }
        goto code_r0x00018068d967;
      }
    }
  }
  else {
    this->super._abilityStoppedAudioEvent =
         this->_defaultAbilityStoppedAudioEvent;
    func_0x00018044ee10(&this->super._abilityStoppedAudioEvent);
  }
  return;
}


// RVA 0x68eef0


void World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility__OnSizeChanged
               (World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility_o *__this,
               MethodInfo *method)

{
  byte bVar1;
  World_Stats_PlayerStats_o *pWVar2;
  MoreMountains_InventoryEngine_Inventory_o *__this_00;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *pWVar3;
  SafeVector2_o *pSVar4;
  UnityEngine_AnimationCurve_o *__this_01;
  code *pcVar5;
  longlong *plVar6;
  World_WorldStats_o *pWVar7;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  float fVar8;
  
  if (this->super._StatCharacter_k__BackingField ==
      (World_Characters_IStatCharacter_o *)0x0) {
code_r0x00018068f0a3:
    /*NullRef*/ THROW();
    return;
  }
  plVar6 = (longlong *)FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo);
  if (plVar6 != (longlong *)0x0) {
    bVar1 = (World_Stats_PlayerStats_TypeInfo->_2).naturalAligment;
    if (((bVar1 <= *(byte *)(*plVar6 + 0x130)) &&
        (*(World_Stats_PlayerStats_c **)(*(longlong *)(*plVar6 + 200) + -8 + (ulonglong)bVar1 * 8)
         == World_Stats_PlayerStats_TypeInfo)) &&
       (this->_heavyDamageMultiplierCurve != (UnityEngine_AnimationCurve_o *)0x0)) {
      pWVar7 = World_WorldStats__get_Instance();
      if (((pWVar7 != (World_WorldStats_o *)0x0) &&
          (pWVar2 = (pWVar7->fields)._originalPlayerStats,
          pWVar2 != (World_Stats_PlayerStats_o *)0x0)) &&
         (__this_00 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar2->fields).super.Size,
         __this_00 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
        World_Stats_StatValueTypes_AStatValue<int>__get_Value
                  (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
        if ((MoreMountains_InventoryEngine_Inventory_o *)plVar6[0x1d] !=
            (MoreMountains_InventoryEngine_Inventory_o *)0x0) {
          World_Stats_StatValueTypes_AStatValue<int>__get_Value
                    ((MoreMountains_InventoryEngine_Inventory_o *)plVar6[0x1d],
                     _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
          pWVar7 = World_WorldStats__get_Instance();
          if (((pWVar7 != (World_WorldStats_o *)0x0) &&
              (pWVar2 = (pWVar7->fields)._originalPlayerStats,
              pWVar2 != (World_Stats_PlayerStats_o *)0x0)) &&
             ((pWVar3 = (pWVar2->fields).super.Size,
              pWVar3 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0 &&
              (pSVar4 = (pWVar3->fields)._minMaxRange, pSVar4 != (SafeVector2_o *)0x0)))) {
            fVar8 = (extraout_XMM0_Da_00 - extraout_XMM0_Da) /
                    ((pSVar4->fields).y - extraout_XMM0_Da);
            if (fVar8 < 0.0) {
              fVar8 = 0.0;
            }
            else if (1.0 < fVar8) {
              fVar8 = 1.0;
            }
            __this_01 = this->_heavyDamageMultiplierCurve;
            if (__this_01 != (UnityEngine_AnimationCurve_o *)0x0) {
              fVar8 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar8);
              this->_currentHeavyDamageMultiplier =
                   fVar8 * this->_damageMultiplier;
              return;
            }
          }
        }
      }
      goto code_r0x00018068f0a3;
    }
  }
  return;
}


// RVA 0x68e8d0


void World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility__HeavyLanding
               (World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility_o *__this,
               MethodInfo *method)

{
  ushort uVar1;
  World_Characters_EffectArea_o *pWVar2;
  System_Collections_Generic_List_IAttackableEntity__o *pSVar3;
  System_Collections_Generic_List_IAttackableEntity__c *pSVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  World_Characters_IAttackableEntity_c *pWVar6;
  System_Collections_Generic_HashSet_object__o *__this_00;
  System_Collections_Generic_HashSet_IAreaOfEffectUser__o *pSVar7;
  UnityEngine_SpriteRenderer_o *__this_01;
  code *pcVar8;
  UnityEngine_Vector2_Fields ownPos;
  ushort uVar15;
  ushort uVar16;
  bool bVar9;
  char cVar10;
  int iVar11;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector2_Fields *pUVar12;
  VirtualInvokeData *pVVar13;
  World_Characters_IAttackableEntity_o *attackableEntity;
  MoreMountains_TopDownEngine_Health_o *enemyHealth;
  longlong lVar14;
  ulonglong uVar18;
  ulonglong uVar19;
  UnityEngine_Vector3_o aUStack_48 [2];
  undefined *puStack_30;
  ulonglong uVar17;
  
  __this_02 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  if (__this_02 != (UnityEngine_Transform_o *)0x0) {
    pUVar12 = (UnityEngine_Vector2_Fields *)
              UnityEngine_Transform__get_position(aUStack_48,__this_02);
    pWVar2 = this->_effectArea;
    if ((pWVar2 != (World_Characters_EffectArea_o *)0x0) &&
       (pSVar3 = (pWVar2->fields)._enemiesWithinArea,
       pSVar3 != (System_Collections_Generic_List_IAttackableEntity__o *)0x0)) {
      uVar19 = 0;
      ownPos = *pUVar12;
      uVar18 = uVar19;
      do {
        pSVar4 = pSVar3->klass;
        uVar16._0_1_ = (pSVar4->_2).rank;
        uVar16._1_1_ = (pSVar4->_2).minimumAlignment;
        if (uVar16 != 0) {
          pIVar5 = (pSVar4->_1).interfaceOffsets;
          uVar17 = uVar19;
          do {
            if (pIVar5[uVar17].interfaceType ==
                (Il2CppClass *)
                System_Collections_Generic_IReadOnlyCollection<IAttackableEntity>_TypeInfo) {
              pVVar13 = &(pSVar4->vtable)._0_Equals + pIVar5[uVar17].offset;
              goto code_r0x00018068e9f6;
            }
            uVar15 = (short)uVar17 + 1;
            uVar17 = (ulonglong)uVar15;
          } while (uVar15 < uVar16);
        }
        pVVar13 = (VirtualInvokeData *)
                  FUN_18044cf50(pSVar3,
                                System_Collections_Generic_IReadOnlyCollection<IAttackableEntity>_TypeInfo
                                ,0);
code_r0x00018068e9f6:
        iVar11 = (*pVVar13->methodPtr)(pSVar3,pVVar13->method);
        if (iVar11 <= (int)uVar18) {
          pWVar2 = this->_effectArea;
          if (pWVar2 != (World_Characters_EffectArea_o *)0x0) {
            if (cRam0000000184bde80e == '\0') {
              puStack_30 = &UNK_180702505;
              il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<IAreaOfEffectUser>_Remove__,
                            __this,0);
              cRam0000000184bde80e = '\x01';
            }
            if (__this == (World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility_o *)0x0)
            {
              return;
            }
            __this_00 = (System_Collections_Generic_HashSet_object__o *)
                        (pWVar2->fields)._activeAreaOfEffectUsers;
            if (__this_00 != (System_Collections_Generic_HashSet_object__o *)0x0) {
              puStack_30 = &UNK_180702529;
              System_Collections_Generic_HashSet<object>__Remove
                        (__this_00,(Il2CppObject *)__this,
                         _Method_System_Collections_Generic_HashSet<IAreaOfEffectUser>_Remove__);
              if (cRam0000000184bde80f == '\0') {
                puStack_30 = &UNK_18070253e;
                il2cpp_init_metadata(&
                              Method_System_Collections_Generic_HashSet<IAreaOfEffectUser>_get_Count__
                             );
                cRam0000000184bde80f = '\x01';
              }
              pSVar7 = (pWVar2->fields)._activeAreaOfEffectUsers;
              if ((pSVar7 != (System_Collections_Generic_HashSet_IAreaOfEffectUser__o *)0x0) &&
                 (__this_01 = (pWVar2->fields)._spriteRenderer,
                 __this_01 != (UnityEngine_SpriteRenderer_o *)0x0)) {
                puStack_30 = &UNK_180702566;
                UnityEngine_Renderer__set_enabled
                          ((UnityEngine_Renderer_o *)__this_01,0 < (pSVar7->fields)._count);
                return;
              }
            }
            puStack_30 = &UNK_180702576;
            /*NullRef*/ THROW();
            return;
          }
          break;
        }
        pSVar4 = pSVar3->klass;
        uVar15._0_1_ = (pSVar4->_2).rank;
        uVar15._1_1_ = (pSVar4->_2).minimumAlignment;
        if (uVar15 != 0) {
          pIVar5 = (pSVar4->_1).interfaceOffsets;
          uVar17 = uVar19;
          do {
            if (pIVar5[uVar17].interfaceType ==
                (Il2CppClass *)System_Collections_Generic_IReadOnlyList<IAttackableEntity>_TypeInfo)
            {
              pVVar13 = &(pSVar4->vtable)._0_Equals + pIVar5[uVar17].offset;
              goto code_r0x00018068ea56;
            }
            uVar16 = (short)uVar17 + 1;
            uVar17 = (ulonglong)uVar16;
          } while (uVar16 < uVar15);
        }
        pVVar13 = (VirtualInvokeData *)
                  FUN_18044cf50(pSVar3,
                                System_Collections_Generic_IReadOnlyList<IAttackableEntity>_TypeInfo
                                ,0);
code_r0x00018068ea56:
        attackableEntity =
             (World_Characters_IAttackableEntity_o *)
             (*pVVar13->methodPtr)(pSVar3,uVar18,pVVar13->method);
        if (attackableEntity == (World_Characters_IAttackableEntity_o *)0x0) break;
        pWVar6 = attackableEntity->klass;
        uVar1._0_1_ = (pWVar6->_2).rank;
        uVar1._1_1_ = (pWVar6->_2).minimumAlignment;
        if (uVar1 != 0) {
          pIVar5 = (pWVar6->_1).interfaceOffsets;
          uVar17 = uVar19;
          do {
            if (pIVar5[uVar17].interfaceType ==
                (Il2CppClass *)World_Characters_IAttackableEntity_TypeInfo) {
              pVVar13 = pWVar6->vtable + (pIVar5[uVar17].offset + 0xb);
              goto code_r0x00018068eab9;
            }
            uVar16 = (short)uVar17 + 1;
            uVar17 = (ulonglong)uVar16;
          } while (uVar16 < uVar1);
        }
        pVVar13 = (VirtualInvokeData *)
                  FUN_18044cf50(attackableEntity,World_Characters_IAttackableEntity_TypeInfo);
code_r0x00018068eab9:
        enemyHealth = (MoreMountains_TopDownEngine_Health_o *)
                      (*pVVar13->methodPtr)(attackableEntity);
        bVar9 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)enemyHealth,(UnityEngine_Object_o *)0x0);
        if (!bVar9) {
          lVar14 = FUN_180003600(8,World_Characters_IAttackableEntity_TypeInfo,attackableEntity);
          if (lVar14 == 0) break;
          cVar10 = FUN_180003600(0xd,World_Characters_IStatCharacter_TypeInfo);
          if (cVar10 != '\0') {
            World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility__ApplyDamage
                      (__this,attackableEntity,enemyHealth,(UnityEngine_Vector2_o)ownPos);
          }
        }
        uVar18 = (ulonglong)((int)uVar18 + 1);
      } while( true );
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x68d110


void World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility__ApplyDamage
               (World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility_o *__this,
               World_Characters_IAttackableEntity_o *attackableEntity,
               MoreMountains_TopDownEngine_Health_o *enemyHealth,UnityEngine_Vector2_o ownPos,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  World_Characters_EffectArea_o *__this_00;
  UnityEngine_AnimationCurve_o *__this_01;
  MoreMountains_InventoryEngine_Inventory_o *pMVar5;
  World_Characters_PlayerCharacter_o *__this_02;
  longlong *plVar6;
  code *pcVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  UnityEngine_Transform_o *__this_03;
  UnityEngine_Vector3_o *pUVar11;
  World_Stats_PlayerStats_o *pWVar12;
  longlong lVar13;
  UnityEngine_GameObject_o *instigator;
  UnityEngine_Object_o *x;
  undefined8 uVar14;
  float fVar15;
  float fVar16;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  undefined8 uStackX_18;
  float fStack_a4;
  UnityEngine_Vector3_o aUStack_98 [10];
  
  if (cRam0000000184bde40b == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__);
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_ApplyGeneralDamageModifier__)
    ;
    il2cpp_init_metadata(&Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    il2cpp_init_metadata(&World_Characters_IAttackableEntity_TypeInfo);
    il2cpp_init_metadata(&IMonoBehaviour_TypeInfo);
    il2cpp_init_metadata(&World_Characters_IStatCharacter_TypeInfo);
    il2cpp_init_metadata(&Method_NonAllocExtensions_GetComponentInParentNonAlloc<TopDownController2D>__);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    cRam0000000184bde40b = '\x01';
  }
  if (enemyHealth == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x00018068d617;
  __this_03 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)enemyHealth);
  if (__this_03 == (UnityEngine_Transform_o *)0x0) goto code_r0x00018068d617;
  pUVar11 = UnityEngine_Transform__get_position(aUStack_98,__this_03);
  fVar1 = (pUVar11->fields).x;
  fVar2 = (pUVar11->fields).y;
  fVar15 = (float)FUN_1805a3020(ownPos.fields);
  __this_00 = this->_effectArea;
  if (__this_00 == (World_Characters_EffectArea_o *)0x0) goto code_r0x00018068d617;
  fVar16 = World_Characters_EffectArea__GetAreaRadius(__this_00);
  fVar15 = fVar15 / fVar16;
  if (fVar15 < 0.0) {
    fVar15 = 0.0;
  }
  else if (1.0 < fVar15) {
    fVar15 = 1.0;
  }
  __this_01 = this->_distanceMultiplierCurve;
  if (__this_01 == (UnityEngine_AnimationCurve_o *)0x0) goto code_r0x00018068d617;
  fVar15 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar15);
  pWVar12 = World_Stats_PlayerStats__get_Instance();
  if ((pWVar12 == (World_Stats_PlayerStats_o *)0x0) ||
     (pMVar5 = (MoreMountains_InventoryEngine_Inventory_o *)
               (pWVar12->fields).super.BasePhysicalDamage,
     pMVar5 == (MoreMountains_InventoryEngine_Inventory_o *)0x0)) goto code_r0x00018068d617;
  World_Stats_StatValueTypes_AStatValue<int>__get_Value
            (pMVar5,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
  lVar13 = *(longlong *)
            (_Method_AMonoBehaviourSingleton<GeneticsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
    lVar13 = FUN_18044d630(lVar13);
  }
  lVar13 = *(longlong *)(*(longlong *)(lVar13 + 0xc0) + 0x10);
  if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
    lVar13 = FUN_18044d630(lVar13);
  }
  if ((Unlockables_Genetics_GeneticsRuntimeManager_o *)**(undefined8 **)(lVar13 + 0xb8) ==
      (Unlockables_Genetics_GeneticsRuntimeManager_o *)0x0) goto code_r0x00018068d617;
  bVar8 = Unlockables_Genetics_GeneticsRuntimeManager__IsUsingGenetic
                    ((Unlockables_Genetics_GeneticsRuntimeManager_o *)
                     **(undefined8 **)(lVar13 + 0xb8),5);
  if (bVar8) {
    pMVar5 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar12->fields).super.BaseAbilityDamage;
    if (pMVar5 == (MoreMountains_InventoryEngine_Inventory_o *)0x0) goto code_r0x00018068d617;
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (pMVar5,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    fVar16 = extraout_XMM0_Da_00;
    if (extraout_XMM0_Da_00 <= extraout_XMM0_Da) goto code_r0x00018068d34d;
  }
  else {
code_r0x00018068d34d:
    fVar16 = extraout_XMM0_Da;
  }
  __this_02 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (__this_02 != (World_Characters_PlayerCharacter_o *)0x0) {
    fVar16 = World_Characters_AStatCharacter<object>__ApplyGeneralDamageModifier
                       ((World_Characters_AStatCharacter_TStats__o *)__this_02,fVar16,
                        _Method_World_Characters_AStatCharacter<PlayerStats>_ApplyGeneralDamageModifier__
                       );
    if (this->super._StatCharacter_k__BackingField !=
        (World_Characters_IStatCharacter_o *)0x0) {
      lVar13 = FUN_180003600(4,World_Characters_IStatCharacter_TypeInfo);
      if (lVar13 != 0) {
        fVar3 = this->_currentHeavyDamageMultiplier;
        if (this->super._StatCharacter_k__BackingField !=
            (World_Characters_IStatCharacter_o *)0x0) {
          fVar4 = *(float *)(lVar13 + 400);
          instigator = (UnityEngine_GameObject_o *)FUN_180003600(1,IMonoBehaviour_TypeInfo);
          MoreMountains_TopDownEngine_Health__Damage
                    (enemyHealth,fVar16 * fVar3 * fVar15 * fVar4,instigator,0.0,0)
          ;
          x = (UnityEngine_Object_o *)
              NonAllocExtensions__GetComponentInParentNonAlloc<object>
                        ((UnityEngine_Component_o *)enemyHealth,true,
                         _Method_NonAllocExtensions_GetComponentInParentNonAlloc<TopDownController2D>__
                        );
          bVar8 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0)
          ;
          if (bVar8) {
            fVar16 = this->_forceToPushEnemy;
            fStack_a4 = ownPos.fields.y;
            uStackX_18 = CONCAT44(fVar2 - fStack_a4,fVar1 - ownPos.fields.x);
            uVar14 = FUN_1805f2170(&uStackX_18,0);
            uStackX_18 = uVar14;
            if (x == (UnityEngine_Object_o *)0x0) goto code_r0x00018068d617;
            uStackX_18._4_4_ = (float)((ulonglong)uVar14 >> 0x20);
            aUStack_98[0].fields.z = 0.0;
            aUStack_98[0].fields.x = (float)uVar14;
            aUStack_98[0].fields.y = uStackX_18._4_4_;
            (*(code *)x->klass[2]._1.typeMetadataHandle)
                      (x,aUStack_98,fVar16 * fVar15,x->klass[2]._1.interopData);
          }
          lVar13 = *(longlong *)
                    (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ +
                    0x20);
          if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
            lVar13 = FUN_18044d630(lVar13);
          }
          lVar13 = *(longlong *)(*(longlong *)(lVar13 + 0xc0) + 0x10);
          if ((*(byte *)(lVar13 + 0x135) & 1) == 0) {
            lVar13 = FUN_18044d630(lVar13);
          }
          plVar6 = (longlong *)**(longlong **)(lVar13 + 0xb8);
          if (plVar6 != (longlong *)0x0) {
            cVar9 = (**(code **)(*plVar6 + 0x1e8))(plVar6,0x3bf,*(undefined8 *)(*plVar6 + 0x1f0));
            if (cVar9 == '\0') {
              bVar8 = MoreMountains_TopDownEngine_Health__get_IsAlive(enemyHealth)
              ;
              if (!bVar8) {
                if (attackableEntity == (World_Characters_IAttackableEntity_o *)0x0)
                goto code_r0x00018068d617;
                iVar10 = FUN_180003600(9,World_Characters_IAttackableEntity_TypeInfo,
                                       attackableEntity);
                if ((iVar10 - 0x1eU < 2) || (iVar10 == 0x20)) {
                  (**(code **)(*plVar6 + 0x1f8))(plVar6,0x3bf,1,0,*(undefined8 *)(*plVar6 + 0x200));
                }
              }
            }
            return;
          }
        }
      }
    }
  }
code_r0x00018068d617:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x68f8c0


void World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility___ctor
               (World_Evolutions_Abilities_Dashes_Leap_LeapDashCharacterAbility_o *__this,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_splineXPercentageLandingPoint = 0.6;
  this->_splineYVerticalOffsetFromLandingPoint = 5.5;
  this->_minProgressNeededToEarlyTerminateLeap = 0.15;
  pHVar1 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar1);
  this->_specializationEventBinder = pHVar1;
  func_0x00018044ee10(&this->_specializationEventBinder);
  pHVar1 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar1);
  this->_eventBinder = pHVar1;
  func_0x00018044ee10(&this->_eventBinder,pHVar1);
  if (*(int *)&(World_Evolutions_Abilities_Dashes_ADashCharacterAbility_TypeInfo->_2).field_0x1c ==
      0) {
    func_0x00018044fe60();
  }
  this->super.super.AbilityPermitted = true;
  return;
}


