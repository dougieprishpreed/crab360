// RVA 0x61d980


void World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnRates_TimeDataOverride__CopyFrom
               (World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnRates_TimeDataOverride_o
                *__this,World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnRates_TimeDataOverride_o
                        *other,MethodInfo *method)

{
  World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnChancesMappings_o *pWVar1;
  World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnChancesMappings_o *pWVar2;
  longlong lVar3;
  World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnChancesMappings_c *pWVar4;
  Il2CppRuntimeInterfaceOffsetPair *pIVar5;
  code *pcVar6;
  longlong lVar7;
  ushort uVar15;
  char cVar8;
  longlong lVar9;
  longlong *plVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  Il2CppClass *pIVar13;
  VirtualInvokeData *pVVar14;
  ushort uVar16;
  
  if (cRam0000000184bddf16 == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<EPointOfInterest__float>_Clear__);
    il2cpp_init_metadata(&
                  Method_Unity_VisualScripting_LinqUtility_AddRange<KeyValuePair<EPointOfInterest__float>>__
                 );
    cRam0000000184bddf16 = '\x01';
  }
  pWVar1 = this->_weightedPoiTypeSpawnRates;
  if (pWVar1 != (World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnChancesMappings_o *)
                0x0) {
    System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pWVar1,
               _Method_System_Collections_Generic_Dictionary<EPointOfInterest__float>_Clear__);
    lVar7 = 
    _Method_Unity_VisualScripting_LinqUtility_AddRange<KeyValuePair<EPointOfInterest__float>>__;
    if (other != (World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnRates_TimeDataOverride_o
                  *)0x0) {
      pWVar1 = (other->fields)._weightedPoiTypeSpawnRates;
      pWVar2 = this->_weightedPoiTypeSpawnRates;
      if (*(longlong *)
           (
           _Method_Unity_VisualScripting_LinqUtility_AddRange<KeyValuePair<EPointOfInterest__float>>__
           + 0x38) == 0) {
        il2cpp_init_metadata(&System_IDisposable_TypeInfo);
        il2cpp_init_metadata();
        if (*(longlong *)(lVar7 + 0x38) == 0) {
          FUN_18044d6b0();
        }
      }
      if (pWVar1 == (World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnChancesMappings_o
                     *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      lVar9 = **(longlong **)(lVar7 + 0x38);
      if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
        lVar9 = FUN_18044d630();
      }
      plVar10 = (longlong *)FUN_180003600(0,lVar9,pWVar1);
      do {
        if (plVar10 == (longlong *)0x0) {
code_r0x000180b3cb25:
          FUN_18044fdc0();
          FUN_18044bb50();
          pcVar6 = (code *)swi(3);
          (*pcVar6)();
          return;
        }
        cVar8 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
        if (cVar8 == '\0') {
          if (plVar10 != (longlong *)0x0) {
            FUN_180002010(0,System_IDisposable_TypeInfo,plVar10);
          }
          return;
        }
        if (plVar10 == (longlong *)0x0) {
code_r0x000180b3cb20:
          FUN_18044fdc0();
          goto code_r0x000180b3cb25;
        }
        lVar9 = *(longlong *)(*(longlong *)(lVar7 + 0x38) + 0x10);
        if ((*(byte *)(lVar9 + 0x135) & 1) == 0) {
          lVar9 = FUN_18044d630();
        }
        lVar3 = *plVar10;
        if (*(ushort *)(lVar3 + 0x12e) != 0) {
          uVar15 = 0;
          do {
            if (*(longlong *)(*(longlong *)(lVar3 + 0xb0) + (ulonglong)uVar15 * 0x10) == lVar9) {
              puVar11 = (undefined8 *)
                        ((longlong)
                         *(int *)(*(longlong *)(lVar3 + 0xb0) + 8 + (ulonglong)uVar15 * 0x10) * 0x10
                         + 0x138 + lVar3);
              goto code_r0x000180b3ca14;
            }
            uVar15 = uVar15 + 1;
          } while (uVar15 < *(ushort *)(lVar3 + 0x12e));
        }
        puVar11 = (undefined8 *)FUN_18044cf50(plVar10,lVar9,0);
code_r0x000180b3ca14:
        uVar12 = (*(code *)*puVar11)(plVar10,puVar11[1]);
        if (pWVar2 == (World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnChancesMappings_o
                       *)0x0) {
          FUN_18044fdc0();
          goto code_r0x000180b3cb20;
        }
        pIVar13 = *(Il2CppClass **)(*(longlong *)(lVar7 + 0x38) + 0x28);
        if (((pIVar13->_2).field_0x6d & 1) == 0) {
          pIVar13 = (Il2CppClass *)FUN_18044d630();
        }
        pWVar4 = pWVar2->klass;
        uVar15._0_1_ = (pWVar4->_2).rank;
        uVar15._1_1_ = (pWVar4->_2).minimumAlignment;
        if (uVar15 != 0) {
          uVar16 = 0;
          pIVar5 = (pWVar4->_1).interfaceOffsets;
          do {
            if (pIVar5[uVar16].interfaceType == pIVar13) {
              pVVar14 = &(pWVar4->vtable)._0_Equals + (pIVar5[uVar16].offset + 2);
              goto code_r0x000180b3ca84;
            }
            uVar16 = uVar16 + 1;
          } while (uVar16 < uVar15);
        }
        pVVar14 = (VirtualInvokeData *)FUN_18044cf50(pWVar2,pIVar13,2);
code_r0x000180b3ca84:
        (*pVVar14->methodPtr)(pWVar2,uVar12,pVVar14->method);
      } while( true );
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x61d8f0


void World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnRates_TimeDataOverride__ApplyToSnapshot
               (World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnRates_TimeDataOverride_o
                *__this,World_TimeManagement_TimeDataSnapshot_o *currentSnapshot,MethodInfo *method)

{
  World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnRates_TimeDataOverride_o *pWVar1;
  World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnChancesMappings_o *pWVar2;
  World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnChancesMappings_o *pWVar3;
  longlong lVar4;
  World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnChancesMappings_c *pWVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  code *pcVar7;
  longlong lVar8;
  ushort uVar16;
  char cVar9;
  longlong lVar10;
  longlong *plVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  Il2CppClass *pIVar14;
  VirtualInvokeData *pVVar15;
  ushort uVar17;
  
  if ((currentSnapshot != (World_TimeManagement_TimeDataSnapshot_o *)0x0) &&
     (pWVar1 = (currentSnapshot->fields).PointOfInterestTypeSpawnRates,
     pWVar1 != (World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnRates_TimeDataOverride_o
                *)0x0)) {
    if (cRam0000000184bddf16 == '\0') {
      il2cpp_init_metadata(&Method_System_Collections_Generic_Dictionary<EPointOfInterest__float>_Clear__);
      il2cpp_init_metadata(&
                    Method_Unity_VisualScripting_LinqUtility_AddRange<KeyValuePair<EPointOfInterest__float>>__
                   );
      cRam0000000184bddf16 = '\x01';
    }
    pWVar2 = (pWVar1->fields)._weightedPoiTypeSpawnRates;
    if (pWVar2 != (World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnChancesMappings_o
                   *)0x0) {
      System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pWVar2,
                 _Method_System_Collections_Generic_Dictionary<EPointOfInterest__float>_Clear__);
      lVar8 = 
      _Method_Unity_VisualScripting_LinqUtility_AddRange<KeyValuePair<EPointOfInterest__float>>__;
      if (__this != (World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnRates_TimeDataOverride_o
                     *)0x0) {
        pWVar2 = this->_weightedPoiTypeSpawnRates;
        pWVar3 = (pWVar1->fields)._weightedPoiTypeSpawnRates;
        if (*(longlong *)
             (
             _Method_Unity_VisualScripting_LinqUtility_AddRange<KeyValuePair<EPointOfInterest__float>>__
             + 0x38) == 0) {
          il2cpp_init_metadata(&System_IDisposable_TypeInfo);
          il2cpp_init_metadata();
          if (*(longlong *)(lVar8 + 0x38) == 0) {
            FUN_18044d6b0();
          }
        }
        if (pWVar2 == (World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnChancesMappings_o
                       *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        lVar10 = **(longlong **)(lVar8 + 0x38);
        if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
          lVar10 = FUN_18044d630();
        }
        plVar11 = (longlong *)FUN_180003600(0,lVar10,pWVar2);
        do {
          if (plVar11 == (longlong *)0x0) {
code_r0x000180b3cb25:
            FUN_18044fdc0();
            FUN_18044bb50();
            pcVar7 = (code *)swi(3);
            (*pcVar7)();
            return;
          }
          cVar9 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
          if (cVar9 == '\0') {
            if (plVar11 != (longlong *)0x0) {
              FUN_180002010(0,System_IDisposable_TypeInfo,plVar11);
            }
            return;
          }
          if (plVar11 == (longlong *)0x0) {
code_r0x000180b3cb20:
            FUN_18044fdc0();
            goto code_r0x000180b3cb25;
          }
          lVar10 = *(longlong *)(*(longlong *)(lVar8 + 0x38) + 0x10);
          if ((*(byte *)(lVar10 + 0x135) & 1) == 0) {
            lVar10 = FUN_18044d630();
          }
          lVar4 = *plVar11;
          if (*(ushort *)(lVar4 + 0x12e) != 0) {
            uVar16 = 0;
            do {
              if (*(longlong *)(*(longlong *)(lVar4 + 0xb0) + (ulonglong)uVar16 * 0x10) == lVar10) {
                puVar12 = (undefined8 *)
                          ((longlong)
                           *(int *)(*(longlong *)(lVar4 + 0xb0) + 8 + (ulonglong)uVar16 * 0x10) *
                           0x10 + 0x138 + lVar4);
                goto code_r0x000180b3ca14;
              }
              uVar16 = uVar16 + 1;
            } while (uVar16 < *(ushort *)(lVar4 + 0x12e));
          }
          puVar12 = (undefined8 *)FUN_18044cf50(plVar11,lVar10,0);
code_r0x000180b3ca14:
          uVar13 = (*(code *)*puVar12)(plVar11,puVar12[1]);
          if (pWVar3 == (World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnChancesMappings_o
                         *)0x0) {
            FUN_18044fdc0();
            goto code_r0x000180b3cb20;
          }
          pIVar14 = *(Il2CppClass **)(*(longlong *)(lVar8 + 0x38) + 0x28);
          if (((pIVar14->_2).field_0x6d & 1) == 0) {
            pIVar14 = (Il2CppClass *)FUN_18044d630();
          }
          pWVar5 = pWVar3->klass;
          uVar16._0_1_ = (pWVar5->_2).rank;
          uVar16._1_1_ = (pWVar5->_2).minimumAlignment;
          if (uVar16 != 0) {
            uVar17 = 0;
            pIVar6 = (pWVar5->_1).interfaceOffsets;
            do {
              if (pIVar6[uVar17].interfaceType == pIVar14) {
                pVVar15 = &(pWVar5->vtable)._0_Equals + (pIVar6[uVar17].offset + 2);
                goto code_r0x000180b3ca84;
              }
              uVar17 = uVar17 + 1;
            } while (uVar17 < uVar16);
          }
          pVVar15 = (VirtualInvokeData *)FUN_18044cf50(pWVar3,pIVar14,2);
code_r0x000180b3ca84:
          (*pVVar15->methodPtr)(pWVar3,uVar13,pVVar15->method);
        } while( true );
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x61da00


void World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnRates_TimeDataOverride__DumpCurrentData
               (World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnRates_TimeDataOverride_o
                *__this,System_Text_StringBuilder_o *stringBuilder,MethodInfo *method)

{
  uint uVar1;
  uint uVar2;
  World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnChancesMappings_o *__this_00;
  System_Char_array *pSVar3;
  code *pcVar4;
  uint16_t uVar5;
  int32_t iVar6;
  System_String_o *__this_01;
  int iVar7;
  
  if (stringBuilder != (System_Text_StringBuilder_o *)0x0) {
    System_Text_StringBuilder__Append
              (stringBuilder,_Str_WeightedPoiTypeSpawnRates__);
    __this_00 = this->_weightedPoiTypeSpawnRates;
    if (__this_00 !=
        (World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnChancesMappings_o *)0x0) {
      World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnChancesMappings__DumpInfoToStringBuilder
                (__this_00,stringBuilder);
      __this_01 = System_Environment__get_NewLine();
      if (__this_01 != (System_String_o *)0x0) {
        pSVar3 = (stringBuilder->fields).m_ChunkChars;
        if (pSVar3 == (System_Char_array *)0x0) {
          /*NullRef*/ THROW();
          return;
        }
        uVar1 = (stringBuilder->fields).m_ChunkLength;
        uVar2 = (__this_01->fields)._stringLength;
        iVar7 = uVar1 + uVar2;
        if (iVar7 < (int)pSVar3->max_length) {
          if (2 < (int)uVar2) {
            iVar6 = System_Runtime_CompilerServices_RuntimeHelpers__get_OffsetToStringData
                              ();
            if (uVar1 < (uint)pSVar3->max_length) {
              System_String__wstrcpy
                        (pSVar3->m_Items + (int)uVar1,
                         (uint16_t *)((longlong)&__this_01->klass + (longlong)iVar6),
                         (ulonglong)uVar2,(MethodInfo_A29D20 *)0x0);
              (stringBuilder->fields).m_ChunkLength = iVar7;
              return;
            }
LAB_18214700f:
            /*IndexOutOfRange*/ THROW();
            return;
          }
          if (0 < (int)uVar2) {
            uVar5 = System_String__get_Chars(__this_01,0);
            if ((uint)pSVar3->max_length <= uVar1) goto LAB_18214700f;
            pSVar3->m_Items[(int)uVar1] = uVar5;
          }
          if (1 < (int)uVar2) {
            uVar5 = System_String__get_Chars(__this_01,1);
            if ((uint)pSVar3->max_length <= uVar1 + 1) goto LAB_18214700f;
            pSVar3->m_Items[(longlong)(int)uVar1 + 1] = uVar5;
          }
          (stringBuilder->fields).m_ChunkLength = iVar7;
          return;
        }
        iVar6 = System_Runtime_CompilerServices_RuntimeHelpers__get_OffsetToStringData
                          ();
        System_Text_StringBuilder__Append
                  (stringBuilder,(uint16_t *)((longlong)&__this_01->klass + (longlong)iVar6),
                   (__this_01->fields)._stringLength);
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x61da80


void World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnRates_TimeDataOverride___ctor
               (World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnRates_TimeDataOverride_o
                *__this,MethodInfo *method)

{
  World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnChancesMappings_o *__this_00;
  
  if (cRam0000000184bddf18 == '\0') {
    il2cpp_init_metadata(&
                  World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnChancesMappings_TypeInfo
                 );
    cRam0000000184bddf18 = '\x01';
  }
  __this_00 = (World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnChancesMappings_o *)
              func_0x00018044fd60(
                                 World_TimeManagement_TimeDataOverrides_PointOfInterestTypeSpawnChancesMappings_TypeInfo
                                 );
  SerializableDictionary<Int32Enum__AffinityGrowth>___ctor
            ((SerializableDictionary_TKey__TValue__o *)__this_00,
             _Method_SerializableDictionary<EPointOfInterest__float>__ctor__);
  this->_weightedPoiTypeSpawnRates = __this_00;
  func_0x00018044ee10(&__this->fields,__this_00);
  return;
}


