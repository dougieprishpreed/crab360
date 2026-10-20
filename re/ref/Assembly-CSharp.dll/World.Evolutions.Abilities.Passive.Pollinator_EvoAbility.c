// RVA 0x680f30


int32_t World_Evolutions_Abilities_Passive_Pollinator_EvoAbility__get_EvolutionAbilityId
                  (World_Evolutions_Abilities_Passive_Pollinator_EvoAbility_o *__this,
                  MethodInfo *method)

{
  return 0x5fa;
}


// RVA 0x680c60


void World_Evolutions_Abilities_Passive_Pollinator_EvoAbility__OnDestroy
               (World_Evolutions_Abilities_Passive_Pollinator_EvoAbility_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  Helpers_Events_EventBinder_o *pHVar2;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  
  if (cRam0000000184bde311 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Pollinator_EvoAbilityData>_OnDestroy__
                 );
    cRam0000000184bde311 = '\x01';
  }
  World_Evolutions_Abilities_AEvolutionAbility<object>__OnDestroy
            ((World_Evolutions_Abilities_AEvolutionAbility_TAbilityData__o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Pollinator_EvoAbilityData>_OnDestroy__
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


// RVA 0x680b50


void World_Evolutions_Abilities_Passive_Pollinator_EvoAbility__OnAddedLevel
               (World_Evolutions_Abilities_Passive_Pollinator_EvoAbility_o *__this,
               int32_t levelUpRarity,MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  Helpers_Events_Event_T0__T1__T2__T3__o *source;
  UnityEngine_Component_Fields UVar1;
  code *pcVar2;
  char cVar3;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_01;
  System_NullReferenceException_o *__this_02;
  undefined8 uVar4;
  System_ArgumentException_o *__this_03;
  System_String_o *pSVar5;
  
  if (cRam0000000184bde312 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Pollinator_EvoAbilityData>_get_CurrentLevel__
                 );
    il2cpp_init_metadata(&System_Action<EPointOfInterest__APointOfInterestChoiceData>_TypeInfo);
    il2cpp_init_metadata(&
                  Method_Helpers_Events_EventBinder_Bind<EPointOfInterest__APointOfInterestChoiceData>__
                 );
    il2cpp_init_metadata(&Method_World_Evolutions_Abilities_Passive_Pollinator_EvoAbility_OnPoiUsed__);
    il2cpp_init_metadata(&World_WorldEvents_TypeInfo);
    cRam0000000184bde312 = '\x01';
  }
  if (this->super.super._CurrentLevel_k__BackingField == 1) {
    __this_00 = this->_eventBinder;
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    source = (Helpers_Events_Event_T0__T1__T2__T3__o *)
             World_WorldEvents_TypeInfo->static_fields->PoiWasUsed;
    method = (MethodInfo *)
             func_0x00018044fd60(
                                System_Action<EPointOfInterest__APointOfInterestChoiceData>_TypeInfo
                                );
    System_Action<int__object>___ctor();
    if (__this_00 == (Helpers_Events_EventBinder_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    Helpers_Events_EventBinder__Bind<AnimatorStateEventInfo>
              (__this_00,source,(System_Action_T0__T1__T2__T3__o *)method,false,1000,
               _Method_Helpers_Events_EventBinder_Bind<EPointOfInterest__APointOfInterestChoiceData>__
              );
  }
  if (cRam0000000184bde314 == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Passive_Pollinator_EvoAbility_<DoTriggerNextBonus>d__13_TypeInfo
                 );
    cRam0000000184bde314 = '\x01';
  }
  __this_01 = (System_Configuration_ConfigurationCollectionAttribute_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Passive_Pollinator_EvoAbility_<DoTriggerNextBonus>d__13_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this_01,(System_Type_o *)0x0,method);
  *(undefined4 *)&__this_01[1].klass = 0;
  __this_01[2].klass = (System_Configuration_ConfigurationCollectionAttribute_c *)__this;
  func_0x00018044ee10(__this_01 + 2,__this);
  if (__this_01 == (System_Configuration_ConfigurationCollectionAttribute_o *)0x0) {
    uVar4 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
    __this_02 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar4);
    pSVar5 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
    System_NullReferenceException___ctor(__this_02,pSVar5);
    uVar4 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_02,uVar4);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (__this == (World_Evolutions_Abilities_Passive_Pollinator_EvoAbility_o *)0x0) {
    UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
              ((Il2CppObject *)0x0,_Str_obj);
    /*NullRef*/ THROW();
    return;
  }
  UVar1.super.m_CachedPtr = this->super.super.super.super.super.super.super;
  if (UVar1.super.m_CachedPtr == 0) {
    UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
              ((Il2CppObject *)__this,_Str_obj);
  }
  if (_DAT_184bf3238 == (code *)0x0) {
    _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
  }
  cVar3 = (*_DAT_184bf3238)(UVar1.super.m_CachedPtr);
  if (cVar3 != '\0') {
    if (DAT_184bf31d7 == '\0') {
      il2cpp_init_metadata(&Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                   );
      DAT_184bf31d7 = '\x01';
    }
    UVar1.super.m_CachedPtr = this->super.super.super.super.super.super.super;
    if (UVar1.super.m_CachedPtr == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)__this);
    }
    if (_DAT_184bf3248 == (code *)0x0) {
      _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
    }
                                            (*_DAT_184bf3248)(UVar1.super.m_CachedPtr,__this_01);
    return;
  }
  uVar4 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
  __this_03 = (System_ArgumentException_o *)func_0x00018044fd60(uVar4);
  pSVar5 = (System_String_o *)
           func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
  System_ArgumentException___ctor(__this_03,pSVar5);
  uVar4 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
  FUN_18044fd80(__this_03,uVar4);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x680cb0


void World_Evolutions_Abilities_Passive_Pollinator_EvoAbility__OnPoiUsed
               (World_Evolutions_Abilities_Passive_Pollinator_EvoAbility_o *__this,int32_t arg1,
               World_POIs_APointOfInterestChoiceData_o *arg2,MethodInfo *method)

{
  UnityEngine_Component_Fields UVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_00;
  System_NullReferenceException_o *__this_01;
  undefined8 uVar5;
  System_ArgumentException_o *__this_02;
  System_String_o *pSVar6;
  
  if (cRam0000000184bde313 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Pollinator_EvoAbilityData>_get_CurrentLevel__
                 );
    cRam0000000184bde313 = '\x01';
  }
  if ((this->super.super._CurrentLevel_k__BackingField < 1) ||
     (iVar4 = this->_numPoisRemainingToTriggerNextBonus + -1,
     this->_numPoisRemainingToTriggerNextBonus = iVar4, 0 < iVar4)) {
    return;
  }
  if (cRam0000000184bde314 == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Passive_Pollinator_EvoAbility_<DoTriggerNextBonus>d__13_TypeInfo
                 );
    cRam0000000184bde314 = '\x01';
  }
  __this_00 = (System_Configuration_ConfigurationCollectionAttribute_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Passive_Pollinator_EvoAbility_<DoTriggerNextBonus>d__13_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this_00,(System_Type_o *)0x0,(MethodInfo *)arg2);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Configuration_ConfigurationCollectionAttribute_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  if (__this_00 != (System_Configuration_ConfigurationCollectionAttribute_o *)0x0) {
    if (__this != (World_Evolutions_Abilities_Passive_Pollinator_EvoAbility_o *)0x0) {
      UVar1.super.m_CachedPtr = this->super.super.super.super.super.super.super;
      if (UVar1.super.m_CachedPtr == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                  ((Il2CppObject *)__this,_Str_obj);
      }
      if (_DAT_184bf3238 == (code *)0x0) {
        _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
      }
      cVar3 = (*_DAT_184bf3238)(UVar1.super.m_CachedPtr);
      if (cVar3 != '\0') {
        if (DAT_184bf31d7 == '\0') {
          il2cpp_init_metadata(&
                        Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                       );
          DAT_184bf31d7 = '\x01';
        }
        UVar1.super.m_CachedPtr = this->super.super.super.super.super.super.super;
        if (UVar1.super.m_CachedPtr == 0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                    ((Il2CppObject *)__this);
        }
        if (_DAT_184bf3248 == (code *)0x0) {
          _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
        }
                                                (*_DAT_184bf3248)(UVar1.super.m_CachedPtr,__this_00);
        return;
      }
      uVar5 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
      __this_02 = (System_ArgumentException_o *)func_0x00018044fd60(uVar5);
      pSVar6 = (System_String_o *)
               func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
      System_ArgumentException___ctor(__this_02,pSVar6);
      uVar5 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
      FUN_18044fd80(__this_02,uVar5);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
              ((Il2CppObject *)0x0,_Str_obj);
    /*NullRef*/ THROW();
    return;
  }
  uVar5 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
  __this_01 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar5);
  pSVar6 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
  System_NullReferenceException___ctor(__this_01,pSVar6);
  uVar5 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
  FUN_18044fd80(__this_01,uVar5);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x680db0


void World_Evolutions_Abilities_Passive_Pollinator_EvoAbility__TriggerNextBonus
               (World_Evolutions_Abilities_Passive_Pollinator_EvoAbility_o *__this,
               MethodInfo *method)

{
  UnityEngine_Component_Fields UVar1;
  code *pcVar2;
  char cVar3;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_00;
  System_NullReferenceException_o *__this_01;
  undefined8 uVar4;
  System_ArgumentException_o *__this_02;
  System_String_o *pSVar5;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde314 == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Passive_Pollinator_EvoAbility_<DoTriggerNextBonus>d__13_TypeInfo
                 );
    cRam0000000184bde314 = '\x01';
  }
  __this_00 = (System_Configuration_ConfigurationCollectionAttribute_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Passive_Pollinator_EvoAbility_<DoTriggerNextBonus>d__13_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (__this_00,(System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Configuration_ConfigurationCollectionAttribute_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  if (__this_00 == (System_Configuration_ConfigurationCollectionAttribute_o *)0x0) {
    uVar4 = func_0x00018044faf0(&System_NullReferenceException_TypeInfo);
    __this_01 = (System_NullReferenceException_o *)func_0x00018044fd60(uVar4);
    pSVar5 = (System_String_o *)func_0x00018044faf0(&Str_routine_is_null);
    System_NullReferenceException___ctor(__this_01,pSVar5);
    uVar4 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_01,uVar4);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (__this != (World_Evolutions_Abilities_Passive_Pollinator_EvoAbility_o *)0x0) {
    UVar1.super.m_CachedPtr = this->super.super.super.super.super.super.super;
    if (UVar1.super.m_CachedPtr == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                ((Il2CppObject *)__this,_Str_obj);
    }
    if (_DAT_184bf3238 == (code *)0x0) {
      _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
    }
    cVar3 = (*_DAT_184bf3238)(UVar1.super.m_CachedPtr);
    if (cVar3 != '\0') {
      if (DAT_184bf31d7 == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                     );
        DAT_184bf31d7 = '\x01';
      }
      UVar1.super.m_CachedPtr = this->super.super.super.super.super.super.super;
      if (UVar1.super.m_CachedPtr == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)__this);
      }
      if (_DAT_184bf3248 == (code *)0x0) {
        _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
      }
                                              (*_DAT_184bf3248)(UVar1.super.m_CachedPtr,__this_00);
      return;
    }
    uVar4 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
    __this_02 = (System_ArgumentException_o *)func_0x00018044fd60(uVar4);
    pSVar5 = (System_String_o *)
             func_0x00018044faf0(&Str_Coroutines_can_only_be_stopped_on_a_MonoBehaviour);
    System_ArgumentException___ctor(__this_02,pSVar5);
    uVar4 = func_0x00018044faf0(&Method_UnityEngine_MonoBehaviour_StartCoroutine__);
    FUN_18044fd80(__this_02,uVar4);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
            ((Il2CppObject *)0x0,_Str_obj);
  /*NullRef*/ THROW();
  return;
}


// RVA 0x680ae0


System_Collections_IEnumerator_o *
World_Evolutions_Abilities_Passive_Pollinator_EvoAbility__DoTriggerNextBonus
          (World_Evolutions_Abilities_Passive_Pollinator_EvoAbility_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde314 == '\0') {
    il2cpp_init_metadata(&
                  World_Evolutions_Abilities_Passive_Pollinator_EvoAbility_<DoTriggerNextBonus>d__13_TypeInfo
                 );
    cRam0000000184bde314 = '\x01';
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_Evolutions_Abilities_Passive_Pollinator_EvoAbility_<DoTriggerNextBonus>d__13_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x680d00


void World_Evolutions_Abilities_Passive_Pollinator_EvoAbility__PlayAnimation
               (World_Evolutions_Abilities_Passive_Pollinator_EvoAbility_o *__this,
               MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Animator_o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  x = (UnityEngine_Object_o *)this->_animator;
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
  if (bVar2) {
    __this_00 = this->_animator;
    if (*(int *)&(World_Evolutions_Abilities_Passive_Pollinator_EvoAbility_TypeInfo->_2).field_0x1c
        == 0) {
      func_0x00018044fe60(World_Evolutions_Abilities_Passive_Pollinator_EvoAbility_TypeInfo);
    }
    if (__this_00 == (UnityEngine_Animator_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Animator__SetTrigger
              (__this_00,
               World_Evolutions_Abilities_Passive_Pollinator_EvoAbility_TypeInfo->static_fields->
               POLLINATOR_ANIM_HASH);
  }
  return;
}


// RVA 0x680a90


void World_Evolutions_Abilities_Passive_Pollinator_EvoAbility__DoResetToInitialLevel
               (World_Evolutions_Abilities_Passive_Pollinator_EvoAbility_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  int index;
  int32_t length;
  Helpers_Events_EventBinder_o *pHVar2;
  System_Collections_Generic_List_EventBinder_BaseEventBinderPair__o *pSVar3;
  code *pcVar4;
  Il2CppObject *pIVar5;
  MethodInfo *in_R8;
  
  if (cRam0000000184bde316 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_AEvolutionAbility<Pollinator_EvoAbilityData>_DoResetToInitialLevel__
                 );
    cRam0000000184bde316 = '\x01';
  }
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,
             _Method_World_Evolutions_Abilities_AEvolutionAbility<Pollinator_EvoAbilityData>_DoResetToInitialLevel__
             ,in_R8);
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


// RVA 0x680e80


void World_Evolutions_Abilities_Passive_Pollinator_EvoAbility___ctor
               (World_Evolutions_Abilities_Passive_Pollinator_EvoAbility_o *__this,
               MethodInfo *method)

{
  Helpers_Events_EventBinder_o *__this_00;
  System_Text_StringBuilder_o *__this_01;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bde317 == '\0') {
    il2cpp_init_metadata(&
                  Method_World_Evolutions_Abilities_Passive_APassiveEvolutionAbility<Pollinator_EvoAbilityData>__ctor__
                 );
    il2cpp_init_metadata(&Helpers_Events_EventBinder_TypeInfo);
    il2cpp_init_metadata(&System_Text_StringBuilder_TypeInfo);
    cRam0000000184bde317 = '\x01';
  }
  __this_00 = (Helpers_Events_EventBinder_o *)
              func_0x00018044fd60(Helpers_Events_EventBinder_TypeInfo);
  Helpers_Events_EventBinder___ctor(__this_00);
  this->_eventBinder = __this_00;
  func_0x00018044ee10(&this->_eventBinder);
  __this_01 = (System_Text_StringBuilder_o *)func_0x00018044fd60(System_Text_StringBuilder_TypeInfo)
  ;
  System_Text_StringBuilder___ctor(__this_01);
  this->_stringBuilder = __this_01;
  func_0x00018044ee10(&this->_stringBuilder,__this_01);
  return;
}


// RVA 0x680e30


void World_Evolutions_Abilities_Passive_Pollinator_EvoAbility___cctor(MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_Animator__StringToHash(_Str_Reaction_Pollinator);
  World_Evolutions_Abilities_Passive_Pollinator_EvoAbility_TypeInfo->static_fields->
  POLLINATOR_ANIM_HASH = iVar1;
  return;
}


