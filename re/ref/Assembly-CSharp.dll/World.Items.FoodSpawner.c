// RVA 0x6002c0


float World_Items_FoodSpawner__get_RadiusOfSpaceToNextObjectNeeded
                (World_Items_FoodSpawner_o *__this,MethodInfo *method)

{
  return this->_dropRadius.fields.y * 1.2;
}


// RVA 0x600260


bool World_Items_FoodSpawner__get_IsAttackableToReduceFood
               (World_Items_FoodSpawner_o *__this,MethodInfo *method)

{
  if ((this->_providesUnlimitedFood == false) &&
     (this->_canSpawnFood != false)) {
    return 0 < this->_FoodRemainingToSpawn_k__BackingField;
  }
  return false;
}


// RVA 0x600280


int32_t World_Items_FoodSpawner__get_NumFoodItemsAssociated
                  (World_Items_FoodSpawner_o *__this,MethodInfo *method)

{
  System_Collections_Generic_HashSet_BasicFood__o *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  
  pSVar1 = this->_spawnedFood;
  if (pSVar1 != (System_Collections_Generic_HashSet_BasicFood__o *)0x0) {
    return (pSVar1->fields)._count;
  }
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x5ff7c0


void World_Items_FoodSpawner__OnEnable(World_Items_FoodSpawner_o *__this,MethodInfo *method)

{
  World_TimeManagement_TimeManager_o *__this_00;
  World_Items_FoodDropChancesData_o *__this_01;
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  uint uVar3;
  int32_t iVar4;
  longlong lVar5;
  UnityEngine_Vector2_o UVar6;
  UnityEngine_Vector2Int_Fields UVar7;
  UnityEngine_Vector2Int_o UVar8;
  undefined7 uVar9;
  undefined8 unaff_RSI;
  undefined8 in_R9;
  float fVar10;
  float fStackX_1c;
  
  lVar5 = *(longlong *)(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  __this_00 = (World_TimeManagement_TimeManager_o *)**(undefined8 **)(lVar5 + 0xb8);
  if (__this_00 != (World_TimeManagement_TimeManager_o *)0x0) {
    UVar6 = World_TimeManagement_TimeManager__GetCurrentTimeBetweenFoodProviderSpawns
                      (__this_00);
    fStackX_1c = UVar6.fields.y;
    fVar10 = UnityEngine_Random__Range(UVar6.fields.x,fStackX_1c);
    this->_foodSpawningTime = fVar10;
    UVar7 = (UnityEngine_Vector2Int_Fields)
            World_TimeManagement_TimeManager__GetCurrentMaxFoodAtOneTimePerSpawner
                      (__this_00);
    if (this->_providesUnlimitedFood == false) {
      __this_01 = this->_dropTypesData;
      if (__this_01 == (World_Items_FoodDropChancesData_o *)0x0) goto code_r0x0001805ff922;
      uVar3 = World_Items_FoodDropChancesData__get_NumFoodItemsToDrop(__this_01);
      if ((UVar7.m_X <= (int)uVar3) &&
         (fStackX_1c = (float)UVar7.m_Y, UVar7.m_Y = 0, UVar7.m_X = (int32_t)fStackX_1c,
         (int)uVar3 <= (int)fStackX_1c)) {
        UVar7.m_Y = 0;
        UVar7.m_X = uVar3;
      }
    }
    else {
      UVar7.m_X = 1;
      UVar7.m_Y = 0;
    }
    this->_numFoodToSpawnConcurrently = UVar7.m_X;
    UVar8 = World_TimeManagement_TimeManager__GetCurrentMaxLifetimeFoodPerSpawner
                      (__this_00);
    if (this->_canSpawnFood == false) {
      iVar4 = 0;
    }
    else {
      iVar4 = UnityEngine_Random__Range(UVar8.fields.m_X,UVar8.fields.m_Y + 1);
    }
    this->_foodThatTreeCanSpawnInLifetime = iVar4;
    this->_FoodRemainingToSpawn_k__BackingField = iVar4;
    this->_timePassedSinceLastSpawningFood = 0.0;
    this->_maxPossibleChargeTime =
         (float)this->_numFoodToSpawnConcurrently * this->_foodSpawningTime;
    fVar10 = (float)this->_FoodRemainingToSpawn_k__BackingField /
             (float)this->_foodThatTreeCanSpawnInLifetime;
    if (fVar10 < 0.0) {
      fVar10 = 0.0;
    }
    else if (1.0 < fVar10) {
      fVar10 = 1.0;
    }
    pUVar1 = this->_atLeast1LeftVisualParent;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      uVar9 = 0;
      UnityEngine_GameObject__SetActive(pUVar1,0.0 < fVar10);
      pUVar1 = this->_atLeast33PercentLeftVisualParent;
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar1,0.34 <= fVar10);
        pUVar1 = this->_atLeast66PercentLeftVisualParent;
        if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_184bf30c0 == '\0') {
            il2cpp_init_metadata(&
                          Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                          ,CONCAT71(uVar9,0.67 < fVar10),0,in_R9,unaff_RSI);
            DAT_184bf30c0 = '\x01';
          }
          if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
            lVar5 = (pUVar1->fields).super.m_CachedPtr;
            if (lVar5 == 0) {
              UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                        ((Il2CppObject *)pUVar1);
            }
            if (_DAT_184bf3140 == (code *)0x0) {
              _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
            }
                                                    (*_DAT_184bf3140)(lVar5,0.67 < fVar10);
            return;
          }
          /*NullRef*/ THROW();
          return;
        }
      }
    }
    /*NullRef*/ THROW();
    return;
  }
code_r0x0001805ff922:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5ffff0


void World_Items_FoodSpawner__Update(World_Items_FoodSpawner_o *__this,MethodInfo *method)

{
  float *pfVar1;
  System_Collections_Generic_HashSet_BasicFood__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  World_WorldStats_o *__this_00;
  float fVar6;
  World_RegionStateModifiers_o *pWStackX_8;
  
  pWStackX_8 = (World_RegionStateModifiers_o *)0x0;
  if ((0 < this->_FoodRemainingToSpawn_k__BackingField) &&
     (iVar5 = World_MapGeneration_AMapElement__get_RegionState
                        ((World_MapGeneration_AMapElement_o *)__this), iVar5 != 0)
     ) {
    fVar6 = this->_maxPossibleChargeTime;
    pfVar1 = &this->_timePassedSinceLastSpawningFood;
    if (*pfVar1 <= fVar6 && fVar6 != *pfVar1) {
      fVar6 = UnityEngine_Time__get_deltaTime();
      iVar5 = World_MapGeneration_AMapElement__get_RegionState
                        ((World_MapGeneration_AMapElement_o *)__this);
      if (iVar5 == 0) {
        return;
      }
      __this_00 = World_WorldStats__get_Instance();
      iVar5 = World_MapGeneration_AMapElement__get_RegionState
                        ((World_MapGeneration_AMapElement_o *)__this);
      if (__this_00 == (World_WorldStats_o *)0x0) goto DAT_180600118;
      bVar4 = World_WorldStats__TryGetRegionStateModifiers
                        (__this_00,iVar5,&pWStackX_8);
      if (bVar4) {
        if (pWStackX_8 == (World_RegionStateModifiers_o *)0x0) goto DAT_180600118;
        fVar6 = fVar6 * (pWStackX_8->fields)._foodSpawnerDropSpeedModifier;
      }
      this->_timePassedSinceLastSpawningFood =
           fVar6 + this->_timePassedSinceLastSpawningFood;
    }
    iVar5 = World_MapGeneration_AMapElement__get_RegionState
                      ((World_MapGeneration_AMapElement_o *)__this);
    if (1 < iVar5) {
      pSVar2 = this->_spawnedFood;
      if (pSVar2 == (System_Collections_Generic_HashSet_BasicFood__o *)0x0) {
DAT_180600118:
        /*NullRef*/ THROW();
        return;
      }
      if (((pSVar2->fields)._count < this->_numFoodToSpawnConcurrently) &&
         (this->_foodSpawningTime <= this->_timePassedSinceLastSpawningFood))
      {
        World_Items_FoodSpawner__SpawnFood(__this);
      }
    }
  }
  return;
}


// RVA 0x5fffc0


bool World_Items_FoodSpawner__TrySpawnFood(World_Items_FoodSpawner_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  World_Items_FoodDropChancesData_o *dropChancesData;
  System_Collections_Generic_HashSet_object__o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar5;
  UnityEngine_Vector2_o currentPosition;
  UnityEngine_Vector2_Fields UVar6;
  bool bVar7;
  undefined1 uVar8;
  int32_t iVar9;
  longlong lVar10;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar11;
  World_TimeManagement_TimeManager_o *pWVar12;
  World_Items_BasicFood_o *x;
  System_Action_T0__T1__T2__T3__o *listener;
  float fVar13;
  UnityEngine_Vector2_Fields UStackX_18;
  UnityEngine_Vector3_o aUStack_58 [3];
  undefined *puStack_30;
  
  if ((this->_providesUnlimitedFood == false) &&
     (this->_FoodRemainingToSpawn_k__BackingField < 1)) {
    puStack_30 = &UNK_1805fffdd;
    World_Items_FoodSpawner__TriggerSpawnFoodAnimation(__this);
    return false;
  }
  UStackX_18.x = 0.0;
  UStackX_18.y = 0.0;
  lVar10 = *(longlong *)(_Method_AMonoBehaviourSingleton<EdibleManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = FUN_18044d630(lVar10);
  }
  lVar10 = *(longlong *)(*(longlong *)(lVar10 + 0xc0) + 0x10);
  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = FUN_18044d630(lVar10);
  }
  if (**(longlong **)(lVar10 + 0xb8) != 0) {
    if ((199 < *(int *)(**(longlong **)(lVar10 + 0xb8) + 0x30)) ||
       (((this->_providesUnlimitedFood == false &&
         (this->_FoodRemainingToSpawn_k__BackingField < 1)) ||
        (this->_canSpawnFood == false)))) {
      return false;
    }
    fVar2 = this->_dropOffset.fields.x;
    fVar13 = this->_dropOffset.fields.y;
    this->_timePassedSinceLastSpawningFood =
         this->_timePassedSinceLastSpawningFood - this->_foodSpawningTime;
    __this_02 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (__this_02 != (UnityEngine_Transform_o *)0x0) {
      pUVar11 = UnityEngine_Transform__get_position(aUStack_58,__this_02);
      fVar3 = (pUVar11->fields).x;
      fVar4 = (pUVar11->fields).y;
      UVar6 = this->_dropRadius.fields;
      currentPosition.fields.y = fVar13 + fVar4;
      currentPosition.fields.x = fVar2 + fVar3;
      bVar7 = World_Items_FoodSpawningHelpers__TryCalculateDropPoint
                        (currentPosition,(UnityEngine_Vector2_o)UVar6,
                         (UnityEngine_Vector2_o *)&UStackX_18,true,
                         (System_Func_Vector2__bool__o *)0x0);
      if (!bVar7) {
        return false;
      }
      World_Items_FoodSpawner__TriggerSpawnFoodAnimation(__this);
      pWVar12 = (World_TimeManagement_TimeManager_o *)
                Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
      if (pWVar12 != (World_TimeManagement_TimeManager_o *)0x0) {
        iVar9 = World_TimeManagement_TimeManager__ProgressTime_TotalSecondsPassedSoFar
                          (pWVar12,false);
        UVar6 = UStackX_18;
        dropChancesData = this->_dropTypesData;
        x = World_Items_FoodSpawningHelpers__CreateRandomFood
                      (dropChancesData,(UnityEngine_Vector2_o)UVar6,1.0 < (float)iVar9);
        bVar7 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
        if (bVar7) {
          return false;
        }
        if (x != (World_Items_BasicFood_o *)0x0) {
          bVar7 = UnityEngine_Behaviour__get_isActiveAndEnabled
                            ((UnityEngine_Behaviour_o *)x);
          if (!bVar7) {
            return false;
          }
          __this_00 = (System_Collections_Generic_HashSet_object__o *)this->_spawnedFood;
          if (__this_00 != (System_Collections_Generic_HashSet_object__o *)0x0) {
            System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
                      (__this_00,(Il2CppObject *)x,
                       _Method_System_Collections_Generic_HashSet<BasicFood>_Add__);
            __this_01 = this->_eventBinder;
            source = (Helpers_Events_Event_T0__T1__T2__T3__o *)(x->fields).OnFoodFullyConsumed;
            listener = (System_Action_T0__T1__T2__T3__o *)
                       func_0x00018044fd60(System_Action<BasicFood>_TypeInfo);
            System_Action<object>___ctor();
            if (__this_01 != (Helpers_Events_EventBinder_o *)0x0) {
              Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                        (__this_01,source,listener,false,1000,
                         _Method_Helpers_Events_EventBinder_Bind<BasicFood>__);
              if (this->_providesUnlimitedFood == false) {
                piVar1 = &this->_FoodRemainingToSpawn_k__BackingField;
                *piVar1 = *piVar1 + -1;
              }
              World_Items_FoodSpawner__RefreshRemainingVisualIndicators(__this);
              pWVar12 = (World_TimeManagement_TimeManager_o *)
                        Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
              if (pWVar12 != (World_TimeManagement_TimeManager_o *)0x0) {
                UStackX_18 = (UnityEngine_Vector2_Fields)
                             World_TimeManagement_TimeManager__GetCurrentTimeBetweenFoodProviderSpawns
                                       (pWVar12);
                fVar13 = UnityEngine_Random__Range(UStackX_18.x,UStackX_18.y);
                this->_foodSpawningTime = fVar13;
                fVar13 = (float)this->_FoodRemainingToSpawn_k__BackingField * fVar13;
                this->_maxPossibleChargeTime = fVar13;
                fVar2 = this->_timePassedSinceLastSpawningFood;
                if (fVar13 <= fVar2) {
                  fVar2 = fVar13;
                }
                this->_timePassedSinceLastSpawningFood = fVar2;
                return true;
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar8;
}


// RVA 0x5fff40


bool World_Items_FoodSpawner__TryReduceFoodCooldown
               (World_Items_FoodSpawner_o *__this,float timeToReduceBy,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  if ((this->_providesUnlimitedFood == false) &&
     (0 < this->_FoodRemainingToSpawn_k__BackingField)) {
    fVar2 = timeToReduceBy + this->_timePassedSinceLastSpawningFood;
    fVar1 = this->_foodSpawningTime;
    this->_timePassedSinceLastSpawningFood = fVar2;
    if (fVar2 < fVar1) {
      World_Items_FoodSpawner__TriggerSpawnFoodAnimation(__this);
      return fVar1 <= fVar2;
    }
    World_Items_FoodSpawner__SpawnFood(__this);
    return fVar1 <= fVar2;
  }
  return false;
}


// RVA 0x5ffab0


bool World_Items_FoodSpawner__SpawnFood(World_Items_FoodSpawner_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  World_Items_FoodDropChancesData_o *dropChancesData;
  System_Collections_Generic_HashSet_object__o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar5;
  UnityEngine_Vector2_o currentPosition;
  UnityEngine_Vector2_Fields UVar6;
  bool bVar7;
  undefined1 uVar8;
  int32_t iVar9;
  longlong lVar10;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar11;
  World_TimeManagement_TimeManager_o *pWVar12;
  World_Items_BasicFood_o *x;
  System_Action_T0__T1__T2__T3__o *listener;
  float fVar13;
  UnityEngine_Vector2_Fields UStackX_18;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  UStackX_18.x = 0.0;
  UStackX_18.y = 0.0;
  lVar10 = *(longlong *)(_Method_AMonoBehaviourSingleton<EdibleManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = FUN_18044d630(lVar10);
  }
  lVar10 = *(longlong *)(*(longlong *)(lVar10 + 0xc0) + 0x10);
  if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = FUN_18044d630(lVar10);
  }
  if (**(longlong **)(lVar10 + 0xb8) != 0) {
    if ((199 < *(int *)(**(longlong **)(lVar10 + 0xb8) + 0x30)) ||
       (((this->_providesUnlimitedFood == false &&
         (this->_FoodRemainingToSpawn_k__BackingField < 1)) ||
        (this->_canSpawnFood == false)))) {
      return false;
    }
    fVar2 = this->_dropOffset.fields.x;
    fVar13 = this->_dropOffset.fields.y;
    this->_timePassedSinceLastSpawningFood =
         this->_timePassedSinceLastSpawningFood - this->_foodSpawningTime;
    __this_02 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (__this_02 != (UnityEngine_Transform_o *)0x0) {
      pUVar11 = UnityEngine_Transform__get_position(aUStack_58,__this_02);
      fVar3 = (pUVar11->fields).x;
      fVar4 = (pUVar11->fields).y;
      UVar6 = this->_dropRadius.fields;
      currentPosition.fields.y = fVar13 + fVar4;
      currentPosition.fields.x = fVar2 + fVar3;
      bVar7 = World_Items_FoodSpawningHelpers__TryCalculateDropPoint
                        (currentPosition,(UnityEngine_Vector2_o)UVar6,
                         (UnityEngine_Vector2_o *)&UStackX_18,true,
                         (System_Func_Vector2__bool__o *)0x0);
      if (!bVar7) {
        return false;
      }
      World_Items_FoodSpawner__TriggerSpawnFoodAnimation(__this);
      pWVar12 = (World_TimeManagement_TimeManager_o *)
                Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
      if (pWVar12 != (World_TimeManagement_TimeManager_o *)0x0) {
        iVar9 = World_TimeManagement_TimeManager__ProgressTime_TotalSecondsPassedSoFar
                          (pWVar12,false);
        UVar6 = UStackX_18;
        dropChancesData = this->_dropTypesData;
        x = World_Items_FoodSpawningHelpers__CreateRandomFood
                      (dropChancesData,(UnityEngine_Vector2_o)UVar6,1.0 < (float)iVar9);
        bVar7 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
        if (bVar7) {
          return false;
        }
        if (x != (World_Items_BasicFood_o *)0x0) {
          bVar7 = UnityEngine_Behaviour__get_isActiveAndEnabled
                            ((UnityEngine_Behaviour_o *)x);
          if (!bVar7) {
            return false;
          }
          __this_00 = (System_Collections_Generic_HashSet_object__o *)this->_spawnedFood;
          if (__this_00 != (System_Collections_Generic_HashSet_object__o *)0x0) {
            System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
                      (__this_00,(Il2CppObject *)x,
                       _Method_System_Collections_Generic_HashSet<BasicFood>_Add__);
            __this_01 = this->_eventBinder;
            source = (Helpers_Events_Event_T0__T1__T2__T3__o *)(x->fields).OnFoodFullyConsumed;
            listener = (System_Action_T0__T1__T2__T3__o *)
                       func_0x00018044fd60(System_Action<BasicFood>_TypeInfo);
            System_Action<object>___ctor();
            if (__this_01 != (Helpers_Events_EventBinder_o *)0x0) {
              Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                        (__this_01,source,listener,false,1000,
                         _Method_Helpers_Events_EventBinder_Bind<BasicFood>__);
              if (this->_providesUnlimitedFood == false) {
                piVar1 = &this->_FoodRemainingToSpawn_k__BackingField;
                *piVar1 = *piVar1 + -1;
              }
              World_Items_FoodSpawner__RefreshRemainingVisualIndicators(__this);
              pWVar12 = (World_TimeManagement_TimeManager_o *)
                        Singleton_get_Instance(_Method_AMonoBehaviourSingleton<TimeManager>_get_Instance__);
              if (pWVar12 != (World_TimeManagement_TimeManager_o *)0x0) {
                UStackX_18 = (UnityEngine_Vector2_Fields)
                             World_TimeManagement_TimeManager__GetCurrentTimeBetweenFoodProviderSpawns
                                       (pWVar12);
                fVar13 = UnityEngine_Random__Range(UStackX_18.x,UStackX_18.y);
                this->_foodSpawningTime = fVar13;
                fVar13 = (float)this->_FoodRemainingToSpawn_k__BackingField * fVar13;
                this->_maxPossibleChargeTime = fVar13;
                fVar2 = this->_timePassedSinceLastSpawningFood;
                if (fVar13 <= fVar2) {
                  fVar2 = fVar13;
                }
                this->_timePassedSinceLastSpawningFood = fVar2;
                return true;
              }
            }
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar8;
}


// RVA 0x5ffe90


void World_Items_FoodSpawner__TriggerSpawnFoodAnimation
               (World_Items_FoodSpawner_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  x = (UnityEngine_Object_o *)this->_animator;
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    __this_00 = this->_animator;
    if (*(int *)&(World_Items_FoodSpawner_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_Items_FoodSpawner_TypeInfo);
    }
    if (__this_00 == (UnityEngine_Animator_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Animator__SetTrigger
              (__this_00,World_Items_FoodSpawner_TypeInfo->static_fields->SPAWN_FOOD_ANIM_HASH);
  }
  return;
}


// RVA 0x5ffa00


void World_Items_FoodSpawner__RefreshRemainingVisualIndicators
               (World_Items_FoodSpawner_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  undefined7 uVar4;
  float fVar5;
  
  fVar5 = (float)this->_FoodRemainingToSpawn_k__BackingField /
          (float)this->_foodThatTreeCanSpawnInLifetime;
  if (fVar5 < 0.0) {
    fVar5 = 0.0;
  }
  else if (1.0 < fVar5) {
    fVar5 = 1.0;
  }
  pUVar1 = this->_atLeast1LeftVisualParent;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    uVar4 = (undefined7)((ulonglong)method >> 8);
    UnityEngine_GameObject__SetActive(pUVar1,0.0 < fVar5);
    pUVar1 = this->_atLeast33PercentLeftVisualParent;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar1,0.34 <= fVar5);
      pUVar1 = this->_atLeast66PercentLeftVisualParent;
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_184bf30c0 == '\0') {
          il2cpp_init_metadata(&
                        Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                        ,CONCAT71(uVar4,0.67 < fVar5),0);
          DAT_184bf30c0 = '\x01';
        }
        if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
          lVar2 = (pUVar1->fields).super.m_CachedPtr;
          if (lVar2 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)pUVar1);
          }
          if (_DAT_184bf3140 == (code *)0x0) {
            _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
          }
                                                  (*_DAT_184bf3140)(lVar2,0.67 < fVar5);
          return;
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5ff930


void World_Items_FoodSpawner__OnFoodFullyConsumed
               (World_Items_FoodSpawner_o *__this,World_Items_BasicFood_o *food,MethodInfo *method)

{
  System_Collections_Generic_HashSet_object__o *__this_00;
  code *pcVar1;
  
  __this_00 = (System_Collections_Generic_HashSet_object__o *)this->_spawnedFood;
  if (__this_00 != (System_Collections_Generic_HashSet_object__o *)0x0) {
    System_Collections_Generic_HashSet<object>__Remove
              (__this_00,(Il2CppObject *)food,
               _Method_System_Collections_Generic_HashSet<BasicFood>_Remove__);
    this->_timePassedSinceLastSpawningFood = 0.0;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5ff6b0


World_MapGeneration_APersistentMapElementData_o *
World_Items_FoodSpawner__GenerateMapElementData
          (World_Items_FoodSpawner_o *__this,MethodInfo *method)

{
  float foodSpawningTime;
  float maxPossibleChargeTime;
  int32_t foodSpawnerType;
  int32_t foodRemainingToSpawn;
  int32_t numFoodToSpawnConcurrently;
  int32_t foodThatTreeCanSpawnInLifetime;
  UnityEngine_Transform_o *transform;
  World_Items_FoodSpawner_PersistentData_o *__this_00;
  
  transform = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this);
  foodSpawnerType = this->_foodSpawnerType;
  foodRemainingToSpawn = this->_FoodRemainingToSpawn_k__BackingField;
  numFoodToSpawnConcurrently = this->_numFoodToSpawnConcurrently;
  foodThatTreeCanSpawnInLifetime = this->_foodThatTreeCanSpawnInLifetime;
  foodSpawningTime = this->_foodSpawningTime;
  maxPossibleChargeTime = this->_maxPossibleChargeTime;
  __this_00 = (World_Items_FoodSpawner_PersistentData_o *)
              func_0x00018044fd60(World_Items_FoodSpawner_PersistentData_TypeInfo);
  World_Items_FoodSpawner_PersistentData___ctor
            (__this_00,transform,foodSpawnerType,foodRemainingToSpawn,numFoodToSpawnConcurrently,
             foodThatTreeCanSpawnInLifetime,foodSpawningTime,maxPossibleChargeTime,(MethodInfo *)0x0
            );
  return (World_MapGeneration_APersistentMapElementData_o *)__this_00;
}


// RVA 0x5ff770


void World_Items_FoodSpawner__InitializeFromMapElementData
               (World_Items_FoodSpawner_o *__this,
               World_Items_FoodSpawner_PersistentData_o *mapElementPersistentData,MethodInfo *method
               )

{
  UnityEngine_GameObject_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  undefined7 uVar4;
  float fVar5;
  
  if (mapElementPersistentData == (World_Items_FoodSpawner_PersistentData_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  this->_FoodRemainingToSpawn_k__BackingField =
       (mapElementPersistentData->fields)._FoodRemainingToSpawn_k__BackingField;
  this->_numFoodToSpawnConcurrently =
       (mapElementPersistentData->fields)._NumFoodToSpawnConcurrently_k__BackingField;
  this->_foodThatTreeCanSpawnInLifetime =
       (mapElementPersistentData->fields)._FoodThatTreeCanSpawnInLifetime_k__BackingField;
  this->_foodSpawningTime =
       (mapElementPersistentData->fields)._FoodSpawningTime_k__BackingField;
  this->_maxPossibleChargeTime =
       (mapElementPersistentData->fields)._MaxPossibleChargeTime_k__BackingField;
  fVar5 = (float)this->_FoodRemainingToSpawn_k__BackingField /
          (float)this->_foodThatTreeCanSpawnInLifetime;
  if (fVar5 < 0.0) {
    fVar5 = 0.0;
  }
  else if (1.0 < fVar5) {
    fVar5 = 1.0;
  }
  pUVar1 = this->_atLeast1LeftVisualParent;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    uVar4 = 0;
    UnityEngine_GameObject__SetActive(pUVar1,0.0 < fVar5);
    pUVar1 = this->_atLeast33PercentLeftVisualParent;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar1,0.34 <= fVar5);
      pUVar1 = this->_atLeast66PercentLeftVisualParent;
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_184bf30c0 == '\0') {
          il2cpp_init_metadata(&
                        Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__
                        ,CONCAT71(uVar4,0.67 < fVar5),0);
          DAT_184bf30c0 = '\x01';
        }
        if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
          lVar2 = (pUVar1->fields).super.m_CachedPtr;
          if (lVar2 == 0) {
            UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                      ((Il2CppObject *)pUVar1);
          }
          if (_DAT_184bf3140 == (code *)0x0) {
            _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
          }
                                                  (*_DAT_184bf3140)(lVar2,0.67 < fVar5);
          return;
        }
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5ff9a0


void World_Items_FoodSpawner__OnReturnedBackToSpawningPool
               (World_Items_FoodSpawner_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  Helpers_Events_EventBinder_o *__this_00;
  System_Collections_Generic_HashSet_BasicFood__o *pSVar2;
  System_Int32_array *pSVar3;
  code *pcVar4;
  
  __this_00 = this->_eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    pSVar2 = this->_spawnedFood;
    if (pSVar2 != (System_Collections_Generic_HashSet_BasicFood__o *)0x0) {
      if (0 < (pSVar2->fields)._lastIndex) {
        System_Array__Clear((System_Array_o *)(pSVar2->fields)._slots,0,(pSVar2->fields)._lastIndex);
        pSVar3 = (pSVar2->fields)._buckets;
        if (pSVar3 == (System_Int32_array *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        System_Array__Clear((System_Array_o *)(pSVar2->fields)._buckets,0,
                            (int32_t)pSVar3->max_length);
        (pSVar2->fields)._freeList = -1;
        (pSVar2->fields)._count = 0;
        (pSVar2->fields)._lastIndex = 0;
      }
      piVar1 = &(pSVar2->fields)._version;
      *piVar1 = *piVar1 + 1;
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x600170


void World_Items_FoodSpawner___ctor(World_Items_FoodSpawner_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  System_Collections_Generic_HashSet_object__o *__this_01;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_dropRadius.fields.x = 0.3;
  *(undefined8 *)&this->_dropRadius.fields.y = 0x40400000;
  this->_dropOffset.fields.y = 0.5;
  this->_canSpawnFood = true;
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  __this_01 = (System_Collections_Generic_HashSet_object__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<BasicFood>_TypeInfo);
  System_Collections_Generic_HashSet<object>___ctor
            (__this_01,_Method_System_Collections_Generic_HashSet<BasicFood>__ctor__);
  this->_spawnedFood = (System_Collections_Generic_HashSet_BasicFood__o *)__this_01;
  func_0x00018044ee10(&this->_spawnedFood,__this_01);
  return;
}


// RVA 0x600120


void World_Items_FoodSpawner___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_SpawnFood);
  World_Items_FoodSpawner_TypeInfo->static_fields->SPAWN_FOOD_ANIM_HASH = iVar1;
  return;
}


