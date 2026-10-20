// RVA 0x80e060


void AI_BehaviourTreeManagement_BehaviourTreeManager__Start
               (AI_BehaviourTreeManagement_BehaviourTreeManager_o *__this,MethodInfo *method)

{
  int archetype;
  AI_BehaviourTreeManagement_ArchetypeToAiBtMappings_o *pAVar1;
  AI_BehaviourTreeManagement_ArchetypeToAiBtMappings_ArchetypeToAiBtDictionary_o *pAVar2;
  AI_BehaviourTreeManagement_ArchetypeToAiBtMappings_ArchetypeToAiBtDictionary_c *pAVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  BehaviorDesigner_Runtime_ExternalBehavior_o *bt;
  code *pcVar5;
  longlong *plVar6;
  ushort uVar13;
  ushort uVar14;
  char cVar7;
  bool bVar8;
  VirtualInvokeData *pVVar9;
  undefined8 *puVar10;
  int *piVar11;
  longlong lVar12;
  longlong *aplStackX_8 [4];
  longlong **pplStack_58;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [32];
  
  if (cRam0000000184bdf361 == '\0') {
    il2cpp_init_metadata(&World_Characters_Enemies_EEnemyArchetypeExt_TypeInfo);
    il2cpp_init_metadata(&System_IDisposable_TypeInfo);
    il2cpp_init_metadata(&
                  System_Collections_Generic_IEnumerable<KeyValuePair<EEnemyArchetype__ExternalBehavior>>_TypeInfo
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_IEnumerator<KeyValuePair<EEnemyArchetype__ExternalBehavior>>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_IEnumerator_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__ExternalBehavior>_get_Key__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<EEnemyArchetype__ExternalBehavior>_get_Value__
                 );
    cRam0000000184bdf361 = '\x01';
  }
  aplStackX_8[0] = (longlong *)0x0;
  pAVar1 = this->_btMappings;
  if (pAVar1 != (AI_BehaviourTreeManagement_ArchetypeToAiBtMappings_o *)0x0) {
    AI_BehaviourTreeManagement_BehaviourTreeManager__GeneratePoolIfNeeded
              (__this,(pAVar1->fields)._defaultBt,this->_initialDefaultPoolSize);
    pAVar1 = this->_btMappings;
    if ((pAVar1 != (AI_BehaviourTreeManagement_ArchetypeToAiBtMappings_o *)0x0) &&
       (pAVar2 = (pAVar1->fields)._archetypeToAiBtMappings,
       pAVar2 != (AI_BehaviourTreeManagement_ArchetypeToAiBtMappings_ArchetypeToAiBtDictionary_o *)
                 0x0)) {
      pAVar3 = pAVar2->klass;
      uVar14._0_1_ = (pAVar3->_2).rank;
      uVar14._1_1_ = (pAVar3->_2).minimumAlignment;
      if (uVar14 != 0) {
        uVar13 = 0;
        pIVar4 = (pAVar3->_1).interfaceOffsets;
        do {
          if (pIVar4[uVar13].interfaceType ==
              (Il2CppClass *)
              System_Collections_Generic_IEnumerable<KeyValuePair<EEnemyArchetype__ExternalBehavior>>_TypeInfo
             ) {
            pVVar9 = &(pAVar3->vtable)._0_Equals + pIVar4[uVar13].offset;
            goto code_r0x00018080e166;
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 < uVar14);
      }
      pVVar9 = (VirtualInvokeData *)
               FUN_18044cf50(pAVar2,
                             System_Collections_Generic_IEnumerable<KeyValuePair<EEnemyArchetype__ExternalBehavior>>_TypeInfo
                             ,0);
code_r0x00018080e166:
      aplStackX_8[0] = (longlong *)(*pVVar9->methodPtr)(pAVar2,pVVar9->method);
      pplStack_58 = aplStackX_8;
      do {
        if (aplStackX_8[0] == (longlong *)0x0) {
code_r0x00018080e375:
          FUN_18044fdc0();
          FUN_18044bb50();
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        cVar7 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
        plVar6 = aplStackX_8[0];
        if (cVar7 == '\0') {
          FUN_1805a2aa0(&pplStack_58);
          return;
        }
        if (aplStackX_8[0] == (longlong *)0x0) {
code_r0x00018080e370:
          FUN_18044fdc0();
          goto code_r0x00018080e375;
        }
        lVar12 = *aplStackX_8[0];
        if (*(ushort *)(lVar12 + 0x12e) != 0) {
          uVar14 = 0;
          do {
            if (*(System_Collections_Generic_IEnumerator_KeyValuePair_EEnemyArchetype__ExternalBehavior___c
                  **)(*(longlong *)(lVar12 + 0xb0) + (ulonglong)uVar14 * 0x10) ==
                System_Collections_Generic_IEnumerator<KeyValuePair<EEnemyArchetype__ExternalBehavior>>_TypeInfo
               ) {
              puVar10 = (undefined8 *)
                        ((longlong)
                         *(int *)(*(longlong *)(lVar12 + 0xb0) + 8 + (ulonglong)uVar14 * 0x10) *
                         0x10 + 0x138 + lVar12);
              goto code_r0x00018080e216;
            }
            uVar14 = uVar14 + 1;
          } while (uVar14 < *(ushort *)(lVar12 + 0x12e));
        }
        puVar10 = (undefined8 *)
                  FUN_18044cf50(aplStackX_8[0],
                                System_Collections_Generic_IEnumerator<KeyValuePair<EEnemyArchetype__ExternalBehavior>>_TypeInfo
                                ,0);
code_r0x00018080e216:
        piVar11 = (int *)(*(code *)*puVar10)(auStack_50,plVar6,puVar10[1]);
        plVar6 = aplStackX_8[0];
        if (aplStackX_8[0] == (longlong *)0x0) {
          FUN_18044fdc0();
          goto code_r0x00018080e370;
        }
        archetype = *piVar11;
        lVar12 = *aplStackX_8[0];
        if (*(ushort *)(lVar12 + 0x12e) != 0) {
          uVar14 = 0;
          do {
            if (*(System_Collections_Generic_IEnumerator_KeyValuePair_EEnemyArchetype__ExternalBehavior___c
                  **)(*(longlong *)(lVar12 + 0xb0) + (ulonglong)uVar14 * 0x10) ==
                System_Collections_Generic_IEnumerator<KeyValuePair<EEnemyArchetype__ExternalBehavior>>_TypeInfo
               ) {
              puVar10 = (undefined8 *)
                        ((longlong)
                         *(int *)(*(longlong *)(lVar12 + 0xb0) + 8 + (ulonglong)uVar14 * 0x10) *
                         0x10 + 0x138 + lVar12);
              goto code_r0x00018080e286;
            }
            uVar14 = uVar14 + 1;
          } while (uVar14 < *(ushort *)(lVar12 + 0x12e));
        }
        puVar10 = (undefined8 *)
                  FUN_18044cf50(aplStackX_8[0],
                                System_Collections_Generic_IEnumerator<KeyValuePair<EEnemyArchetype__ExternalBehavior>>_TypeInfo
                                ,0);
code_r0x00018080e286:
        lVar12 = (*(code *)*puVar10)(auStack_40,plVar6,puVar10[1]);
        bt = *(BehaviorDesigner_Runtime_ExternalBehavior_o **)(lVar12 + 8);
        bVar8 = World_Characters_Enemies_EEnemyArchetypeExt__IsBoss(archetype);
        if (bVar8) {
          lVar12 = 0x44;
          if (archetype != 0x49c) {
            lVar12 = 0x40;
          }
        }
        else {
          lVar12 = 0x3c;
        }
        AI_BehaviourTreeManagement_BehaviourTreeManager__GeneratePoolIfNeeded
                  (__this,bt,*(int32_t *)((longlong)&__this->klass + lVar12));
      } while( true );
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x80dbe0


void AI_BehaviourTreeManagement_BehaviourTreeManager__GeneratePoolIfNeeded
               (AI_BehaviourTreeManagement_BehaviourTreeManager_o *__this,
               BehaviorDesigner_Runtime_ExternalBehavior_o *bt,int32_t initialCount,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_ExternalBehavior__BehaviourTreePool__o *__this_00;
  System_Collections_Generic_Stack_BehaviourTreeWrapper__o *__this_01;
  System_Collections_Generic_Dictionary_object__object__o *__this_02;
  code *pcVar1;
  bool bVar2;
  AI_BehaviourTreeManagement_BehaviourTreePool_o *__this_03;
  System_String_o *pSVar3;
  System_Collections_Generic_Stack_BindingRestrictions_TestBuilder_AndNode__o *__this_04;
  AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *item;
  int iVar4;
  MethodInfo *method_00;
  
  if (cRam0000000184bdf362 == '\0') {
    il2cpp_init_metadata(&AI_BehaviourTreeManagement_BehaviourTreePool_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ExternalBehavior__BehaviourTreePool>_Add__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ExternalBehavior__BehaviourTreePool>_ContainsKey__
                 );
    cRam0000000184bdf362 = '\x01';
  }
  __this_00 = this->_originalBtPools;
  if (__this_00 !=
      (System_Collections_Generic_Dictionary_ExternalBehavior__BehaviourTreePool__o *)0x0) {
    method_00 = 
    _Method_System_Collections_Generic_Dictionary<ExternalBehavior__BehaviourTreePool>_ContainsKey__
    ;
    bVar2 = System_Collections_Generic_Dictionary<object__bool>__ContainsKey
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                       (Il2CppObject *)bt,
                       (MethodInfo_1836AC0 *)
                       _Method_System_Collections_Generic_Dictionary<ExternalBehavior__BehaviourTreePool>_ContainsKey__
                      );
    if (bVar2) {
      return;
    }
    __this_03 = (AI_BehaviourTreeManagement_BehaviourTreePool_o *)
                func_0x00018044fd60(AI_BehaviourTreeManagement_BehaviourTreePool_TypeInfo);
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_03,
               (System_Type_o *)0x0,method_00);
    (__this_03->fields)._associatedBt = bt;
    func_0x00018044ee10(&__this_03->fields,bt);
    if (bt != (BehaviorDesigner_Runtime_ExternalBehavior_o *)0x0) {
      pSVar3 = (System_String_o *)func_0x00018347d990(bt,0);
      pSVar3 = System_String__Concat(pSVar3,_Str___);
      (__this_03->fields)._defaultNamePrefix = pSVar3;
      func_0x00018044ee10(&(__this_03->fields)._defaultNamePrefix,pSVar3);
      __this_04 = (System_Collections_Generic_Stack_BindingRestrictions_TestBuilder_AndNode__o *)
                  func_0x00018044fd60(
                                     System_Collections_Generic_Stack<BehaviourTreeWrapper>_TypeInfo
                                     );
      System_Collections_Generic_Queue<KeyValuePair<object__float>>___ctor
                (__this_04,initialCount,
                 _Method_System_Collections_Generic_Stack<BehaviourTreeWrapper>__ctor__);
      (__this_03->fields)._availableInstances =
           (System_Collections_Generic_Stack_BehaviourTreeWrapper__o *)__this_04;
      func_0x00018044ee10(&(__this_03->fields)._availableInstances);
      iVar4 = 0;
      if (0 < initialCount) {
        do {
          item = AI_BehaviourTreeManagement_BehaviourTreePool__GenerateNew
                           (__this_03);
          __this_01 = (__this_03->fields)._availableInstances;
          if (__this_01 == (System_Collections_Generic_Stack_BehaviourTreeWrapper__o *)0x0)
          goto code_r0x00018080dd8e;
          System_Collections_Generic_Stack<object>__Push
                    ((System_Collections_Generic_Stack_object__o *)__this_01,(Il2CppObject *)item,
                     _Method_System_Collections_Generic_Stack<BehaviourTreeWrapper>_Push__);
          iVar4 = iVar4 + 1;
        } while (iVar4 < initialCount);
      }
      __this_02 = (System_Collections_Generic_Dictionary_object__object__o *)
                  this->_originalBtPools;
      if (__this_02 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
        System_Collections_Generic_Dictionary<object__object>__Add
                  (__this_02,(Il2CppObject *)bt,(Il2CppObject *)__this_03,
                   _Method_System_Collections_Generic_Dictionary<ExternalBehavior__BehaviourTreePool>_Add__
                  );
        return;
      }
    }
  }
code_r0x00018080dd8e:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x80dda0


AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *
AI_BehaviourTreeManagement_BehaviourTreeManager__Rent
          (AI_BehaviourTreeManagement_BehaviourTreeManager_o *__this,int32_t archetype,
          BehaviorDesigner_Runtime_BehaviorTree_o *associatedBehaviorTreeOwner,MethodInfo *method)

{
  AI_BehaviourTreeManagement_ArchetypeToAiBtMappings_o *pAVar1;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  System_Collections_Generic_Stack_BehaviourTreeWrapper__o *__this_01;
  System_Collections_Generic_Dictionary_string__SharedVariable__o *__this_02;
  BehaviorDesigner_Runtime_BehaviorManager_o *__this_03;
  code *pcVar2;
  AI_BehaviourTreeManagement_BehaviourTreePool_o *__this_04;
  bool bVar3;
  Il2CppObject *pIVar4;
  AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *pAVar5;
  undefined8 uVar6;
  Il2CppObject *arg0;
  System_String_o *pSVar7;
  System_NotImplementedException_o *__this_05;
  AI_BehaviourTreeManagement_BehaviourTreePool_o *pAStackX_8;
  int32_t aiStackX_10 [2];
  
  if (cRam0000000184bdf363 == '\0') {
    il2cpp_init_metadata(&BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ExternalBehavior__BehaviourTreePool>_TryGetValue__
                 );
    cRam0000000184bdf363 = '\x01';
  }
  pAVar1 = this->_btMappings;
  pAStackX_8 = (AI_BehaviourTreeManagement_BehaviourTreePool_o *)0x0;
  if (pAVar1 != (AI_BehaviourTreeManagement_ArchetypeToAiBtMappings_o *)0x0) {
    if (cRam0000000184bdf35f == '\0') {
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_CollectionExtensions_GetValueOrDefault<EEnemyArchetype__ExternalBehavior>__
                   );
      cRam0000000184bdf35f = '\x01';
    }
    pIVar4 = System_Collections_Generic_CollectionExtensions__GetValueOrDefault<Int32Enum__object>
                       ((System_Collections_Generic_IReadOnlyDictionary_TKey__TValue__o *)
                        (pAVar1->fields)._archetypeToAiBtMappings,archetype,
                        (Il2CppObject *)(pAVar1->fields)._defaultBt,
                        _Method_System_Collections_Generic_CollectionExtensions_GetValueOrDefault<EEnemyArchetype__ExternalBehavior>__
                       );
    __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                this->_originalBtPools;
    if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
      bVar3 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                        (__this_00,pIVar4,(Il2CppObject **)&pAStackX_8,
                         _Method_System_Collections_Generic_Dictionary<ExternalBehavior__BehaviourTreePool>_TryGetValue__
                        );
      __this_04 = pAStackX_8;
      if (!bVar3) {
        aiStackX_10[0] = archetype;
        uVar6 = func_0x00018044faf0(&World_Characters_Enemies_EEnemyArchetype_TypeInfo);
        pIVar4 = (Il2CppObject *)func_0x00018044ede0(uVar6,aiStackX_10);
        arg0 = (Il2CppObject *)func_0x00018044faf0(&Str_BehaviourTreeManager);
        pSVar7 = (System_String_o *)func_0x00018044faf0(&Str___0___No_valid_Pool_found_to_Rent__1__)
        ;
        pSVar7 = System_String__Format(pSVar7,arg0,pIVar4);
        uVar6 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
        __this_05 = (System_NotImplementedException_o *)func_0x00018044fd60(uVar6);
        System_NotImplementedException___ctor(__this_05,pSVar7);
        uVar6 = func_0x00018044faf0(&Method_AI_BehaviourTreeManagement_BehaviourTreeManager_Rent__);
        FUN_18044fd80(__this_05,uVar6);
        pcVar2 = (code *)swi(3);
        pAVar5 = (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)(*pcVar2)();
        return pAVar5;
      }
      if (pAStackX_8 != (AI_BehaviourTreeManagement_BehaviourTreePool_o *)0x0) {
        __this_01 = (__this_04->fields)._availableInstances;
        if (__this_01 != (System_Collections_Generic_Stack_BehaviourTreeWrapper__o *)0x0) {
          if ((__this_01->fields)._size == 0) {
            pAVar5 = AI_BehaviourTreeManagement_BehaviourTreePool__GenerateNew
                               (__this_04);
          }
          else {
            pAVar5 = (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)
                     System_Collections_Generic_Stack<object>__Pop
                               ((System_Collections_Generic_Stack_object__o *)__this_01,
                                _Method_System_Collections_Generic_Stack<BehaviourTreeWrapper>_Pop__
                               );
          }
          if (pAVar5 != (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)0x0) {
            if (cRam0000000184bdf36a == '\0') {
              il2cpp_init_metadata(&
                            Method_System_Collections_Generic_Dictionary<string__SharedVariable>_Clear__
                           );
              cRam0000000184bdf36a = '\x01';
            }
            (pAVar5->fields)._Owner_k__BackingField = associatedBehaviorTreeOwner;
            func_0x00018044ee10(&(pAVar5->fields)._Owner_k__BackingField,associatedBehaviorTreeOwner
                               );
            __this_02 = (pAVar5->fields)._cachedVariables;
            if (__this_02 != (System_Collections_Generic_Dictionary_string__SharedVariable__o *)0x0)
            {
              System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_02,
                         _Method_System_Collections_Generic_Dictionary<string__SharedVariable>_Clear__
                        );
              if (associatedBehaviorTreeOwner != (BehaviorDesigner_Runtime_BehaviorTree_o *)0x0) {
                BehaviorDesigner_Runtime_Behavior__DisableBehavior
                          ((BehaviorDesigner_Runtime_Behavior_o *)associatedBehaviorTreeOwner);
                BehaviorDesigner_Runtime_Behavior__set_ExternalBehavior
                          ((BehaviorDesigner_Runtime_Behavior_o *)associatedBehaviorTreeOwner,
                           (pAVar5->fields)._externalBehaviourInstance);
                if (*(int *)&(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->_2).field_0x1c == 0
                   ) {
                  func_0x00018044fe60(BehaviorDesigner_Runtime_BehaviorManager_TypeInfo);
                }
                __this_03 = BehaviorDesigner_Runtime_BehaviorManager_TypeInfo->static_fields->
                            instance;
                if (__this_03 != (BehaviorDesigner_Runtime_BehaviorManager_o *)0x0) {
                  BehaviorDesigner_Runtime_BehaviorManager__RestartBehavior
                            (__this_03,
                             (BehaviorDesigner_Runtime_Behavior_o *)associatedBehaviorTreeOwner);
                  BehaviorDesigner_Runtime_Behavior__EnableBehavior
                            ((BehaviorDesigner_Runtime_Behavior_o *)associatedBehaviorTreeOwner);
                  return pAVar5;
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pAVar5 = (AI_BehaviourTreeManagement_BehaviourTreeWrapper_o *)(*pcVar2)();
  return pAVar5;
}


// RVA 0x80e010


void AI_BehaviourTreeManagement_BehaviourTreeManager__Return
               (AI_BehaviourTreeManagement_BehaviourTreeManager_o *__this,int32_t archetype,
               BehaviorDesigner_Runtime_BehaviorTree_o *associatedBehaviorTreeOwner,
               AI_BehaviourTreeManagement_BehaviourTreeWrapper_o **wrapper,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  System_String_o *message;
  undefined4 in_register_00000014;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo,
                              CONCAT44(in_register_00000014,archetype));
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  message = (System_String_o *)
            func_0x00018044faf0(&Str__BehaviourTreeManager__Return___not_supported_due_to_Opsive_);
  System_NotSupportedException___ctor(__this_00,message);
  uVar2 = func_0x00018044faf0(&Method_AI_BehaviourTreeManagement_BehaviourTreeManager_Return__);
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x80e390


void AI_BehaviourTreeManagement_BehaviourTreeManager___ctor
               (AI_BehaviourTreeManagement_BehaviourTreeManager_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_ExternalBehavior__BehaviourTreePool__o *__this_00;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if (cRam0000000184bdf364 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<BehaviourTreeManager>__ctor__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ExternalBehavior__BehaviourTreePool>__ctor__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_Dictionary<ExternalBehavior__BehaviourTreePool>_TypeInfo
                 );
    cRam0000000184bdf364 = '\x01';
  }
  this->_initialDefaultPoolSize = 0x3c;
  this->_regularEnemyDefaultPoolSize = 100;
  this->_regularBossDefaultPoolSize = 2;
  this->_finalBossDefaultPoolSize = 1;
  __this_00 = (System_Collections_Generic_Dictionary_ExternalBehavior__BehaviourTreePool__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_Dictionary<ExternalBehavior__BehaviourTreePool>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
             _Method_System_Collections_Generic_Dictionary<ExternalBehavior__BehaviourTreePool>__ctor__
            );
  this->_originalBtPools = __this_00;
  func_0x00018044ee10(&this->_originalBtPools,__this_00);
  return;
}


