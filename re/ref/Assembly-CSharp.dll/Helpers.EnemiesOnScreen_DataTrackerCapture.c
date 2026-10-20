// RVA 0x7d9730


void Helpers_EnemiesOnScreen_DataTrackerCapture__Capture
               (Helpers_EnemiesOnScreen_DataTrackerCapture_o *__this,MethodInfo *method)

{
  World_Characters_Enemies_EnemyDirector_o *__this_00;
  System_Collections_Generic_List_IEnemyCharacter__o *pSVar1;
  System_Collections_Generic_Dictionary_EEnemyArchetype__int__o *pSVar2;
  System_Collections_Generic_List_IEnemyCharacter__c *pSVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  ushort uVar13;
  ushort uVar6;
  int32_t iVar7;
  int iVar8;
  longlong lVar9;
  VirtualInvokeData *pVVar10;
  longlong *plVar11;
  undefined8 *puVar12;
  uint uVar14;
  ulonglong uVar15;
  float afStackX_18 [4];
  
  if (cRam0000000184bdf164 == '\0') {
    il2cpp_init_metadata(&Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__);
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<EEnemyArchetype__int>_TryGetValue__)
    ;
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<EEnemyArchetype__int>_set_Item__);
    il2cpp_init_metadata(&World_Characters_Enemies_IEnemyCharacter_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyCollection<IEnemyCharacter>_TypeInfo);
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<IEnemyCharacter>_TypeInfo);
    cRam0000000184bdf164 = '\x01';
  }
  afStackX_18[0] = 0.0;
  lVar9 = *(longlong *)(_Method_AMonoBehaviourSingleton<EnemyDirector>_get_Instance__ + 0x20);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  lVar9 = *(longlong *)(*(longlong *)(lVar9 + 0xc0) + 0x10);
  if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
    lVar9 = FUN_18044d630(lVar9);
  }
  __this_00 = (World_Characters_Enemies_EnemyDirector_o *)**(undefined8 **)(lVar9 + 0xb8);
  if (__this_00 != (World_Characters_Enemies_EnemyDirector_o *)0x0) {
    iVar7 = World_Characters_Enemies_EnemyDirector__get_EnemiesOnScreenCount
                      (__this_00);
    this->_NumEnemiesOnScreen_k__BackingField = iVar7;
    pSVar1 = (__this_00->fields)._enemiesOnScreen;
    if (pSVar1 != (System_Collections_Generic_List_IEnemyCharacter__o *)0x0) {
      pSVar2 = this->super._capturedData;
      iVar7 = FUN_180003600(0,
                            System_Collections_Generic_IReadOnlyCollection<IEnemyCharacter>_TypeInfo
                            ,pSVar1);
      if (pSVar2 != (System_Collections_Generic_Dictionary_EEnemyArchetype__int__o *)0x0) {
        System_Collections_Generic_Dictionary<Int32Enum__int>__set_Item
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,0,iVar7,
                   _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__int>_set_Item__);
        uVar15 = 0;
        iVar8 = FUN_180003600(0,
                              System_Collections_Generic_IReadOnlyCollection<IEnemyCharacter>_TypeInfo
                              ,pSVar1);
        if (0 < iVar8) {
          do {
            pSVar3 = pSVar1->klass;
            uVar13._0_1_ = (pSVar3->_2).rank;
            uVar13._1_1_ = (pSVar3->_2).minimumAlignment;
            if (uVar13 != 0) {
              pIVar4 = (pSVar3->_1).interfaceOffsets;
              uVar6 = 0;
              do {
                if (pIVar4[uVar6].interfaceType ==
                    (Il2CppClass *)
                    System_Collections_Generic_IReadOnlyList<IEnemyCharacter>_TypeInfo) {
                  pVVar10 = &(pSVar3->vtable)._0_Equals + pIVar4[uVar6].offset;
                  goto code_r0x0001807d98b6;
                }
                uVar6 = uVar6 + 1;
              } while (uVar6 < uVar13);
            }
            pVVar10 = (VirtualInvokeData *)
                      FUN_18044cf50(pSVar1,
                                    System_Collections_Generic_IReadOnlyList<IEnemyCharacter>_TypeInfo
                                    ,0);
code_r0x0001807d98b6:
            plVar11 = (longlong *)(*pVVar10->methodPtr)(pSVar1,uVar15,pVVar10->method);
            if (plVar11 == (longlong *)0x0) goto code_r0x0001807d99d1;
            lVar9 = *plVar11;
            if (*(ushort *)(lVar9 + 0x12e) != 0) {
              uVar13 = 0;
              do {
                if (*(World_Characters_Enemies_IEnemyCharacter_c **)
                     (*(longlong *)(lVar9 + 0xb0) + (ulonglong)uVar13 * 0x10) ==
                    World_Characters_Enemies_IEnemyCharacter_TypeInfo) {
                  puVar12 = (undefined8 *)
                            ((longlong)
                             (*(int *)(*(longlong *)(lVar9 + 0xb0) + 8 + (ulonglong)uVar13 * 0x10) +
                             4) * 0x10 + 0x138 + lVar9);
                  goto code_r0x0001807d9919;
                }
                uVar13 = uVar13 + 1;
              } while (uVar13 < *(ushort *)(lVar9 + 0x12e));
            }
            puVar12 = (undefined8 *)
                      FUN_18044cf50(plVar11,World_Characters_Enemies_IEnemyCharacter_TypeInfo,4);
code_r0x0001807d9919:
            lVar9 = (*(code *)*puVar12)(plVar11,puVar12[1]);
            if (lVar9 == 0) goto code_r0x0001807d99d1;
            iVar7 = *(int32_t *)(lVar9 + 0x78);
            if (iVar7 != 0) {
              pSVar2 = this->super._capturedData;
              if (pSVar2 == (System_Collections_Generic_Dictionary_EEnemyArchetype__int__o *)0x0)
              goto code_r0x0001807d99d1;
              System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>__TryGetValue
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,iVar7,
                         afStackX_18,
                         _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__int>_TryGetValue__
                        );
              pSVar2 = this->super._capturedData;
              if (pSVar2 == (System_Collections_Generic_Dictionary_EEnemyArchetype__int__o *)0x0)
              goto code_r0x0001807d99d1;
              System_Collections_Generic_Dictionary<Int32Enum__int>__set_Item
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar2,iVar7,
                         (int)afStackX_18[0] + 1,
                         _Method_System_Collections_Generic_Dictionary<EEnemyArchetype__int>_set_Item__
                        );
            }
            uVar14 = (int)uVar15 + 1;
            uVar15 = (ulonglong)uVar14;
          } while ((int)uVar14 < iVar8);
        }
        return;
      }
    }
  }
code_r0x0001807d99d1:
  /*NullRef*/ THROW();
  return;
}


