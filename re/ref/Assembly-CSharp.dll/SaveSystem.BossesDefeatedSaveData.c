// RVA 0x7d4550


void SaveSystem_BossesDefeatedSaveData__TriggerBossKilled
               (SaveSystem_BossesDefeatedSaveData_o *__this,int32_t boss,float timeAlive,
               MethodInfo *method)

{
  int32_t *piVar1;
  longlong *plVar2;
  code *pcVar3;
  SaveSystem_BossesDefeatedSaveData_BossesDefeatedSaveDataEntry_o *pSVar4;
  longlong lVar5;
  
  pSVar4 = SaveSystem_BossesDefeatedSaveData__GetBossDataEntry(__this,boss);
  lVar5 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  lVar5 = *(longlong *)(*(longlong *)(lVar5 + 0xc0) + 0x10);
  if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = FUN_18044d630(lVar5);
  }
  plVar2 = (longlong *)**(longlong **)(lVar5 + 0xb8);
  if (timeAlive <= 15.0) {
    if (plVar2 == (longlong *)0x0) goto code_r0x0001807d46bb;
    (**(code **)(*plVar2 + 0x1f8))(plVar2,0x387,1,0,*(undefined8 *)(*plVar2 + 0x200));
  }
  if (timeAlive <= 5.0) {
    if (plVar2 == (longlong *)0x0) goto code_r0x0001807d46bb;
    (**(code **)(*plVar2 + 0x1f8))(plVar2,0x388,1,0,*(undefined8 *)(*plVar2 + 0x200));
  }
  if ((boss == 0x49c) && (timeAlive <= 15.0)) {
    if (plVar2 == (longlong *)0x0) goto code_r0x0001807d46bb;
    (**(code **)(*plVar2 + 0x1f8))(plVar2,0x389,1,0,*(undefined8 *)(*plVar2 + 0x200));
  }
  if (pSVar4 != (SaveSystem_BossesDefeatedSaveData_BossesDefeatedSaveDataEntry_o *)0x0) {
    if (timeAlive < (pSVar4->fields).BestKillTime) {
      (pSVar4->fields).BestKillTime = timeAlive;
    }
    piVar1 = &(pSVar4->fields).NumTimesKilled;
    *piVar1 = *piVar1 + 1;
    return;
  }
code_r0x0001807d46bb:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7d46d0


void SaveSystem_BossesDefeatedSaveData__TriggerBossTimedOut
               (SaveSystem_BossesDefeatedSaveData_o *__this,int32_t boss,MethodInfo *method)

{
  int32_t *piVar1;
  code *pcVar2;
  SaveSystem_BossesDefeatedSaveData_BossesDefeatedSaveDataEntry_o *pSVar3;
  
  pSVar3 = SaveSystem_BossesDefeatedSaveData__GetBossDataEntry(__this,boss);
  if (pSVar3 != (SaveSystem_BossesDefeatedSaveData_BossesDefeatedSaveDataEntry_o *)0x0) {
    piVar1 = &(pSVar3->fields).NumTimesSurvived;
    *piVar1 = *piVar1 + 1;
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7d4440


int32_t SaveSystem_BossesDefeatedSaveData__NumUniqueBossesKilled
                  (SaveSystem_BossesDefeatedSaveData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_HashSet_EBossGroup__o *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  System_Collections_Generic_List_BossesDefeatedSaveData_BossesDefeatedSaveDataEntry__o *pSVar4;
  Il2CppObject *pIVar5;
  World_Characters_Bosses_BossTierData_o *__this_00;
  int index;
  
  if (cRam0000000184bdf0b4 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EBossGroup>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EBossGroup>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EBossGroup>_get_Count__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<BossesDefeatedSaveData_BossesDefeatedSaveDataEntry>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<BossesDefeatedSaveData_BossesDefeatedSaveDataEntry>_get_Item__
                 );
    cRam0000000184bdf0b4 = '\x01';
  }
  pSVar1 = this->_uniqueBossCategories;
  if (pSVar1 != (System_Collections_Generic_HashSet_EBossGroup__o *)0x0) {
    System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
              ((System_Collections_Generic_HashSet_T__o *)pSVar1,
               _Method_System_Collections_Generic_HashSet<EBossGroup>_Clear__);
    pSVar4 = this->_bosses;
    index = 0;
    if (pSVar4 != (System_Collections_Generic_List_BossesDefeatedSaveData_BossesDefeatedSaveDataEntry__o
                   *)0x0) {
      while (index < (pSVar4->fields)._size) {
        pSVar4 = this->_bosses;
        if ((pSVar4 == (System_Collections_Generic_List_BossesDefeatedSaveData_BossesDefeatedSaveDataEntry__o
                        *)0x0) ||
           (pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                               ((System_Collections_Generic_List_object__o *)pSVar4,index,
                                _Method_System_Collections_Generic_List<BossesDefeatedSaveData_BossesDefeatedSaveDataEntry>_get_Item__
                               ), pIVar5 == (Il2CppObject *)0x0)) goto code_r0x0001807d4544;
        iVar3 = *(int32_t *)&pIVar5[1].klass;
        __this_00 = World_Characters_Bosses_BossTierData__get_Instance();
        if (__this_00 == (World_Characters_Bosses_BossTierData_o *)0x0) goto code_r0x0001807d4544;
        iVar3 = World_Characters_Bosses_BossTierData__GetBossGroupForBoss
                          (__this_00,iVar3);
        pSVar1 = this->_uniqueBossCategories;
        if (pSVar1 == (System_Collections_Generic_HashSet_EBossGroup__o *)0x0)
        goto code_r0x0001807d4544;
        System_Collections_Generic_HashSet<Int32Enum>__System_Collections_Generic_ICollection<T>_Add
                  ((System_Collections_Generic_HashSet_T__o *)pSVar1,iVar3,
                   _Method_System_Collections_Generic_HashSet<EBossGroup>_Add__);
        pSVar4 = this->_bosses;
        index = index + 1;
        if (pSVar4 == (System_Collections_Generic_List_BossesDefeatedSaveData_BossesDefeatedSaveDataEntry__o
                       *)0x0) goto code_r0x0001807d4544;
      }
      pSVar1 = this->_uniqueBossCategories;
      if (pSVar1 != (System_Collections_Generic_HashSet_EBossGroup__o *)0x0) {
        return (pSVar1->fields)._count;
      }
    }
  }
code_r0x0001807d4544:
  /*NullRef*/ THROW();
  return iVar3;
}


// RVA 0x7d4310


int32_t SaveSystem_BossesDefeatedSaveData__NumUniqueBossesKilledWithinTime
                  (SaveSystem_BossesDefeatedSaveData_o *__this,float timeLimit,MethodInfo *method)

{
  System_Collections_Generic_HashSet_EBossGroup__o *pSVar1;
  System_Collections_Generic_List_BossesDefeatedSaveData_BossesDefeatedSaveDataEntry__o *pSVar2;
  code *pcVar3;
  int32_t iVar4;
  Il2CppObject *pIVar5;
  World_Characters_Bosses_BossTierData_o *__this_00;
  int index;
  
  if (cRam0000000184bdf0b5 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EBossGroup>_Add__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EBossGroup>_Clear__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EBossGroup>_get_Count__);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<BossesDefeatedSaveData_BossesDefeatedSaveDataEntry>_get_Count__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<BossesDefeatedSaveData_BossesDefeatedSaveDataEntry>_get_Item__
                 );
    cRam0000000184bdf0b5 = '\x01';
  }
  pSVar1 = this->_uniqueBossCategories;
  if (pSVar1 != (System_Collections_Generic_HashSet_EBossGroup__o *)0x0) {
    System_Collections_Generic_HashSet<AsyncOperationHandle>__Clear
              ((System_Collections_Generic_HashSet_T__o *)pSVar1,
               _Method_System_Collections_Generic_HashSet<EBossGroup>_Clear__);
    index = 0;
    pSVar2 = this->_bosses;
    while (pSVar2 != (System_Collections_Generic_List_BossesDefeatedSaveData_BossesDefeatedSaveDataEntry__o
                      *)0x0) {
      if ((pSVar2->fields)._size <= index) {
        pSVar1 = this->_uniqueBossCategories;
        if (pSVar1 != (System_Collections_Generic_HashSet_EBossGroup__o *)0x0) {
          return (pSVar1->fields)._count;
        }
        break;
      }
      pSVar2 = this->_bosses;
      if ((pSVar2 == (System_Collections_Generic_List_BossesDefeatedSaveData_BossesDefeatedSaveDataEntry__o
                      *)0x0) ||
         (pIVar5 = System_Collections_Generic_List<DataPoint<int>>__get_Item
                             ((System_Collections_Generic_List_object__o *)pSVar2,index,
                              _Method_System_Collections_Generic_List<BossesDefeatedSaveData_BossesDefeatedSaveDataEntry>_get_Item__
                             ), pIVar5 == (Il2CppObject *)0x0)) break;
      if (*(float *)((longlong)&pIVar5[1].klass + 4) <= timeLimit) {
        iVar4 = *(int32_t *)&pIVar5[1].klass;
        __this_00 = World_Characters_Bosses_BossTierData__get_Instance();
        if (__this_00 == (World_Characters_Bosses_BossTierData_o *)0x0) break;
        iVar4 = World_Characters_Bosses_BossTierData__GetBossGroupForBoss
                          (__this_00,iVar4);
        pSVar1 = this->_uniqueBossCategories;
        if (pSVar1 == (System_Collections_Generic_HashSet_EBossGroup__o *)0x0) break;
        System_Collections_Generic_HashSet<Int32Enum>__System_Collections_Generic_ICollection<T>_Add
                  ((System_Collections_Generic_HashSet_T__o *)pSVar1,iVar4,
                   _Method_System_Collections_Generic_HashSet<EBossGroup>_Add__);
      }
      index = index + 1;
      pSVar2 = this->_bosses;
    }
  }
  /*NullRef*/ THROW();
  return iVar4;
}


// RVA 0x7d4150


SaveSystem_BossesDefeatedSaveData_BossesDefeatedSaveDataEntry_o *
SaveSystem_BossesDefeatedSaveData__GetBossDataEntry
          (SaveSystem_BossesDefeatedSaveData_o *__this,int32_t boss,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  SaveSystem_BossesDefeatedSaveData_BossesDefeatedSaveDataEntry_array *pSVar3;
  SaveSystem_CoreSaveDataSnapshot_o *pSVar4;
  code *pcVar5;
  longlong lVar6;
  System_Collections_Generic_List_BossesDefeatedSaveData_BossesDefeatedSaveDataEntry__o *pSVar7;
  SaveSystem_BossesDefeatedSaveData_BossesDefeatedSaveDataEntry_o *pSVar8;
  SaveSystem_SaveManager_o *pSVar9;
  SaveSystem_BossesDefeatedSaveData_BossesDefeatedSaveDataEntry_o **ppSVar10;
  int32_t index;
  SaveSystem_BossesDefeatedSaveData_BossesDefeatedSaveDataEntry_o *pSStackX_8;
  
  pSStackX_8 = (SaveSystem_BossesDefeatedSaveData_BossesDefeatedSaveDataEntry_o *)0x0;
  if (DAT_184bdf0b7 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<BossesDefeatedSaveData_BossesDefeatedSaveDataEntry>_get_Count__
                 );
    il2cpp_init_metadata();
    DAT_184bdf0b7 = '\x01';
  }
  pSVar7 = this->_bosses;
  index = 0;
  if (pSVar7 != (System_Collections_Generic_List_BossesDefeatedSaveData_BossesDefeatedSaveDataEntry__o
                 *)0x0) {
    while (index < (pSVar7->fields)._size) {
      pSVar7 = this->_bosses;
      if ((pSVar7 == (System_Collections_Generic_List_BossesDefeatedSaveData_BossesDefeatedSaveDataEntry__o
                      *)0x0) ||
         (method = 
          _Method_System_Collections_Generic_List<BossesDefeatedSaveData_BossesDefeatedSaveDataEntry>_get_Item__
         , pSVar8 = (SaveSystem_BossesDefeatedSaveData_BossesDefeatedSaveDataEntry_o *)
                    System_Collections_Generic_List<DataPoint<int>>__get_Item
                              ((System_Collections_Generic_List_object__o *)pSVar7,index,
                               (MethodInfo_DE4380 *)
                               _Method_System_Collections_Generic_List<BossesDefeatedSaveData_BossesDefeatedSaveDataEntry>_get_Item__
                              ),
         pSVar8 == (SaveSystem_BossesDefeatedSaveData_BossesDefeatedSaveDataEntry_o *)0x0))
      goto LAB_1807d4309;
      if ((pSVar8->fields).Boss == boss) {
        ppSVar10 = &pSStackX_8;
        goto LAB_1807d42c4;
      }
      pSVar7 = this->_bosses;
      index = index + 1;
      if (pSVar7 == (System_Collections_Generic_List_BossesDefeatedSaveData_BossesDefeatedSaveDataEntry__o
                     *)0x0) goto LAB_1807d4309;
    }
    pSStackX_8 = (SaveSystem_BossesDefeatedSaveData_BossesDefeatedSaveDataEntry_o *)0x0;
    func_0x00018044ee10(&pSStackX_8);
    pSVar8 = (SaveSystem_BossesDefeatedSaveData_BossesDefeatedSaveDataEntry_o *)
             func_0x00018044fd60(
                                SaveSystem_BossesDefeatedSaveData_BossesDefeatedSaveDataEntry_TypeInfo
                                );
    (pSVar8->fields).BestKillTime = 3.4028235e+38;
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)pSVar8,
               (System_Type_o *)0x0,method);
    (pSVar8->fields).Boss = boss;
    lVar6 = 
    _Method_System_Collections_Generic_List<BossesDefeatedSaveData_BossesDefeatedSaveDataEntry>_Add__
    ;
    pSVar7 = this->_bosses;
    pSStackX_8 = pSVar8;
    if (pSVar7 != (System_Collections_Generic_List_BossesDefeatedSaveData_BossesDefeatedSaveDataEntry__o
                   *)0x0) {
      piVar1 = &(pSVar7->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar3 = (pSVar7->fields)._items;
      if (pSVar3 != (SaveSystem_BossesDefeatedSaveData_BossesDefeatedSaveDataEntry_array *)0x0) {
        uVar2 = (pSVar7->fields)._size;
        if (uVar2 < (uint)pSVar3->max_length) {
          (pSVar7->fields)._size = uVar2 + 1;
          if ((uint)pSVar3->max_length <= uVar2) {
            FUN_18044fdb0();
            pcVar5 = (code *)swi(3);
            pSVar8 = (SaveSystem_BossesDefeatedSaveData_BossesDefeatedSaveDataEntry_o *)(*pcVar5)();
            return pSVar8;
          }
          pSVar3->m_Items[(int)uVar2] = pSVar8;
          ppSVar10 = pSVar3->m_Items + (int)uVar2;
LAB_1807d42c4:
          pSStackX_8 = pSVar8;
          func_0x00018044ee10(ppSVar10,pSVar8);
        }
        else {
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)pSVar8,
                     *(MethodInfo_E9F6C0 **)
                      (*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x70));
        }
        pSVar8 = pSStackX_8;
        pSVar9 = SaveSystem_SaveManager__get_Instance();
        if (((pSVar9 != (SaveSystem_SaveManager_o *)0x0) &&
            (pSVar4 = (pSVar9->fields)._CurrentCoreSaveData_k__BackingField,
            pSVar4 != (SaveSystem_CoreSaveDataSnapshot_o *)0x0)) &&
           (pSVar8 != (SaveSystem_BossesDefeatedSaveData_BossesDefeatedSaveDataEntry_o *)0x0)) {
          (pSVar8->fields).LastRunId = (pSVar4->fields).NumTotalRuns;
          return pSStackX_8;
        }
      }
    }
  }
LAB_1807d4309:
  FUN_18044fdc0();
  pcVar5 = (code *)swi(3);
  pSVar8 = (SaveSystem_BossesDefeatedSaveData_BossesDefeatedSaveDataEntry_o *)(*pcVar5)();
  return pSVar8;
}


// RVA 0x7d46f0


bool SaveSystem_BossesDefeatedSaveData__TryGetAssociatedBoss
               (SaveSystem_BossesDefeatedSaveData_o *__this,int32_t boss,
               SaveSystem_BossesDefeatedSaveData_BossesDefeatedSaveDataEntry_o **bossData,
               MethodInfo *method)

{
  System_Collections_Generic_List_BossesDefeatedSaveData_BossesDefeatedSaveDataEntry__o *pSVar1;
  code *pcVar2;
  undefined1 uVar3;
  SaveSystem_BossesDefeatedSaveData_BossesDefeatedSaveDataEntry_o *pSVar4;
  int index;
  
  if (DAT_184bdf0b7 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<BossesDefeatedSaveData_BossesDefeatedSaveDataEntry>_get_Count__
                 );
    il2cpp_init_metadata();
    DAT_184bdf0b7 = '\x01';
  }
  index = 0;
  pSVar1 = this->_bosses;
  while (pSVar1 != (System_Collections_Generic_List_BossesDefeatedSaveData_BossesDefeatedSaveDataEntry__o
                    *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      *bossData = (SaveSystem_BossesDefeatedSaveData_BossesDefeatedSaveDataEntry_o *)0x0;
      func_0x00018044ee10(bossData,0);
      return false;
    }
    pSVar1 = this->_bosses;
    if ((pSVar1 == (System_Collections_Generic_List_BossesDefeatedSaveData_BossesDefeatedSaveDataEntry__o
                    *)0x0) ||
       (pSVar4 = (SaveSystem_BossesDefeatedSaveData_BossesDefeatedSaveDataEntry_o *)
                 System_Collections_Generic_List<DataPoint<int>>__get_Item
                           ((System_Collections_Generic_List_object__o *)pSVar1,index,
                            _Method_System_Collections_Generic_List<BossesDefeatedSaveData_BossesDefeatedSaveDataEntry>_get_Item__
                           ),
       pSVar4 == (SaveSystem_BossesDefeatedSaveData_BossesDefeatedSaveDataEntry_o *)0x0)) break;
    if ((pSVar4->fields).Boss == boss) {
      *bossData = pSVar4;
      func_0x00018044ee10(bossData,pSVar4);
      return true;
    }
    index = index + 1;
    pSVar1 = this->_bosses;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x7d47b0


void SaveSystem_BossesDefeatedSaveData__TryUnlockAchievements
               (SaveSystem_BossesDefeatedSaveData_o *__this,int32_t boss,float timeAlive,
               MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  longlong lVar3;
  
  lVar3 = *(longlong *)
           (_Method_AMonoBehaviourSingleton<AchievementsRuntimeManager>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  lVar3 = *(longlong *)(*(longlong *)(lVar3 + 0xc0) + 0x10);
  if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
    lVar3 = FUN_18044d630(lVar3);
  }
  plVar1 = (longlong *)**(longlong **)(lVar3 + 0xb8);
  if (timeAlive <= 15.0) {
    if (plVar1 == (longlong *)0x0) goto code_r0x0001807d48eb;
    (**(code **)(*plVar1 + 0x1f8))(plVar1,0x387,1,0,*(undefined8 *)(*plVar1 + 0x200));
  }
  if (timeAlive <= 5.0) {
    if (plVar1 == (longlong *)0x0) goto code_r0x0001807d48eb;
    (**(code **)(*plVar1 + 0x1f8))(plVar1,0x388,1,0,*(undefined8 *)(*plVar1 + 0x200));
  }
  if ((boss == 0x49c) && (timeAlive <= 15.0)) {
    if (plVar1 == (longlong *)0x0) {
code_r0x0001807d48eb:
      /*NullRef*/ THROW();
      return;
    }
    (**(code **)(*plVar1 + 0x1f8))(plVar1,0x389,1,0,*(undefined8 *)(*plVar1 + 0x200));
  }
  return;
}


// RVA 0x7d4900


void SaveSystem_BossesDefeatedSaveData___ctor
               (SaveSystem_BossesDefeatedSaveData_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BossesDefeatedSaveData_BossesDefeatedSaveDataEntry__o *__this_00;
  System_Collections_Generic_HashSet_EBossGroup__o *__this_01;
  
  if (DAT_184bdf0b9 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_HashSet<EBossGroup>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_HashSet<EBossGroup>_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_List<BossesDefeatedSaveData_BossesDefeatedSaveDataEntry>__ctor__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_List<BossesDefeatedSaveData_BossesDefeatedSaveDataEntry>_TypeInfo
                 );
    DAT_184bdf0b9 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_BossesDefeatedSaveData_BossesDefeatedSaveDataEntry__o
               *)func_0x00018044fd60(
                                    System_Collections_Generic_List<BossesDefeatedSaveData_BossesDefeatedSaveDataEntry>_TypeInfo
                                    );
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<BossesDefeatedSaveData_BossesDefeatedSaveDataEntry>__ctor__
            );
  this->_bosses = __this_00;
  func_0x00018044ee10(&__this->fields,__this_00);
  __this_01 = (System_Collections_Generic_HashSet_EBossGroup__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<EBossGroup>_TypeInfo);
  System_Collections_Generic_HashSet<Int32Enum>___ctor
            ((System_Collections_Generic_HashSet_T__o *)__this_01,
             _Method_System_Collections_Generic_HashSet<EBossGroup>__ctor__);
  this->_uniqueBossCategories = __this_01;
  func_0x00018044ee10(&this->_uniqueBossCategories,__this_01);
  return;
}


