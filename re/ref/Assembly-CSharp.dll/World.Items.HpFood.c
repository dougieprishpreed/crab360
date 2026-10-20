// RVA 0x61a2f0


int32_t World_Items_HpFood__get_HpFoodExisting(MethodInfo *method)

{
  return World_Items_HpFood_TypeInfo->static_fields->_HpFoodExisting_k__BackingField;
}


// RVA 0x61a330


void World_Items_HpFood__set_HpFoodExisting(int32_t value,MethodInfo *method)

{
  World_Items_HpFood_TypeInfo->static_fields->_HpFoodExisting_k__BackingField = value;
  return;
}


// RVA 0x61a230


void World_Items_HpFood__OnEnable(World_Items_HpFood_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = World_Items_HpFood_TypeInfo->static_fields->_HpFoodExisting_k__BackingField + 1;
  if (cRam0000000184bddfab == '\0') {
    il2cpp_init_metadata(&World_Items_HpFood_TypeInfo);
    cRam0000000184bddfab = 1;
    World_Items_HpFood_TypeInfo->static_fields->_HpFoodExisting_k__BackingField = iVar1;
    return;
  }
  World_Items_HpFood_TypeInfo->static_fields->_HpFoodExisting_k__BackingField = iVar1;
  return;
}


// RVA 0x61a1b0


void World_Items_HpFood__OnDisable(World_Items_HpFood_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_Rigidbody2D_o *__this_00;
  UnityEngine_Collider2D_o *obj;
  longlong lVar2;
  code *pcVar3;
  
  iVar1 = World_Items_HpFood_TypeInfo->static_fields->_HpFoodExisting_k__BackingField;
  World_Items_HpFood_TypeInfo->static_fields->_HpFoodExisting_k__BackingField = iVar1 + -1;
  __this_00 = this->super._rigidbody;
  if (__this_00 != (UnityEngine_Rigidbody2D_o *)0x0) {
    UnityEngine_Rigidbody2D__set_bodyType(__this_00,2);
    obj = this->super._collider;
    if (obj != (UnityEngine_Collider2D_o *)0x0) {
      if (DAT_184bf303b == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<Behaviour>__,1
                      ,0);
        DAT_184bf303b = '\x01';
      }
      if (obj != (UnityEngine_Collider2D_o *)0x0) {
        lVar2 = (obj->fields).super.super.super.m_CachedPtr;
        if (lVar2 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (_DAT_184bf3048 == (code *)0x0) {
          _DAT_184bf3048 = (code *)FUN_18044fe30(&UNK_183acf100);
        }
                                                (*_DAT_184bf3048)(lVar2,1);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x61a000


bool World_Items_HpFood__DoPartialEat
               (World_Items_HpFood_o *__this,World_Items_EdibleItemConsumer_o *consumer,
               MethodInfo *method)

{
  World_Items_BasicFood__DoPartialEat((World_Items_BasicFood_o *)__this,consumer);
  World_Items_HpFood__AwardHp
            (__this,consumer,this->_flatHpToHealWithEachBite,
             this->_percentageOfMaxHpToHealWithEachBite);
  return true;
}


// RVA 0x61a050


void World_Items_HpFood__FinishedEating
               (World_Items_HpFood_o *__this,World_Items_EdibleItemConsumer_o *consumer,
               MethodInfo *method)

{
  World_Items_FoodDataRarityMappings_o *__this_00;
  MoreMountains_Feedbacks_MMFeedbacks_o *pMVar1;
  MoreMountains_TopDownEngine_Character_o *pMVar2;
  MoreMountains_TopDownEngine_Health_o *x;
  World_Stats_StatValueTypes_HybridStatValue_o *__this_01;
  code *pcVar3;
  Unity_Mathematics_int2_o numPointsRange;
  bool bVar4;
  char cVar5;
  int iVar6;
  int32_t rarity;
  World_WorldStats_o *pWVar7;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar8;
  longlong lVar9;
  float extraout_XMM0_Da;
  undefined8 uStack_38;
  float fStack_30;
  UnityEngine_Vector3_o UStack_28;
  int32_t iStack_1c;
  int32_t iVar10;
  
  if ((consumer == (World_Items_EdibleItemConsumer_o *)0x0) ||
     (pMVar2 = (consumer->fields).super._character,
     pMVar2 == (MoreMountains_TopDownEngine_Character_o *)0x0)) goto code_r0x00018061a1a2;
  x = (pMVar2->fields).CharacterHealth;
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
  if (bVar4) {
    if (x == (MoreMountains_TopDownEngine_Health_o *)0x0) goto code_r0x00018061a1a2;
    cVar5 = FUN_18058b250((x->fields).CurrentHealth);
    if (cVar5 != '\0') {
      if ((consumer->fields)._StatCharacter_k__BackingField ==
          (World_Characters_IStatCharacter_o *)0x0) {
code_r0x00018061a1a2:
        /*NullRef*/ THROW();
        return;
      }
      lVar9 = FUN_180003600(1,World_Characters_IVisualStatCharacter_TypeInfo);
      if ((lVar9 == 0) ||
         (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar9 + 0x90) ==
          (MoreMountains_InventoryEngine_Inventory_o *)0x0)) goto code_r0x00018061a1a2;
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar9 + 0x90),
                 _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      if (0.0 < extraout_XMM0_Da) {
        __this_01 = *(World_Stats_StatValueTypes_HybridStatValue_o **)(lVar9 + 0x78);
        if (__this_01 == (World_Stats_StatValueTypes_HybridStatValue_o *)0x0)
        goto code_r0x00018061a1a2;
        World_Stats_StatValueTypes_HybridStatValue__set_FlatValue
                  (__this_01,extraout_XMM0_Da + (__this_01->fields)._currentFlatValue);
      }
    }
  }
  iVar10 = 0;
  World_Items_HpFood__AwardHp
            (__this,consumer,this->_flatHpToHealWithFinalBite,
             this->_extraPercentageOfMaxHpToHealWithFinalBite);
  iVar6 = (*(__this->klass->vtable)._21_get_EdibleType.methodPtr)
                    (__this,(__this->klass->vtable)._21_get_EdibleType.method);
  if (iVar6 == 0) {
    pWVar7 = World_WorldStats__get_Instance();
    if (pWVar7 == (World_WorldStats_o *)0x0) goto code_r0x0001805f4455;
    __this_00 = (pWVar7->fields)._foodDataRarityMappings;
    rarity = (*(__this->klass->vtable)._22_get_Rarity.methodPtr)
                       (__this,(__this->klass->vtable)._22_get_Rarity.method);
    if (__this_00 == (World_Items_FoodDataRarityMappings_o *)0x0) goto code_r0x0001805f4455;
    General_RarityMapping<FoodData>__GetForRarity
              ((World_Items_FoodData_o *)&UStack_28,(General_RarityMapping_FoodData__o *)__this_00,
               rarity,_Method_General_RarityMapping<FoodData>_GetForRarity__);
    numPointsRange.fields.y = iVar10;
    numPointsRange.fields.x = iStack_1c;
    World_Items_BasicFood__AwardPoints
              ((World_Items_BasicFood_o *)__this,consumer,numPointsRange);
  }
  World_Items_EdibleItem__TriggerFinishedEatingVFX
            ((World_Items_EdibleItem_o *)__this,consumer);
  pMVar1 = this->super.super._onFullyEatenFeedback;
  if (pMVar1 != (MoreMountains_Feedbacks_MMFeedbacks_o *)0x0) {
    __this_02 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this);
    if (__this_02 == (UnityEngine_Transform_o *)0x0) {
code_r0x0001805f4455:
      /*NullRef*/ THROW();
      return;
    }
    pUVar8 = UnityEngine_Transform__get_position(&UStack_28,__this_02);
    uStack_38._0_4_ = (pUVar8->fields).x;
    uStack_38._4_4_ = (pUVar8->fields).y;
    fStack_30 = (pUVar8->fields).z;
    (*(pMVar1->klass->vtable)._17_PlayFeedbacks.methodPtr)
              (pMVar1,&uStack_38,0x3f800000,0,(pMVar1->klass->vtable)._17_PlayFeedbacks.method);
  }
  return;
}


// RVA 0x619e70


void World_Items_HpFood__AwardHp
               (World_Items_HpFood_o *__this,World_Items_EdibleItemConsumer_o *consumer,
               float flatAmount,float deltaPercentage,MethodInfo *method)

{
  MoreMountains_TopDownEngine_Character_o *pMVar1;
  MoreMountains_TopDownEngine_Health_o *__this_00;
  code *pcVar2;
  bool bVar3;
  longlong lVar4;
  World_WorldStats_o *pWVar5;
  UnityEngine_GameObject_o *pUVar6;
  float fVar7;
  
  if ((consumer != (World_Items_EdibleItemConsumer_o *)0x0) &&
     (pMVar1 = (consumer->fields).super._character,
     pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0)) {
    __this_00 = (pMVar1->fields).CharacterHealth;
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
    if (!bVar3) {
      return;
    }
    if (__this_00 != (MoreMountains_TopDownEngine_Health_o *)0x0) {
      bVar3 = MoreMountains_TopDownEngine_Health__get_IsAlive(__this_00);
      if (!bVar3) {
        return;
      }
      pMVar1 = (consumer->fields).super._character;
      if (pMVar1 != (MoreMountains_TopDownEngine_Character_o *)0x0) {
        fVar7 = deltaPercentage * (__this_00->fields).MaximumHealth + flatAmount;
        bVar3 = UnityEngine_Experimental_Rendering_XRPass__get_isFirstCameraPass
                          (pMVar1);
        if (!bVar3) {
code_r0x000180619faf:
          pUVar6 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this);
          (*(__this_00->klass->vtable)._36_ReceiveHealth.methodPtr)
                    (__this_00,fVar7,pUVar6,(__this_00->klass->vtable)._36_ReceiveHealth.method);
          return;
        }
        lVar4 = *(longlong *)
                 (_Method_AMonoBehaviourSingleton<ChallengeRuntimeManager>_get_Instance__ + 0x20);
        if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
          lVar4 = FUN_18044d630(lVar4);
        }
        lVar4 = *(longlong *)(*(longlong *)(lVar4 + 0xc0) + 0x10);
        if ((*(byte *)(lVar4 + 0x135) & 1) == 0) {
          lVar4 = FUN_18044d630(lVar4);
        }
        if ((Unlockables_Challenges_ChallengeRuntimeManager_o *)**(undefined8 **)(lVar4 + 0xb8) !=
            (Unlockables_Challenges_ChallengeRuntimeManager_o *)0x0) {
          bVar3 = Unlockables_Challenges_ChallengeRuntimeManager__IsInChallenge
                            ((Unlockables_Challenges_ChallengeRuntimeManager_o *)
                             **(undefined8 **)(lVar4 + 0xb8),0x40);
          if (bVar3) {
            return;
          }
          pWVar5 = World_WorldStats__get_Instance();
          if (pWVar5 != (World_WorldStats_o *)0x0) {
            fVar7 = fVar7 * (pWVar5->fields)._HpFoodPlayerHealingModifier_k__BackingField;
            goto code_r0x000180619faf;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x61a2a0


void World_Items_HpFood___ctor(World_Items_HpFood_o *__this,MethodInfo *method)

{
  Helpers_Events_Event_T0__T1__T2__T3__o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->super._nonEdibleOpacity = 0.5;
  __this_00 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
              func_0x00018044fd60(Helpers_Events_Event<BasicFood>_TypeInfo);
  Helpers_Events_Event<AnimatorStateEventInfo>___ctor
            (__this_00,_Method_Helpers_Events_Event<BasicFood>__ctor__);
  this->super.OnFoodFullyConsumed = (Helpers_Events_Event_BasicFood__o *)__this_00;
  func_0x00018044ee10(&this->super.OnFoodFullyConsumed);
  __this_01 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_01);
  this->super._eventBinder = __this_01;
  func_0x00018044ee10(&this->super._eventBinder,__this_01);
  this->super.super._canBeEatenByAi = true;
  this->super.super._numBitesRequired = 4;
  return;
}


