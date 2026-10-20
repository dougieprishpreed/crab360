// RVA 0x80bfe0


void World_ASpawner__DestroySpawner(World_ASpawner_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  this->_isDestroying = true;
  pUVar1 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this);
  if (*(longlong *)(_Method_UnityEngine_Object_MarshalledUnityObject_Marshal<Object>__ + 0x38) == 0)
  {
    FUN_18044d6b0();
  }
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    pUVar1 = (UnityEngine_GameObject_o *)(pUVar1->fields).super.m_CachedPtr;
  }
  if (_DAT_184bf3368 == (code *)0x0) {
    _DAT_184bf3368 = (code *)FUN_18044fe30(&UNK_183ad0af0);
  }
                                          (*_DAT_184bf3368)(pUVar1,0);
  return;
}


// RVA 0x80c1c0


void World_ASpawner__Start(World_ASpawner_o *__this,MethodInfo *method)

{
  TriggerWhenReadyEvent_o *__this_00;
  code *pcVar1;
  longlong lVar2;
  System_Action_o *callback;
  
  lVar2 = *(longlong *)(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0xc0) + 0x10);
  if ((*(byte *)(lVar2 + 0x135) & 1) == 0) {
    lVar2 = FUN_18044d630(lVar2);
  }
  if ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar2 + 0xb8) !=
      (World_MapGeneration_MapGenerator_o *)0x0) {
    World_MapGeneration_MapGenerator__RegisterSpawner
              ((World_MapGeneration_MapGenerator_o *)**(undefined8 **)(lVar2 + 0xb8),__this);
    if (*(int *)&(World_WorldEvents_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(World_WorldEvents_TypeInfo);
    }
    __this_00 = World_WorldEvents_TypeInfo->static_fields->TriggerWhenGameReady;
    callback = (System_Action_o *)func_0x00018044fd60(System_Action_TypeInfo);
    Tutorial_ATutorialStep_OnFinishedCountdownDelegate___ctor();
    if (__this_00 != (TriggerWhenReadyEvent_o *)0x0) {
      TriggerWhenReadyEvent__TriggerWhenReady(__this_00,callback);
                                              (*(__this->klass->vtable)._5_ContinueStart.methodPtr)
                (__this,(__this->klass->vtable)._5_ContinueStart.method);
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x80c0d0


void World_ASpawner__OnGameReady(World_ASpawner_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  char cVar3;
  System_Configuration_ConfigurationCollectionAttribute_o *__this_00;
  System_NullReferenceException_o *__this_01;
  undefined8 uVar4;
  System_ArgumentException_o *__this_02;
  System_String_o *pSVar5;
  MethodInfo *in_R8;
  bool bVar6;
  
  bVar6 = cRam0000000184bdf378 == '\0';
  this->_isSpawning = true;
  if (bVar6) {
    il2cpp_init_metadata(&World_ASpawner_<StartSpawning>d__8_TypeInfo);
    cRam0000000184bdf378 = '\x01';
  }
  __this_00 = (System_Configuration_ConfigurationCollectionAttribute_o *)
              func_0x00018044fd60(World_ASpawner_<StartSpawning>d__8_TypeInfo);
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
  if (__this != (World_ASpawner_o *)0x0) {
    lVar1 = this->super.super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowArgumentNullException
                ((Il2CppObject *)__this,_Str_obj);
    }
    if (_DAT_184bf3238 == (code *)0x0) {
      _DAT_184bf3238 = (code *)FUN_18044fe30(&UNK_183ad0390);
    }
    cVar3 = (*_DAT_184bf3238)(lVar1);
    if (cVar3 != '\0') {
      if (DAT_184bf31d7 == '\0') {
        il2cpp_init_metadata(&
                      Method_UnityEngine_Object_MarshalledUnityObject_MarshalNotNull<MonoBehaviour>__
                     );
        DAT_184bf31d7 = '\x01';
      }
      lVar1 = this->super.super.super.super.m_CachedPtr;
      if (lVar1 == 0) {
        UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                  ((Il2CppObject *)__this);
      }
      if (_DAT_184bf3248 == (code *)0x0) {
        _DAT_184bf3248 = (code *)FUN_18044fe30(&UNK_183ad0460);
      }
                                              (*_DAT_184bf3248)(lVar1,__this_00);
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


// RVA 0x80c150


System_Collections_IEnumerator_o *
World_ASpawner__StartSpawning(World_ASpawner_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(World_ASpawner_<StartSpawning>d__8_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  __this_00[2].klass = (System_Collections_IEnumerator_c *)__this;
  func_0x00018044ee10(__this_00 + 2,__this);
  return __this_00;
}


// RVA 0x80c040


void World_ASpawner__OnDestroy(World_ASpawner_o *__this,MethodInfo *method)

{
  System_Collections_Generic_HashSet_object__o *__this_00;
  System_Collections_Generic_HashSet_ASpawner__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  World_MapGeneration_MapGenerator_o *__this_01;
  
  if (this->_isSpawning != false) {
    bVar3 = RuntimeDataManager__get_IsSessionStillRunning();
    if (bVar3) {
      bVar3 = AMonoBehaviourSingleton<object>__get_IsSpawned
                        (_Method_AMonoBehaviourSingleton<MapGenerator>_get_IsSpawned__);
      if (bVar3) {
        __this_01 = (World_MapGeneration_MapGenerator_o *)
                    Singleton_get_Instance(_Method_AMonoBehaviourSingleton<MapGenerator>_get_Instance__);
        if (__this_01 == (World_MapGeneration_MapGenerator_o *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        __this_00 = (System_Collections_Generic_HashSet_object__o *)
                    (__this_01->fields)._remainingInitialSpawnersBeingPrepared;
        if (__this_00 != (System_Collections_Generic_HashSet_object__o *)0x0) {
          bVar3 = System_Collections_Generic_HashSet<object>__Remove
                            (__this_00,(Il2CppObject *)__this,
                             _Method_System_Collections_Generic_HashSet<ASpawner>_Remove__);
          if (bVar3) {
            pSVar1 = (__this_01->fields)._remainingInitialSpawnersBeingPrepared;
            if (pSVar1 == (System_Collections_Generic_HashSet_ASpawner__o *)0x0)
            goto code_r0x0001806323ce;
            if ((pSVar1->fields)._count == 0) {
              World_MapGeneration_MapGenerator__CheckCanStartMap(__this_01);
            }
          }
          return;
        }
code_r0x0001806323ce:
        /*NullRef*/ THROW();
        return;
      }
    }
  }
  return;
}


