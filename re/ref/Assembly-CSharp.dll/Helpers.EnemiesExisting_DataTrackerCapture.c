// RVA 0x7d9470


void Helpers_EnemiesExisting_DataTrackerCapture__Capture
               (Helpers_EnemiesExisting_DataTrackerCapture_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  System_Collections_Generic_Dictionary_EEnemyArchetype__int__o *pSVar2;
  code *pcVar3;
  ushort uVar4;
  int32_t iVar5;
  int iVar6;
  longlong lVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  int iVar10;
  float afStackX_18 [4];
  
  if (cRam0000000184bdf163 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<EEnemyArchetype__int>_TryGetValue__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<EEnemyArchetype__int>_set_Item__);
    il2cpp_init_metadata(&World_Characters_Enemies_IEnemyCharacter_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<IEnemyCharacter>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<IEnemyCharacter>_TypeInfo);
    cRam0000000184bdf163 = '\x01';
  }
  afStackX_18[0] = 0.0;
  lVar7 = *(longlong *)(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  lVar7 = *(longlong *)(*(longlong *)(lVar7 + 0xc0) + 0x10);
  if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
    lVar7 = FUN_18044d630(lVar7);
  }
  lVar7 = **(longlong **)(lVar7 + 0xb8);
  if (lVar7 != 0) {
    this->_TotalEnemiesSpawned_k__BackingField = *(int32_t *)(lVar7 + 0x90);
    plVar1 = *(longlong **)(lVar7 + 0x28);
    if (plVar1 != (longlong *)0x0) {
      pSVar2 = this->super._capturedData;
      iVar5 = FUN_180003600(0,
                            System_Collections_Generic_IReadOnlyCollection<IEnemyCharacter>_TypeInfo
                            ,plVar1);
      if (pSVar2 != (System_Collections_Generic_Dictionary_EEnemyArchetype__int__o *)0x0) {
        System_Collections_Generic_Dictionary<Int32Enum__int>__set_Item
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,0,iVar5,
                   _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__int>_set_Item__);
        iVar10 = 0;
        iVar6 = FUN_180003600(0,
                              System_Collections_Generic_IReadOnlyCollection<IEnemyCharacter>_TypeInfo
                              ,plVar1);
        if (0 < iVar6) {
          do {
            lVar7 = *plVar1;
            if (*(ushort *)(lVar7 + 0x12e) != 0) {
              uVar4 = 0;
              do {
                if (*(System_Collections_Generic_IReadOnlyList_IEnemyCharacter__c **)
                     (*(longlong *)(lVar7 + 0xb0) + (ulonglong)uVar4 * 0x10) ==
                    System_Collections_Generic_IReadOnlyList<IEnemyCharacter>_TypeInfo) {
                  puVar8 = (undefined8 *)
                           ((longlong)
                            *(int *)(*(longlong *)(lVar7 + 0xb0) + 8 + (ulonglong)uVar4 * 0x10) *
                            0x10 + 0x138 + lVar7);
                  goto code_r0x0001807d95f6;
                }
                uVar4 = uVar4 + 1;
              } while (uVar4 < *(ushort *)(lVar7 + 0x12e));
            }
            puVar8 = (undefined8 *)
                     FUN_18044cf50(plVar1,
                                   System_Collections_Generic_IReadOnlyList<IEnemyCharacter>_TypeInfo
                                   ,0);
code_r0x0001807d95f6:
            plVar9 = (longlong *)(*(code *)*puVar8)(plVar1,iVar10,puVar8[1]);
            if (plVar9 == (longlong *)0x0) goto code_r0x0001807d9715;
            lVar7 = *plVar9;
            if (*(ushort *)(lVar7 + 0x12e) != 0) {
              uVar4 = 0;
              do {
                if (*(World_Characters_Enemies_IEnemyCharacter_c **)
                     (*(longlong *)(lVar7 + 0xb0) + (ulonglong)uVar4 * 0x10) ==
                    World_Characters_Enemies_IEnemyCharacter_TypeInfo) {
                  puVar8 = (undefined8 *)
                           ((longlong)
                            (*(int *)(*(longlong *)(lVar7 + 0xb0) + 8 + (ulonglong)uVar4 * 0x10) + 4
                            ) * 0x10 + 0x138 + lVar7);
                  goto code_r0x0001807d9659;
                }
                uVar4 = uVar4 + 1;
              } while (uVar4 < *(ushort *)(lVar7 + 0x12e));
            }
            puVar8 = (undefined8 *)
                     FUN_18044cf50(plVar9,World_Characters_Enemies_IEnemyCharacter_TypeInfo,4);
code_r0x0001807d9659:
            lVar7 = (*(code *)*puVar8)(plVar9,puVar8[1]);
            if (lVar7 == 0) goto code_r0x0001807d9715;
            iVar5 = *(int32_t *)(lVar7 + 0x78);
            if (iVar5 != 0) {
              pSVar2 = this->super._capturedData;
              if (pSVar2 == (System_Collections_Generic_Dictionary_EEnemyArchetype__int__o *)0x0)
              goto code_r0x0001807d9715;
              System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>__TryGetValue
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,iVar5,
                         afStackX_18,
                         _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__int>_TryGetValue__
                        );
              pSVar2 = this->super._capturedData;
              if (pSVar2 == (System_Collections_Generic_Dictionary_EEnemyArchetype__int__o *)0x0)
              goto code_r0x0001807d9715;
              System_Collections_Generic_Dictionary<Int32Enum__int>__set_Item
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,iVar5,
                         (int)afStackX_18[0] + 1,
                         _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__int>_set_Item__
                        );
            }
            iVar10 = iVar10 + 1;
          } while (iVar10 < iVar6);
        }
        return;
      }
    }
  }
code_r0x0001807d9715:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7d9720


void Helpers_EnemiesExisting_DataTrackerCapture___ctor
               (Helpers_EnemiesOnScreen_DataTrackerCapture_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_EEnemyArchetype__int__o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (System_Collections_Generic_Dictionary_EEnemyArchetype__int__o *)
              func_0x00018044fd60(
                                 System_Collections_Generic_Dictionary<EEnemyArchetype__int>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
             _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__int>__ctor__);
  this->super._capturedData = __this_00;
  func_0x00018044ee10(&__this->fields);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
                                          (*(__this->klass->vtable)._5_Capture.methodPtr)(__this,(__this->klass->vtable)._5_Capture.method);
  return;
}


