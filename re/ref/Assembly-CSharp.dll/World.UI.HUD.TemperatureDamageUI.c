// RVA 0x859cb0


void World_UI_HUD_TemperatureDamageUI__Awake
               (World_UI_HUD_TemperatureDamageUI_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  Helpers_Events_Event_T0__T1__T2__T3__o *pHVar2;
  World_Characters_PlayerCharacter_o *pWVar3;
  World_HeatAndCold_ACharacterThermometer_o *pWVar4;
  code *pcVar5;
  bool bVar6;
  System_Action_T0__T1__T2__T3__o *pSVar7;
  
  bVar6 = World_Characters_PlayerCharacter__get_IsSpawned();
  if (bVar6) {
    pWVar3 = World_Characters_PlayerCharacter_TypeInfo->static_fields->_Instance_k__BackingField;
    if (cRam0000000184bdf5a1 == '\0') {
      il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_Thermometer__);
      il2cpp_init_metadata(&System_Action<ACharacterThermometer__ETemperatureChangeType>_TypeInfo);
      il2cpp_init_metadata(&
                    Method_Helpers_Events_EventBinder_Bind<ACharacterThermometer__ETemperatureChangeType>__
                   );
      il2cpp_init_metadata(&Method_World_UI_HUD_TemperatureDamageUI_OnPlayerTemperatureDamageTriggered__);
      cRam0000000184bdf5a1 = '\x01';
    }
    pHVar1 = this->_playerEventBinder;
    if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x000180859f6d;
    Helpers_Events_EventBinder__UnBind(pHVar1);
    if ((pWVar3 == (World_Characters_PlayerCharacter_o *)0x0) ||
       (pWVar4 = (pWVar3->fields).super._thermometer,
       pWVar4 == (World_HeatAndCold_ACharacterThermometer_o *)0x0)) goto code_r0x000180859f6d;
    pHVar1 = this->_playerEventBinder;
    pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)(pWVar4->fields).OnTemperatureDamageTriggered
    ;
    pSVar7 = (System_Action_T0__T1__T2__T3__o *)
             func_0x00018044fd60(
                                System_Action<ACharacterThermometer__ETemperatureChangeType>_TypeInfo
                                );
    System_Action<object__int>___ctor();
    if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x000180859f6d;
    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
              (pHVar1,pHVar2,pSVar7,false,1000,
               _Method_Helpers_Events_EventBinder_Bind<ACharacterThermometer__ETemperatureChangeType>__
              );
  }
  else {
    pHVar1 = this->_eventBinder;
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
             World_WorldEvents_TypeInfo->static_fields->PlayerSpawned;
    pSVar7 = (System_Action_T0__T1__T2__T3__o *)
             func_0x00018044fd60(System_Action<PlayerCharacter>_TypeInfo);
    System_Action<object>___ctor();
    if (pHVar1 == (Helpers_Events_EventBinder_o *)0x0) goto code_r0x000180859f6d;
    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
              (pHVar1,pHVar2,pSVar7,false,1000,
               _Method_Helpers_Events_EventBinder_Bind<PlayerCharacter>__);
  }
  pHVar1 = this->_eventBinder;
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  pHVar2 = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->PlayerSwapped;
  pSVar7 = (System_Action_T0__T1__T2__T3__o *)
           func_0x00018044fd60(System_Action<PlayerCharacter>_TypeInfo);
  System_Action<object>___ctor();
  if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
              (pHVar1,pHVar2,pSVar7,false,1000,
               _Method_Helpers_Events_EventBinder_Bind<PlayerCharacter>__);
    return;
  }
code_r0x000180859f6d:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x859f80


void World_UI_HUD_TemperatureDamageUI__OnDestroy
               (World_UI_HUD_TemperatureDamageUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar2;
  Helpers_Events_EventBinder_o *pHVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  
  pHVar3 = this->_eventBinder;
  if (pHVar3 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar3);
    pHVar3 = this->_playerEventBinder;
    if (pHVar3 != (Helpers_Events_EventBinder_o *)0x0) {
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
      pSVar2 = (pHVar3->fields).m_Listeners;
      if (pSVar2 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
        index = (pSVar2->fields)._size;
        while (index = index + -1, -1 < index) {
          pSVar2 = (pHVar3->fields).m_Listeners;
          if ((pSVar2 == (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0)
             || (pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                                    ((System_Collections_Generic_List_object__o *)pSVar2,index,
                                     _Method_System_Collections_Generic_List<EventBinder_BaseEventBinderPair>_get_Item__
                                    ), pIVar5 == (Il2CppObject *)0x0)) goto LAB_1807d9f9c;
          (*pIVar5->klass->vtable[5].methodPtr)(pIVar5);
        }
        pSVar2 = (pHVar3->fields).m_Listeners;
        if (pSVar2 != (System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *)0x0) {
          length = (pSVar2->fields)._size;
          piVar1 = &(pSVar2->fields)._version;
          *piVar1 = *piVar1 + 1;
          (pSVar2->fields)._size = 0;
          if (0 < length) {
            System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length,(MethodInfo *)0x0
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


// RVA 0x85a0c0


void World_UI_HUD_TemperatureDamageUI__SetPlayerCharacter
               (World_UI_HUD_TemperatureDamageUI_o *__this,
               World_Characters_PlayerCharacter_o *playerCharacter,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  World_HeatAndCold_ACharacterThermometer_o *pWVar2;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar3;
  System_Action_T0__T1__T2__T3__o *listener;
  
  if (cRam0000000184bdf5a1 == '\0') {
    il2cpp_init_metadata(&Method_World_Characters_AStatCharacter<PlayerStats>_get_Thermometer__);
    il2cpp_init_metadata(&System_Action<ACharacterThermometer__ETemperatureChangeType>_TypeInfo);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<ACharacterThermometer__ETemperatureChangeType>__
                 );
    il2cpp_init_metadata(&Method_World_UI_HUD_TemperatureDamageUI_OnPlayerTemperatureDamageTriggered__);
    cRam0000000184bdf5a1 = '\x01';
  }
  pHVar1 = this->_playerEventBinder;
  if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__UnBind(pHVar1);
    if ((playerCharacter != (World_Characters_PlayerCharacter_o *)0x0) &&
       (pWVar2 = (playerCharacter->fields).super._thermometer,
       pWVar2 != (World_HeatAndCold_ACharacterThermometer_o *)0x0)) {
      pHVar1 = this->_playerEventBinder;
      source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
               (pWVar2->fields).OnTemperatureDamageTriggered;
      listener = (System_Action_T0__T1__T2__T3__o *)
                 func_0x00018044fd60(
                                    System_Action<ACharacterThermometer__ETemperatureChangeType>_TypeInfo
                                    );
      System_Action<object__int>___ctor();
      if (pHVar1 != (Helpers_Events_EventBinder_o *)0x0) {
        Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
                  (pHVar1,source,listener,false,1000,
                   _Method_Helpers_Events_EventBinder_Bind<ACharacterThermometer__ETemperatureChangeType>__
                  );
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x859fc0


void World_UI_HUD_TemperatureDamageUI__OnPlayerTemperatureDamageTriggered
               (World_UI_HUD_TemperatureDamageUI_o *__this,
               World_HeatAndCold_ACharacterThermometer_o *thermometer,int32_t changeType,
               MethodInfo *method)

{
  UnityEngine_Object_o *x;
  code *pcVar1;
  bool bVar2;
  int32_t id;
  UnityEngine_Animator_o *__this_00;
  
  x = (UnityEngine_Object_o *)this->_animator;
  bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
  if (!bVar2) {
    if (changeType == 1) {
      __this_00 = this->_animator;
      if (*(int *)&(World_UI_HUD_TemperatureDamageUI_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_UI_HUD_TemperatureDamageUI_TypeInfo);
      }
      if (__this_00 == (UnityEngine_Animator_o *)0x0) {
code_r0x00018085a0b4:
        /*NullRef*/ THROW();
        return;
      }
      id = World_UI_HUD_TemperatureDamageUI_TypeInfo->static_fields->HEAT_DAMAGE_ANIM_HASH;
    }
    else {
      if (changeType != 2) {
        return;
      }
      __this_00 = this->_animator;
      if (*(int *)&(World_UI_HUD_TemperatureDamageUI_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_UI_HUD_TemperatureDamageUI_TypeInfo);
      }
      if (__this_00 == (UnityEngine_Animator_o *)0x0) goto code_r0x00018085a0b4;
      id = World_UI_HUD_TemperatureDamageUI_TypeInfo->static_fields->COLD_DAMAGE_ANIM_HASH;
    }
    UnityEngine_Animator__SetTrigger(__this_00,id);
  }
  return;
}


// RVA 0x85a230


void World_UI_HUD_TemperatureDamageUI___ctor
               (World_UI_HUD_TemperatureDamageUI_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *pHVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  pHVar1 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar1);
  this->_eventBinder = pHVar1;
  func_0x00018044ee10(&this->_eventBinder);
  pHVar1 = (Helpers_Events_EventBinder_o *)func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(pHVar1);
  this->_playerEventBinder = pHVar1;
  func_0x00018044ee10(&this->_playerEventBinder,pHVar1);
  return;
}


// RVA 0x85a1b0


void World_UI_HUD_TemperatureDamageUI___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_Damage_Heat);
  World_UI_HUD_TemperatureDamageUI_TypeInfo->static_fields->HEAT_DAMAGE_ANIM_HASH = iVar1;
  iVar1 = UnityEngine_Animator__StringToHash(_Str_Damage_Cold);
  World_UI_HUD_TemperatureDamageUI_TypeInfo->static_fields->COLD_DAMAGE_ANIM_HASH = iVar1;
  return;
}


