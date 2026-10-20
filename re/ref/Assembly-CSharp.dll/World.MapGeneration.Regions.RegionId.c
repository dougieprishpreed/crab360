// RVA 0x64bde0


int32_t World_MapGeneration_Regions_RegionId__NumRegionsToRegionCellId
                  (World_MapGeneration_Regions_RegionId_o __this,
                  World_MapGeneration_Regions_RegionId_o other,bool countBothAxisSummed,
                  MethodInfo *method)

{
  int iVar1;
  int iVar2;
  int iStackX_14;
  
  iVar2 = *(int *)__this.fields;
  iStackX_14 = other.fields.Y;
  iVar2 = other.fields.X - iVar2;
  iVar1 = -iVar2;
  if (0 < iVar2) {
    iVar1 = iVar2;
  }
  iStackX_14 = iStackX_14 - *(int *)((longlong)__this.fields + 4);
  iVar2 = -iStackX_14;
  if (0 < iStackX_14) {
    iVar2 = iStackX_14;
  }
  if (countBothAxisSummed) {
    return iVar2 + iVar1;
  }
  if (iVar1 < iVar2) {
    iVar2 = iVar1;
  }
  return iVar2;
}


// RVA 0x64bd60


int32_t World_MapGeneration_Regions_RegionId__GetRingLayerDistanceToRegion
                  (World_MapGeneration_Regions_RegionId_o __this,
                  World_MapGeneration_Regions_RegionId_o otherRegion,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  int iStackX_14;
  
  iVar2 = *(int *)__this.fields;
  iVar2 = iVar2 - otherRegion.fields.X;
  iVar1 = -iVar2;
  if (0 < iVar2) {
    iVar1 = iVar2;
  }
  iStackX_14 = otherRegion.fields.Y;
  iStackX_14 = *(int *)((longlong)__this.fields + 4) - iStackX_14;
  iVar2 = -iStackX_14;
  if (0 < iStackX_14) {
    iVar2 = iStackX_14;
  }
  if (iVar2 < iVar1) {
    iVar2 = iVar1;
  }
  return iVar2;
}


// RVA 0x64b970


void World_MapGeneration_Regions_RegionId__FetchRegionsCoveringRingAroundRegion
               (World_MapGeneration_Regions_RegionId_o __this,
               System_Collections_Generic_List_RegionId__o *regions,int32_t ringLayer,
               System_Collections_Generic_HashSet_RegionId__o *allKnownRegionIds,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  World_MapGeneration_Regions_RegionId_array *pWVar5;
  World_MapGeneration_Regions_RegionId_Fields item;
  code *pcVar6;
  World_MapGeneration_Regions_RegionId_o item_00;
  World_MapGeneration_Regions_RegionId_o WVar7;
  World_MapGeneration_Regions_RegionId_o item_01;
  World_MapGeneration_Regions_RegionId_o WVar8;
  longlong lVar9;
  World_MapGeneration_Regions_RegionId_o item_02;
  World_MapGeneration_Regions_RegionId_o item_03;
  int iVar10;
  int iVar11;
  World_MapGeneration_Regions_RegionId_Fields WStack_48;
  World_MapGeneration_Regions_RegionId_Fields WStack_40;
  
  lVar9 = _Method_System_Collections_Generic_List<RegionId>_Add__;
  if (regions != (System_Collections_Generic_List_RegionId__o *)0x0) {
    if (ringLayer == 0) {
                          item = *__this.fields;
      piVar1 = &(regions->fields)._version;
      *piVar1 = *piVar1 + 1;
      pWVar5 = (regions->fields)._items;
      if (pWVar5 != (World_MapGeneration_Regions_RegionId_array *)0x0) {
        uVar4 = (regions->fields)._size;
        if (uVar4 < (uint)pWVar5->max_length) {
          (regions->fields)._size = uVar4 + 1;
          if ((uint)pWVar5->max_length <= uVar4) {
code_r0x00018064bcde:
            /*IndexOutOfRange*/ THROW();
            return;
          }
          pWVar5->m_Items[(int)uVar4].fields = item;
        }
        else {
          System_Collections_Generic_List<KeyValuePair<Int32Enum__float>>__AddWithResize
                    (regions,(World_MapGeneration_Regions_RegionId_o)item,
                     *(MethodInfo_DE5F80 **)
                      (*(longlong *)(*(longlong *)(lVar9 + 0x20) + 0xc0) + 0x70));
        }
        if (allKnownRegionIds != (System_Collections_Generic_HashSet_RegionId__o *)0x0) {
                              System_Collections_Generic_HashSet<RegionId>__System_Collections_Generic_ICollection<T>_Add
                    (allKnownRegionIds,(World_MapGeneration_Regions_RegionId_o)*__this.fields,
                     _Method_System_Collections_Generic_HashSet<RegionId>_Add__);
          return;
        }
      }
    }
    else {
      ContainerExtensions__EnsureCapacity<KeyValuePair<Int32Enum__float>>
                ((System_Collections_Generic_List_T__o *)regions,
                 (regions->fields)._size + ringLayer * 8,
                 _Method_ContainerExtensions_EnsureCapacity<RegionId>__);
      iVar2 = *(int *)__this.fields;
      iVar3 = *(int *)__this.fields;
      WStack_48.Y = *(int *)((longlong)__this.fields + 4) - ringLayer;
      iVar11 = *(int *)((longlong)__this.fields + 4) + ringLayer;
      lVar9 = _Method_System_Collections_Generic_List<RegionId>_Add__;
      for (iVar10 = iVar2 - ringLayer; iVar10 <= iVar3 + ringLayer; iVar10 = iVar10 + 1) {
        piVar1 = &(regions->fields)._version;
        _Method_System_Collections_Generic_List<RegionId>_Add__ = lVar9;
        *piVar1 = *piVar1 + 1;
        pWVar5 = (regions->fields)._items;
        if (pWVar5 == (World_MapGeneration_Regions_RegionId_array *)0x0) goto code_r0x00018064bcd8;
        uVar4 = (regions->fields)._size;
        if (uVar4 < (uint)pWVar5->max_length) {
          (regions->fields)._size = uVar4 + 1;
          if ((uint)pWVar5->max_length <= uVar4) goto code_r0x00018064bcde;
          WVar7.fields.Y = iVar11;
          WVar7.fields.X = iVar10;
          pWVar5->m_Items[(int)uVar4].fields = WVar7.fields;
        }
        else {
          item_00.fields.Y = iVar11;
          item_00.fields.X = iVar10;
          System_Collections_Generic_List<KeyValuePair<Int32Enum__float>>__AddWithResize
                    (regions,item_00,
                     *(MethodInfo_DE5F80 **)
                      (*(longlong *)(*(longlong *)(lVar9 + 0x20) + 0xc0) + 0x70));
        }
        item_02.fields.Y = iVar11;
        item_02.fields.X = iVar10;
        if (allKnownRegionIds == (System_Collections_Generic_HashSet_RegionId__o *)0x0)
        goto code_r0x00018064bcd8;
        System_Collections_Generic_HashSet<RegionId>__System_Collections_Generic_ICollection<T>_Add
                  (allKnownRegionIds,item_02,
                   _Method_System_Collections_Generic_HashSet<RegionId>_Add__);
        lVar9 = _Method_System_Collections_Generic_List<RegionId>_Add__;
        piVar1 = &(regions->fields)._version;
        *piVar1 = *piVar1 + 1;
        pWVar5 = (regions->fields)._items;
        if (pWVar5 == (World_MapGeneration_Regions_RegionId_array *)0x0) goto code_r0x00018064bcd8;
        uVar4 = (regions->fields)._size;
        if (uVar4 < (uint)pWVar5->max_length) {
          (regions->fields)._size = uVar4 + 1;
          if ((uint)pWVar5->max_length <= uVar4) goto code_r0x00018064bcde;
          WVar8.fields.Y = WStack_48.Y;
          WVar8.fields.X = iVar10;
          pWVar5->m_Items[(int)uVar4].fields = WVar8.fields;
        }
        else {
          item_01.fields.Y = WStack_48.Y;
          item_01.fields.X = iVar10;
          System_Collections_Generic_List<KeyValuePair<Int32Enum__float>>__AddWithResize
                    (regions,item_01,
                     *(MethodInfo_DE5F80 **)
                      (*(longlong *)(*(longlong *)(lVar9 + 0x20) + 0xc0) + 0x70));
        }
        item_03.fields.Y = WStack_48.Y;
        item_03.fields.X = iVar10;
        System_Collections_Generic_HashSet<RegionId>__System_Collections_Generic_ICollection<T>_Add
                  (allKnownRegionIds,item_03,
                   _Method_System_Collections_Generic_HashSet<RegionId>_Add__);
        lVar9 = _Method_System_Collections_Generic_List<RegionId>_Add__;
      }
      while( true ) {
        WStack_48.Y = WStack_48.Y + 1;
        if (iVar11 + -1 < WStack_48.Y) {
          _Method_System_Collections_Generic_List<RegionId>_Add__ = lVar9;
          return;
        }
        piVar1 = &(regions->fields)._version;
        _Method_System_Collections_Generic_List<RegionId>_Add__ = lVar9;
        *piVar1 = *piVar1 + 1;
        pWVar5 = (regions->fields)._items;
        WStack_48.X = iVar2 - ringLayer;
        if (pWVar5 == (World_MapGeneration_Regions_RegionId_array *)0x0) break;
        uVar4 = (regions->fields)._size;
        if (uVar4 < (uint)pWVar5->max_length) {
          (regions->fields)._size = uVar4 + 1;
          if ((uint)pWVar5->max_length <= uVar4) goto code_r0x00018064bcde;
          pWVar5->m_Items[(int)uVar4].fields = WStack_48;
        }
        else {
          System_Collections_Generic_List<KeyValuePair<Int32Enum__float>>__AddWithResize
                    (regions,(World_MapGeneration_Regions_RegionId_o)WStack_48,
                     *(MethodInfo_DE5F80 **)
                      (*(longlong *)(*(longlong *)(lVar9 + 0x20) + 0xc0) + 0x70));
        }
        if (allKnownRegionIds == (System_Collections_Generic_HashSet_RegionId__o *)0x0) break;
        System_Collections_Generic_HashSet<RegionId>__System_Collections_Generic_ICollection<T>_Add
                  (allKnownRegionIds,(World_MapGeneration_Regions_RegionId_o)WStack_48,
                   _Method_System_Collections_Generic_HashSet<RegionId>_Add__);
        lVar9 = _Method_System_Collections_Generic_List<RegionId>_Add__;
        piVar1 = &(regions->fields)._version;
        *piVar1 = *piVar1 + 1;
        pWVar5 = (regions->fields)._items;
        WStack_40.Y = WStack_48.Y;
        WStack_40.X = iVar3 + ringLayer;
        if (pWVar5 == (World_MapGeneration_Regions_RegionId_array *)0x0) break;
        uVar4 = (regions->fields)._size;
        if (uVar4 < (uint)pWVar5->max_length) {
          (regions->fields)._size = uVar4 + 1;
          if ((uint)pWVar5->max_length <= uVar4) goto code_r0x00018064bcde;
          pWVar5->m_Items[(int)uVar4].fields = WStack_40;
        }
        else {
          System_Collections_Generic_List<KeyValuePair<Int32Enum__float>>__AddWithResize
                    (regions,(World_MapGeneration_Regions_RegionId_o)WStack_40,
                     *(MethodInfo_DE5F80 **)
                      (*(longlong *)(*(longlong *)(lVar9 + 0x20) + 0xc0) + 0x70));
        }
        System_Collections_Generic_HashSet<RegionId>__System_Collections_Generic_ICollection<T>_Add
                  (allKnownRegionIds,(World_MapGeneration_Regions_RegionId_o)WStack_40,
                   _Method_System_Collections_Generic_HashSet<RegionId>_Add__);
        lVar9 = _Method_System_Collections_Generic_List<RegionId>_Add__;
      }
    }
  }
code_r0x00018064bcd8:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x64b8e0


bool World_MapGeneration_Regions_RegionId__Equals
               (World_MapGeneration_Regions_RegionId_o __this,Il2CppObject *other,MethodInfo *method
               )

{
  code *pcVar1;
  undefined1 uVar2;
  Il2CppObject *pIVar3;
  undefined8 *puVar4;
  
  if (other != (Il2CppObject *)0x0) {
    pIVar3 = (Il2CppObject *)0x0;
    if (other->klass == (Il2CppClass *)World_MapGeneration_Regions_RegionId_TypeInfo) {
      pIVar3 = other;
    }
    if (pIVar3 != (Il2CppObject *)0x0) {
      if ((other->klass->_1).element_class !=
          (World_MapGeneration_Regions_RegionId_TypeInfo->_1).element_class) {
        FUN_18044ee50(other);
        pcVar1 = (code *)swi(3);
        uVar2 = (*pcVar1)();
        return (bool)uVar2;
      }
      puVar4 = (undefined8 *)func_0x00018044eff0();
      if (*(int *)__this.fields == (int)*puVar4) {
        return *(int *)((longlong)__this.fields + 4) == (int)((ulonglong)*puVar4 >> 0x20);
      }
    }
  }
  return false;
}


// RVA 0x64bcf0


int32_t World_MapGeneration_Regions_RegionId__GetHashCode
                  (World_MapGeneration_Regions_RegionId_o __this,MethodInfo *method)

{
  longlong lVar1;
  int32_t iVar2;
  int32_t iVar3;
  uint32_t uVar4;
  uint uVar5;
  int32_t iStackX_10;
  
  iVar2 = *(int32_t *)((longlong)__this.fields + 4);
  lVar1 = _Method_System_HashCode_Combine<int__int>__;
  iStackX_10 = iVar2;
  if (*(longlong *)(_Method_System_HashCode_Combine<int__int>__ + 0x38) == 0) {
    il2cpp_init_metadata(&System_HashCode_TypeInfo);
    if (*(longlong *)(lVar1 + 0x38) == 0) {
      FUN_18044d6b0(lVar1);
    }
  }
  iVar2 = System_Int32__GetHashCode
                    ((UnityEngine_Accessibility_AccessibilityNotificationContext_o *)
                     &stack0x00000008,*(MethodInfo **)(*(longlong *)(lVar1 + 0x38) + 8));
  iVar3 = System_Int32__GetHashCode
                    ((UnityEngine_Accessibility_AccessibilityNotificationContext_o *)&iStackX_10,
                     *(MethodInfo **)(*(longlong *)(lVar1 + 0x38) + 0x18));
  uVar4 = System_HashCode__MixEmptyState();
  uVar5 = uVar4 + 8 + iVar2 * -0x3d4d51c3;
  if (*(int *)&(System_HashCode_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(System_HashCode_TypeInfo);
  }
  uVar5 = (uVar5 >> 0xf | uVar5 * 0x20000) * 0x27d4eb2f + iVar3 * -0x3d4d51c3;
  uVar5 = (uVar5 >> 0xf | uVar5 * 0x20000) * 0x27d4eb2f;
  uVar5 = (uVar5 >> 0xf ^ uVar5) * -0x7a143589;
  uVar5 = (uVar5 >> 0xd ^ uVar5) * -0x3d4d51c3;
  return uVar5 >> 0x10 ^ uVar5;
}


// RVA 0x64c040


System_String_o *
World_MapGeneration_Regions_RegionId__ToString
          (World_MapGeneration_Regions_RegionId_o __this,MethodInfo *method)

{
  code *pcVar1;
  System_Globalization_CultureInfo_o *pSVar2;
  System_IFormatProvider_o *provider;
  System_String_array *values;
  System_String_o *pSVar3;
  undefined4 auStackX_18 [2];
  
  auStackX_18[0] = 0;
  pSVar2 = System_Globalization_CultureInfo__get_InvariantCulture();
  if (pSVar2 != (System_Globalization_CultureInfo_o *)0x0) {
    provider = (System_IFormatProvider_o *)
               (*(pSVar2->klass->vtable)._15_get_NumberFormat.methodPtr)
                         (pSVar2,(pSVar2->klass->vtable)._15_get_NumberFormat.method);
    values = (System_String_array *)func_0x00018044ee90(string___TypeInfo,5);
    if (values != (System_String_array *)0x0) {
      if ((int)values->max_length != 0) {
        values->m_Items[0] = _Str__;
        func_0x00018044ee10(values->m_Items);
        auStackX_18[0] = *(undefined4 *)__this.fields;
        pSVar3 = System_Int32__ToString
                           ((int32_t)auStackX_18,(System_String_o *)0x0,provider);
        if (1 < (uint)values->max_length) {
          values->m_Items[1] = pSVar3;
          func_0x00018044ee10(values->m_Items + 1,pSVar3);
          if (2 < (uint)values->max_length) {
            values->m_Items[2] = _Str___;
            func_0x00018044ee10(values->m_Items + 2);
            auStackX_18[0] = *(undefined4 *)((longlong)__this.fields + 4);
            pSVar3 = System_Int32__ToString
                               ((int32_t)auStackX_18,(System_String_o *)0x0,provider);
            if (3 < (uint)values->max_length) {
              values->m_Items[3] = pSVar3;
              func_0x00018044ee10(values->m_Items + 3,pSVar3);
              if (4 < (uint)values->max_length) {
                values->m_Items[4] = _Str__;
                func_0x00018044ee10(values->m_Items + 4);
                pSVar3 = System_String__Concat(values);
                return pSVar3;
              }
            }
          }
        }
      }
      FUN_18044fdb0();
      pcVar1 = (code *)swi(3);
      pSVar3 = (System_String_o *)(*pcVar1)();
      return pSVar3;
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar1)();
  return pSVar3;
}


// RVA 0x64c030


System_String_o *
World_MapGeneration_Regions_RegionId__ToString
          (World_MapGeneration_Regions_RegionId_o __this,System_String_o *format,MethodInfo *method)

{
  code *pcVar1;
  System_Globalization_CultureInfo_o *pSVar2;
  System_IFormatProvider_o *provider;
  System_String_array *values;
  System_String_o *pSVar3;
  undefined4 auStackX_18 [2];
  
  auStackX_18[0] = 0;
  pSVar2 = System_Globalization_CultureInfo__get_InvariantCulture();
  if (pSVar2 != (System_Globalization_CultureInfo_o *)0x0) {
    provider = (System_IFormatProvider_o *)
               (*(pSVar2->klass->vtable)._15_get_NumberFormat.methodPtr)
                         (pSVar2,(pSVar2->klass->vtable)._15_get_NumberFormat.method);
    values = (System_String_array *)func_0x00018044ee90(string___TypeInfo,5);
    if (values != (System_String_array *)0x0) {
      if ((int)values->max_length != 0) {
        values->m_Items[0] = _Str__;
        func_0x00018044ee10(values->m_Items);
        auStackX_18[0] = *(undefined4 *)__this.fields;
        pSVar3 = System_Int32__ToString((int32_t)auStackX_18,format,provider);
        if (1 < (uint)values->max_length) {
          values->m_Items[1] = pSVar3;
          func_0x00018044ee10(values->m_Items + 1,pSVar3);
          if (2 < (uint)values->max_length) {
            values->m_Items[2] = _Str___;
            func_0x00018044ee10(values->m_Items + 2);
            auStackX_18[0] = *(undefined4 *)((longlong)__this.fields + 4);
            pSVar3 = System_Int32__ToString((int32_t)auStackX_18,format,provider);
            if (3 < (uint)values->max_length) {
              values->m_Items[3] = pSVar3;
              func_0x00018044ee10(values->m_Items + 3,pSVar3);
              if (4 < (uint)values->max_length) {
                values->m_Items[4] = _Str__;
                func_0x00018044ee10(values->m_Items + 4);
                pSVar3 = System_String__Concat(values);
                return pSVar3;
              }
            }
          }
        }
      }
      FUN_18044fdb0();
      pcVar1 = (code *)swi(3);
      pSVar3 = (System_String_o *)(*pcVar1)();
      return pSVar3;
    }
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar1)();
  return pSVar3;
}


// RVA 0x64be70


System_String_o *
World_MapGeneration_Regions_RegionId__ToString
          (World_MapGeneration_Regions_RegionId_o __this,System_String_o *format,
          System_IFormatProvider_o *formatProvider,MethodInfo *method)

{
  code *pcVar1;
  System_Globalization_CultureInfo_o *pSVar2;
  System_String_array *values;
  System_String_o *pSVar3;
  undefined4 auStackX_18 [2];
  
  auStackX_18[0] = 0;
  if (formatProvider == (System_IFormatProvider_o *)0x0) {
    pSVar2 = System_Globalization_CultureInfo__get_InvariantCulture();
    if (pSVar2 == (System_Globalization_CultureInfo_o *)0x0) goto code_r0x00018064c01a;
    formatProvider =
         (System_IFormatProvider_o *)
         (*(pSVar2->klass->vtable)._15_get_NumberFormat.methodPtr)
                   (pSVar2,(pSVar2->klass->vtable)._15_get_NumberFormat.method);
  }
  values = (System_String_array *)func_0x00018044ee90(string___TypeInfo,5);
  if (values != (System_String_array *)0x0) {
    if ((int)values->max_length != 0) {
      values->m_Items[0] = _Str__;
      func_0x00018044ee10(values->m_Items);
      auStackX_18[0] = *(undefined4 *)__this.fields;
      pSVar3 = System_Int32__ToString((int32_t)auStackX_18,format,formatProvider);
      if (1 < (uint)values->max_length) {
        values->m_Items[1] = pSVar3;
        func_0x00018044ee10(values->m_Items + 1,pSVar3);
        if (2 < (uint)values->max_length) {
          values->m_Items[2] = _Str___;
          func_0x00018044ee10(values->m_Items + 2);
          auStackX_18[0] = *(undefined4 *)((longlong)__this.fields + 4);
          pSVar3 = System_Int32__ToString
                             ((int32_t)auStackX_18,format,formatProvider);
          if (3 < (uint)values->max_length) {
            values->m_Items[3] = pSVar3;
            func_0x00018044ee10(values->m_Items + 3,pSVar3);
            if (4 < (uint)values->max_length) {
              values->m_Items[4] = _Str__;
              func_0x00018044ee10(values->m_Items + 4);
              pSVar3 = System_String__Concat(values);
              return pSVar3;
            }
          }
        }
      }
    }
    FUN_18044fdb0();
    pcVar1 = (code *)swi(3);
    pSVar3 = (System_String_o *)(*pcVar1)();
    return pSVar3;
  }
code_r0x00018064c01a:
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar1)();
  return pSVar3;
}


