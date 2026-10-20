// RVA 0x6d6e30


void Unlockables_Genetics_Highborn_Highborn_GeneticRuntimeLogic__OnDestroy
               (Unlockables_Genetics_Highborn_Highborn_GeneticRuntimeLogic_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  Helpers_Events_EventBinder_o *__this_00;
  World_Characters_EffectArea_o *pWVar2;
  System_Collections_Generic_List_IAttackableEntity__o *pSVar3;
  code *pcVar4;
  bool bVar5;
  
  __this_00 = this->_eventBinder;
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(__this_00);
    pWVar2 = this->_effectArea;
    bVar5 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pWVar2,(UnityEngine_Object_o *)0x0)
    ;
    if (bVar5) {
      pWVar2 = this->_effectArea;
      if (pWVar2 == (World_Characters_EffectArea_o *)0x0) goto code_r0x0001806d6efa;
      World_Characters_EffectArea__UnregisterUser
                (pWVar2,(World_Characters_IAreaOfEffectUser_o *)__this);
      this->_effectArea = (World_Characters_EffectArea_o *)0x0;
      func_0x00018044ee10(&this->_effectArea);
    }
    pSVar3 = this->_attackableEntities;
    if (pSVar3 != (System_Collections_Generic_List_IAttackableEntity__o *)0x0) {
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
code_r0x0001806d6efa:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6d71d0


void Unlockables_Genetics_Highborn_Highborn_GeneticRuntimeLogic__TriggerOnGameReady
               (Unlockables_Genetics_Highborn_Highborn_GeneticRuntimeLogic_o *__this,
               MethodInfo *method)

{
  float fVar1;
  World_Characters_PlayerCharacter_o *__this_00;
  Unlockables_Genetics_Highborn_Highborn_GeneticData_o *pUVar2;
  World_Stats_StatValueTypes_HybridStatValue_o *pWVar3;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this_01;
  Helpers_Events_EventBinder_o *pHVar4;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar5;
  code *pcVar6;
  bool bVar7;
  longlong lVar8;
  World_Characters_EffectArea_o *pWVar9;
  System_Action_T0__T1__T2__T3__o *pSVar10;
  
  if (cRam0000000184bde6df == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_AGeneticRuntimeLogic<Highborn_GeneticData>_TriggerOnGameReady__
                 );
    il2cpp_init_metadata(&System_Action<IAttackableEntity>_TypeInfo);
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponentInChildren<EffectArea>__);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<IAttackableEntity>__);
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_Highborn_Highborn_GeneticRuntimeLogic_OnEnemyEnteredArea__
                 );
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_Highborn_Highborn_GeneticRuntimeLogic_OnEnemyExitedArea__
                 );
    il2cpp_init_metadata(&UnityEngine_Object_TypeInfo);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    cRam0000000184bde6df = '\x01';
  }
  Unlockables_Genetics_AGeneticRuntimeLogic<object>__TriggerOnGameReady
            ((Unlockables_Genetics_AGeneticRuntimeLogic_TGeneticData__o *)__this,
             _Method_Unlockables_Genetics_AGeneticRuntimeLogic<Highborn_GeneticData>_TriggerOnGameReady__
            );
  __this_00 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (__this_00 != (World_Characters_PlayerCharacter_o *)0x0) {
    lVar8 = (*(__this_00->klass->vtable)._104_get_EntityStats.methodPtr)
                      (__this_00,(__this_00->klass->vtable)._104_get_EntityStats.method);
    if (cRam0000000184bde6e0 == '\0') {
      il2cpp_init_metadata(&
                    Method_Unlockables_Genetics_AGeneticRuntimeLogic<Highborn_GeneticData>_get_Data__
                   );
      cRam0000000184bde6e0 = '\x01';
    }
    pUVar2 = this->super._data;
    if (((pUVar2 != (Unlockables_Genetics_Highborn_Highborn_GeneticData_o *)0x0) && (lVar8 != 0)) &&
       (pWVar3 = *(World_Stats_StatValueTypes_HybridStatValue_o **)(lVar8 + 0x58),
       pWVar3 != (World_Stats_StatValueTypes_HybridStatValue_o *)0x0)) {
      fVar1 = (pUVar2->fields)._damageModifier;
      World_Stats_StatValueTypes_HybridStatValue__set_PercentageMultiplier
                (pWVar3,(pWVar3->fields)._percentageMultiplier - fVar1);
      pWVar3 = *(World_Stats_StatValueTypes_HybridStatValue_o **)(lVar8 + 0x50);
      if (pWVar3 != (World_Stats_StatValueTypes_HybridStatValue_o *)0x0) {
        World_Stats_StatValueTypes_HybridStatValue__set_PercentageMultiplier
                  (pWVar3,(pWVar3->fields)._percentageMultiplier - fVar1);
        pUVar2 = this->super._data;
        if ((pUVar2 != (Unlockables_Genetics_Highborn_Highborn_GeneticData_o *)0x0) &&
           (__this_01 = *(World_Stats_StatValueTypes_SummedPercentageStatValue_o **)(lVar8 + 400),
           __this_01 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) {
          World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                    (__this_01,
                     (__this_01->fields)._currentPercentageValue +
                     (pUVar2->fields)._nearbyAreaIncrease);
          pUVar2 = this->super._data;
          if (pUVar2 != (Unlockables_Genetics_Highborn_Highborn_GeneticData_o *)0x0) {
            this->_nearbyDamageIncrease = (pUVar2->fields)._nearbyDamageModifier;
            pWVar9 = (World_Characters_EffectArea_o *)
                     UnityEngine_Component__GetComponentInChildren<object>
                               ((UnityEngine_Component_o *)__this_00,
                                _Method_UnityEngine_Component_GetComponentInChildren<EffectArea>__);
            this->_effectArea = pWVar9;
            func_0x00018044ee10(&this->_effectArea);
            pWVar9 = this->_effectArea;
            bVar7 = UnityEngine_Object__op_Equality
                              ((UnityEngine_Object_o *)pWVar9,(UnityEngine_Object_o *)0x0);
            if (bVar7) {
              return;
            }
            pWVar9 = this->_effectArea;
            if (pWVar9 != (World_Characters_EffectArea_o *)0x0) {
              World_Characters_EffectArea__RegisterUser
                        (pWVar9,(World_Characters_IAreaOfEffectUser_o *)__this);
              pHVar4 = this->_eventBinder;
              if (pHVar4 != (Helpers_Events_EventBinder_o *)0x0) {
                Helpers_Events_EventBinder__UnBind(pHVar4);
                pWVar9 = this->_effectArea;
                if (pWVar9 != (World_Characters_EffectArea_o *)0x0) {
                  pHVar4 = this->_eventBinder;
                  pHVar5 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                           (pWVar9->fields).OnEnemyEnteredArea;
                  pSVar10 = (System_Action_T0__T1__T2__T3__o *)
                            func_0x00018044fd60(System_Action<IAttackableEntity>_TypeInfo);
                  System_Action<object>___ctor();
                  if (pHVar4 != (Helpers_Events_EventBinder_o *)0x0) {
                    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                              (pHVar4,pHVar5,pSVar10,false,1000,
                               _Method_Helpers_Events_EventBinder_Bind<IAttackableEntity>__);
                    pWVar9 = this->_effectArea;
                    if (pWVar9 != (World_Characters_EffectArea_o *)0x0) {
                      pHVar4 = this->_eventBinder;
                      pHVar5 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                               (pWVar9->fields).OnEnemyExitedArea;
                      pSVar10 = (System_Action_T0__T1__T2__T3__o *)
                                func_0x00018044fd60(System_Action<IAttackableEntity>_TypeInfo);
                      System_Action<object>___ctor();
                      if (pHVar4 != (Helpers_Events_EventBinder_o *)0x0) {
                        Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                                  (pHVar4,pHVar5,pSVar10,false,1000,
                                   _Method_Helpers_Events_EventBinder_Bind<IAttackableEntity>__);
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
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6d6c50


void Unlockables_Genetics_Highborn_Highborn_GeneticRuntimeLogic__AdjustStats
               (Unlockables_Genetics_Highborn_Highborn_GeneticRuntimeLogic_o *__this,
               World_Stats_PlayerStats_o *playerStats,MethodInfo *method)

{
  float fVar1;
  Unlockables_Genetics_Highborn_Highborn_GeneticData_o *pUVar2;
  World_Stats_StatValueTypes_HybridStatValue_o *pWVar3;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *__this_00;
  code *pcVar4;
  
  if (cRam0000000184bde6e0 == '\0') {
    il2cpp_init_metadata(&Method_Unlockables_Genetics_AGeneticRuntimeLogic<Highborn_GeneticData>_get_Data__
                 );
    cRam0000000184bde6e0 = '\x01';
  }
  pUVar2 = this->super._data;
  if (((pUVar2 != (Unlockables_Genetics_Highborn_Highborn_GeneticData_o *)0x0) &&
      (playerStats != (World_Stats_PlayerStats_o *)0x0)) &&
     (pWVar3 = (playerStats->fields).super.BaseAbilityDamage,
     pWVar3 != (World_Stats_StatValueTypes_HybridStatValue_o *)0x0)) {
    fVar1 = (pUVar2->fields)._damageModifier;
    World_Stats_StatValueTypes_HybridStatValue__set_PercentageMultiplier
              (pWVar3,(pWVar3->fields)._percentageMultiplier - fVar1);
    pWVar3 = (playerStats->fields).super.BasePhysicalDamage;
    if (pWVar3 != (World_Stats_StatValueTypes_HybridStatValue_o *)0x0) {
      World_Stats_StatValueTypes_HybridStatValue__set_PercentageMultiplier
                (pWVar3,(pWVar3->fields)._percentageMultiplier - fVar1);
      pUVar2 = this->super._data;
      if ((pUVar2 != (Unlockables_Genetics_Highborn_Highborn_GeneticData_o *)0x0) &&
         (__this_00 = (playerStats->fields).EffectAreaSize,
         __this_00 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)) {
        World_Stats_StatValueTypes_SummedPercentageStatValue__set_PercentageValue
                  (__this_00,
                   (__this_00->fields)._currentPercentageValue +
                   (pUVar2->fields)._nearbyAreaIncrease);
        pUVar2 = this->super._data;
        if (pUVar2 != (Unlockables_Genetics_Highborn_Highborn_GeneticData_o *)0x0) {
          this->_nearbyDamageIncrease = (pUVar2->fields)._nearbyDamageModifier;
          return;
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6d6f00


void Unlockables_Genetics_Highborn_Highborn_GeneticRuntimeLogic__OnEnemyEnteredArea
               (Unlockables_Genetics_Highborn_Highborn_GeneticRuntimeLogic_o *__this,
               World_Characters_IAttackableEntity_o *attackableEntity,MethodInfo *method)

{
  System_Collections_Generic_List_IAttackableEntity__o *list;
  TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_o *__this_00;
  code *pcVar1;
  UnityEngine_Object_o *x;
  TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate_o *callback;
  bool bVar2;
  char cVar3;
  longlong lVar4;
  
  if (cRam0000000184bde6e1 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_Highborn_Highborn_GeneticRuntimeLogic_ApplyNearbyModifier__
                 );
    il2cpp_init_metadata(&World_Characters_IAttackableEntity_TypeInfo);
    il2cpp_init_metadata(&Method_ListExtensions_AddIfNotExists<IAttackableEntity>__);
    il2cpp_init_metadata(&ListExtensions_TypeInfo);
    il2cpp_init_metadata(&TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate_TypeInfo);
    cRam0000000184bde6e1 = '\x01';
  }
  if (attackableEntity != (World_Characters_IAttackableEntity_o *)0x0) {
    x = (UnityEngine_Object_o *)FUN_180003600(0xb);
    bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (bVar2) {
      lVar4 = FUN_180003600(8,World_Characters_IAttackableEntity_TypeInfo,attackableEntity);
      if (lVar4 == 0) {
DAT_1806d70d0:
        /*NullRef*/ THROW();
        return;
      }
      cVar3 = FUN_180003600(0xd,World_Characters_IStatCharacter_TypeInfo,lVar4);
      if ((cVar3 != '\0') &&
         (cVar3 = FUN_180003600(7,World_Characters_IAttackableEntity_TypeInfo,attackableEntity),
         cVar3 == '\0')) {
        list = this->_attackableEntities;
        bVar2 = ListExtensions__AddIfNotExists<object>
                          ((System_Collections_Generic_IList_T__o *)list,
                           (Il2CppObject *)attackableEntity,
                           _Method_ListExtensions_AddIfNotExists<IAttackableEntity>__);
        if (bVar2) {
          lVar4 = FUN_180003600(0xb,World_Characters_IAttackableEntity_TypeInfo,attackableEntity);
          if (lVar4 != 0) {
            __this_00 = *(TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_o **)(lVar4 + 0x148);
            callback = (TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate_o *)
                       func_0x00018044fd60(
                                          TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate_TypeInfo
                                          );
            TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate___ctor();
            if (__this_00 != (TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_o *)0x0) {
              TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper__Register
                        (__this_00,callback,0x7fffffeb);
              return;
            }
          }
          goto DAT_1806d70d0;
        }
      }
    }
  }
  return;
}


// RVA 0x6d70e0


void Unlockables_Genetics_Highborn_Highborn_GeneticRuntimeLogic__OnEnemyExitedArea
               (Unlockables_Genetics_Highborn_Highborn_GeneticRuntimeLogic_o *__this,
               World_Characters_IAttackableEntity_o *attackableEntity,MethodInfo *method)

{
  System_Collections_Generic_List_object__o *__this_00;
  TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_o *__this_01;
  code *pcVar1;
  TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate_o *callback;
  bool bVar2;
  longlong lVar3;
  
  if (cRam0000000184bde6e2 == '\0') {
    il2cpp_init_metadata(&
                  Method_Unlockables_Genetics_Highborn_Highborn_GeneticRuntimeLogic_ApplyNearbyModifier__
                 );
    il2cpp_init_metadata(&World_Characters_IAttackableEntity_TypeInfo);
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<IAttackableEntity>_Remove__);
    il2cpp_init_metadata(&TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate_TypeInfo);
    cRam0000000184bde6e2 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_object__o *)this->_attackableEntities;
  if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
    bVar2 = System_Collections_Generic_List<object>__Remove
                      (__this_00,(Il2CppObject *)attackableEntity,
                       _Method_System_Collections_Generic_List<IAttackableEntity>_Remove__);
    if (!bVar2) {
      return;
    }
    if ((attackableEntity != (World_Characters_IAttackableEntity_o *)0x0) &&
       (lVar3 = FUN_180003600(0xb,World_Characters_IAttackableEntity_TypeInfo,attackableEntity),
       lVar3 != 0)) {
      __this_01 = *(TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_o **)(lVar3 + 0x148);
      callback = (TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate_o *)
                 func_0x00018044fd60(
                                    TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate_TypeInfo
                                    );
      TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_OnPreHitDelegate___ctor();
      if (__this_01 != (TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper_o *)0x0) {
        TopDownEngine_Common_Scripts_EIC_MultiPreHitWrapper__Unregister
                  (__this_01,callback);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6d6d20


float Unlockables_Genetics_Highborn_Highborn_GeneticRuntimeLogic__ApplyNearbyModifier
                (Unlockables_Genetics_Highborn_Highborn_GeneticRuntimeLogic_o *__this,
                float originalDamage,float currentDamage,UnityEngine_GameObject_o *instigator,
                MethodInfo *method)

{
  return (this->_nearbyDamageIncrease + 1.0) * currentDamage;
}


// RVA 0x6d6d40


bool Unlockables_Genetics_Highborn_Highborn_GeneticRuntimeLogic__IsValidDamageableTarget
               (Unlockables_Genetics_Highborn_Highborn_GeneticRuntimeLogic_o *__this,
               World_Characters_IAttackableEntity_o *attackableEntity,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Object_o *x;
  bool bVar2;
  char cVar3;
  byte bVar4;
  longlong lVar5;
  
  if (attackableEntity != (World_Characters_IAttackableEntity_o *)0x0) {
    x = (UnityEngine_Object_o *)FUN_180003600(0xb);
    bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
    if (bVar2) {
      lVar5 = FUN_180003600(8,World_Characters_IAttackableEntity_TypeInfo,attackableEntity);
      if (lVar5 == 0) {
        FUN_18044fdc0();
        pcVar1 = (code *)swi(3);
        bVar2 = (bool)(*pcVar1)();
        return bVar2;
      }
      cVar3 = FUN_180003600(0xd,World_Characters_IStatCharacter_TypeInfo,lVar5);
      if (cVar3 != '\0') {
        bVar4 = FUN_180003600(7,World_Characters_IAttackableEntity_TypeInfo,attackableEntity);
        return (bool)(bVar4 ^ 1);
      }
    }
  }
  return false;
}


// RVA 0x6d7500


void Unlockables_Genetics_Highborn_Highborn_GeneticRuntimeLogic___ctor
               (Unlockables_Genetics_Highborn_Highborn_GeneticRuntimeLogic_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_List_IAttackableEntity__o *__this_00;
  Helpers_Events_EventBinder_o *__this_01;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  __this_00 = (System_Collections_Generic_List_IAttackableEntity__o *)
              func_0x00018044fd60(System_Collections_Generic_List<IAttackableEntity>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<IAttackableEntity>__ctor__);
  this->_attackableEntities = __this_00;
  func_0x00018044ee10(&this->_attackableEntities);
  __this_01 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_01);
  this->_eventBinder = __this_01;
  func_0x00018044ee10(&this->_eventBinder,__this_01);
  return;
}


