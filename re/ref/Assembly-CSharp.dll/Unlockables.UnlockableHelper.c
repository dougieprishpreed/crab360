// RVA 0x6e2a20


void Unlockables_UnlockableHelper__Start(Unlockables_UnlockableHelper_o *__this,MethodInfo *method)

{
  float fVar1;
  int32_t iVar2;
  Unlockables_Achievements_AchievementsRuntimeManager_o *__this_00;
  Unlockables_UnlockRequirements_StatValueReached_UnlockableRequirement_o *pUVar3;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *pWVar4;
  Helpers_Events_EventBinder_o *pHVar5;
  Helpers_Events_Event_o *pHVar6;
  MoreMountains_InventoryEngine_Inventory_o *pMVar7;
  longlong *plVar8;
  World_Stats_StatValueTypes_HybridStatValue_o *pWVar9;
  World_Stats_StatValueTypes_FlatStatValue_o *pWVar10;
  code *pcVar11;
  char cVar12;
  bool bVar13;
  longlong lVar14;
  World_Stats_PlayerStats_o *pWVar15;
  System_Action_o *pSVar16;
  World_Stats_PlayerStats_o *pWVar17;
  Il2CppObject *arg2;
  System_String_o *message;
  System_Type_o *pSVar18;
  Il2CppObject *pIVar19;
  float lhs;
  float lhs_00;
  float lhs_01;
  float lhs_02;
  float lhs_03;
  float lhs_04;
  float lhs_05;
  undefined4 auStackX_18 [2];
  undefined4 auStackX_20 [2];
  
  lVar14 = *(longlong *)
            (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
    lVar14 = FUN_18044d630();
  }
  lVar14 = *(longlong *)(*(longlong *)(lVar14 + 0xc0) + 0x10);
  if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
    lVar14 = FUN_18044d630();
  }
  __this_00 = (Unlockables_Achievements_AchievementsRuntimeManager_o *)
              **(undefined8 **)(lVar14 + 0xb8);
  pWVar15 = World_Stats_PlayerStats__get_Instance();
  if (__this_00 == (Unlockables_Achievements_AchievementsRuntimeManager_o *)0x0)
  goto code_r0x0001806e3dd7;
  cVar12 = (*(__this_00->klass->vtable)._11_IsUnlocked.methodPtr)
                     (__this_00,0x16,(__this_00->klass->vtable)._11_IsUnlocked.method);
  if (cVar12 == '\0') {
    bVar13 = Unlockables_Achievements_AchievementsRuntimeManager__IsStatBasedUnlockableRequirement
                       (__this_00,0x16,&this->_grandioseStatUnlockableRequirement);
    if (bVar13) {
      pUVar3 = this->_grandioseStatUnlockableRequirement;
      if (pUVar3 == (Unlockables_UnlockRequirements_StatValueReached_UnlockableRequirement_o *)0x0)
      goto code_r0x0001806e3dd7;
      if ((pUVar3->fields)._statToReachData.fields.StatToReach == 0x96) {
        if ((pWVar15 == (World_Stats_PlayerStats_o *)0x0) ||
           (pWVar4 = (pWVar15->fields).super.Size,
           pWVar4 == (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0))
        goto code_r0x0001806e3dd7;
        pHVar5 = this->_eventBinder;
        pHVar6 = (pWVar4->fields).super.super.OnChanged;
        pSVar16 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        if (pHVar5 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001806e3dd7;
        Helpers_Events_EventBinder__Bind(pHVar5,pHVar6,pSVar16,false,1000);
        pUVar3 = this->_grandioseStatUnlockableRequirement;
        if (pUVar3 == (Unlockables_UnlockRequirements_StatValueReached_UnlockableRequirement_o *)0x0
           ) goto code_r0x0001806e3dd7;
        iVar2 = (pUVar3->fields)._statToReachData.fields.Operator;
        fVar1 = (pUVar3->fields)._statToReachData.fields.Value;
        pWVar17 = World_Stats_PlayerStats__get_Instance();
        if ((pWVar17 == (World_Stats_PlayerStats_o *)0x0) ||
           (pMVar7 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar17->fields).super.Size,
           pMVar7 == (MoreMountains_InventoryEngine_Inventory_o *)0x0)) goto code_r0x0001806e3dd7;
        World_Stats_StatValueTypes_AStatValue<int>__get_Value
                  (pMVar7,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
        bVar13 = Helpers_EOperatorComparisonExt__Compare<float>
                           (iVar2,lhs,fVar1,_Method_Helpers_EOperatorComparisonExt_Compare<float>__)
        ;
        if (bVar13) {
          lVar14 = *(longlong *)
                    (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ +
                    0x20);
          if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
            lVar14 = FUN_18044d630(lVar14);
          }
          lVar14 = *(longlong *)(*(longlong *)(lVar14 + 0xc0) + 0x10);
          if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
            lVar14 = FUN_18044d630(lVar14);
          }
          plVar8 = (longlong *)**(longlong **)(lVar14 + 0xb8);
          if (plVar8 == (longlong *)0x0) goto code_r0x0001806e3dd7;
          (**(code **)(*plVar8 + 0x1f8))(plVar8,0x16,1,0,*(undefined8 *)(*plVar8 + 0x200));
          pWVar4 = (pWVar17->fields).super.Size;
          if (pWVar4 == (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)
          goto code_r0x0001806e3dd7;
          pHVar5 = this->_eventBinder;
          pHVar6 = (pWVar4->fields).super.super.OnChanged;
          pSVar16 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
          Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
          if (pHVar5 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001806e3dd7;
          Helpers_Events_EventBinder__UnBind(pHVar5,pHVar6,pSVar16);
        }
        goto code_r0x0001806e2da1;
      }
      pSVar18 = System_Object__GetType((Il2CppObject *)__this);
      auStackX_18[0] = 0x16;
code_r0x0001806e3bf8:
      pIVar19 = (Il2CppObject *)
                func_0x00018044ede0(Unlockables_Achievements_EAchievement_TypeInfo,auStackX_18);
      auStackX_20[0] = 0x96;
code_r0x0001806e3c12:
      arg2 = (Il2CppObject *)func_0x00018044ede0(World_Stats_EStat_TypeInfo,auStackX_20);
      message = System_String__Format
                          (_Str___0___Wrong_EStat_assigned_for__1___it_requires__2_,
                           (Il2CppObject *)pSVar18,pIVar19,arg2);
      goto code_r0x0001806e3c7a;
    }
    pSVar18 = System_Object__GetType((Il2CppObject *)__this);
    auStackX_18[0] = 0x16;
  }
  else {
code_r0x0001806e2da1:
    cVar12 = (*(__this_00->klass->vtable)._11_IsUnlocked.methodPtr)
                       (__this_00,0x17,(__this_00->klass->vtable)._11_IsUnlocked.method);
    if (cVar12 == '\0') {
      bVar13 = Unlockables_Achievements_AchievementsRuntimeManager__IsStatBasedUnlockableRequirement
                         (__this_00,0x17,&this->_minimalistStatUnlockableRequirement);
      if (!bVar13) {
        pSVar18 = System_Object__GetType((Il2CppObject *)__this);
        auStackX_18[0] = 0x17;
        goto code_r0x0001806e3c52;
      }
      pUVar3 = this->_minimalistStatUnlockableRequirement;
      if (pUVar3 == (Unlockables_UnlockRequirements_StatValueReached_UnlockableRequirement_o *)0x0)
      goto code_r0x0001806e3dd7;
      if ((pUVar3->fields)._statToReachData.fields.StatToReach != 0x96) {
        pSVar18 = System_Object__GetType((Il2CppObject *)__this);
        auStackX_18[0] = 0x17;
        goto code_r0x0001806e3bf8;
      }
      if ((pWVar15 == (World_Stats_PlayerStats_o *)0x0) ||
         (pWVar4 = (pWVar15->fields).super.Size,
         pWVar4 == (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0))
      goto code_r0x0001806e3dd7;
      pHVar5 = this->_eventBinder;
      pHVar6 = (pWVar4->fields).super.super.OnChanged;
      pSVar16 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
      Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
      if (pHVar5 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001806e3dd7;
      Helpers_Events_EventBinder__Bind(pHVar5,pHVar6,pSVar16,false,1000);
      pUVar3 = this->_minimalistStatUnlockableRequirement;
      if (pUVar3 == (Unlockables_UnlockRequirements_StatValueReached_UnlockableRequirement_o *)0x0)
      goto code_r0x0001806e3dd7;
      iVar2 = (pUVar3->fields)._statToReachData.fields.Operator;
      fVar1 = (pUVar3->fields)._statToReachData.fields.Value;
      pWVar17 = World_Stats_PlayerStats__get_Instance();
      if ((pWVar17 == (World_Stats_PlayerStats_o *)0x0) ||
         (pMVar7 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar17->fields).super.Size,
         pMVar7 == (MoreMountains_InventoryEngine_Inventory_o *)0x0)) goto code_r0x0001806e3dd7;
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (pMVar7,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      bVar13 = Helpers_EOperatorComparisonExt__Compare<float>
                         (iVar2,lhs_00,fVar1,_Method_Helpers_EOperatorComparisonExt_Compare<float>__
                         );
      if (bVar13) {
        lVar14 = *(longlong *)
                  (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20
                  );
        if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
          lVar14 = FUN_18044d630(lVar14);
        }
        lVar14 = *(longlong *)(*(longlong *)(lVar14 + 0xc0) + 0x10);
        if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
          lVar14 = FUN_18044d630(lVar14);
        }
        plVar8 = (longlong *)**(longlong **)(lVar14 + 0xb8);
        if (plVar8 == (longlong *)0x0) goto code_r0x0001806e3dd7;
        (**(code **)(*plVar8 + 0x1f8))(plVar8,0x17,1,0,*(undefined8 *)(*plVar8 + 0x200));
        pWVar4 = (pWVar17->fields).super.Size;
        if (pWVar4 == (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)
        goto code_r0x0001806e3dd7;
        pHVar5 = this->_eventBinder;
        pHVar6 = (pWVar4->fields).super.super.OnChanged;
        pSVar16 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        if (pHVar5 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001806e3dd7;
        Helpers_Events_EventBinder__UnBind(pHVar5,pHVar6,pSVar16);
      }
    }
    cVar12 = (*(__this_00->klass->vtable)._11_IsUnlocked.methodPtr)
                       (__this_00,0x139,(__this_00->klass->vtable)._11_IsUnlocked.method);
    if (cVar12 != '\0') {
code_r0x0001806e3207:
      cVar12 = (*(__this_00->klass->vtable)._11_IsUnlocked.methodPtr)
                         (__this_00,0x2c0,(__this_00->klass->vtable)._11_IsUnlocked.method);
      if (cVar12 == '\0') {
        bVar13 = Unlockables_Achievements_AchievementsRuntimeManager__IsStatBasedUnlockableRequirement
                           (__this_00,0x2c0,&this->_dodgyStatUnlockableRequirement);
        if (!bVar13) {
          pSVar18 = System_Object__GetType((Il2CppObject *)__this);
          auStackX_18[0] = 0x2c0;
          goto code_r0x0001806e3c52;
        }
        pUVar3 = this->_dodgyStatUnlockableRequirement;
        if (pUVar3 == (Unlockables_UnlockRequirements_StatValueReached_UnlockableRequirement_o *)0x0
           ) goto code_r0x0001806e3dd7;
        if ((pUVar3->fields)._statToReachData.fields.StatToReach != 0x154) {
          pSVar18 = System_Object__GetType((Il2CppObject *)__this);
          auStackX_18[0] = 0x2c0;
          goto code_r0x0001806e3cdb;
        }
        if ((pWVar15 == (World_Stats_PlayerStats_o *)0x0) ||
           (pWVar4 = (pWVar15->fields).DodgeChance,
           pWVar4 == (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0))
        goto code_r0x0001806e3dd7;
        pHVar5 = this->_eventBinder;
        pHVar6 = (pWVar4->fields).super.super.OnChanged;
        pSVar16 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        if (pHVar5 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001806e3dd7;
        Helpers_Events_EventBinder__Bind(pHVar5,pHVar6,pSVar16,false,1000);
        pUVar3 = this->_dodgyStatUnlockableRequirement;
        if (pUVar3 == (Unlockables_UnlockRequirements_StatValueReached_UnlockableRequirement_o *)0x0
           ) goto code_r0x0001806e3dd7;
        iVar2 = (pUVar3->fields)._statToReachData.fields.Operator;
        fVar1 = (pUVar3->fields)._statToReachData.fields.Value;
        pWVar17 = World_Stats_PlayerStats__get_Instance();
        if ((pWVar17 == (World_Stats_PlayerStats_o *)0x0) ||
           (pMVar7 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar17->fields).DodgeChance,
           pMVar7 == (MoreMountains_InventoryEngine_Inventory_o *)0x0)) goto code_r0x0001806e3dd7;
        World_Stats_StatValueTypes_AStatValue<int>__get_Value
                  (pMVar7,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
        bVar13 = Helpers_EOperatorComparisonExt__Compare<float>
                           (iVar2,lhs_02,fVar1,
                            _Method_Helpers_EOperatorComparisonExt_Compare<float>__);
        if (bVar13) {
          lVar14 = *(longlong *)
                    (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ +
                    0x20);
          if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
            lVar14 = FUN_18044d630(lVar14);
          }
          lVar14 = *(longlong *)(*(longlong *)(lVar14 + 0xc0) + 0x10);
          if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
            lVar14 = FUN_18044d630(lVar14);
          }
          plVar8 = (longlong *)**(longlong **)(lVar14 + 0xb8);
          if (plVar8 == (longlong *)0x0) goto code_r0x0001806e3dd7;
          (**(code **)(*plVar8 + 0x1f8))(plVar8,0x2c0,1,0,*(undefined8 *)(*plVar8 + 0x200));
          pWVar4 = (pWVar17->fields).DodgeChance;
          if (pWVar4 == (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)
          goto code_r0x0001806e3dd7;
          pHVar5 = this->_eventBinder;
          pHVar6 = (pWVar4->fields).super.super.OnChanged;
          pSVar16 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
          Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
          if (pHVar5 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001806e3dd7;
          Helpers_Events_EventBinder__UnBind(pHVar5,pHVar6,pSVar16);
        }
      }
      cVar12 = (*(__this_00->klass->vtable)._11_IsUnlocked.methodPtr)
                         (__this_00,0x2c1,(__this_00->klass->vtable)._11_IsUnlocked.method);
      if (cVar12 == '\0') {
        bVar13 = Unlockables_Achievements_AchievementsRuntimeManager__IsStatBasedUnlockableRequirement
                           (__this_00,0x2c1,&this->_chonkersStatUnlockableRequirement);
        if (!bVar13) {
          pSVar18 = System_Object__GetType((Il2CppObject *)__this);
          auStackX_18[0] = 0x2c1;
          goto code_r0x0001806e3c52;
        }
        pUVar3 = this->_chonkersStatUnlockableRequirement;
        if (pUVar3 == (Unlockables_UnlockRequirements_StatValueReached_UnlockableRequirement_o *)0x0
           ) goto code_r0x0001806e3dd7;
        if ((pUVar3->fields)._statToReachData.fields.StatToReach != 0x96) {
          pSVar18 = System_Object__GetType((Il2CppObject *)__this);
          auStackX_18[0] = 0x2c1;
          goto code_r0x0001806e3bf8;
        }
        if ((pWVar15 == (World_Stats_PlayerStats_o *)0x0) ||
           (pWVar4 = (pWVar15->fields).super.Size,
           pWVar4 == (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0))
        goto code_r0x0001806e3dd7;
        pHVar5 = this->_eventBinder;
        pHVar6 = (pWVar4->fields).super.super.OnChanged;
        pSVar16 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        if (pHVar5 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001806e3dd7;
        Helpers_Events_EventBinder__Bind(pHVar5,pHVar6,pSVar16,false,1000);
        pUVar3 = this->_chonkersStatUnlockableRequirement;
        if (pUVar3 == (Unlockables_UnlockRequirements_StatValueReached_UnlockableRequirement_o *)0x0
           ) goto code_r0x0001806e3dd7;
        iVar2 = (pUVar3->fields)._statToReachData.fields.Operator;
        fVar1 = (pUVar3->fields)._statToReachData.fields.Value;
        pWVar17 = World_Stats_PlayerStats__get_Instance();
        if ((pWVar17 == (World_Stats_PlayerStats_o *)0x0) ||
           (pMVar7 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar17->fields).super.Size,
           pMVar7 == (MoreMountains_InventoryEngine_Inventory_o *)0x0)) goto code_r0x0001806e3dd7;
        World_Stats_StatValueTypes_AStatValue<int>__get_Value
                  (pMVar7,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
        bVar13 = Helpers_EOperatorComparisonExt__Compare<float>
                           (iVar2,lhs_03,fVar1,
                            _Method_Helpers_EOperatorComparisonExt_Compare<float>__);
        if (bVar13) {
          lVar14 = *(longlong *)
                    (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ +
                    0x20);
          if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
            lVar14 = FUN_18044d630(lVar14);
          }
          lVar14 = *(longlong *)(*(longlong *)(lVar14 + 0xc0) + 0x10);
          if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
            lVar14 = FUN_18044d630(lVar14);
          }
          plVar8 = (longlong *)**(longlong **)(lVar14 + 0xb8);
          if (plVar8 == (longlong *)0x0) goto code_r0x0001806e3dd7;
          (**(code **)(*plVar8 + 0x1f8))(plVar8,0x2c1,1,0,*(undefined8 *)(*plVar8 + 0x200));
          pWVar4 = (pWVar17->fields).super.Size;
          if (pWVar4 == (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)
          goto code_r0x0001806e3dd7;
          pHVar5 = this->_eventBinder;
          pHVar6 = (pWVar4->fields).super.super.OnChanged;
          pSVar16 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
          Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
          if (pHVar5 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001806e3dd7;
          Helpers_Events_EventBinder__UnBind(pHVar5,pHVar6,pSVar16);
        }
      }
      cVar12 = (*(__this_00->klass->vtable)._11_IsUnlocked.methodPtr)
                         (__this_00,0x2c2,(__this_00->klass->vtable)._11_IsUnlocked.method);
      if (cVar12 == '\0') {
        bVar13 = Unlockables_Achievements_AchievementsRuntimeManager__IsStatBasedUnlockableRequirement
                           (__this_00,0x2c2,&this->_dechonkedStatUnlockableRequirement);
        if (!bVar13) {
          pSVar18 = System_Object__GetType((Il2CppObject *)__this);
          auStackX_18[0] = 0x2c2;
          goto code_r0x0001806e3c52;
        }
        pUVar3 = this->_dechonkedStatUnlockableRequirement;
        if (pUVar3 == (Unlockables_UnlockRequirements_StatValueReached_UnlockableRequirement_o *)0x0
           ) goto code_r0x0001806e3dd7;
        if ((pUVar3->fields)._statToReachData.fields.StatToReach != 0x96) {
          pSVar18 = System_Object__GetType((Il2CppObject *)__this);
          auStackX_18[0] = 0x2c2;
          goto code_r0x0001806e3bf8;
        }
        if ((pWVar15 == (World_Stats_PlayerStats_o *)0x0) ||
           (pWVar4 = (pWVar15->fields).super.Size,
           pWVar4 == (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0))
        goto code_r0x0001806e3dd7;
        pHVar5 = this->_eventBinder;
        pHVar6 = (pWVar4->fields).super.super.OnChanged;
        pSVar16 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        if (pHVar5 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001806e3dd7;
        Helpers_Events_EventBinder__Bind(pHVar5,pHVar6,pSVar16,false,1000);
        pUVar3 = this->_dechonkedStatUnlockableRequirement;
        if (pUVar3 == (Unlockables_UnlockRequirements_StatValueReached_UnlockableRequirement_o *)0x0
           ) goto code_r0x0001806e3dd7;
        iVar2 = (pUVar3->fields)._statToReachData.fields.Operator;
        fVar1 = (pUVar3->fields)._statToReachData.fields.Value;
        pWVar17 = World_Stats_PlayerStats__get_Instance();
        if ((pWVar17 == (World_Stats_PlayerStats_o *)0x0) ||
           (pMVar7 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar17->fields).super.Size,
           pMVar7 == (MoreMountains_InventoryEngine_Inventory_o *)0x0)) goto code_r0x0001806e3dd7;
        World_Stats_StatValueTypes_AStatValue<int>__get_Value
                  (pMVar7,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
        bVar13 = Helpers_EOperatorComparisonExt__Compare<float>
                           (iVar2,lhs_04,fVar1,
                            _Method_Helpers_EOperatorComparisonExt_Compare<float>__);
        if (bVar13) {
          lVar14 = *(longlong *)
                    (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ +
                    0x20);
          if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
            lVar14 = FUN_18044d630(lVar14);
          }
          lVar14 = *(longlong *)(*(longlong *)(lVar14 + 0xc0) + 0x10);
          if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
            lVar14 = FUN_18044d630(lVar14);
          }
          plVar8 = (longlong *)**(longlong **)(lVar14 + 0xb8);
          if (plVar8 == (longlong *)0x0) goto code_r0x0001806e3dd7;
          (**(code **)(*plVar8 + 0x1f8))(plVar8,0x2c2,1,0,*(undefined8 *)(*plVar8 + 0x200));
          pWVar4 = (pWVar17->fields).super.Size;
          if (pWVar4 == (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)
          goto code_r0x0001806e3dd7;
          pHVar5 = this->_eventBinder;
          pHVar6 = (pWVar4->fields).super.super.OnChanged;
          pSVar16 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
          Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
          if (pHVar5 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001806e3dd7;
          Helpers_Events_EventBinder__UnBind(pHVar5,pHVar6,pSVar16);
        }
      }
      cVar12 = (*(__this_00->klass->vtable)._11_IsUnlocked.methodPtr)
                         (__this_00,0x38d,(__this_00->klass->vtable)._11_IsUnlocked.method);
      if (cVar12 == '\0') {
        bVar13 = Unlockables_Achievements_AchievementsRuntimeManager__IsStatBasedUnlockableRequirement
                           (__this_00,0x38d,&this->_youShowSpeedStatUnlockableRequirement
                            );
        if (!bVar13) {
          pSVar18 = System_Object__GetType((Il2CppObject *)__this);
          auStackX_18[0] = 0x38d;
          goto code_r0x0001806e3c52;
        }
        pUVar3 = this->_youShowSpeedStatUnlockableRequirement;
        if (pUVar3 == (Unlockables_UnlockRequirements_StatValueReached_UnlockableRequirement_o *)0x0
           ) goto code_r0x0001806e3dd7;
        if ((pUVar3->fields)._statToReachData.fields.StatToReach != 0x2c6) {
          pSVar18 = System_Object__GetType((Il2CppObject *)__this);
          auStackX_18[0] = 0x38d;
          pIVar19 = (Il2CppObject *)
                    func_0x00018044ede0(Unlockables_Achievements_EAchievement_TypeInfo,auStackX_18);
          auStackX_20[0] = 0x2c6;
          goto code_r0x0001806e3c12;
        }
        if ((pWVar15 == (World_Stats_PlayerStats_o *)0x0) ||
           (pWVar9 = (pWVar15->fields).super.MovementSpeed,
           pWVar9 == (World_Stats_StatValueTypes_HybridStatValue_o *)0x0))
        goto code_r0x0001806e3dd7;
        pHVar5 = this->_eventBinder;
        pHVar6 = (pWVar9->fields).super.super.OnChanged;
        pSVar16 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        if (pHVar5 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001806e3dd7;
        Helpers_Events_EventBinder__Bind(pHVar5,pHVar6,pSVar16,false,1000);
        pUVar3 = this->_youShowSpeedStatUnlockableRequirement;
        if (pUVar3 == (Unlockables_UnlockRequirements_StatValueReached_UnlockableRequirement_o *)0x0
           ) goto code_r0x0001806e3dd7;
        iVar2 = (pUVar3->fields)._statToReachData.fields.Operator;
        fVar1 = (pUVar3->fields)._statToReachData.fields.Value;
        pWVar17 = World_Stats_PlayerStats__get_Instance();
        if ((pWVar17 == (World_Stats_PlayerStats_o *)0x0) ||
           (pMVar7 = (MoreMountains_InventoryEngine_Inventory_o *)
                     (pWVar17->fields).super.MovementSpeed,
           pMVar7 == (MoreMountains_InventoryEngine_Inventory_o *)0x0)) goto code_r0x0001806e3dd7;
        World_Stats_StatValueTypes_AStatValue<int>__get_Value
                  (pMVar7,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
        bVar13 = Helpers_EOperatorComparisonExt__Compare<float>
                           (iVar2,lhs_05,fVar1,
                            _Method_Helpers_EOperatorComparisonExt_Compare<float>__);
        if (bVar13) {
          lVar14 = *(longlong *)
                    (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ +
                    0x20);
          if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
            lVar14 = FUN_18044d630(lVar14);
          }
          lVar14 = *(longlong *)(*(longlong *)(lVar14 + 0xc0) + 0x10);
          if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
            lVar14 = FUN_18044d630(lVar14);
          }
          plVar8 = (longlong *)**(longlong **)(lVar14 + 0xb8);
          if (plVar8 == (longlong *)0x0) goto code_r0x0001806e3dd7;
          (**(code **)(*plVar8 + 0x1f8))(plVar8,0x38d,1,0,*(undefined8 *)(*plVar8 + 0x200));
          pWVar9 = (pWVar17->fields).super.MovementSpeed;
          if (pWVar9 == (World_Stats_StatValueTypes_HybridStatValue_o *)0x0)
          goto code_r0x0001806e3dd7;
          pHVar5 = this->_eventBinder;
          pHVar6 = (pWVar9->fields).super.super.OnChanged;
          pSVar16 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
          Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
          if (pHVar5 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001806e3dd7;
          Helpers_Events_EventBinder__UnBind(pHVar5,pHVar6,pSVar16);
        }
      }
      cVar12 = (*(__this_00->klass->vtable)._11_IsUnlocked.methodPtr)
                         (__this_00,0x3b2,(__this_00->klass->vtable)._11_IsUnlocked.method);
      if (cVar12 != '\0') {
        return;
      }
      if ((pWVar15 != (World_Stats_PlayerStats_o *)0x0) &&
         (pWVar9 = (pWVar15->fields).super.MaxHp,
         pWVar9 != (World_Stats_StatValueTypes_HybridStatValue_o *)0x0)) {
        pHVar5 = this->_eventBinder;
        pHVar6 = (pWVar9->fields).super.super.OnChanged;
        pSVar16 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        if (pHVar5 != (Helpers_Events_EventBinder_o *)0x0) {
          Helpers_Events_EventBinder__Bind(pHVar5,pHVar6,pSVar16,false,1000);
          pWVar10 = (pWVar15->fields).super.MaxPlating;
          if (pWVar10 != (World_Stats_StatValueTypes_FlatStatValue_o *)0x0) {
            pHVar5 = this->_eventBinder;
            pHVar6 = (pWVar10->fields).super.super.OnChanged;
            pSVar16 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
            Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
            if (pHVar5 != (Helpers_Events_EventBinder_o *)0x0) {
              Helpers_Events_EventBinder__Bind(pHVar5,pHVar6,pSVar16,false,1000);
              Unlockables_UnlockableHelper__OnHpOrPlatingChanged_HalfPlated
                        (__this);
              return;
            }
          }
        }
      }
code_r0x0001806e3dd7:
      /*NullRef*/ THROW();
      return;
    }
    bVar13 = Unlockables_Achievements_AchievementsRuntimeManager__IsStatBasedUnlockableRequirement
                       (__this_00,0x139,&this->_shiftyStatUnlockableRequirement);
    if (bVar13) {
      pUVar3 = this->_shiftyStatUnlockableRequirement;
      if (pUVar3 == (Unlockables_UnlockRequirements_StatValueReached_UnlockableRequirement_o *)0x0)
      goto code_r0x0001806e3dd7;
      if ((pUVar3->fields)._statToReachData.fields.StatToReach == 0x154) {
        if ((pWVar15 == (World_Stats_PlayerStats_o *)0x0) ||
           (pWVar4 = (pWVar15->fields).DodgeChance,
           pWVar4 == (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0))
        goto code_r0x0001806e3dd7;
        pHVar5 = this->_eventBinder;
        pHVar6 = (pWVar4->fields).super.super.OnChanged;
        pSVar16 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
        Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
        if (pHVar5 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001806e3dd7;
        Helpers_Events_EventBinder__Bind(pHVar5,pHVar6,pSVar16,false,1000);
        pUVar3 = this->_shiftyStatUnlockableRequirement;
        if (pUVar3 == (Unlockables_UnlockRequirements_StatValueReached_UnlockableRequirement_o *)0x0
           ) goto code_r0x0001806e3dd7;
        iVar2 = (pUVar3->fields)._statToReachData.fields.Operator;
        fVar1 = (pUVar3->fields)._statToReachData.fields.Value;
        pWVar17 = World_Stats_PlayerStats__get_Instance();
        if ((pWVar17 == (World_Stats_PlayerStats_o *)0x0) ||
           (pMVar7 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar17->fields).DodgeChance,
           pMVar7 == (MoreMountains_InventoryEngine_Inventory_o *)0x0)) goto code_r0x0001806e3dd7;
        World_Stats_StatValueTypes_AStatValue<int>__get_Value
                  (pMVar7,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
        bVar13 = Helpers_EOperatorComparisonExt__Compare<float>
                           (iVar2,lhs_01,fVar1,
                            _Method_Helpers_EOperatorComparisonExt_Compare<float>__);
        if (bVar13) {
          lVar14 = *(longlong *)
                    (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ +
                    0x20);
          if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
            lVar14 = FUN_18044d630(lVar14);
          }
          lVar14 = *(longlong *)(*(longlong *)(lVar14 + 0xc0) + 0x10);
          if ((*(byte *)(lVar14 + 0x135) & 1) == 0) {
            lVar14 = FUN_18044d630(lVar14);
          }
          plVar8 = (longlong *)**(longlong **)(lVar14 + 0xb8);
          if (plVar8 == (longlong *)0x0) goto code_r0x0001806e3dd7;
          (**(code **)(*plVar8 + 0x1f8))(plVar8,0x139,1,0,*(undefined8 *)(*plVar8 + 0x200));
          pWVar4 = (pWVar17->fields).DodgeChance;
          if (pWVar4 == (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0)
          goto code_r0x0001806e3dd7;
          pHVar5 = this->_eventBinder;
          pHVar6 = (pWVar4->fields).super.super.OnChanged;
          pSVar16 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
          Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
          if (pHVar5 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x0001806e3dd7;
          Helpers_Events_EventBinder__UnBind(pHVar5,pHVar6,pSVar16);
        }
        goto code_r0x0001806e3207;
      }
      pSVar18 = System_Object__GetType((Il2CppObject *)__this);
      auStackX_18[0] = 0x139;
code_r0x0001806e3cdb:
      pIVar19 = (Il2CppObject *)
                func_0x00018044ede0(Unlockables_Achievements_EAchievement_TypeInfo,auStackX_18);
      auStackX_20[0] = 0x154;
      goto code_r0x0001806e3c12;
    }
    pSVar18 = System_Object__GetType((Il2CppObject *)__this);
    auStackX_18[0] = 0x139;
  }
code_r0x0001806e3c52:
  pIVar19 = (Il2CppObject *)
            func_0x00018044ede0(Unlockables_Achievements_EAchievement_TypeInfo,auStackX_18);
  message = System_String__Format
                      (_Str___0___Wrong_UnlockableRequirement_assigned_for__1___it_requi,
                       (Il2CppObject *)pSVar18,pIVar19);
code_r0x0001806e3c7a:
  UnityEngine_Debug__LogError((Il2CppObject *)message);
  return;
}


// RVA 0x5dff50


void Unlockables_UnlockableHelper__OnDestroy
               (World_Evolutions_Abilities_Attacks_AAttackEvolutionAbility_TAttackAbilityData__o
                *__this,MethodInfo_5DFF50 *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  Helpers_Events_EventBinder_o *pHVar2;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  
  pHVar2 = this->_linkedWeaponEventBinder;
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


// RVA 0x6e26c0


void Unlockables_UnlockableHelper__OnSizeChanged_Grandiose
               (Unlockables_UnlockableHelper_o *__this,MethodInfo *method)

{
  float rhs;
  int32_t comparison;
  Unlockables_UnlockRequirements_StatValueReached_UnlockableRequirement_o *pUVar1;
  MoreMountains_InventoryEngine_Inventory_o *__this_00;
  longlong *plVar2;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *pWVar3;
  Helpers_Events_EventBinder_o *__this_01;
  Helpers_Events_Event_o *source;
  code *pcVar4;
  bool bVar5;
  World_Stats_PlayerStats_o *pWVar6;
  longlong lVar7;
  System_Action_o *listener;
  float lhs;
  
  pUVar1 = this->_grandioseStatUnlockableRequirement;
  if (pUVar1 != (Unlockables_UnlockRequirements_StatValueReached_UnlockableRequirement_o *)0x0) {
    comparison = (pUVar1->fields)._statToReachData.fields.Operator;
    rhs = (pUVar1->fields)._statToReachData.fields.Value;
    pWVar6 = World_Stats_PlayerStats__get_Instance();
    if ((pWVar6 != (World_Stats_PlayerStats_o *)0x0) &&
       (__this_00 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar6->fields).super.Size,
       __this_00 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      bVar5 = Helpers_EOperatorComparisonExt__Compare<float>
                        (comparison,lhs,rhs,_Method_Helpers_EOperatorComparisonExt_Compare<float>__)
      ;
      if (!bVar5) {
        return;
      }
      lVar7 = *(longlong *)
               (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_18044d630(lVar7);
      }
      lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_18044d630(lVar7);
      }
      plVar2 = (longlong *)**(longlong **)(lVar7 + 0xb8);
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x1f8))(plVar2,0x16,1,0,*(undefined8 *)(*plVar2 + 0x200));
        pWVar3 = (pWVar6->fields).super.Size;
        if (pWVar3 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) {
          __this_01 = this->_eventBinder;
          source = (pWVar3->fields).super.super.OnChanged;
          listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
          Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
          if (__this_01 != (Helpers_Events_EventBinder_o *)0x0) {
            Helpers_Events_EventBinder__UnBind(__this_01,source,listener);
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6e2870


void Unlockables_UnlockableHelper__OnSizeChanged_Minimalist
               (Unlockables_UnlockableHelper_o *__this,MethodInfo *method)

{
  float rhs;
  int32_t comparison;
  Unlockables_UnlockRequirements_StatValueReached_UnlockableRequirement_o *pUVar1;
  MoreMountains_InventoryEngine_Inventory_o *__this_00;
  longlong *plVar2;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *pWVar3;
  Helpers_Events_EventBinder_o *__this_01;
  Helpers_Events_Event_o *source;
  code *pcVar4;
  bool bVar5;
  World_Stats_PlayerStats_o *pWVar6;
  longlong lVar7;
  System_Action_o *listener;
  float lhs;
  
  pUVar1 = this->_minimalistStatUnlockableRequirement;
  if (pUVar1 != (Unlockables_UnlockRequirements_StatValueReached_UnlockableRequirement_o *)0x0) {
    comparison = (pUVar1->fields)._statToReachData.fields.Operator;
    rhs = (pUVar1->fields)._statToReachData.fields.Value;
    pWVar6 = World_Stats_PlayerStats__get_Instance();
    if ((pWVar6 != (World_Stats_PlayerStats_o *)0x0) &&
       (__this_00 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar6->fields).super.Size,
       __this_00 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      bVar5 = Helpers_EOperatorComparisonExt__Compare<float>
                        (comparison,lhs,rhs,_Method_Helpers_EOperatorComparisonExt_Compare<float>__)
      ;
      if (!bVar5) {
        return;
      }
      lVar7 = *(longlong *)
               (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_18044d630(lVar7);
      }
      lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_18044d630(lVar7);
      }
      plVar2 = (longlong *)**(longlong **)(lVar7 + 0xb8);
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x1f8))(plVar2,0x17,1,0,*(undefined8 *)(*plVar2 + 0x200));
        pWVar3 = (pWVar6->fields).super.Size;
        if (pWVar3 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) {
          __this_01 = this->_eventBinder;
          source = (pWVar3->fields).super.super.OnChanged;
          listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
          Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
          if (__this_01 != (Helpers_Events_EventBinder_o *)0x0) {
            Helpers_Events_EventBinder__UnBind(__this_01,source,listener);
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6e1d90


void Unlockables_UnlockableHelper__OnDodgeChanceChanged_Shifty
               (Unlockables_UnlockableHelper_o *__this,MethodInfo *method)

{
  float rhs;
  int32_t comparison;
  Unlockables_UnlockRequirements_StatValueReached_UnlockableRequirement_o *pUVar1;
  MoreMountains_InventoryEngine_Inventory_o *__this_00;
  longlong *plVar2;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *pWVar3;
  Helpers_Events_EventBinder_o *__this_01;
  Helpers_Events_Event_o *source;
  code *pcVar4;
  bool bVar5;
  World_Stats_PlayerStats_o *pWVar6;
  longlong lVar7;
  System_Action_o *listener;
  float lhs;
  
  pUVar1 = this->_shiftyStatUnlockableRequirement;
  if (pUVar1 != (Unlockables_UnlockRequirements_StatValueReached_UnlockableRequirement_o *)0x0) {
    comparison = (pUVar1->fields)._statToReachData.fields.Operator;
    rhs = (pUVar1->fields)._statToReachData.fields.Value;
    pWVar6 = World_Stats_PlayerStats__get_Instance();
    if ((pWVar6 != (World_Stats_PlayerStats_o *)0x0) &&
       (__this_00 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar6->fields).DodgeChance,
       __this_00 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      bVar5 = Helpers_EOperatorComparisonExt__Compare<float>
                        (comparison,lhs,rhs,_Method_Helpers_EOperatorComparisonExt_Compare<float>__)
      ;
      if (!bVar5) {
        return;
      }
      lVar7 = *(longlong *)
               (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_18044d630(lVar7);
      }
      lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_18044d630(lVar7);
      }
      plVar2 = (longlong *)**(longlong **)(lVar7 + 0xb8);
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x1f8))(plVar2,0x139,1,0,*(undefined8 *)(*plVar2 + 0x200));
        pWVar3 = (pWVar6->fields).DodgeChance;
        if (pWVar3 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) {
          __this_01 = this->_eventBinder;
          source = (pWVar3->fields).super.super.OnChanged;
          listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
          Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
          if (__this_01 != (Helpers_Events_EventBinder_o *)0x0) {
            Helpers_Events_EventBinder__UnBind(__this_01,source,listener);
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6e1be0


void Unlockables_UnlockableHelper__OnDodgeChanceChanged_Dodgy
               (Unlockables_UnlockableHelper_o *__this,MethodInfo *method)

{
  float rhs;
  int32_t comparison;
  Unlockables_UnlockRequirements_StatValueReached_UnlockableRequirement_o *pUVar1;
  MoreMountains_InventoryEngine_Inventory_o *__this_00;
  longlong *plVar2;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *pWVar3;
  Helpers_Events_EventBinder_o *__this_01;
  Helpers_Events_Event_o *source;
  code *pcVar4;
  bool bVar5;
  World_Stats_PlayerStats_o *pWVar6;
  longlong lVar7;
  System_Action_o *listener;
  float lhs;
  
  pUVar1 = this->_dodgyStatUnlockableRequirement;
  if (pUVar1 != (Unlockables_UnlockRequirements_StatValueReached_UnlockableRequirement_o *)0x0) {
    comparison = (pUVar1->fields)._statToReachData.fields.Operator;
    rhs = (pUVar1->fields)._statToReachData.fields.Value;
    pWVar6 = World_Stats_PlayerStats__get_Instance();
    if ((pWVar6 != (World_Stats_PlayerStats_o *)0x0) &&
       (__this_00 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar6->fields).DodgeChance,
       __this_00 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      bVar5 = Helpers_EOperatorComparisonExt__Compare<float>
                        (comparison,lhs,rhs,_Method_Helpers_EOperatorComparisonExt_Compare<float>__)
      ;
      if (!bVar5) {
        return;
      }
      lVar7 = *(longlong *)
               (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_18044d630(lVar7);
      }
      lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_18044d630(lVar7);
      }
      plVar2 = (longlong *)**(longlong **)(lVar7 + 0xb8);
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x1f8))(plVar2,0x2c0,1,0,*(undefined8 *)(*plVar2 + 0x200));
        pWVar3 = (pWVar6->fields).DodgeChance;
        if (pWVar3 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) {
          __this_01 = this->_eventBinder;
          source = (pWVar3->fields).super.super.OnChanged;
          listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
          Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
          if (__this_01 != (Helpers_Events_EventBinder_o *)0x0) {
            Helpers_Events_EventBinder__UnBind(__this_01,source,listener);
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6e2360


void Unlockables_UnlockableHelper__OnSizeChanged_Chonkers
               (Unlockables_UnlockableHelper_o *__this,MethodInfo *method)

{
  float rhs;
  int32_t comparison;
  Unlockables_UnlockRequirements_StatValueReached_UnlockableRequirement_o *pUVar1;
  MoreMountains_InventoryEngine_Inventory_o *__this_00;
  longlong *plVar2;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *pWVar3;
  Helpers_Events_EventBinder_o *__this_01;
  Helpers_Events_Event_o *source;
  code *pcVar4;
  bool bVar5;
  World_Stats_PlayerStats_o *pWVar6;
  longlong lVar7;
  System_Action_o *listener;
  float lhs;
  
  pUVar1 = this->_chonkersStatUnlockableRequirement;
  if (pUVar1 != (Unlockables_UnlockRequirements_StatValueReached_UnlockableRequirement_o *)0x0) {
    comparison = (pUVar1->fields)._statToReachData.fields.Operator;
    rhs = (pUVar1->fields)._statToReachData.fields.Value;
    pWVar6 = World_Stats_PlayerStats__get_Instance();
    if ((pWVar6 != (World_Stats_PlayerStats_o *)0x0) &&
       (__this_00 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar6->fields).super.Size,
       __this_00 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      bVar5 = Helpers_EOperatorComparisonExt__Compare<float>
                        (comparison,lhs,rhs,_Method_Helpers_EOperatorComparisonExt_Compare<float>__)
      ;
      if (!bVar5) {
        return;
      }
      lVar7 = *(longlong *)
               (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_18044d630(lVar7);
      }
      lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_18044d630(lVar7);
      }
      plVar2 = (longlong *)**(longlong **)(lVar7 + 0xb8);
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x1f8))(plVar2,0x2c1,1,0,*(undefined8 *)(*plVar2 + 0x200));
        pWVar3 = (pWVar6->fields).super.Size;
        if (pWVar3 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) {
          __this_01 = this->_eventBinder;
          source = (pWVar3->fields).super.super.OnChanged;
          listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
          Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
          if (__this_01 != (Helpers_Events_EventBinder_o *)0x0) {
            Helpers_Events_EventBinder__UnBind(__this_01,source,listener);
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6e2510


void Unlockables_UnlockableHelper__OnSizeChanged_Dechonked
               (Unlockables_UnlockableHelper_o *__this,MethodInfo *method)

{
  float rhs;
  int32_t comparison;
  Unlockables_UnlockRequirements_StatValueReached_UnlockableRequirement_o *pUVar1;
  MoreMountains_InventoryEngine_Inventory_o *__this_00;
  longlong *plVar2;
  World_Stats_StatValueTypes_SummedPercentageStatValue_o *pWVar3;
  Helpers_Events_EventBinder_o *__this_01;
  Helpers_Events_Event_o *source;
  code *pcVar4;
  bool bVar5;
  World_Stats_PlayerStats_o *pWVar6;
  longlong lVar7;
  System_Action_o *listener;
  float lhs;
  
  pUVar1 = this->_dechonkedStatUnlockableRequirement;
  if (pUVar1 != (Unlockables_UnlockRequirements_StatValueReached_UnlockableRequirement_o *)0x0) {
    comparison = (pUVar1->fields)._statToReachData.fields.Operator;
    rhs = (pUVar1->fields)._statToReachData.fields.Value;
    pWVar6 = World_Stats_PlayerStats__get_Instance();
    if ((pWVar6 != (World_Stats_PlayerStats_o *)0x0) &&
       (__this_00 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar6->fields).super.Size,
       __this_00 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      bVar5 = Helpers_EOperatorComparisonExt__Compare<float>
                        (comparison,lhs,rhs,_Method_Helpers_EOperatorComparisonExt_Compare<float>__)
      ;
      if (!bVar5) {
        return;
      }
      lVar7 = *(longlong *)
               (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_18044d630(lVar7);
      }
      lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_18044d630(lVar7);
      }
      plVar2 = (longlong *)**(longlong **)(lVar7 + 0xb8);
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x1f8))(plVar2,0x2c2,1,0,*(undefined8 *)(*plVar2 + 0x200));
        pWVar3 = (pWVar6->fields).super.Size;
        if (pWVar3 != (World_Stats_StatValueTypes_SummedPercentageStatValue_o *)0x0) {
          __this_01 = this->_eventBinder;
          source = (pWVar3->fields).super.super.OnChanged;
          listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
          Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
          if (__this_01 != (Helpers_Events_EventBinder_o *)0x0) {
            Helpers_Events_EventBinder__UnBind(__this_01,source,listener);
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6e21c0


void Unlockables_UnlockableHelper__OnMovementSpeedChanged_YouShowSpeed
               (Unlockables_UnlockableHelper_o *__this,MethodInfo *method)

{
  float rhs;
  int32_t comparison;
  Unlockables_UnlockRequirements_StatValueReached_UnlockableRequirement_o *pUVar1;
  MoreMountains_InventoryEngine_Inventory_o *__this_00;
  longlong *plVar2;
  World_Stats_StatValueTypes_HybridStatValue_o *pWVar3;
  Helpers_Events_EventBinder_o *__this_01;
  Helpers_Events_Event_o *source;
  code *pcVar4;
  bool bVar5;
  World_Stats_PlayerStats_o *pWVar6;
  longlong lVar7;
  System_Action_o *listener;
  float lhs;
  
  pUVar1 = this->_youShowSpeedStatUnlockableRequirement;
  if (pUVar1 != (Unlockables_UnlockRequirements_StatValueReached_UnlockableRequirement_o *)0x0) {
    comparison = (pUVar1->fields)._statToReachData.fields.Operator;
    rhs = (pUVar1->fields)._statToReachData.fields.Value;
    pWVar6 = World_Stats_PlayerStats__get_Instance();
    if ((pWVar6 != (World_Stats_PlayerStats_o *)0x0) &&
       (__this_00 = (MoreMountains_InventoryEngine_Inventory_o *)
                    (pWVar6->fields).super.MovementSpeed,
       __this_00 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (__this_00,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      bVar5 = Helpers_EOperatorComparisonExt__Compare<float>
                        (comparison,lhs,rhs,_Method_Helpers_EOperatorComparisonExt_Compare<float>__)
      ;
      if (!bVar5) {
        return;
      }
      lVar7 = *(longlong *)
               (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_18044d630(lVar7);
      }
      lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
      if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
        lVar7 = FUN_18044d630(lVar7);
      }
      plVar2 = (longlong *)**(longlong **)(lVar7 + 0xb8);
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x1f8))(plVar2,0x38d,1,0,*(undefined8 *)(*plVar2 + 0x200));
        pWVar3 = (pWVar6->fields).super.MovementSpeed;
        if (pWVar3 != (World_Stats_StatValueTypes_HybridStatValue_o *)0x0) {
          __this_01 = this->_eventBinder;
          source = (pWVar3->fields).super.super.OnChanged;
          listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
          Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
          if (__this_01 != (Helpers_Events_EventBinder_o *)0x0) {
            Helpers_Events_EventBinder__UnBind(__this_01,source,listener);
            return;
          }
        }
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6e1f40


void Unlockables_UnlockableHelper__OnHpOrPlatingChanged_HalfPlated
               (Unlockables_UnlockableHelper_o *__this,MethodInfo *method)

{
  MoreMountains_InventoryEngine_Inventory_o *pMVar1;
  longlong *plVar2;
  World_Stats_StatValueTypes_HybridStatValue_o *pWVar3;
  Helpers_Events_EventBinder_o *pHVar4;
  Helpers_Events_Event_o *pHVar5;
  World_Stats_StatValueTypes_FlatStatValue_o *pWVar6;
  code *pcVar7;
  World_Stats_PlayerStats_o *pWVar8;
  longlong lVar9;
  System_Action_o *pSVar10;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  double dVar11;
  double dVar12;
  
  pWVar8 = World_Stats_PlayerStats__get_Instance();
  if ((pWVar8 != (World_Stats_PlayerStats_o *)0x0) &&
     (pMVar1 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar8->fields).super.MaxHp,
     pMVar1 != (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
    World_Stats_StatValueTypes_AStatValue<int>__get_Value
              (pMVar1,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
    dVar11 = (double)func_0x0001804e2e80((double)(extraout_XMM0_Da * 0.5));
    pMVar1 = (MoreMountains_InventoryEngine_Inventory_o *)(pWVar8->fields).super.MaxPlating;
    if (pMVar1 != (MoreMountains_InventoryEngine_Inventory_o *)0x0) {
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (pMVar1,_Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      dVar12 = (double)func_0x0001804e2e80((double)extraout_XMM0_Da_00);
      if ((int)dVar12 < (int)dVar11) {
        return;
      }
      lVar9 = *(longlong *)
               (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
      if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
        lVar9 = FUN_18044d630(lVar9);
      }
      lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
      if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
        lVar9 = FUN_18044d630(lVar9);
      }
      plVar2 = (longlong *)**(longlong **)(lVar9 + 0xb8);
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x1f8))(plVar2,0x3b2,1,0,*(undefined8 *)(*plVar2 + 0x200));
        pWVar3 = (pWVar8->fields).super.MaxHp;
        if (pWVar3 != (World_Stats_StatValueTypes_HybridStatValue_o *)0x0) {
          pHVar4 = this->_eventBinder;
          pHVar5 = (pWVar3->fields).super.super.OnChanged;
          pSVar10 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
          Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
          if (pHVar4 != (Helpers_Events_EventBinder_o *)0x0) {
            Helpers_Events_EventBinder__UnBind(pHVar4,pHVar5,pSVar10);
            pWVar6 = (pWVar8->fields).super.MaxPlating;
            if (pWVar6 != (World_Stats_StatValueTypes_FlatStatValue_o *)0x0) {
              pHVar4 = this->_eventBinder;
              pHVar5 = (pWVar6->fields).super.super.OnChanged;
              pSVar10 = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
              Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
              if (pHVar4 != (Helpers_Events_EventBinder_o *)0x0) {
                Helpers_Events_EventBinder__UnBind(pHVar4,pHVar5,pSVar10);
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


// RVA 0x6e3de0


void Unlockables_UnlockableHelper___ctor(Unlockables_UnlockableHelper_o *__this,MethodInfo *method)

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


