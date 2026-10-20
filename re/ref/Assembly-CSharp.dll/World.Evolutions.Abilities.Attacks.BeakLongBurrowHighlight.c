// RVA 0x6b2c10


void World_Evolutions_Abilities_Attacks_BeakLongBurrowHighlight__OnEnable
               (World_Evolutions_Abilities_Attacks_BeakLongBurrowHighlight_o *__this,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  Helpers_Events_EventBinder_o *pHVar4;
  World_Characters_PlayerCharacter_o *pWVar5;
  UnityEngine_Behaviour_o *__this_00;
  Helpers_Events_Event_o *source;
  UnityEngine_Vector3_StaticFields *pUVar6;
  Helpers_Events_Event_T0__T1__T2__T3__o *source_00;
  code *pcVar7;
  bool value;
  longlong *plVar8;
  undefined8 *puVar9;
  longlong lVar10;
  System_Action_o *listener;
  UnityEngine_Transform_o *__this_01;
  System_Action_T0__T1__T2__T3__o *listener_00;
  ushort uVar11;
  float extraout_XMM0_Da;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (DAT_184bde50e == '\0') {
    il2cpp_init_metadata(&System_Action<EEvolutionAbilityId__ESpecializationAbilityId>_TypeInfo);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_BeakLongBurrowHighlight_OnPlayerAttackAreaModifierStatChanged__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_BeakLongBurrowHighlight_OnPlayerChoseSpecialisation__
                 );
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<EEvolutionAbilityId__ESpecializationAbilityId>__
                 );
    il2cpp_init_metadata(&World_Evolutions_IEvolutionHandler_TypeInfo);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    DAT_184bde50e = '\x01';
  }
  pHVar4 = this->_eventBinder;
  if (pHVar4 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar4);
    pWVar5 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if ((pWVar5 != (World_Characters_PlayerCharacter_o *)0x0) &&
       (plVar8 = (longlong *)
                 (*(pWVar5->klass->vtable)._105_get_EvolutionHandler.methodPtr)
                           (pWVar5,(pWVar5->klass->vtable)._105_get_EvolutionHandler.method),
       plVar8 != (longlong *)0x0)) {
      lVar10 = *plVar8;
      if (*(ushort *)(lVar10 + 0x12e) != 0) {
        uVar11 = 0;
        do {
          if (*(World_Evolutions_IEvolutionHandler_c **)
               (*(longlong *)(lVar10 + 0xb0) + (ulonglong)uVar11 * 0x10) ==
              World_Evolutions_IEvolutionHandler_TypeInfo) {
            puVar9 = (undefined8 *)
                     ((longlong)
                      (*(int *)(*(longlong *)(lVar10 + 0xb0) + 8 + (ulonglong)uVar11 * 0x10) + 8) *
                      0x10 + 0x138 + lVar10);
            goto LAB_1806b3059;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < *(ushort *)(lVar10 + 0x12e));
      }
      puVar9 = (undefined8 *)FUN_18044cf50(plVar8,World_Evolutions_IEvolutionHandler_TypeInfo,8);
LAB_1806b3059:
      value = (bool)(*(code *)*puVar9)(plVar8,0x15);
      __this_00 = (UnityEngine_Behaviour_o *)this->_collider;
      if (__this_00 != (UnityEngine_Behaviour_o *)0x0) {
        UnityEngine_Behaviour__set_enabled(__this_00,value);
        pHVar4 = this->_eventBinder;
        if (value == false) {
          if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(World_WorldEvents_TypeInfo);
          }
          source_00 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                      World_WorldEvents_TypeInfo->static_fields->PlayerChoseSpecializationLogic;
          listener_00 = (System_Action_T0__T1__T2__T3__o *)
                        func_0x00018044fd60(
                                           System_Action<EEvolutionAbilityId__ESpecializationAbilityId>_TypeInfo
                                           );
          System_Action<int__int>___ctor();
          if (pHVar4 != (Helpers_Events_EventBinder_o *)0x0) {
            Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                      (pHVar4,source_00,listener_00,false,1000,
                       _Method_Helpers_Events_EventBinder_Bind<EEvolutionAbilityId__ESpecializationAbilityId>__
                      );
            return;
          }
        }
        else {
          lVar10 = (*(pWVar5->klass->vtable)._104_get_EntityStats.methodPtr)
                             (pWVar5,(pWVar5->klass->vtable)._104_get_EntityStats.method);
          if ((lVar10 != 0) && (*(longlong *)(lVar10 + 0x48) != 0)) {
            source = *(Helpers_Events_Event_o **)(*(longlong *)(lVar10 + 0x48) + 0x20);
            listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
            Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
            if (pHVar4 != (Helpers_Events_EventBinder_o *)0x0) {
              Helpers_Events_EventBinder__Bind(pHVar4,source,listener,false,1000);
              pWVar5 = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                       _Instance_k__BackingField;
              if (((pWVar5 != (World_Characters_PlayerCharacter_o *)0x0) &&
                  (lVar10 = (*(pWVar5->klass->vtable)._104_get_EntityStats.methodPtr)
                                      (pWVar5,(pWVar5->klass->vtable)._104_get_EntityStats.method),
                  lVar10 != 0)) &&
                 (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar10 + 0x48) !=
                  (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
                World_Stats_StatValueTypes_AStatValue<int>__get_Value
                          (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar10 + 0x48),
                           _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
                pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
                fVar1 = (pUVar6->oneVector).fields.x;
                fVar2 = (pUVar6->oneVector).fields.y;
                fVar3 = (pUVar6->oneVector).fields.z;
                __this_01 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)__this);
                if (__this_01 != (UnityEngine_Transform_o *)0x0) {
                  aUStack_48[0].fields.x = extraout_XMM0_Da * fVar1;
                  aUStack_48[0].fields.y = extraout_XMM0_Da * fVar2;
                  aUStack_48[0].fields.z = extraout_XMM0_Da * fVar3;
                  UnityEngine_Transform__set_localScale(__this_01,aUStack_48);
                  return;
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


// RVA 0x6b2d90


void World_Evolutions_Abilities_Attacks_BeakLongBurrowHighlight__OnPlayerChoseSpecialisation
               (World_Evolutions_Abilities_Attacks_BeakLongBurrowHighlight_o *__this,int32_t ability
               ,int32_t specialisation,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  Helpers_Events_EventBinder_o *pHVar4;
  World_Characters_PlayerCharacter_o *pWVar5;
  UnityEngine_Behaviour_o *__this_00;
  Helpers_Events_Event_o *source;
  UnityEngine_Vector3_StaticFields *pUVar6;
  Helpers_Events_Event_T0__T1__T2__T3__o *source_00;
  code *pcVar7;
  bool value;
  longlong *plVar8;
  undefined8 *puVar9;
  longlong lVar10;
  System_Action_o *listener;
  UnityEngine_Transform_o *__this_01;
  System_Action_T0__T1__T2__T3__o *listener_00;
  ushort uVar11;
  float extraout_XMM0_Da;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (specialisation != 0x15) {
    return;
  }
  if (DAT_184bde50e == '\0') {
    il2cpp_init_metadata(&System_Action<EEvolutionAbilityId__ESpecializationAbilityId>_TypeInfo);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_BeakLongBurrowHighlight_OnPlayerAttackAreaModifierStatChanged__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_BeakLongBurrowHighlight_OnPlayerChoseSpecialisation__
                 );
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<EEvolutionAbilityId__ESpecializationAbilityId>__
                 );
    il2cpp_init_metadata(&World_Evolutions_IEvolutionHandler_TypeInfo);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    DAT_184bde50e = '\x01';
  }
  pHVar4 = this->_eventBinder;
  if (pHVar4 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar4);
    pWVar5 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if ((pWVar5 != (World_Characters_PlayerCharacter_o *)0x0) &&
       (plVar8 = (longlong *)
                 (*(pWVar5->klass->vtable)._105_get_EvolutionHandler.methodPtr)
                           (pWVar5,(pWVar5->klass->vtable)._105_get_EvolutionHandler.method),
       plVar8 != (longlong *)0x0)) {
      lVar10 = *plVar8;
      if (*(ushort *)(lVar10 + 0x12e) != 0) {
        uVar11 = 0;
        do {
          if (*(World_Evolutions_IEvolutionHandler_c **)
               (*(longlong *)(lVar10 + 0xb0) + (ulonglong)uVar11 * 0x10) ==
              World_Evolutions_IEvolutionHandler_TypeInfo) {
            puVar9 = (undefined8 *)
                     ((longlong)
                      (*(int *)(*(longlong *)(lVar10 + 0xb0) + 8 + (ulonglong)uVar11 * 0x10) + 8) *
                      0x10 + 0x138 + lVar10);
            goto LAB_1806b3059;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < *(ushort *)(lVar10 + 0x12e));
      }
      puVar9 = (undefined8 *)FUN_18044cf50(plVar8,World_Evolutions_IEvolutionHandler_TypeInfo,8);
LAB_1806b3059:
      value = (bool)(*(code *)*puVar9)(plVar8,0x15);
      __this_00 = (UnityEngine_Behaviour_o *)this->_collider;
      if (__this_00 != (UnityEngine_Behaviour_o *)0x0) {
        UnityEngine_Behaviour__set_enabled(__this_00,value);
        pHVar4 = this->_eventBinder;
        if (value == false) {
          if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(World_WorldEvents_TypeInfo);
          }
          source_00 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                      World_WorldEvents_TypeInfo->static_fields->PlayerChoseSpecializationLogic;
          listener_00 = (System_Action_T0__T1__T2__T3__o *)
                        func_0x00018044fd60(
                                           System_Action<EEvolutionAbilityId__ESpecializationAbilityId>_TypeInfo
                                           );
          System_Action<int__int>___ctor();
          if (pHVar4 != (Helpers_Events_EventBinder_o *)0x0) {
            Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                      (pHVar4,source_00,listener_00,false,1000,
                       _Method_Helpers_Events_EventBinder_Bind<EEvolutionAbilityId__ESpecializationAbilityId>__
                      );
            return;
          }
        }
        else {
          lVar10 = (*(pWVar5->klass->vtable)._104_get_EntityStats.methodPtr)
                             (pWVar5,(pWVar5->klass->vtable)._104_get_EntityStats.method);
          if ((lVar10 != 0) && (*(longlong *)(lVar10 + 0x48) != 0)) {
            source = *(Helpers_Events_Event_o **)(*(longlong *)(lVar10 + 0x48) + 0x20);
            listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
            Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
            if (pHVar4 != (Helpers_Events_EventBinder_o *)0x0) {
              Helpers_Events_EventBinder__Bind(pHVar4,source,listener,false,1000);
              pWVar5 = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                       _Instance_k__BackingField;
              if (((pWVar5 != (World_Characters_PlayerCharacter_o *)0x0) &&
                  (lVar10 = (*(pWVar5->klass->vtable)._104_get_EntityStats.methodPtr)
                                      (pWVar5,(pWVar5->klass->vtable)._104_get_EntityStats.method),
                  lVar10 != 0)) &&
                 (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar10 + 0x48) !=
                  (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
                World_Stats_StatValueTypes_AStatValue<int>__get_Value
                          (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar10 + 0x48),
                           _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
                pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
                fVar1 = (pUVar6->oneVector).fields.x;
                fVar2 = (pUVar6->oneVector).fields.y;
                fVar3 = (pUVar6->oneVector).fields.z;
                __this_01 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)__this);
                if (__this_01 != (UnityEngine_Transform_o *)0x0) {
                  aUStack_48[0].fields.x = extraout_XMM0_Da * fVar1;
                  aUStack_48[0].fields.y = extraout_XMM0_Da * fVar2;
                  aUStack_48[0].fields.z = extraout_XMM0_Da * fVar3;
                  UnityEngine_Transform__set_localScale(__this_01,aUStack_48);
                  return;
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


// RVA 0x6b2c20


void World_Evolutions_Abilities_Attacks_BeakLongBurrowHighlight__OnPlayerAttackAreaModifierStatChanged
               (World_Evolutions_Abilities_Attacks_BeakLongBurrowHighlight_o *__this,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  World_Characters_PlayerCharacter_o *pWVar4;
  UnityEngine_Vector3_StaticFields *pUVar5;
  code *pcVar6;
  longlong lVar7;
  UnityEngine_Transform_o *__this_00;
  float extraout_XMM0_Da;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  pWVar4 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
  if (pWVar4 != (World_Characters_PlayerCharacter_o *)0x0) {
    lVar7 = (*(pWVar4->klass->vtable)._104_get_EntityStats.methodPtr)
                      (pWVar4,(pWVar4->klass->vtable)._104_get_EntityStats.method);
    if ((lVar7 != 0) &&
       (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar7 + 0x48) !=
        (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
      World_Stats_StatValueTypes_AStatValue<int>__get_Value
                (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar7 + 0x48),
                 _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
      pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
      fVar1 = (pUVar5->oneVector).fields.x;
      fVar2 = (pUVar5->oneVector).fields.y;
      fVar3 = (pUVar5->oneVector).fields.z;
      __this_00 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this);
      if (__this_00 != (UnityEngine_Transform_o *)0x0) {
        aUStack_48[0].fields.x = extraout_XMM0_Da * fVar1;
        aUStack_48[0].fields.y = extraout_XMM0_Da * fVar2;
        aUStack_48[0].fields.z = extraout_XMM0_Da * fVar3;
        UnityEngine_Transform__set_localScale(__this_00,aUStack_48);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b2ed0


void World_Evolutions_Abilities_Attacks_BeakLongBurrowHighlight__RefreshCollider
               (World_Evolutions_Abilities_Attacks_BeakLongBurrowHighlight_o *__this,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  Helpers_Events_EventBinder_o *pHVar4;
  World_Characters_PlayerCharacter_o *pWVar5;
  UnityEngine_Behaviour_o *__this_00;
  Helpers_Events_Event_o *source;
  UnityEngine_Vector3_StaticFields *pUVar6;
  Helpers_Events_Event_T0__T1__T2__T3__o *source_00;
  code *pcVar7;
  bool value;
  longlong *plVar8;
  undefined8 *puVar9;
  longlong lVar10;
  System_Action_o *listener;
  UnityEngine_Transform_o *__this_01;
  System_Action_T0__T1__T2__T3__o *listener_00;
  ushort uVar11;
  float extraout_XMM0_Da;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (DAT_184bde50e == '\0') {
    il2cpp_init_metadata(&System_Action<EEvolutionAbilityId__ESpecializationAbilityId>_TypeInfo);
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_BeakLongBurrowHighlight_OnPlayerAttackAreaModifierStatChanged__
                 );
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Attacks_BeakLongBurrowHighlight_OnPlayerChoseSpecialisation__
                 );
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<EEvolutionAbilityId__ESpecializationAbilityId>__
                 );
    il2cpp_init_metadata(&World_Evolutions_IEvolutionHandler_TypeInfo);
    il2cpp_init_metadata(&World_Characters_PlayerCharacter_TypeInfo);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    DAT_184bde50e = '\x01';
  }
  pHVar4 = this->_eventBinder;
  if (pHVar4 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar4);
    pWVar5 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if ((pWVar5 != (World_Characters_PlayerCharacter_o *)0x0) &&
       (plVar8 = (longlong *)
                 (*(pWVar5->klass->vtable)._105_get_EvolutionHandler.methodPtr)
                           (pWVar5,(pWVar5->klass->vtable)._105_get_EvolutionHandler.method),
       plVar8 != (longlong *)0x0)) {
      lVar10 = *plVar8;
      if (*(ushort *)(lVar10 + 0x12e) != 0) {
        uVar11 = 0;
        do {
          if (*(World_Evolutions_IEvolutionHandler_c **)
               (*(longlong *)(lVar10 + 0xb0) + (ulonglong)uVar11 * 0x10) ==
              World_Evolutions_IEvolutionHandler_TypeInfo) {
            puVar9 = (undefined8 *)
                     ((longlong)
                      (*(int *)(*(longlong *)(lVar10 + 0xb0) + 8 + (ulonglong)uVar11 * 0x10) + 8) *
                      0x10 + 0x138 + lVar10);
            goto LAB_1806b3059;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < *(ushort *)(lVar10 + 0x12e));
      }
      puVar9 = (undefined8 *)FUN_18044cf50(plVar8,World_Evolutions_IEvolutionHandler_TypeInfo,8);
LAB_1806b3059:
      value = (bool)(*(code *)*puVar9)(plVar8,0x15);
      __this_00 = (UnityEngine_Behaviour_o *)this->_collider;
      if (__this_00 != (UnityEngine_Behaviour_o *)0x0) {
        UnityEngine_Behaviour__set_enabled(__this_00,value);
        pHVar4 = this->_eventBinder;
        if (value == false) {
          if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(World_WorldEvents_TypeInfo);
          }
          source_00 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
                      World_WorldEvents_TypeInfo->static_fields->PlayerChoseSpecializationLogic;
          listener_00 = (System_Action_T0__T1__T2__T3__o *)
                        func_0x00018044fd60(
                                           System_Action<EEvolutionAbilityId__ESpecializationAbilityId>_TypeInfo
                                           );
          System_Action<int__int>___ctor();
          if (pHVar4 != (Helpers_Events_EventBinder_o *)0x0) {
            Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                      (pHVar4,source_00,listener_00,false,1000,
                       _Method_Helpers_Events_EventBinder_Bind<EEvolutionAbilityId__ESpecializationAbilityId>__
                      );
            return;
          }
        }
        else {
          lVar10 = (*(pWVar5->klass->vtable)._104_get_EntityStats.methodPtr)
                             (pWVar5,(pWVar5->klass->vtable)._104_get_EntityStats.method);
          if ((lVar10 != 0) && (*(longlong *)(lVar10 + 0x48) != 0)) {
            source = *(Helpers_Events_Event_o **)(*(longlong *)(lVar10 + 0x48) + 0x20);
            listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
            Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
            if (pHVar4 != (Helpers_Events_EventBinder_o *)0x0) {
              Helpers_Events_EventBinder__Bind(pHVar4,source,listener,false,1000);
              pWVar5 = World_Characters_PlayerCharacter_TypeInfo->static_fields->
                       _Instance_k__BackingField;
              if (((pWVar5 != (World_Characters_PlayerCharacter_o *)0x0) &&
                  (lVar10 = (*(pWVar5->klass->vtable)._104_get_EntityStats.methodPtr)
                                      (pWVar5,(pWVar5->klass->vtable)._104_get_EntityStats.method),
                  lVar10 != 0)) &&
                 (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar10 + 0x48) !=
                  (MoreMountains_InventoryEngine_Inventory_o *)0x0)) {
                World_Stats_StatValueTypes_AStatValue<int>__get_Value
                          (*(MoreMountains_InventoryEngine_Inventory_o **)(lVar10 + 0x48),
                           _Method_World_Stats_StatValueTypes_AStatValue<float>_get_Value__);
                pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
                fVar1 = (pUVar6->oneVector).fields.x;
                fVar2 = (pUVar6->oneVector).fields.y;
                fVar3 = (pUVar6->oneVector).fields.z;
                __this_01 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)__this);
                if (__this_01 != (UnityEngine_Transform_o *)0x0) {
                  aUStack_48[0].fields.x = extraout_XMM0_Da * fVar1;
                  aUStack_48[0].fields.y = extraout_XMM0_Da * fVar2;
                  aUStack_48[0].fields.z = extraout_XMM0_Da * fVar3;
                  UnityEngine_Transform__set_localScale(__this_01,aUStack_48);
                  return;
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


// RVA 0x6b2da0


void World_Evolutions_Abilities_Attacks_BeakLongBurrowHighlight__OnTriggerEnter2D
               (World_Evolutions_Abilities_Attacks_BeakLongBurrowHighlight_o *__this,
               UnityEngine_Collider2D_o *other,MethodInfo *method)

{
  UnityEngine_GameObject_o *obj;
  longlong lVar1;
  code *pcVar2;
  bool bVar3;
  World_Burrows_Burrow_o *__this_00;
  
  __this_00 = (World_Burrows_Burrow_o *)
              NonAllocExtensions__GetComponentNonAlloc<object>
                        ((UnityEngine_Component_o *)other,
                         _Method_NonAllocExtensions_GetComponentNonAlloc<Burrow>__);
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                    );
  if (bVar3) {
    if (__this_00 == (World_Burrows_Burrow_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    bVar3 = World_Burrows_Burrow__get_IsAvailable(__this_00);
    if (bVar3) {
      obj = (__this_00->fields)._outline;
      if (obj == (UnityEngine_GameObject_o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      if (DAT_184bf30c0 == '\0') {
        il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,
                      1,0);
        DAT_184bf30c0 = '\x01';
      }
      if (obj != (UnityEngine_GameObject_o *)0x0) {
        lVar1 = (obj->fields).super.m_CachedPtr;
        if (lVar1 == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)obj);
        }
        if (_DAT_184bf3140 == (code *)0x0) {
          _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
        }
                                                (*_DAT_184bf3140)(lVar1,1);
        return;
      }
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x6b2e40


void World_Evolutions_Abilities_Attacks_BeakLongBurrowHighlight__OnTriggerExit2D
               (World_Evolutions_Abilities_Attacks_BeakLongBurrowHighlight_o *__this,
               UnityEngine_Collider2D_o *other,MethodInfo *method)

{
  Il2CppObject *obj;
  Il2CppClass *pIVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *x;
  
  x = (UnityEngine_Object_o *)
      NonAllocExtensions__GetComponentNonAlloc<object>
                ((UnityEngine_Component_o *)other,
                 _Method_NonAllocExtensions_GetComponentNonAlloc<Burrow>__);
  bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar3) {
    return;
  }
  if (x == (UnityEngine_Object_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  obj = (Il2CppObject *)x[3].monitor;
  if (obj != (Il2CppObject *)0x0) {
    if (DAT_184bf30c0 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<GameObject>__,0,
                    0);
      DAT_184bf30c0 = '\x01';
    }
    if (obj != (Il2CppObject *)0x0) {
      pIVar1 = obj[1].klass;
      if (pIVar1 == (Il2CppClass *)0x0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(obj);
      }
      if (_DAT_184bf3140 == (code *)0x0) {
        _DAT_184bf3140 = (code *)FUN_18044fe30(&UNK_183acf940);
      }
                                              (*_DAT_184bf3140)(pIVar1,0);
      return;
    }
    /*NullRef*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x6b3320


void World_Evolutions_Abilities_Attacks_BeakLongBurrowHighlight___ctor
               (World_Evolutions_Abilities_Attacks_BeakLongBurrowHighlight_o *__this,
               MethodInfo *method)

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


