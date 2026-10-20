// RVA 0x80a7b0


void Cosmetics_CosmeticDataMappings_<GetAvailableCosmetics>d__3__System_IDisposable_Dispose
               (Cosmetics_CosmeticDataMappings__GetAvailableCosmetics_d__3_o *__this,
               MethodInfo *method)

{
  int iVar1;
  MethodInfo *in_R8;
  
  iVar1 = this->__1__state;
  if ((iVar1 == -3) || (iVar1 == 1)) {
    if (cRam0000000184bdf263 == '\0') {
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary_Enumerator<ECosmetic__CosmeticData>_Dispose__
                   );
      cRam0000000184bdf263 = '\x01';
    }
    this->__1__state = -1;
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)
               &this->_enumerator_5__2,
               _Method_System_Collections_Generic_Dictionary_Enumerator<ECosmetic__CosmeticData>_Dispose__
               ,in_R8);
  }
  return;
}


// RVA 0x80a2d0


bool Cosmetics_CosmeticDataMappings_<GetAvailableCosmetics>d__3__MoveNext
               (Cosmetics_CosmeticDataMappings__GetAvailableCosmetics_d__3_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  ushort uVar2;
  uint uVar3;
  Cosmetics_CosmeticDataMappings_o *pCVar4;
  Cosmetics_CosmeticDataMappings_CosmeticToDataDictionary_o *__this_00;
  Cosmetics_CosmeticData_c *pCVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  Cosmetics_CosmeticData_o *pCVar7;
  code *pcVar8;
  Cosmetics_CosmeticDataMappings__GetAvailableCosmetics_d__3_o *pCVar9;
  bool bVar10;
  undefined1 uVar11;
  int iVar12;
  Il2CppMethodPointer *ppIVar13;
  longlong lVar14;
  ushort uVar15;
  Cosmetics_CosmeticData_o *unaff_RBX;
  MethodInfo *method_00;
  Cosmetics_CosmeticDataMappings__GetAvailableCosmetics_d__3_o *pCStackX_8;
  System_Collections_Generic_KeyValuePair_ECosmetic__EEvolutionAbilityId__Fields SStackX_20;
  Cosmetics_CosmeticDataMappings__GetAvailableCosmetics_d__3_o **ppCStack_48;
  System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o SStack_40;
  ulonglong uVar16;
  
  pCStackX_8 = __this;
  if (cRam0000000184bdf262 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<ECosmetic__CosmeticData>_GetEnumerator__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<ECosmetic__CosmeticData>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<ECosmetic__CosmeticData>_get_Current__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_IReadOnlyCollection<CosmeticDataLinkedEvolution>_TypeInfo
                 );
    il2cpp_init_metadata(&System_Collections_Generic_IReadOnlyList<CosmeticDataLinkedEvolution>_TypeInfo);
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<ECosmetic__EEvolutionAbilityId>__ctor__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_KeyValuePair<ECosmetic__CosmeticData>_get_Key__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<ECosmetic__CosmeticData>_get_Value__
                 );
    cRam0000000184bdf262 = '\x01';
  }
  ppCStack_48 = &pCStackX_8;
  iVar12 = (pCStackX_8->fields).__1__state;
  if (iVar12 != 0) {
    if (iVar12 != 1) {
      return false;
    }
    (pCStackX_8->fields).__1__state = -3;
    goto code_r0x00018080a410;
  }
  pCVar4 = (pCStackX_8->fields).__4__this;
  (pCStackX_8->fields).__1__state = -1;
  if (pCVar4 != (Cosmetics_CosmeticDataMappings_o *)0x0) {
    __this_00 = (pCVar4->fields)._cosmeticToDataDictionary;
    if (__this_00 != (Cosmetics_CosmeticDataMappings_CosmeticToDataDictionary_o *)0x0) {
      method_00 = 
      _Method_System_Collections_Generic_Dictionary<ECosmetic__CosmeticData>_GetEnumerator__;
      System_Collections_Generic_Dictionary<KeyValuePair<Int32Enum__Int32Enum>__object>__GetEnumerator
                (&SStack_40,(System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
                 (MethodInfo_174BC60 *)
                 _Method_System_Collections_Generic_Dictionary<ECosmetic__CosmeticData>_GetEnumerator__
                );
      *(undefined4 *)&(pCStackX_8->fields)._enumerator_5__2.fields._dictionary =
           SStack_40.fields._dictionary._0_4_;
      *(undefined4 *)((longlong)&(pCStackX_8->fields)._enumerator_5__2.fields._dictionary + 4) =
           SStack_40.fields._dictionary._4_4_;
      (pCStackX_8->fields)._enumerator_5__2.fields._version = SStack_40.fields._version;
      (pCStackX_8->fields)._enumerator_5__2.fields._index = SStack_40.fields._index;
      *(undefined4 *)&(pCStackX_8->fields)._enumerator_5__2.fields._current.fields.key =
           SStack_40.fields._current.fields.key._0_4_;
      *(undefined4 *)
       ((longlong)&(pCStackX_8->fields)._enumerator_5__2.fields._current.fields.key + 4) =
           SStack_40.fields._current.fields.key._4_4_;
      *(undefined4 *)&(pCStackX_8->fields)._enumerator_5__2.fields._current.fields.value =
           SStack_40.fields._current.fields.value._0_4_;
      *(undefined4 *)
       ((longlong)&(pCStackX_8->fields)._enumerator_5__2.fields._current.fields.value + 4) =
           SStack_40.fields._current.fields.value._4_4_;
      (pCStackX_8->fields)._enumerator_5__2.fields._getEnumeratorRetType =
           SStack_40.fields._getEnumeratorRetType;
      *(undefined4 *)&(pCStackX_8->fields)._enumerator_5__2.fields.field_0x24 =
           SStack_40.fields._36_4_;
      func_0x00018044ee10(&(pCStackX_8->fields)._enumerator_5__2,0);
      (pCStackX_8->fields).__1__state = -3;
      do {
        do {
          bVar10 = System_Collections_Generic_Dictionary_Enumerator<int__object>__MoveNext
                             ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                              &(pCStackX_8->fields)._enumerator_5__2,
                              _Method_System_Collections_Generic_Dictionary_Enumerator<ECosmetic__CosmeticData>_MoveNext__
                             );
          pCVar9 = pCStackX_8;
          if (!bVar10) {
            if (cRam0000000184bdf263 == '\0') {
              il2cpp_init_metadata(&
                            Method_System_Collections_Generic_Dictionary_Enumerator<ECosmetic__CosmeticData>_Dispose__
                           );
              cRam0000000184bdf263 = '\x01';
            }
            (pCVar9->fields).__1__state = -1;
            BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                      ((System_Configuration_ConfigurationCollectionAttribute_o *)
                       &(pCVar9->fields)._enumerator_5__2,
                       _Method_System_Collections_Generic_Dictionary_Enumerator<ECosmetic__CosmeticData>_Dispose__
                       ,method_00);
            (pCStackX_8->fields)._enumerator_5__2.fields._dictionary =
                 (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
            (pCStackX_8->fields)._enumerator_5__2.fields._version = 0;
            (pCStackX_8->fields)._enumerator_5__2.fields._index = 0;
            (pCStackX_8->fields)._enumerator_5__2.fields._current.fields.key = (Il2CppObject *)0x0;
            (pCStackX_8->fields)._enumerator_5__2.fields._current.fields.value = (Il2CppObject *)0x0
            ;
            *(undefined8 *)&(pCStackX_8->fields)._enumerator_5__2.fields._getEnumeratorRetType = 0;
            return false;
          }
          iVar12 = *(int *)&(pCStackX_8->fields)._enumerator_5__2.fields._current.fields.key;
          (pCStackX_8->fields)._cosmetic_5__3 = iVar12;
        } while (iVar12 == 0);
        (pCStackX_8->fields)._entry_5__4 =
             (Cosmetics_CosmeticData_o *)
             (pCStackX_8->fields)._enumerator_5__2.fields._current.fields.value;
        func_0x00018044ee10(&(pCStackX_8->fields)._entry_5__4);
        pCVar7 = (pCStackX_8->fields)._entry_5__4;
        if (pCVar7 == (Cosmetics_CosmeticData_o *)0x0) goto code_r0x00018080a6f2;
        if ((pCVar7->fields)._isHiddenInCurrentBuild == false) {
          method_00 = (MethodInfo *)(pCVar7->fields)._linkedEvolutions;
          if (method_00 == (MethodInfo *)0x0) goto code_r0x00018080a6ed;
          iVar12 = FUN_180003600(0,
                                 System_Collections_Generic_IReadOnlyCollection<CosmeticDataLinkedEvolution>_TypeInfo
                                );
          if (0 < iVar12) {
            (pCStackX_8->fields)._i_5__5 = 0;
            while( true ) {
              pCVar7 = (pCStackX_8->fields)._entry_5__4;
              if (pCVar7 == (Cosmetics_CosmeticData_o *)0x0) goto code_r0x00018080a6fc;
              method_00 = (MethodInfo *)(pCVar7->fields)._linkedEvolutions;
              if (method_00 == (MethodInfo *)0x0) goto code_r0x00018080a6f7;
              uVar3 = (pCStackX_8->fields)._i_5__5;
              unaff_RBX = (Cosmetics_CosmeticData_o *)(ulonglong)uVar3;
              iVar12 = FUN_180003600(0,
                                     System_Collections_Generic_IReadOnlyCollection<CosmeticDataLinkedEvolution>_TypeInfo
                                    );
              if (iVar12 <= (int)uVar3) break;
              unaff_RBX = (pCStackX_8->fields)._entry_5__4;
              if (unaff_RBX == (Cosmetics_CosmeticData_o *)0x0) goto code_r0x00018080a6e8;
              unaff_RBX = (Cosmetics_CosmeticData_o *)(unaff_RBX->fields)._linkedEvolutions;
              if (unaff_RBX == (Cosmetics_CosmeticData_o *)0x0) goto code_r0x00018080a6e3;
              uVar3 = (pCStackX_8->fields)._i_5__5;
              pCVar5 = unaff_RBX->klass;
              uVar2._0_1_ = (pCVar5->_2).rank;
              uVar2._1_1_ = (pCVar5->_2).minimumAlignment;
              if (uVar2 != 0) {
                pIVar6 = (pCVar5->_1).interfaceOffsets;
                uVar16 = 0;
                do {
                  if (pIVar6[uVar16].interfaceType ==
                      (Il2CppClass *)
                      System_Collections_Generic_IReadOnlyList<CosmeticDataLinkedEvolution>_TypeInfo
                     ) {
                    ppIVar13 = &(&(pCVar5->vtable)._0_Equals)[pIVar6[uVar16].offset].methodPtr;
                    goto code_r0x00018080a4d7;
                  }
                  uVar15 = (short)uVar16 + 1;
                  uVar16 = (ulonglong)uVar15;
                } while (uVar15 < uVar2);
              }
              ppIVar13 = (Il2CppMethodPointer *)
                         FUN_18044cf50(unaff_RBX,
                                       System_Collections_Generic_IReadOnlyList<CosmeticDataLinkedEvolution>_TypeInfo
                                       ,0);
code_r0x00018080a4d7:
              lVar14 = (**ppIVar13)(unaff_RBX,(ulonglong)uVar3,(MethodInfo *)ppIVar13[1]);
              if (lVar14 == 0) goto code_r0x00018080a6de;
              if (*(int32_t *)(lVar14 + 0x10) != 0) {
                SStackX_20.key = 0;
                SStackX_20.value = 0;
                DebugHelpers_ForcedEvolutionPickerData___ctor
                          ((UnityEngine_TerrainUtils_TerrainTileCoord_o)&SStackX_20,
                           (pCStackX_8->fields)._cosmetic_5__3,*(int32_t *)(lVar14 + 0x10),
                           _Method_System_Collections_Generic_KeyValuePair<ECosmetic__EEvolutionAbilityId>__ctor__
                          );
                (pCStackX_8->fields).__2__current.fields = SStackX_20;
                (pCStackX_8->fields).__1__state = 1;
                return true;
              }
code_r0x00018080a410:
              piVar1 = &(pCStackX_8->fields)._i_5__5;
              *piVar1 = *piVar1 + 1;
            }
          }
        }
        (pCStackX_8->fields)._entry_5__4 = (Cosmetics_CosmeticData_o *)0x0;
        func_0x00018044ee10(&(pCStackX_8->fields)._entry_5__4,0);
      } while( true );
    }
    FUN_18044fdc0();
  }
  FUN_18044fdc0();
code_r0x00018080a6de:
  FUN_18044fdc0();
code_r0x00018080a6e3:
  FUN_18044fdc0();
code_r0x00018080a6e8:
  FUN_18044fdc0();
code_r0x00018080a6ed:
  FUN_18044fdc0();
code_r0x00018080a6f2:
  FUN_18044fdc0();
code_r0x00018080a6f7:
  FUN_18044fdc0();
code_r0x00018080a6fc:
  FUN_18044fdc0();
  func_0x0001807eeeb0(&ppCStack_48);
  FUN_18044bb50(unaff_RBX);
  pcVar8 = (code *)swi(3);
  uVar11 = (*pcVar8)();
  return (bool)uVar11;
}


// RVA 0x80a840


void Cosmetics_CosmeticDataMappings_<GetAvailableCosmetics>d__3__<>m__Finally1
               (Cosmetics_CosmeticDataMappings__GetAvailableCosmetics_d__3_o *__this,
               MethodInfo *method)

{
  if (cRam0000000184bdf263 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<ECosmetic__CosmeticData>_Dispose__
                 );
    cRam0000000184bdf263 = '\x01';
  }
  this->__1__state = -1;
  return;
}


// RVA 0x698c50


UnityEngine_Splines_DataPoint_T__o *
AOverridableValue<int2>__get_Value
          (UnityEngine_Splines_DataPoint_T__o *__return_storage_ptr__,
          UnityEngine_Splines_SplineData__GetEnumerator_d__46_T__o *__this,MethodInfo_698C50 *method
          )

{
  return *(UnityEngine_Splines_DataPoint_T__o **)&__return_storage_ptr__[1].fields.field_0x4;
}


// RVA 0x80a720


void Cosmetics_CosmeticDataMappings_<GetAvailableCosmetics>d__3__System_Collections_IEnumerator_Reset
               (Cosmetics_CosmeticDataMappings__GetAvailableCosmetics_d__3_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_Cosmetics_CosmeticDataMappings_<GetAvailableCosmetics>d__3_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x80a760


Il2CppObject *
Cosmetics_CosmeticDataMappings_<GetAvailableCosmetics>d__3__System_Collections_IEnumerator_get_Current
          (Cosmetics_CosmeticDataMappings__GetAvailableCosmetics_d__3_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  System_Collections_Generic_KeyValuePair_ECosmetic__EEvolutionAbilityId__Fields aSStackX_8 [4];
  
  if (cRam0000000184bdf264 == '\0') {
    il2cpp_init_metadata(&System_Collections_Generic_KeyValuePair<ECosmetic__EEvolutionAbilityId>_TypeInfo)
    ;
    cRam0000000184bdf264 = '\x01';
  }
  aSStackX_8[0] = this->__2__current.fields;
  pIVar1 = (Il2CppObject *)
           func_0x00018044ede0(System_Collections_Generic_KeyValuePair<ECosmetic__EEvolutionAbilityId>_TypeInfo
                               ,aSStackX_8);
  return pIVar1;
}


