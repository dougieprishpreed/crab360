// RVA 0x67d820


int32_t World_Evolutions_Abilities_Passive_Nomadic_EvoAbility__get_EvolutionAbilityId
                  (World_Evolutions_Abilities_Passive_Nomadic_EvoAbility_o *__this,
                  MethodInfo *method)

{
  return 0x5f0;
}


// RVA 0x67d540


void World_Evolutions_Abilities_Passive_Nomadic_EvoAbility__Initialize
               (World_Evolutions_Abilities_Passive_Nomadic_EvoAbility_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  code *pcVar1;
  System_Action_o *listener;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde2e2 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Nomadic_EvoAbilityData>_Initialize__
                 );
    il2cpp_init_metadata(&System_Action_TypeInfo);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<EPointOfInterest__APointOfInterestChoiceData>__
                 );
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_Nomadic_EvoAbility_OnPoiUsed__);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bde2e2 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Nomadic_EvoAbilityData>_Initialize__
             ,in_R8);
  __this_00 = this->_eventBinder;
  if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(World_WorldEvents_TypeInfo);
  }
  source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
           World_WorldEvents_TypeInfo->static_fields->PoiWasUsed;
  listener = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
  Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
  if (__this_00 != (Helpers_Events_EventBinder_o *)0x0) {
    Helpers_Events_EventBinder__Bind<int>
              (__this_00,source,listener,false,1000,
               _Method_Helpers_Events_EventBinder_Bind<EPointOfInterest__APointOfInterestChoiceData>__
              );
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x67d6b0


void World_Evolutions_Abilities_Passive_Nomadic_EvoAbility__OnDestroy
               (World_Evolutions_Abilities_Passive_Nomadic_EvoAbility_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  Helpers_Events_EventBinder_o *pHVar2;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  
  if (cRam0000000184bde2e3 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Nomadic_EvoAbilityData>_OnDestroy__
                 );
    cRam0000000184bde2e3 = '\x01';
  }
  World_Evolutions_Abilities_AEvolutionAbility<object>__OnDestroy
            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Nomadic_EvoAbilityData>_OnDestroy__
            );
  pHVar2 = this->_eventBinder;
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


// RVA 0x67d640


void World_Evolutions_Abilities_Passive_Nomadic_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Passive_Nomadic_EvoAbility_o *__this,
               int32_t levelUpRarity,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  code *pcVar2;
  World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o WVar3;
  undefined4 in_register_00000014;
  
  if (cRam0000000184bde2e4 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Nomadic_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                  ,CONCAT44(in_register_00000014,levelUpRarity));
    cRam0000000184bde2e4 = '\x01';
  }
  pIVar1 = this->super.super._evolutionAbilityData;
  if (pIVar1 != (Il2CppObject *)0x0) {
    WVar3 = World_Evolutions_Abilities_AEvolutionAbility<object>__GetValueForCurrentLevel<FloatDataWrapper__object>
                      ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
                       (System_Object_array *)pIVar1[2].klass,
                       (World_Evolutions_Abilities_Attacks_PercentageDataWrapper_o)0x0,
                       (System_Nullable_ERarity__o)0x0,
                       _Method_World_Evolutions_Abilities_AEvolutionAbility<Nomadic_EvoAbilityData>_GetValueForCurrentLevel<PercentageDataWrapper__PercentageDataRarityMappings>__
                      );
    this->_deltaEvoPointsPercentage = (float)WVar3.fields.Value;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x67d700


void World_Evolutions_Abilities_Passive_Nomadic_EvoAbility__OnPoiUsed
               (World_Evolutions_Abilities_Passive_Nomadic_EvoAbility_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *routine;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde2e5 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Nomadic_EvoAbilityData>_get_CurrentLevel__
                 );
    cRam0000000184bde2e5 = '\x01';
  }
  if (0 < this->super.super._CurrentLevel_k__BackingField) {
    if (cRam0000000184bde2e6 == '\0') {
      il2cpp_init_metadata(&World_Evolutions_Abilities_Passive_Nomadic_EvoAbility_<DoAwardXp>d__8_TypeInfo)
      ;
      cRam0000000184bde2e6 = '\x01';
    }
    routine = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Passive_Nomadic_EvoAbility_<DoAwardXp>d__8_TypeInfo
                                 );
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)routine,
               (System_Type_o *)0x0,in_R8);
    *(undefined4 *)&routine[1].klass = 0;
    routine[2].klass = (System_Collections_IEnumerator_c *)__this;
    func_0x00018044ee10(routine + 2,__this);
    UnityEngine_MonoBehaviour__StartCoroutine
              ((UnityEngine_MonoBehaviour_o *)__this,routine);
  }
  return;
}


// RVA 0x67d480


System_Collections_IEnumerator_o *
World_Evolutions_Abilities_Passive_Nomadic_EvoAbility__DoAwardXp
          (World_Evolutions_Abilities_Passive_Nomadic_EvoAbility_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Passive_Nomadic_EvoAbility_<DoAwardXp>d__8_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x67d4f0


void World_Evolutions_Abilities_Passive_Nomadic_EvoAbility__DoResetToInitialLevel
               (World_Evolutions_Abilities_Passive_Nomadic_EvoAbility_o *__this,MethodInfo *method)

{
  MethodInfo *in_R8;
  
  if (cRam0000000184bde2e7 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Nomadic_EvoAbilityData>_DoResetToInitialLevel__
                 );
    cRam0000000184bde2e7 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Nomadic_EvoAbilityData>_DoResetToInitialLevel__
             ,in_R8);
  this->_deltaEvoPointsPercentage = 0.0;
  return;
}


// RVA 0x67d7a0


void World_Evolutions_Abilities_Passive_Nomadic_EvoAbility___ctor
               (World_Evolutions_Abilities_Passive_Nomadic_EvoAbility_o *__this,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde2e8 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_APassiveEvolutionAbility<Nomadic_EvoAbilityData>__ctor__
                 );
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    cRam0000000184bde2e8 = '\x01';
  }
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder,__this_00);
  return;
}


