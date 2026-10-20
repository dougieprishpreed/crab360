// RVA 0x64a1f0


bool World_MapGeneration_MapElements_MapElementsMappingData__get_IsValid
               (World_MapGeneration_MapElements_MapElementsMappingData_o *__this,MethodInfo *method)

{
  World_MapGeneration_AMapElement_o *pWVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  pWVar1 = this->_prefab;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(UnityEngine_Object_TypeInfo);
  }
  if (pWVar1 != (World_MapGeneration_AMapElement_o *)0x0) {
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(UnityEngine_Object_TypeInfo);
    }
    if (pWVar1 == (World_MapGeneration_AMapElement_o *)0x0) {
      /*NullRef*/ THROW();
      return (bool)uVar3;
    }
    return (pWVar1->fields).super.super.super.super.super.m_CachedPtr != 0;
  }
  return false;
}


// RVA 0x64a0b0


bool World_MapGeneration_MapElements_MapElementsMappingData__CanSpawnInTerrain
               (World_MapGeneration_MapElements_MapElementsMappingData_o *__this,int32_t terrainType
               ,MethodInfo *method)

{
  undefined4 uVar1;
  System_Collections_Generic_IEqualityComparer_T__o *pSVar2;
  System_Int32_array *pSVar3;
  System_Collections_Generic_HashSet_Slot_T__array *pSVar4;
  code *pcVar5;
  longlong lVar6;
  char cVar7;
  undefined1 uVar8;
  uint uVar9;
  System_Collections_Generic_HashSet_ETerrainType__o *pSVar10;
  longlong lVar11;
  undefined8 uVar12;
  System_InvalidOperationException_o *__this_00;
  System_String_o *message;
  uint uVar13;
  World_MapGeneration_ETerrainType_array *range;
  int iVar14;
  
  if (this->__supportedTerrainsHashSet ==
      (System_Collections_Generic_HashSet_ETerrainType__o *)0x0) {
    pSVar10 = (System_Collections_Generic_HashSet_ETerrainType__o *)
              func_0x00018044fd60(System_Collections_Generic_HashSet<ETerrainType>_TypeInfo);
    System_Collections_Generic_HashSet<Int32Enum>___ctor
              ((System_Collections_Generic_HashSet_T__o *)pSVar10,
               _Method_System_Collections_Generic_HashSet<ETerrainType>__ctor__);
    this->__supportedTerrainsHashSet = pSVar10;
    func_0x00018044ee10(&this->__supportedTerrainsHashSet,pSVar10);
    if ((this->_supportedTerrainsToSpawnIn ==
         (System_Collections_Generic_List_ETerrainType__o *)0x0) ||
       (range = (World_MapGeneration_ETerrainType_array *)
                this->_supportedTerrainsToSpawnIn, (int)range->max_length == 0)) {
      pSVar10 = this->__supportedTerrainsHashSet;
      if (*(int *)&(World_MapGeneration_ETerrainTypeExt_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_MapGeneration_ETerrainTypeExt_TypeInfo);
      }
      range = World_MapGeneration_ETerrainTypeExt_TypeInfo->static_fields->PossibleTerrainTypes;
    }
    else {
      pSVar10 = this->__supportedTerrainsHashSet;
    }
    Sirenix_Utilities_LinqExtensions__AddRange<Int32Enum>
              ((System_Collections_Generic_HashSet_T__o *)pSVar10,
               (System_Collections_Generic_IEnumerable_T__o *)range,
               _Method_Sirenix_Utilities_LinqExtensions_AddRange<ETerrainType>__);
  }
  lVar6 = _Method_System_Collections_Generic_HashSet<ETerrainType>_Contains__;
  if (terrainType == 0) {
    return false;
  }
  pSVar10 = this->__supportedTerrainsHashSet;
  if (pSVar10 == (System_Collections_Generic_HashSet_ETerrainType__o *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar8;
  }
  if ((pSVar10->fields)._buckets == (System_Int32_array *)0x0) {
    return false;
  }
  pSVar2 = (pSVar10->fields)._comparer;
  if (pSVar2 != (System_Collections_Generic_IEqualityComparer_T__o *)0x0) {
    lVar11 = *(longlong *)
              (*(longlong *)
                (*(longlong *)
                  (*(longlong *)
                    (*(longlong *)
                      (*(longlong *)
                        (_Method_System_Collections_Generic_HashSet<ETerrainType>_Contains__ + 0x20)
                      + 0xc0) + 0xb0) + 0x20) + 0xc0) + 0x20);
    if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
      lVar11 = FUN_18044d630(lVar11);
    }
    uVar9 = FUN_180004190(1,lVar11,pSVar2,terrainType);
    pSVar3 = (pSVar10->fields)._buckets;
    if (pSVar3 != (System_Int32_array *)0x0) {
      uVar13 = (int)(uVar9 & 0x7fffffff) % (int)pSVar3->max_length;
      if ((uint)pSVar3->max_length <= uVar13) {
LAB_181bf3c91:
        /*IndexOutOfRange*/ THROW();
        return (bool)uVar8;
      }
      uVar13 = pSVar3->m_Items[(int)uVar13] - 1;
      if (-1 < (int)uVar13) {
        pSVar4 = (pSVar10->fields)._slots;
        if (pSVar4 == (System_Collections_Generic_HashSet_Slot_T__array *)0x0) goto LAB_181bf3c4e;
        iVar14 = 0;
        do {
          if ((uint)pSVar4->max_length <= uVar13) goto LAB_181bf3c91;
          if ((&pSVar4->m_Items[0].fields.hashCode)[(ulonglong)uVar13 * 3] == (uVar9 & 0x7fffffff))
          {
            pSVar2 = (pSVar10->fields)._comparer;
            if (pSVar2 == (System_Collections_Generic_IEqualityComparer_T__o *)0x0)
            goto LAB_181bf3c4e;
            uVar1 = *(undefined4 *)
                     ((longlong)&pSVar4->m_Items[0].fields.value + (ulonglong)uVar13 * 0xc);
            lVar11 = *(longlong *)(*(longlong *)(*(longlong *)(lVar6 + 0x20) + 0xc0) + 0x20);
            if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
              lVar11 = FUN_18044d630(lVar11);
            }
            cVar7 = FUN_1800058d0(0,lVar11,pSVar2,uVar1,terrainType);
            if (cVar7 != '\0') {
              return true;
            }
          }
          if ((int)pSVar4->max_length <= iVar14) {
            uVar12 = func_0x00018044faf0(&System_InvalidOperationException_TypeInfo);
            __this_00 = (System_InvalidOperationException_o *)func_0x00018044fd60(uVar12);
            message = (System_String_o *)
                      func_0x00018044faf0(&
                                          Str_Operations_that_change_non_concurrent_collections_must_have_
                                         );
            System_InvalidOperationException___ctor(__this_00,message);
            FUN_18044fd80(__this_00,lVar6);
            pcVar5 = (code *)swi(3);
            uVar8 = (*pcVar5)();
            return (bool)uVar8;
          }
          if ((uint)pSVar4->max_length <= uVar13) goto LAB_181bf3c91;
          iVar14 = iVar14 + 1;
          uVar13 = (&pSVar4->m_Items[0].fields.next)[(ulonglong)uVar13 * 3];
        } while (-1 < (int)uVar13);
      }
      return false;
    }
  }
LAB_181bf3c4e:
  /*NullRef*/ THROW();
  return (bool)uVar8;
}


