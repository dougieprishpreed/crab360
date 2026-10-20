// RVA 0x5f59b0


void World_Items_BossFruit__OnEnable(World_Items_BossFruit_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  Helpers_Events_Event_o *source;
  World_TargetCursor_o *__this_00;
  UnityEngine_Transform_o *__this_01;
  code *pcVar2;
  bool bVar3;
  System_Action_o *listener;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_Vector3_o *pUVar5;
  UnityEngine_GameObject_o *pUVar6;
  UnityEngine_Vector3_Fields UStackY_28;
  
  pHVar1 = this->_endlessEventBinder;
  if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar1);
    pHVar1 = this->_endlessEventBinder;
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    source = World_WorldEvents_TypeInfo->static_fields->EndlessStarted;
    listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind(pHVar1,source,listener,true,1000);
      __this_00 = this->_targetCursor;
      pUVar4 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this);
      if (__this_00 != (World_TargetCursor_o *)0x0) {
        bVar3 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0);
        if (bVar3) {
          (__this_00->fields)._targetTransform = (UnityEngine_Transform_o *)0x0;
          func_0x00018044ee10(&(__this_00->fields)._targetTransform);
          (__this_00->fields)._targetPosition.fields.x = 0.0;
          (__this_00->fields)._targetPosition.fields.y = 0.0;
          *(undefined8 *)&(__this_00->fields)._targetPosition.fields.z = 0;
          pUVar4 = (__this_00->fields)._directionOfTargetObject;
          (__this_00->fields)._Mode_k__BackingField = 0;
          if ((pUVar4 != (UnityEngine_Transform_o *)0x0) &&
             (pUVar6 = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)pUVar4),
             pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
            UnityEngine_GameObject__SetActive(pUVar6,false);
            pUVar4 = (__this_00->fields)._positionMarker;
            bVar3 = UnityEngine_Object__op_Inequality
                              ((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0);
            if (!bVar3) {
              return;
            }
            pUVar4 = (__this_00->fields)._positionMarker;
            if ((pUVar4 != (UnityEngine_Transform_o *)0x0) &&
               (pUVar6 = UnityEngine_Component__get_gameObject
                                   ((UnityEngine_Component_o *)pUVar4),
               pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
              UnityEngine_GameObject__SetActive(pUVar6,false);
              return;
            }
          }
          /*NullRef*/ THROW();
          return;
        }
        (__this_00->fields)._targetPosition.fields.x = 0.0;
        (__this_00->fields)._targetPosition.fields.y = 0.0;
        (__this_00->fields)._targetPosition.fields.z = 0.0;
        (__this_00->fields)._targetTransform = pUVar4;
        func_0x00018044ee10(&(__this_00->fields)._targetTransform);
        (__this_00->fields)._Mode_k__BackingField = 1;
        World_TargetCursor__DoStartTracking(__this_00);
        pUVar4 = (__this_00->fields)._targetTransform;
        if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
          __this_01 = (__this_00->fields)._directionOfTargetObject;
          pUVar5 = UnityEngine_Transform__get_position
                             ((UnityEngine_Vector3_o *)&stack0xffffffffffffffe8,pUVar4);
          if (__this_01 != (UnityEngine_Transform_o *)0x0) {
            UStackY_28.x = (pUVar5->fields).x;
            UStackY_28.y = (pUVar5->fields).y;
            UStackY_28.z = (pUVar5->fields).z;
            UnityEngine_Transform__set_position
                      (__this_01,(UnityEngine_Vector3_o *)&UStackY_28);
            return;
          }
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5f5970


void World_Items_BossFruit__OnDisable(World_Items_BossFruit_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  World_TargetCursor_o *pWVar1;
  UnityEngine_Transform_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_GameObject_o *pUVar5;
  
  __this_00 = this->_endlessEventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    pWVar1 = this->_targetCursor;
    if (pWVar1 != (World_TargetCursor_o *)0x0) {
      (pWVar1->fields)._targetTransform = (UnityEngine_Transform_o *)0x0;
      func_0x00018044ee10(&(pWVar1->fields)._targetTransform);
      (pWVar1->fields)._targetPosition.fields.x = 0.0;
      (pWVar1->fields)._targetPosition.fields.y = 0.0;
      *(undefined8 *)&(pWVar1->fields)._targetPosition.fields.z = 0;
      pUVar2 = (pWVar1->fields)._directionOfTargetObject;
      (pWVar1->fields)._Mode_k__BackingField = 0;
      if ((pUVar2 != (UnityEngine_Transform_o *)0x0) &&
         (pUVar5 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pUVar2),
         pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar5,false);
        pUVar2 = (pWVar1->fields)._positionMarker;
        bVar4 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
        if (!bVar4) {
          return;
        }
        pUVar2 = (pWVar1->fields)._positionMarker;
        if ((pUVar2 != (UnityEngine_Transform_o *)0x0) &&
           (pUVar5 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pUVar2),
           pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
          UnityEngine_GameObject__SetActive(pUVar5,false);
          return;
        }
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5f57a0


bool World_Items_BossFruit__DoPartialEat
               (World_Items_BossFruit_o *__this,World_Items_EdibleItemConsumer_o *consumer,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  MoreMountains_TopDownEngine_Character_o *pMVar3;
  World_TargetCursor_o *__this_00;
  MoreMountains_TopDownEngine_Health_o *x;
  code *pcVar4;
  bool bVar5;
  undefined1 uVar6;
  EvolutionHandler_o *__this_01;
  longlong lVar7;
  UnityEngine_GameObject_o *pUVar8;
  
  if ((consumer != (World_Items_EdibleItemConsumer_o *)0x0) &&
     (pMVar3 = (consumer->fields).super._character,
     pMVar3 != (MoreMountains_TopDownEngine_Character_o *)0x0)) {
    __this_01 = (EvolutionHandler_o *)
                MoreMountains_TopDownEngine_Character__FindAbility<object>
                          (pMVar3,
                           _Method_MoreMountains_TopDownEngine_Character_FindAbility<EvolutionHandler>__
                          );
    bVar5 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)__this_01,(UnityEngine_Object_o *)0x0);
    if (!bVar5) {
      return bVar5;
    }
    __this_00 = this->_targetCursor;
    if (__this_00 != (World_TargetCursor_o *)0x0) {
      World_TargetCursor__StopTracking(__this_00,true);
      fVar1 = this->_percentageOfMaxHpToHeal;
      if (0.0 < fVar1) {
        lVar7 = *(longlong *)
                 (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
          lVar7 = FUN_18044d630(lVar7);
        }
        lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
        if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
          lVar7 = FUN_18044d630(lVar7);
        }
        if ((Unlockables_Challenges_ChallengeRuntimeManager_o *)**(undefined8 **)(lVar7 + 0xb8) ==
            (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) goto code_r0x0001805f5968;
        bVar5 = Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
                          ((Unlockables_Challenges_ChallengeRuntimeManager_o *)
                           **(undefined8 **)(lVar7 + 0xb8),0x40);
        if (!bVar5) {
          pMVar3 = (consumer->fields).super._character;
          if (pMVar3 == (MoreMountains_TopDownEngine_Character_o *)0x0) goto code_r0x0001805f5968;
          x = (pMVar3->fields).CharacterHealth;
          bVar5 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                            );
          if (bVar5) {
            if (x == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x0001805f5968;
            fVar2 = (x->fields).MaximumHealth;
            pUVar8 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this);
            (*(x->klass->vtable)._36_ReceiveHealth.methodPtr)
                      (x,fVar1 * fVar2,pUVar8,(x->klass->vtable)._36_ReceiveHealth.method);
          }
        }
      }
      if (__this_01 != (EvolutionHandler_o *)0x0) {
        bVar5 = EvolutionHandler__TryApplyBossFruitEaten(__this_01);
        return bVar5;
      }
    }
  }
code_r0x0001805f5968:
  /*NullRef*/ THROW();
  return (bool)uVar6;
}


// RVA 0x5f5630


void World_Items_BossFruit__AwardHp
               (World_Items_BossFruit_o *__this,World_Items_EdibleItemConsumer_o *consumer,
               float deltaPercentage,MethodInfo *method)

{
  float fVar1;
  MoreMountains_TopDownEngine_Character_o *pMVar2;
  MoreMountains_TopDownEngine_Health_o *x;
  code *pcVar3;
  bool bVar4;
  longlong lVar5;
  UnityEngine_GameObject_o *pUVar6;
  
  if (0.0 < deltaPercentage) {
    lVar5 = *(longlong *)
             (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
    if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = FUN_18044d630(lVar5);
    }
    if ((Unlockables_Challenges_ChallengeRuntimeManager_o *)**(undefined8 **)(lVar5 + 0xb8) ==
        (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) {
code_r0x0001805f5750:
      /*NullRef*/ THROW();
      return;
    }
    bVar4 = Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
                      ((Unlockables_Challenges_ChallengeRuntimeManager_o *)
                       **(undefined8 **)(lVar5 + 0xb8),0x40);
    if (!bVar4) {
      if ((consumer == (World_Items_EdibleItemConsumer_o *)0x0) ||
         (pMVar2 = (consumer->fields).super._character,
         pMVar2 == (MoreMountains_TopDownEngine_Character_o *)0x0)) goto code_r0x0001805f5750;
      x = (pMVar2->fields).CharacterHealth;
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
      if (bVar4) {
        if (x == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x0001805f5750;
        fVar1 = (x->fields).MaximumHealth;
        pUVar6 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this);
        (*(x->klass->vtable)._36_ReceiveHealth.methodPtr)
                  (x,deltaPercentage * fVar1,pUVar6,(x->klass->vtable)._36_ReceiveHealth.method);
      }
    }
  }
  return;
}


// RVA 0x5f5760


void World_Items_BossFruit__ClearBossFruitOnEndless
               (World_Items_BossFruit_o *__this,MethodInfo *method)

{
  System_RuntimeTypeHandle_o handle;
  code *pcVar1;
  longlong lVar2;
  bool bVar3;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_00;
  longlong lVar4;
  System_Type_o *arg0;
  System_String_o *message;
  UnityEngine_SceneManagement_Scene_Fields aUStackX_10 [6];
  
  lVar2 = _Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<BossFruit>__;
  if (*(longlong *)(_Method_ISpawningPoolBehaviourExt_ReturnToSpawningPool<BossFruit>__ + 0x38) == 0
     ) {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__);
    il2cpp_init_metadata(&UnityEngine_Debug_TypeInfo);
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata();
    if (*(longlong *)(lVar2 + 0x38) == 0) {
      FUN_18044d6b0();
    }
  }
  aUStackX_10[0].m_Handle = 0;
  bVar3 = ApplicationQuitHelper__get_IsExitingPlayMode();
  if (!bVar3) {
    bVar3 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)__this,(UnityEngine_Object_o *)0x0)
    ;
    if (!bVar3) {
      if (__this == (World_Items_BossFruit_o *)0x0) goto LAB_180b0311e;
      x = (UnityEngine_Object_o *)
          UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this)
      ;
      bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
      if (!bVar3) {
        __this_00 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this);
        if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
LAB_180b0311e:
          /*NullRef*/ THROW();
          return;
        }
        aUStackX_10[0].m_Handle =
             (int32_t)UnityEngine_GameObject__get_scene(__this_00);
        bVar3 = UnityEngine_SceneManagement_Scene__get_isLoaded
                          ((UnityEngine_SceneManagement_Scene_Fields)(int32_t)aUStackX_10);
        if (bVar3) {
          lVar4 = *(longlong *)
                   (_Method_AMonoBehaviourSingleton<SpawningPoolManager>_get_Instance__ + 0x20);
          if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
            lVar4 = FUN_18044d630(lVar4);
          }
          lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
          if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
            lVar4 = FUN_18044d630(lVar4);
          }
          if ((SpawningPoolManager_o *)**(undefined8 **)(lVar4 + 0xb8) !=
              (SpawningPoolManager_o *)0x0) {
            SpawningPoolManager__ReturnToPool<object>
                      ((SpawningPoolManager_o *)**(undefined8 **)(lVar4 + 0xb8),
                       (Il2CppObject *)__this,
                       *(MethodInfo_BE2D70 **)(*(longlong *)(lVar2 + 0x38) + 0x10));
            return;
          }
          goto LAB_180b0311e;
        }
      }
    }
    handle.fields.value =
         (System_RuntimeTypeHandle_Fields)
         ((System_RuntimeTypeHandle_Fields *)(*(longlong *)(lVar2 + 0x38) + 8))->value;
    if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    arg0 = System_Type__GetTypeFromHandle(handle);
    message = System_String__Format
                        (_Str__SpawningPool__Tried_returning_a__0__when_it_had_already_bee,
                         (Il2CppObject *)arg0);
    UnityEngine_Debug__LogWarning((Il2CppObject *)message);
  }
  return;
}


// RVA 0x5f5ad0


void World_Items_BossFruit___ctor(World_Items_BossFruit_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_endlessEventBinder = __this_00;
  func_0x00018044ee10(&this->_endlessEventBinder,__this_00);
  this->super._canBeEatenByAi = true;
  this->super._numBitesRequired = 4;
  return;
}


