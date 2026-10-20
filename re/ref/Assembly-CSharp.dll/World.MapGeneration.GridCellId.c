// RVA 0x6272d0


World_MapGeneration_Regions_RegionId_o
World_MapGeneration_GridCellId__get_LeftNeighbour
          (World_MapGeneration_Regions_RegionId_o __this,MethodInfo *method)

{
  World_MapGeneration_Regions_RegionId_Fields WVar1;
  
  WVar1.Y = *(int32_t *)((longlong)__this.fields + 4);
  WVar1.X = *(int *)__this.fields + -1;
  return (World_MapGeneration_Regions_RegionId_o)WVar1;
}


// RVA 0x6272f0


World_MapGeneration_Regions_RegionId_o
World_MapGeneration_GridCellId__get_RightNeighbour
          (World_MapGeneration_Regions_RegionId_o __this,MethodInfo *method)

{
  World_MapGeneration_Regions_RegionId_Fields WVar1;
  
  WVar1.Y = *(int32_t *)((longlong)__this.fields + 4);
  WVar1.X = *(int *)__this.fields + 1;
  return (World_MapGeneration_Regions_RegionId_o)WVar1;
}


// RVA 0x627290


World_MapGeneration_Regions_RegionId_o
World_MapGeneration_GridCellId__get_AboveNeighbour
          (World_MapGeneration_Regions_RegionId_o __this,MethodInfo *method)

{
  World_MapGeneration_Regions_RegionId_Fields WVar1;
  
  WVar1.Y = *(int *)((longlong)__this.fields + 4) + 1;
  WVar1.X = *(int32_t *)__this.fields;
  return (World_MapGeneration_Regions_RegionId_o)WVar1;
}


// RVA 0x6272b0


World_MapGeneration_Regions_RegionId_o
World_MapGeneration_GridCellId__get_BelowNeighbour
          (World_MapGeneration_Regions_RegionId_o __this,MethodInfo *method)

{
  World_MapGeneration_Regions_RegionId_Fields WVar1;
  
  WVar1.Y = *(int *)((longlong)__this.fields + 4) + -1;
  WVar1.X = *(int32_t *)__this.fields;
  return (World_MapGeneration_Regions_RegionId_o)WVar1;
}


// RVA 0x627280


void World_MapGeneration_GridCellId___ctor
               (World_MapGeneration_Regions_RegionId_o __this,UnityEngine_Vector2Int_o vec2,
               MethodInfo *method)

{
  *(int32_t *)__this.fields = vec2.fields.m_X;
  *(int32_t *)((longlong)__this.fields + 4) = vec2.fields.m_Y;
  return;
}


// RVA 0x627080


uint64_t World_MapGeneration_GridCellId__PackToULong
                   (World_MapGeneration_Regions_RegionId_o region,MethodInfo *method)

{
  return (longlong)region.fields << 0x20 | (ulonglong)region.fields >> 0x20;
}


// RVA 0x627070


uint64_t World_MapGeneration_GridCellId__PackToULong(uint32_t uHi,uint32_t uLo,MethodInfo *method)

{
  return CONCAT44(uHi,uLo);
}


// RVA 0x627090


uint64_t World_MapGeneration_GridCellId__PackToULong
                   (World_MapGeneration_GridCellId_o __this,MethodInfo *method)

{
  return CONCAT44(*(undefined4 *)__this.fields,*(undefined4 *)((longlong)__this.fields + 4));
}


// RVA 0x626fe0


int32_t World_MapGeneration_GridCellId__NumCellsToGridCellId
                  (World_MapGeneration_GridCellId_o __this,World_MapGeneration_GridCellId_o other,
                  bool countBothAxisSummed,MethodInfo *method)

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


// RVA 0x627310


World_MapGeneration_GridCellId_o
World_MapGeneration_GridCellId__op_Addition
          (World_MapGeneration_GridCellId_o lhs,UnityEngine_Vector2Int_o rhs,MethodInfo *method)

{
  World_MapGeneration_GridCellId_Fields WVar1;
  
  WVar1.Y = lhs.fields.Y + rhs.fields.m_Y;
  WVar1.X = lhs.fields.X + rhs.fields.m_X;
  return (World_MapGeneration_GridCellId_o)WVar1;
}


// RVA 0x627350


UnityEngine_Vector2Int_o
World_MapGeneration_GridCellId__op_Addition
          (UnityEngine_Vector2Int_o a,UnityEngine_Vector2Int_o b,MethodInfo *method)

{
  UnityEngine_Vector2Int_Fields UVar1;
  
  UVar1.m_Y = b.fields.m_Y + a.fields.m_Y;
  UVar1.m_X = b.fields.m_X + a.fields.m_X;
  return (UnityEngine_Vector2Int_o)UVar1;
}


// RVA 0x627330


Unity_Mathematics_uint2_o
World_MapGeneration_GridCellId__op_Addition
          (Unity_Mathematics_uint2_o lhs,Unity_Mathematics_uint2_o rhs,MethodInfo *method)

{
  Unity_Mathematics_uint2_Fields UVar1;
  
  UVar1.y = rhs.fields.y + lhs.fields.y;
  UVar1.x = rhs.fields.x + lhs.fields.x;
  return (Unity_Mathematics_uint2_o)UVar1;
}


// RVA 0x6273b0


Unity_Mathematics_uint2_o
World_MapGeneration_GridCellId__op_Subtraction
          (Unity_Mathematics_uint2_o lhs,Unity_Mathematics_uint2_o rhs,MethodInfo *method)

{
  Unity_Mathematics_uint2_Fields UVar1;
  
  UVar1.y = lhs.fields.y - rhs.fields.y;
  UVar1.x = lhs.fields.x - rhs.fields.x;
  return (Unity_Mathematics_uint2_o)UVar1;
}


// RVA 0x627370


bool World_MapGeneration_GridCellId__op_Equality
               (System_Drawing_Size_o sz1,System_Drawing_Size_o sz2,MethodInfo *method)

{
  if (sz1.fields.width != sz2.fields.width) {
    return false;
  }
  return sz1.fields.height == sz2.fields.height;
}


// RVA 0x627390


bool World_MapGeneration_GridCellId__op_Inequality
               (World_MapGeneration_Regions_RegionId_o lhs,
               World_MapGeneration_Regions_RegionId_o rhs,MethodInfo *method)

{
  if (lhs.fields.X != rhs.fields.X) {
    return true;
  }
  return lhs.fields.Y != rhs.fields.Y;
}


// RVA 0x626ee0


bool World_MapGeneration_GridCellId__Equals
               (World_MapGeneration_GridCellId_o __this,Il2CppObject *other,MethodInfo *method)

{
  code *pcVar1;
  undefined1 uVar2;
  Il2CppObject *pIVar3;
  undefined8 *puVar4;
  
  if (other != (Il2CppObject *)0x0) {
    pIVar3 = (Il2CppObject *)0x0;
    if (other->klass == (Il2CppClass *)World_MapGeneration_GridCellId_TypeInfo) {
      pIVar3 = other;
    }
    if (pIVar3 != (Il2CppObject *)0x0) {
      if ((other->klass->_1).element_class !=
          (World_MapGeneration_GridCellId_TypeInfo->_1).element_class) {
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


// RVA 0x626ec0


bool World_MapGeneration_GridCellId__Equals
               (UnityEngine_Splines_SplineKnotIndex_o __this,
               UnityEngine_Splines_SplineKnotIndex_o otherIndex,MethodInfo *method)

{
  if (*(int *)__this.fields != otherIndex.fields.Spline) {
    return false;
  }
  return *(int *)((longlong)__this.fields + 4) == otherIndex.fields.Knot;
}


// RVA 0x626f70


int32_t World_MapGeneration_GridCellId__GetHashCode
                  (World_MapGeneration_GridCellId_o __this,MethodInfo *method)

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


// RVA 0x6270a0


System_String_o *
World_MapGeneration_GridCellId__ToString(World_MapGeneration_GridCellId_o __this,MethodInfo *method)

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
        values->m_Items[0] = _Str__c_;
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


// RVA 0x6270b0


System_String_o *
World_MapGeneration_GridCellId__ToString
          (World_MapGeneration_GridCellId_o __this,System_String_o *format,MethodInfo *method)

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
        values->m_Items[0] = _Str__c_;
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


// RVA 0x6270c0


System_String_o *
World_MapGeneration_GridCellId__ToString
          (World_MapGeneration_GridCellId_o __this,System_String_o *format,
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
    if (pSVar2 == (System_Globalization_CultureInfo_o *)0x0) goto code_r0x00018062726a;
    formatProvider =
         (System_IFormatProvider_o *)
         (*(pSVar2->klass->vtable)._15_get_NumberFormat.methodPtr)
                   (pSVar2,(pSVar2->klass->vtable)._15_get_NumberFormat.method);
  }
  values = (System_String_array *)func_0x00018044ee90(string___TypeInfo,5);
  if (values != (System_String_array *)0x0) {
    if ((int)values->max_length != 0) {
      values->m_Items[0] = _Str__c_;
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
code_r0x00018062726a:
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar1)();
  return pSVar3;
}


