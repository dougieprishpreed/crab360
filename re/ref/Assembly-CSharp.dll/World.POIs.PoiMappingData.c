// RVA 0x60a0e0


bool World_POIs_PoiMappingData__get_IsValid(World_POIs_PoiMappingData_o *__this,MethodInfo *method)

{
  World_POIs_APointOfInterest_o *pWVar1;
  code *pcVar2;
  undefined1 uVar3;
  
  pWVar1 = this->_prefab;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(UnityEngine_Object_TypeInfo);
  }
  if (pWVar1 != (World_POIs_APointOfInterest_o *)0x0) {
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(UnityEngine_Object_TypeInfo);
    }
    if (pWVar1 == (World_POIs_APointOfInterest_o *)0x0) {
      /*NullRef*/ THROW();
      return (bool)uVar3;
    }
    return (pWVar1->fields).super.super.super.super.super.super.m_CachedPtr != 0;
  }
  return false;
}


// RVA 0x60a130


bool World_POIs_PoiMappingData__get_RequiresBiomeDepthCheck
               (World_POIs_PoiMappingData_o *__this,MethodInfo *method)

{
  undefined1 uVar1;
  
  uVar1 = 1;
  if (this->_requireMinDepth == false) {
    uVar1 = this->_requireMaxDepth;
  }
  return (bool)uVar1;
}


// RVA 0x609ea0


bool World_POIs_PoiMappingData__CanSpawnInTerrainDepth
               (World_POIs_PoiMappingData_o *__this,int32_t terrainDepth,MethodInfo *method)

{
  if (((this->_requireMinDepth == false) || (this->_minDepth <= terrainDepth))
     && ((this->_requireMaxDepth == false || (terrainDepth <= this->_maxDepth)
         ))) {
    return true;
  }
  return false;
}


// RVA 0x609ec0


bool World_POIs_PoiMappingData__CanSpawnInTerrainType
               (World_POIs_PoiMappingData_o *__this,int32_t terrainType,MethodInfo *method)

{
  int32_t iVar1;
  System_Collections_Generic_List_ETerrainType__o *pSVar2;
  System_Collections_Generic_List_RegexCharClass_SingleRange__o *__this_00;
  World_MapGeneration_ETerrainType_array *pWVar3;
  code *pcVar4;
  bool bVar5;
  undefined1 uVar6;
  System_Text_RegularExpressions_RegexCharClass_SingleRange_o item;
  System_Collections_Generic_HashSet_ETerrainType__o *pSVar7;
  int index;
  uint uVar8;
  ulonglong uVar9;
  
  if (this->__supportedTerrainsHashSet ==
      (System_Collections_Generic_HashSet_ETerrainType__o *)0x0) {
    if ((this->_supportedTerrainsToSpawnIn ==
         (System_Collections_Generic_List_ETerrainType__o *)0x0) ||
       (pSVar2 = this->_supportedTerrainsToSpawnIn, (pSVar2->fields)._size == 0)) {
      if (*(int *)&(World_MapGeneration_ETerrainTypeExt_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(World_MapGeneration_ETerrainTypeExt_TypeInfo);
      }
      pWVar3 = World_MapGeneration_ETerrainTypeExt_TypeInfo->static_fields->PossibleTerrainTypes;
      if (pWVar3 == (World_MapGeneration_ETerrainType_array *)0x0) goto code_r0x00018060a0b8;
      iVar1 = (int32_t)pWVar3->max_length;
      pSVar7 = (System_Collections_Generic_HashSet_ETerrainType__o *)
               func_0x00018044fd60(System_Collections_Generic_HashSet<ETerrainType>_TypeInfo);
      System_Collections_Generic_HashSet<Int32Enum>___ctor
                ((System_Collections_Generic_HashSet_T__o *)pSVar7,iVar1,
                 _Method_System_Collections_Generic_HashSet<ETerrainType>__ctor__);
      this->__supportedTerrainsHashSet = pSVar7;
      func_0x00018044ee10(&this->__supportedTerrainsHashSet,pSVar7);
      uVar9 = 0;
      if (0 < iVar1) {
        do {
          if ((uint)pWVar3->max_length <= (uint)uVar9) {
            /*IndexOutOfRange*/ THROW();
            return (bool)uVar6;
          }
          pSVar7 = this->__supportedTerrainsHashSet;
          if (pSVar7 == (System_Collections_Generic_HashSet_ETerrainType__o *)0x0)
          goto code_r0x00018060a0b8;
          System_Collections_Generic_HashSet<Int32Enum>__System_Collections_Generic_ICollection<T>_Add
                    ((System_Collections_Generic_HashSet_T__o *)pSVar7,pWVar3->m_Items[uVar9],
                     _Method_System_Collections_Generic_HashSet<ETerrainType>_Add__);
          uVar8 = (uint)uVar9 + 1;
          uVar9 = (ulonglong)uVar8;
        } while ((int)uVar8 < iVar1);
      }
    }
    else {
      iVar1 = (pSVar2->fields)._size;
      pSVar7 = (System_Collections_Generic_HashSet_ETerrainType__o *)
               func_0x00018044fd60(System_Collections_Generic_HashSet<ETerrainType>_TypeInfo);
      System_Collections_Generic_HashSet<Int32Enum>___ctor
                ((System_Collections_Generic_HashSet_T__o *)pSVar7,iVar1,
                 _Method_System_Collections_Generic_HashSet<ETerrainType>__ctor__);
      this->__supportedTerrainsHashSet = pSVar7;
      func_0x00018044ee10(&this->__supportedTerrainsHashSet,pSVar7);
      index = 0;
      if (0 < iVar1) {
        do {
          __this_00 = (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)
                      this->_supportedTerrainsToSpawnIn;
          if (__this_00 == (System_Collections_Generic_List_RegexCharClass_SingleRange__o *)0x0)
          goto code_r0x00018060a0b8;
          item = System_Collections_Generic_List<Color32>__get_Item
                           (__this_00,index,
                            _Method_System_Collections_Generic_List<ETerrainType>_get_Item__);
          pSVar7 = this->__supportedTerrainsHashSet;
          if (pSVar7 == (System_Collections_Generic_HashSet_ETerrainType__o *)0x0)
          goto code_r0x00018060a0b8;
          System_Collections_Generic_HashSet<Int32Enum>__System_Collections_Generic_ICollection<T>_Add
                    ((System_Collections_Generic_HashSet_T__o *)pSVar7,(int32_t)item.fields,
                     _Method_System_Collections_Generic_HashSet<ETerrainType>_Add__);
          index = index + 1;
        } while (index < iVar1);
      }
    }
  }
  if (terrainType == 0) {
    bVar5 = false;
  }
  else {
    pSVar7 = this->__supportedTerrainsHashSet;
    if (pSVar7 == (System_Collections_Generic_HashSet_ETerrainType__o *)0x0) {
code_r0x00018060a0b8:
      /*NullRef*/ THROW();
      return (bool)uVar6;
    }
    bVar5 = System_Collections_Generic_HashSet<int>__Contains
                      ((System_Collections_Generic_HashSet_T__o *)pSVar7,terrainType,
                       _Method_System_Collections_Generic_HashSet<ETerrainType>_Contains__);
  }
  return bVar5;
}


// RVA 0x60a0d0


void World_POIs_PoiMappingData___ctor(World_POIs_PoiMappingData_o *__this,MethodInfo *method)

{
  this->_maxDepth = 10;
  return;
}


