// RVA 0x70e060


System_String_o *
World_Characters_Bosses_SpiderCrabette_ForceCrawleesToForgetAboutPlayerWhenBossFightEnds__get_StatusProviderName
          (World_Characters_Bosses_SpiderCrabette_ForceCrawleesToForgetAboutPlayerWhenBossFightEnds_o
           *__this,MethodInfo *method)

{
  return _Str_ForceCrawleesToForgetAboutPlayerWhenBossFightEnds;
}


// RVA 0x70daa0


void World_Characters_Bosses_SpiderCrabette_ForceCrawleesToForgetAboutPlayerWhenBossFightEnds__Awake
               (World_Characters_Bosses_SpiderCrabette_ForceCrawleesToForgetAboutPlayerWhenBossFightEnds_o
                *__this,MethodInfo *method)

{
  World_Characters_Bosses_BossEntity_o *pWVar1;
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar2;
  System_Action_T0__T1__T2__T3__o *listener;
  
  if (cRam0000000184bde8a0 == '\0') {
    il2cpp_init_metadata(&System_Action<BossEntity>_TypeInfo);
    il2cpp_init_metadata(&Method_Helpers_Events_EventBinder_Bind<BossEntity>__);
    il2cpp_init_metadata(&
                  Method_World_Characters_Bosses_SpiderCrabette_ForceCrawleesToForgetAboutPlayerWhenBossFightEnds_Surrender__
                 );
    cRam0000000184bde8a0 = '\x01';
  }
  pWVar1 = this->_bossEntity;
  if (pWVar1 != (World_Characters_Bosses_BossEntity_o *)0x0) {
    __this_00 = this->_eventBinder;
    source = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar1->fields).OnReducedVisibility;
    listener = (System_Action_T0__T1__T2__T3__o *)
               func_0x00018044fd60(System_Action<BossEntity>_TypeInfo);
    System_Action<object>___ctor();
    if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
      Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                (__this_00,source,listener,false,1000,
                 _Method_Helpers_Events_EventBinder_Bind<BossEntity>__);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x70db70


void World_Characters_Bosses_SpiderCrabette_ForceCrawleesToForgetAboutPlayerWhenBossFightEnds__Surrender
               (World_Characters_Bosses_SpiderCrabette_ForceCrawleesToForgetAboutPlayerWhenBossFightEnds_o
                *__this,World_Characters_Bosses_BossEntity_o *bossEntity,MethodInfo *method)

{
  World_Characters_Bosses_BossEntity_o *y;
  World_Characters_PlayerCharacter_o *character;
  longlong *plVar1;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  longlong lVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  World_AI_AIDetectionController_o *__this_00;
  MoreMountains_TopDownEngine_Health_o *__this_01;
  World_Statuses_StatusController_o *__this_02;
  ushort uVar8;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar9;
  
  y = this->_bossEntity;
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)bossEntity,(UnityEngine_Object_o *)y)
  ;
  if (!bVar3) {
    bVar3 = World_Characters_PlayerCharacter__get_IsPlayerAlive();
    if (bVar3) {
      character = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                  _Instance_k__BackingField;
      lVar5 = Singleton_get_Instance(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
      if ((lVar5 != 0) && (plVar1 = *(longlong **)(lVar5 + 0x28), plVar1 != (longlong *)0x0)) {
        uVar11 = 0;
        uVar10 = uVar11;
        do {
          lVar5 = *plVar1;
          if (*(ushort *)(lVar5 + 0x12e) != 0) {
            uVar9 = uVar11;
            do {
              if (*(System_Collections_Generic_IReadOnlyCollection_IEnemyCharacter__c **)
                   (*(longlong *)(lVar5 + 0xb0) + uVar9 * 0x10) ==
                  System_Collections_Generic_IReadOnlyCollection<IEnemyCharacter>_TypeInfo) {
                puVar6 = (undefined8 *)
                         ((longlong)*(int *)(*(longlong *)(lVar5 + 0xb0) + 8 + uVar9 * 0x10) * 0x10
                          + 0x138 + lVar5);
                goto code_r0x00018070dd56;
              }
              uVar8 = (short)uVar9 + 1;
              uVar9 = (ulonglong)uVar8;
            } while (uVar8 < *(ushort *)(lVar5 + 0x12e));
          }
          puVar6 = (undefined8 *)
                   FUN_18044cf50(plVar1,
                                 System_Collections_Generic_IReadOnlyCollection<IEnemyCharacter>_TypeInfo
                                 ,0);
code_r0x00018070dd56:
          iVar4 = (*(code *)*puVar6)(plVar1,puVar6[1]);
          if (iVar4 <= (int)uVar10) {
            return;
          }
          lVar5 = *plVar1;
          if (*(ushort *)(lVar5 + 0x12e) != 0) {
            uVar9 = uVar11;
            do {
              if (*(System_Collections_Generic_IReadOnlyList_IEnemyCharacter__c **)
                   (*(longlong *)(lVar5 + 0xb0) + uVar9 * 0x10) ==
                  System_Collections_Generic_IReadOnlyList<IEnemyCharacter>_TypeInfo) {
                puVar6 = (undefined8 *)
                         ((longlong)*(int *)(*(longlong *)(lVar5 + 0xb0) + 8 + uVar9 * 0x10) * 0x10
                          + 0x138 + lVar5);
                goto code_r0x00018070ddb6;
              }
              uVar8 = (short)uVar9 + 1;
              uVar9 = (ulonglong)uVar8;
            } while (uVar8 < *(ushort *)(lVar5 + 0x12e));
          }
          puVar6 = (undefined8 *)
                   FUN_18044cf50(plVar1,
                                 System_Collections_Generic_IReadOnlyList<IEnemyCharacter>_TypeInfo,
                                 0);
code_r0x00018070ddb6:
          plVar7 = (longlong *)(*(code *)*puVar6)(plVar1,uVar10,puVar6[1]);
          if (plVar7 == (longlong *)0x0) break;
          lVar5 = *plVar7;
          if (*(ushort *)(lVar5 + 0x12e) != 0) {
            uVar9 = uVar11;
            do {
              if (*(World_Characters_Enemies_IEnemyCharacter_c **)
                   (*(longlong *)(lVar5 + 0xb0) + uVar9 * 0x10) ==
                  World_Characters_Enemies_IEnemyCharacter_TypeInfo) {
                puVar6 = (undefined8 *)
                         ((longlong)(*(int *)(*(longlong *)(lVar5 + 0xb0) + 8 + uVar9 * 0x10) + 4) *
                          0x10 + 0x138 + lVar5);
                goto code_r0x00018070de19;
              }
              uVar8 = (short)uVar9 + 1;
              uVar9 = (ulonglong)uVar8;
            } while (uVar8 < *(ushort *)(lVar5 + 0x12e));
          }
          puVar6 = (undefined8 *)
                   FUN_18044cf50(plVar7,World_Characters_Enemies_IEnemyCharacter_TypeInfo,4);
code_r0x00018070de19:
          __this_00 = (World_AI_AIDetectionController_o *)(*(code *)*puVar6)(plVar7,puVar6[1]);
          lVar5 = *plVar7;
          if (*(ushort *)(lVar5 + 0x12e) != 0) {
            uVar9 = uVar11;
            do {
              if (*(World_Characters_IStatCharacter_c **)
                   (*(longlong *)(lVar5 + 0xb0) + uVar9 * 0x10) ==
                  World_Characters_IStatCharacter_TypeInfo) {
                puVar6 = (undefined8 *)
                         ((longlong)(*(int *)(*(longlong *)(lVar5 + 0xb0) + 8 + uVar9 * 0x10) + 3) *
                          0x10 + 0x138 + lVar5);
                goto code_r0x00018070de79;
              }
              uVar8 = (short)uVar9 + 1;
              uVar9 = (ulonglong)uVar8;
            } while (uVar8 < *(ushort *)(lVar5 + 0x12e));
          }
          puVar6 = (undefined8 *)FUN_18044cf50(plVar7,World_Characters_IStatCharacter_TypeInfo);
code_r0x00018070de79:
          __this_01 = (MoreMountains_TopDownEngine_Health_o *)(*(code *)*puVar6)(plVar7);
          if (__this_01 == (MoreMountains_TopDownEngine_Health_o *)0x0) break;
          bVar3 = MoreMountains_TopDownEngine_Health__get_IsAlive(__this_01);
          if (bVar3) {
            if (__this_00 == (World_AI_AIDetectionController_o *)0x0) break;
            iVar4 = (__this_00->fields)._enemyArchetype;
            if (*(int *)&(World_Characters_Enemies_EEnemyArchetypeExt_TypeInfo->_2).field_0x1c == 0)
            {
              func_0x00018044fe60();
            }
            if ((((iVar4 - 2000U < 3) || (iVar4 - 0x410U < 3)) || (iVar4 == 0x139c)) &&
               (bVar3 = World_AI_AIDetectionController__get_IsBossOrBabyBoss
                                  (__this_00), !bVar3)) {
              World_AI_AIDetectionController__ForgetAboutCharacter
                        (__this_00,(World_Characters_IAttackableEntity_o *)character);
              __this_02 = (World_Statuses_StatusController_o *)
                          FUN_180003600(3,World_Characters_IVisualStatCharacter_TypeInfo,plVar7);
              if (__this_02 == (World_Statuses_StatusController_o *)0x0) break;
              World_Statuses_StatusController__AddStatusForTime
                        (__this_02,0x40,(World_Statuses_IStatusChanger_o *)__this,5.0);
            }
          }
          uVar10 = (ulonglong)((int)uVar10 + 1);
        } while( true );
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x70dff0


void World_Characters_Bosses_SpiderCrabette_ForceCrawleesToForgetAboutPlayerWhenBossFightEnds___ctor
               (World_Characters_Bosses_SpiderCrabette_ForceCrawleesToForgetAboutPlayerWhenBossFightEnds_o
                *__this,MethodInfo *method)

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


