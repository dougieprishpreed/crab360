// RVA 0x2021930


bool MoreMountains_Tools_MMAnimatorExtensions__MMHasParameterOfType
               (UnityEngine_Animator_o *self,System_String_o *name,int32_t type,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_MMAnimatorExtensions_CachedAnimParam__bool__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  undefined1 uVar5;
  int32_t iVar6;
  int32_t iVar7;
  UnityEngine_AnimatorControllerParameter_o *__this;
  UnityEngine_Tilemaps_TileBase_o *pUVar8;
  int32_t index;
  bool abStackX_10 [8];
  UnityEngine_Animator_o *pUStack_68;
  System_String_o *pSStack_60;
  undefined8 uStack_58;
  MoreMountains_Tools_MMAnimatorExtensions_CachedAnimParam_o MStack_48;
  
  if (cRam0000000184be6e43 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<MMAnimatorExtensions_CachedAnimParam__bool>_TryGetValue__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<MMAnimatorExtensions_CachedAnimParam__bool>_set_Item__
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_MMAnimatorExtensions_TypeInfo);
    cRam0000000184be6e43 = '\x01';
  }
  uStack_58 = 0;
  abStackX_10[0] = false;
  pUStack_68 = (UnityEngine_Animator_o *)0x0;
  pSStack_60 = (System_String_o *)0x0;
  bVar3 = System_String__IsNullOrEmpty(name);
  if (bVar3) {
    return false;
  }
  pUStack_68 = self;
  func_0x00018044ee10(&pUStack_68,self);
  pSStack_60 = name;
  func_0x00018044ee10(&pSStack_60,name);
  uStack_58._0_4_ = type;
  if (*(int *)&(MoreMountains_Tools_MMAnimatorExtensions_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(MoreMountains_Tools_MMAnimatorExtensions_TypeInfo);
  }
  pSVar1 = MoreMountains_Tools_MMAnimatorExtensions_TypeInfo->static_fields->
           _cachedAnimParamMappings;
  if (pSVar1 != (System_Collections_Generic_Dictionary_MMAnimatorExtensions_CachedAnimParam__bool__o
                 *)0x0) {
    MStack_48.fields.Animator = pUStack_68;
    MStack_48.fields.Name = pSStack_60;
    MStack_48.fields.ParameterType = (int32_t)uStack_58;
    MStack_48.fields._20_4_ = uStack_58._4_4_;
    bVar3 = System_Collections_Generic_Dictionary<MMAnimatorExtensions_CachedAnimParam__bool>__TryGetValue
                      (pSVar1,&MStack_48,abStackX_10,
                       _Method_System_Collections_Generic_Dictionary<MMAnimatorExtensions_CachedAnimParam__bool>_TryGetValue__
                      );
    if (bVar3) {
      return abStackX_10[0];
    }
    if (self != (UnityEngine_Animator_o *)0x0) {
      bVar3 = false;
      index = 0;
      iVar6 = UnityEngine_Animator__get_parameterCount(self);
      if (0 < iVar6) {
        do {
          __this = UnityEngine_Animator__GetParameter(self,index);
          if (__this == (UnityEngine_AnimatorControllerParameter_o *)0x0) goto DAT_182021b53;
          iVar7 = UnityEngine_UIElements_ObjectPool<object>__get_maxSize(__this);
          if (iVar7 == type) {
            pUVar8 = UnityEngine_UIElements_DropdownMenu__MenuItems
                               ((UnityEngine_Tilemaps_Tilemap_SyncTile_o *)__this)
            ;
            cVar4 = func_0x000182133030(pUVar8,name);
            if (cVar4 != '\0') {
              bVar3 = true;
              break;
            }
          }
          index = index + 1;
        } while (index < iVar6);
      }
      pSVar1 = MoreMountains_Tools_MMAnimatorExtensions_TypeInfo->static_fields->
               _cachedAnimParamMappings;
      if (pSVar1 != (System_Collections_Generic_Dictionary_MMAnimatorExtensions_CachedAnimParam__bool__o
                     *)0x0) {
        MStack_48.fields.Animator = pUStack_68;
        MStack_48.fields.Name = pSStack_60;
        MStack_48.fields.ParameterType = (int32_t)uStack_58;
        MStack_48.fields._20_4_ = uStack_58._4_4_;
        System_Collections_Generic_Dictionary<MMAnimatorExtensions_CachedAnimParam__bool>__set_Item
                  (pSVar1,&MStack_48,bVar3,
                   _Method_System_Collections_Generic_Dictionary<MMAnimatorExtensions_CachedAnimParam__bool>_set_Item__
                  );
        return bVar3;
      }
    }
  }
DAT_182021b53:
  /*NullRef*/ THROW();
  return (bool)uVar5;
}


// RVA 0x2021870


void MoreMountains_Tools_MMAnimatorExtensions__AddAnimatorParameterIfExists
               (UnityEngine_Animator_o *animator,System_String_o *parameterName,int32_t *parameter,
               int32_t type,System_Collections_Generic_HashSet_int__o *parameterList,
               MethodInfo *method)

{
  int32_t *piVar1;
  undefined4 uVar2;
  System_Collections_Generic_IEqualityComparer_T__o *pSVar3;
  System_Int32_array *pSVar4;
  longlong lVar5;
  code *pcVar6;
  char cVar7;
  bool bVar8;
  uint uVar9;
  int32_t iVar10;
  longlong lVar11;
  undefined8 uVar12;
  System_InvalidOperationException_o *__this;
  System_String_o *message;
  uint uVar13;
  System_Collections_Generic_HashSet_Slot_T__array *pSVar14;
  uint uVar15;
  int iVar16;
  
  bVar8 = System_String__IsNullOrEmpty(parameterName);
  if (bVar8) {
    *parameter = -1;
  }
  else {
    iVar10 = UnityEngine_Animator__StringToHash(parameterName);
    *parameter = iVar10;
    bVar8 = MoreMountains_Tools_MMAnimatorExtensions__MMHasParameterOfType
                      (animator,parameterName,type);
    if (bVar8) {
      if (parameterList == (System_Collections_Generic_HashSet_int__o *)0x0) {
        /*NullRef*/ THROW();
        return;
      }
      iVar10 = *parameter;
      lVar5 = *(longlong *)
               (*(longlong *)
                 (*(longlong *)(_Method_System_Collections_Generic_HashSet<int>_Add__ + 0x20) + 0xc0
                 ) + 0xa8);
      if ((parameterList->fields)._buckets == (System_Int32_array *)0x0) {
        FUN_180200dc0(parameterList,0,
                      *(undefined8 *)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x70));
      }
      pSVar3 = (parameterList->fields)._comparer;
      if (pSVar3 != (System_Collections_Generic_IEqualityComparer_T__o *)0x0) {
        lVar11 = *(longlong *)
                  (*(longlong *)
                    (*(longlong *)
                      (*(longlong *)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0xb0) +
                      0x20) + 0xc0) + 0x20);
        if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
          lVar11 = FUN_18044d630(lVar11);
        }
        uVar9 = FUN_180004190(1,lVar11,pSVar3,iVar10);
        pSVar4 = (parameterList->fields)._buckets;
        if (pSVar4 != (System_Int32_array *)0x0) {
          uVar9 = uVar9 & 0x7fffffff;
          uVar13 = (int)uVar9 % (int)pSVar4->max_length;
          if (uVar13 < (uint)pSVar4->max_length) {
            uVar15 = pSVar4->m_Items[(int)uVar13] - 1;
            pSVar14 = (parameterList->fields)._slots;
            if (-1 < (int)uVar15) {
              if (pSVar14 == (System_Collections_Generic_HashSet_Slot_T__array *)0x0)
              goto LAB_181bef002;
              iVar16 = 0;
              do {
                if ((uint)pSVar14->max_length <= uVar15) goto LAB_181beeffc;
                if ((&pSVar14->m_Items[0].fields.hashCode)[(ulonglong)uVar15 * 3] == uVar9) {
                  pSVar3 = (parameterList->fields)._comparer;
                  if (pSVar3 == (System_Collections_Generic_IEqualityComparer_T__o *)0x0)
                  goto LAB_181bef002;
                  uVar2 = *(undefined4 *)
                           ((longlong)&pSVar14->m_Items[0].fields.value + (ulonglong)uVar15 * 0xc);
                  lVar11 = *(longlong *)(*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x20);
                  if ((*(byte *)(lVar11 + 0x135) & 1) == 0) {
                    lVar11 = FUN_18044d630(lVar11);
                  }
                  cVar7 = FUN_1800058d0(0,lVar11,pSVar3,uVar2,iVar10);
                  if (cVar7 != '\0') {
                    return;
                  }
                }
                if ((int)pSVar14->max_length <= iVar16) {
                  uVar12 = func_0x00018044faf0(&System_InvalidOperationException_TypeInfo);
                  __this = (System_InvalidOperationException_o *)func_0x00018044fd60(uVar12);
                  message = (System_String_o *)
                            func_0x00018044faf0(&
                                                Str_Operations_that_change_non_concurrent_collections_must_have_
                                               );
                  System_InvalidOperationException___ctor(__this,message);
                  FUN_18044fd80(__this,lVar5);
                  pcVar6 = (code *)swi(3);
                  (*pcVar6)();
                  return;
                }
                if ((uint)pSVar14->max_length <= uVar15) goto LAB_181beeffc;
                iVar16 = iVar16 + 1;
                uVar15 = (&pSVar14->m_Items[0].fields.next)[(ulonglong)uVar15 * 3];
              } while (-1 < (int)uVar15);
            }
            if (pSVar14 == (System_Collections_Generic_HashSet_Slot_T__array *)0x0)
            goto LAB_181bef002;
            if ((parameterList->fields)._freeList < 0) {
              if ((parameterList->fields)._lastIndex == (int)pSVar14->max_length) {
                System_Collections_Generic_HashSet<int>__IncreaseCapacity
                          (parameterList,
                           *(MethodInfo_1BF76E0 **)
                            (*(longlong *)(*(longlong *)(lVar5 + 0x20) + 0xc0) + 0x1a8));
                pSVar4 = (parameterList->fields)._buckets;
                if (pSVar4 == (System_Int32_array *)0x0) goto LAB_181bef002;
                pSVar14 = (parameterList->fields)._slots;
                uVar13 = (int)uVar9 % (int)pSVar4->max_length;
              }
              uVar15 = (parameterList->fields)._lastIndex;
              piVar1 = &(parameterList->fields)._lastIndex;
              *piVar1 = *piVar1 + 1;
              if (pSVar14 == (System_Collections_Generic_HashSet_Slot_T__array *)0x0)
              goto LAB_181bef002;
            }
            else {
              uVar15 = (parameterList->fields)._freeList;
              if ((uint)pSVar14->max_length <= uVar15) goto LAB_181beeffc;
              (parameterList->fields)._freeList =
                   (&pSVar14->m_Items[0].fields.next)[(longlong)(int)uVar15 * 3];
            }
            if ((uVar15 < (uint)pSVar14->max_length) &&
               ((&pSVar14->m_Items[0].fields.hashCode)[(longlong)(int)uVar15 * 3] = uVar9,
               uVar15 < (uint)pSVar14->max_length)) {
              *(int32_t *)
               ((longlong)&pSVar14->m_Items[0].fields.value + (longlong)(int)uVar15 * 0xc) = iVar10;
              pSVar4 = (parameterList->fields)._buckets;
              if (pSVar4 == (System_Int32_array *)0x0) goto LAB_181bef002;
              if ((uVar13 < (uint)pSVar4->max_length) && (uVar15 < (uint)pSVar14->max_length)) {
                (&pSVar14->m_Items[0].fields.next)[(longlong)(int)uVar15 * 3] =
                     pSVar4->m_Items[(int)uVar13] + -1;
                pSVar4 = (parameterList->fields)._buckets;
                if (pSVar4 == (System_Int32_array *)0x0) goto LAB_181bef002;
                if (uVar13 < (uint)pSVar4->max_length) {
                  pSVar4->m_Items[(int)uVar13] = uVar15 + 1;
                  piVar1 = &(parameterList->fields)._count;
                  *piVar1 = *piVar1 + 1;
                  piVar1 = &(parameterList->fields)._version;
                  *piVar1 = *piVar1 + 1;
                  return;
                }
              }
            }
          }
LAB_181beeffc:
          /*IndexOutOfRange*/ THROW();
          return;
        }
      }
LAB_181bef002:
      /*NullRef*/ THROW();
      return;
    }
  }
  return;
}


// RVA 0x20217e0


void MoreMountains_Tools_MMAnimatorExtensions__AddAnimatorParameterIfExists
               (UnityEngine_Animator_o *animator,System_String_o *parameterName,int32_t type,
               System_Collections_Generic_HashSet_string__o *parameterList,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  
  bVar2 = MoreMountains_Tools_MMAnimatorExtensions__MMHasParameterOfType
                    (animator,parameterName,type);
  if (bVar2) {
    if (parameterList == (System_Collections_Generic_HashSet_string__o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    System_Collections_Generic_HashSet<object>__System_Collections_Generic_ICollection<T>_Add
              ((System_Collections_Generic_HashSet_object__o *)parameterList,
               (Il2CppObject *)parameterName,
               _Method_System_Collections_Generic_HashSet<string>_Add__);
  }
  return;
}


// RVA 0x2021df0


void MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorBool
               (UnityEngine_Animator_o *animator,System_String_o *parameterName,bool value,
               MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *thing;
  Unity_Collections_NativeText_ReadOnly_o *ptr;
  Unity_Collections_Unicode_Rune_o *pUStackX_8;
  Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o UStack_58;
  System_Span_T__o SStack_48;
  undefined8 uStack_38;
  Unity_Collections_Unicode_Rune_o **ppUStack_30;
  Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o UStack_28;
  
  if (animator == (UnityEngine_Animator_o *)0x0) {
    ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_182021e0a;
    /*NullRef*/ THROW();
    return;
  }
  SStack_48.fields._pointer.fields._value = (System_ByReference_T__Fields)0;
  SStack_48.fields._8_8_ = 0;
  pUStackX_8 = (Unity_Collections_Unicode_Rune_o *)0x0;
  UStack_58.fields.Ptr = (Il2CppObject ***)0x0;
  UStack_58.fields.Length = 0;
  UStack_58.fields._12_4_ = 0;
  uStack_38 = 0;
  ppUStack_30 = &pUStackX_8;
  if (animator != (UnityEngine_Animator_o *)0x0) {
    lVar1 = (animator->fields).super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)animator);
    }
    if (parameterName == (System_String_o *)0x0) {
      UStack_58.fields.Ptr = (Il2CppObject ***)0x0;
      UStack_58.fields.Length = 0;
      UStack_58.fields._12_4_ = 0;
    }
    else if ((parameterName->fields)._stringLength == 0) {
      thing = System_IntPtr__op_Explicit((UnityEngine_GameObject_o *)0x1);
      ptr = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                      ((Unity_Collections_NativeText_ReadOnly_o *)thing,(MethodInfo_5F6C50 *)0x0);
      UStack_28.fields.Ptr = (Il2CppObject ***)0x0;
      UStack_28.fields.Length = 0;
      UStack_28.fields._12_4_ = 0;
      World_MapGeneration_MapGenerator_TerrainBiomeDepthNode___ctor
                (&UStack_28,(Il2CppObject ***)ptr,0,(MethodInfo_627650 *)0x0);
      UStack_58.fields.Ptr = UStack_28.fields.Ptr;
      UStack_58.fields.Length = UStack_28.fields.Length;
      UStack_58.fields._12_4_ = UStack_28.fields._12_4_;
    }
    else {
      SStack_48.fields._pointer.fields._value =
           (System_ByReference_T__Fields)
           System_String__GetRawStringData(parameterName);
      SStack_48.fields._12_4_ = 0;
      SStack_48.fields._length = (parameterName->fields)._stringLength;
      pUStackX_8 = System_ReadOnlySpan<RenderGraphCompilationCache_HashEntry<object>>__GetPinnableReference
                             (&SStack_48,_Method_System_ReadOnlySpan<char>_GetPinnableReference__);
      World_MapGeneration_MapGenerator_TerrainBiomeDepthNode___ctor
                (&UStack_58,(Il2CppObject ***)pUStackX_8,SStack_48.fields._length,
                 (MethodInfo_627650 *)0x0);
    }
    if (_DAT_184bf0ac0 == (code *)0x0) {
      _DAT_184bf0ac0 = (code *)FUN_18044fe30(&UNK_183ab8bd0);
    }
    (*_DAT_184bf0ac0)(lVar1,&UStack_58,value);
    return;
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x2022200


void MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorInteger
               (UnityEngine_Animator_o *animator,System_String_o *parameterName,int32_t value,
               MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *thing;
  Unity_Collections_NativeText_ReadOnly_o *ptr;
  Unity_Collections_Unicode_Rune_o *pUStackX_8;
  Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o UStack_58;
  System_Span_T__o SStack_48;
  undefined8 uStack_38;
  Unity_Collections_Unicode_Rune_o **ppUStack_30;
  Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o UStack_28;
  
  if (animator == (UnityEngine_Animator_o *)0x0) {
    ppUStack_30 = (Unity_Collections_Unicode_Rune_o **)&UNK_18202221a;
    /*NullRef*/ THROW();
    return;
  }
  SStack_48.fields._pointer.fields._value = (System_ByReference_T__Fields)0;
  SStack_48.fields._8_8_ = 0;
  pUStackX_8 = (Unity_Collections_Unicode_Rune_o *)0x0;
  UStack_58.fields.Ptr = (Il2CppObject ***)0x0;
  UStack_58.fields.Length = 0;
  UStack_58.fields._12_4_ = 0;
  uStack_38 = 0;
  ppUStack_30 = &pUStackX_8;
  if (animator != (UnityEngine_Animator_o *)0x0) {
    lVar1 = (animator->fields).super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)animator);
    }
    if (parameterName == (System_String_o *)0x0) {
      UStack_58.fields.Ptr = (Il2CppObject ***)0x0;
      UStack_58.fields.Length = 0;
      UStack_58.fields._12_4_ = 0;
    }
    else if ((parameterName->fields)._stringLength == 0) {
      thing = System_IntPtr__op_Explicit((UnityEngine_GameObject_o *)0x1);
      ptr = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                      ((Unity_Collections_NativeText_ReadOnly_o *)thing,(MethodInfo_5F6C50 *)0x0);
      UStack_28.fields.Ptr = (Il2CppObject ***)0x0;
      UStack_28.fields.Length = 0;
      UStack_28.fields._12_4_ = 0;
      World_MapGeneration_MapGenerator_TerrainBiomeDepthNode___ctor
                (&UStack_28,(Il2CppObject ***)ptr,0,(MethodInfo_627650 *)0x0);
      UStack_58.fields.Ptr = UStack_28.fields.Ptr;
      UStack_58.fields.Length = UStack_28.fields.Length;
      UStack_58.fields._12_4_ = UStack_28.fields._12_4_;
    }
    else {
      SStack_48.fields._pointer.fields._value =
           (System_ByReference_T__Fields)
           System_String__GetRawStringData(parameterName);
      SStack_48.fields._12_4_ = 0;
      SStack_48.fields._length = (parameterName->fields)._stringLength;
      pUStackX_8 = System_ReadOnlySpan<RenderGraphCompilationCache_HashEntry<object>>__GetPinnableReference
                             (&SStack_48,_Method_System_ReadOnlySpan<char>_GetPinnableReference__);
      World_MapGeneration_MapGenerator_TerrainBiomeDepthNode___ctor
                (&UStack_58,(Il2CppObject ***)pUStackX_8,SStack_48.fields._length,
                 (MethodInfo_627650 *)0x0);
    }
    if (pcRam0000000184bf0ae0 == (code *)0x0) {
      pcRam0000000184bf0ae0 = (code *)FUN_18044fe30(&UNK_183ab8d70);
    }
    (*pcRam0000000184bf0ae0)(lVar1,&UStack_58,value);
    return;
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x2022050


void MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorFloat
               (UnityEngine_Animator_o *animator,System_String_o *parameterName,float value,
               bool performSanityCheck,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *thing;
  Unity_Collections_NativeText_ReadOnly_o *ptr;
  Unity_Collections_Unicode_Rune_o *apUStackX_8 [4];
  Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o UStack_78;
  System_Span_T__o SStack_68;
  undefined8 uStack_58;
  Unity_Collections_Unicode_Rune_o **ppUStack_50;
  Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o UStack_48;
  undefined *puStack_30;
  
  if (animator == (UnityEngine_Animator_o *)0x0) {
    puStack_30 = &UNK_18202206a;
    /*NullRef*/ THROW();
    return;
  }
  SStack_68.fields._pointer.fields._value = (System_ByReference_T__Fields)0;
  SStack_68.fields._8_8_ = 0;
  apUStackX_8[0] = (Unity_Collections_Unicode_Rune_o *)0x0;
  UStack_78.fields.Ptr = (Il2CppObject ***)0x0;
  UStack_78.fields.Length = 0;
  UStack_78.fields._12_4_ = 0;
  uStack_58 = 0;
  ppUStack_50 = apUStackX_8;
  if (animator != (UnityEngine_Animator_o *)0x0) {
    lVar1 = (animator->fields).super.super.super.m_CachedPtr;
    if (lVar1 == 0) {
      UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException
                ((Il2CppObject *)animator);
    }
    if (parameterName == (System_String_o *)0x0) {
      UStack_78.fields.Ptr = (Il2CppObject ***)0x0;
      UStack_78.fields.Length = 0;
      UStack_78.fields._12_4_ = 0;
    }
    else if ((parameterName->fields)._stringLength == 0) {
      thing = System_IntPtr__op_Explicit((UnityEngine_GameObject_o *)0x1);
      ptr = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                      ((Unity_Collections_NativeText_ReadOnly_o *)thing,(MethodInfo_5F6C50 *)0x0);
      UStack_48.fields.Ptr = (Il2CppObject ***)0x0;
      UStack_48.fields.Length = 0;
      UStack_48.fields._12_4_ = 0;
      World_MapGeneration_MapGenerator_TerrainBiomeDepthNode___ctor
                (&UStack_48,(Il2CppObject ***)ptr,0,(MethodInfo_627650 *)0x0);
      UStack_78.fields.Ptr = UStack_48.fields.Ptr;
      UStack_78.fields.Length = UStack_48.fields.Length;
      UStack_78.fields._12_4_ = UStack_48.fields._12_4_;
    }
    else {
      SStack_68.fields._pointer.fields._value =
           (System_ByReference_T__Fields)
           System_String__GetRawStringData(parameterName);
      SStack_68.fields._12_4_ = 0;
      SStack_68.fields._length = (parameterName->fields)._stringLength;
      apUStackX_8[0] =
           System_ReadOnlySpan<RenderGraphCompilationCache_HashEntry<object>>__GetPinnableReference
                     (&SStack_68,_Method_System_ReadOnlySpan<char>_GetPinnableReference__);
      World_MapGeneration_MapGenerator_TerrainBiomeDepthNode___ctor
                (&UStack_78,(Il2CppObject ***)apUStackX_8[0],SStack_68.fields._length,
                 (MethodInfo_627650 *)0x0);
    }
    if (pcRam0000000184bf0aa0 == (code *)0x0) {
      pcRam0000000184bf0aa0 = (code *)FUN_18044fe30(&UNK_183ab8a30);
    }
    (*pcRam0000000184bf0aa0)(lVar1,&UStack_78,value);
    return;
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


// RVA 0x2021e10


bool MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorBool
               (UnityEngine_Animator_o *animator,int32_t parameter,bool value,
               System_Collections_Generic_HashSet_int__o *parameterList,bool performSanityCheck,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  
  if (performSanityCheck) {
    if (parameterList == (System_Collections_Generic_HashSet_int__o *)0x0)
    goto code_r0x000182021e8c;
    bVar2 = System_Collections_Generic_HashSet<int>__Contains
                      ((System_Collections_Generic_HashSet_T__o *)parameterList,parameter,
                       _Method_System_Collections_Generic_HashSet<int>_Contains__);
    if (!bVar2) {
      return bVar2;
    }
  }
  if (animator != (UnityEngine_Animator_o *)0x0) {
    UnityEngine_Animator__SetBool(animator,parameter,value);
    return true;
  }
code_r0x000182021e8c:
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  bVar2 = (bool)(*pcVar1)();
  return bVar2;
}


// RVA 0x20222a0


bool MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorTrigger
               (UnityEngine_Animator_o *animator,int32_t parameter,
               System_Collections_Generic_HashSet_int__o *parameterList,bool performSanityCheck,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  
  if (performSanityCheck) {
    if (parameterList == (System_Collections_Generic_HashSet_int__o *)0x0)
    goto code_r0x000182022316;
    bVar2 = System_Collections_Generic_HashSet<int>__Contains
                      ((System_Collections_Generic_HashSet_T__o *)parameterList,parameter,
                       _Method_System_Collections_Generic_HashSet<int>_Contains__);
    if (!bVar2) {
      return bVar2;
    }
  }
  if (animator != (UnityEngine_Animator_o *)0x0) {
    UnityEngine_Animator__SetTrigger(animator,parameter);
    return true;
  }
code_r0x000182022316:
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  bVar2 = (bool)(*pcVar1)();
  return bVar2;
}


// RVA 0x2021c60


bool MoreMountains_Tools_MMAnimatorExtensions__SetAnimatorTrigger
               (UnityEngine_Animator_o *animator,int32_t parameter,
               System_Collections_Generic_HashSet_int__o *parameterList,bool performSanityCheck,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  
  if (performSanityCheck) {
    if (parameterList == (System_Collections_Generic_HashSet_int__o *)0x0)
    goto code_r0x000182021cd6;
    bVar2 = System_Collections_Generic_HashSet<int>__Contains
                      ((System_Collections_Generic_HashSet_T__o *)parameterList,parameter,
                       _Method_System_Collections_Generic_HashSet<int>_Contains__);
    if (!bVar2) {
      return bVar2;
    }
  }
  if (animator != (UnityEngine_Animator_o *)0x0) {
    UnityEngine_Animator__SetTrigger(animator,parameter);
    return true;
  }
code_r0x000182021cd6:
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  bVar2 = (bool)(*pcVar1)();
  return bVar2;
}


// RVA 0x2021f30


bool MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorFloat
               (UnityEngine_Animator_o *animator,int32_t parameter,float value,
               System_Collections_Generic_HashSet_int__o *parameterList,bool performSanityCheck,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  
  if (performSanityCheck) {
    if (parameterList == (System_Collections_Generic_HashSet_int__o *)0x0)
    goto code_r0x000182021fba;
    bVar2 = System_Collections_Generic_HashSet<int>__Contains
                      ((System_Collections_Generic_HashSet_T__o *)parameterList,parameter,
                       _Method_System_Collections_Generic_HashSet<int>_Contains__);
    if (!bVar2) {
      return bVar2;
    }
  }
  if (animator != (UnityEngine_Animator_o *)0x0) {
    UnityEngine_Animator__SetFloat(animator,parameter,value);
    return true;
  }
code_r0x000182021fba:
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  bVar2 = (bool)(*pcVar1)();
  return bVar2;
}


// RVA 0x2022180


bool MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorInteger
               (UnityEngine_Animator_o *animator,int32_t parameter,int32_t value,
               System_Collections_Generic_HashSet_int__o *parameterList,bool performSanityCheck,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  
  if (performSanityCheck) {
    if (parameterList == (System_Collections_Generic_HashSet_int__o *)0x0)
    goto code_r0x0001820221fa;
    bVar2 = System_Collections_Generic_HashSet<int>__Contains
                      ((System_Collections_Generic_HashSet_T__o *)parameterList,parameter,
                       _Method_System_Collections_Generic_HashSet<int>_Contains__);
    if (!bVar2) {
      return bVar2;
    }
  }
  if (animator != (UnityEngine_Animator_o *)0x0) {
    UnityEngine_Animator__SetInteger(animator,parameter,value);
    return true;
  }
code_r0x0001820221fa:
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  bVar2 = (bool)(*pcVar1)();
  return bVar2;
}


// RVA 0x2021d70


void MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorBool
               (UnityEngine_Animator_o *animator,System_String_o *parameterName,bool value,
               System_Collections_Generic_HashSet_string__o *parameterList,bool performSanityCheck,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  
  if (parameterList != (System_Collections_Generic_HashSet_string__o *)0x0) {
    bVar2 = System_Collections_Generic_HashSet<object>__Contains
                      ((System_Collections_Generic_HashSet_object__o *)parameterList,
                       (Il2CppObject *)parameterName,
                       _Method_System_Collections_Generic_HashSet<string>_Contains__);
    if (bVar2) {
      if (animator == (UnityEngine_Animator_o *)0x0) goto code_r0x000182021ddd;
      UnityEngine_Animator__SetBool(animator,parameterName,value);
    }
    return;
  }
code_r0x000182021ddd:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2022320


void MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorTrigger
               (UnityEngine_Animator_o *animator,System_String_o *parameterName,
               System_Collections_Generic_HashSet_string__o *parameterList,bool performSanityCheck,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  
  if (parameterList != (System_Collections_Generic_HashSet_string__o *)0x0) {
    bVar2 = System_Collections_Generic_HashSet<object>__Contains
                      ((System_Collections_Generic_HashSet_object__o *)parameterList,
                       (Il2CppObject *)parameterName,
                       _Method_System_Collections_Generic_HashSet<string>_Contains__);
    if (bVar2) {
      if (animator == (UnityEngine_Animator_o *)0x0) goto code_r0x000182022392;
      UnityEngine_Animator__SetTrigger(animator,parameterName);
    }
    return;
  }
code_r0x000182022392:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2021be0


void MoreMountains_Tools_MMAnimatorExtensions__SetAnimatorTrigger
               (UnityEngine_Animator_o *animator,System_String_o *parameterName,
               System_Collections_Generic_HashSet_string__o *parameterList,bool performSanityCheck,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  
  if (parameterList != (System_Collections_Generic_HashSet_string__o *)0x0) {
    bVar2 = System_Collections_Generic_HashSet<object>__Contains
                      ((System_Collections_Generic_HashSet_object__o *)parameterList,
                       (Il2CppObject *)parameterName,
                       _Method_System_Collections_Generic_HashSet<string>_Contains__);
    if (bVar2) {
      if (animator == (UnityEngine_Animator_o *)0x0) goto code_r0x000182021c52;
      UnityEngine_Animator__SetTrigger(animator,parameterName);
    }
    return;
  }
code_r0x000182021c52:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2021fc0


void MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorFloat
               (UnityEngine_Animator_o *animator,System_String_o *parameterName,float value,
               System_Collections_Generic_HashSet_string__o *parameterList,bool performSanityCheck,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  
  if (parameterList != (System_Collections_Generic_HashSet_string__o *)0x0) {
    bVar2 = System_Collections_Generic_HashSet<object>__Contains
                      ((System_Collections_Generic_HashSet_object__o *)parameterList,
                       (Il2CppObject *)parameterName,
                       _Method_System_Collections_Generic_HashSet<string>_Contains__);
    if (bVar2) {
      if (animator == (UnityEngine_Animator_o *)0x0) goto code_r0x000182022042;
      UnityEngine_Animator__SetFloat(animator,parameterName,value);
    }
    return;
  }
code_r0x000182022042:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2022100


void MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorInteger
               (UnityEngine_Animator_o *animator,System_String_o *parameterName,int32_t value,
               System_Collections_Generic_HashSet_string__o *parameterList,bool performSanityCheck,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  
  if (parameterList != (System_Collections_Generic_HashSet_string__o *)0x0) {
    bVar2 = System_Collections_Generic_HashSet<object>__Contains
                      ((System_Collections_Generic_HashSet_object__o *)parameterList,
                       (Il2CppObject *)parameterName,
                       _Method_System_Collections_Generic_HashSet<string>_Contains__);
    if (bVar2) {
      if (animator == (UnityEngine_Animator_o *)0x0) goto code_r0x00018202216b;
      UnityEngine_Animator__SetInteger(animator,parameterName,value);
    }
    return;
  }
code_r0x00018202216b:
  /*NullRef*/ THROW();
  return;
}


// RVA 0x2021ce0


void MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorBoolIfExists
               (UnityEngine_Animator_o *animator,System_String_o *parameterName,bool value,
               bool performSanityCheck,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  
  bVar2 = MoreMountains_Tools_MMAnimatorExtensions__MMHasParameterOfType
                    (animator,parameterName,4);
  if (bVar2) {
    if (animator == (UnityEngine_Animator_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Animator__SetBool(animator,parameterName,value);
  }
  return;
}


// RVA 0x2022220


void MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorTriggerIfExists
               (UnityEngine_Animator_o *animator,System_String_o *parameterName,
               bool performSanityCheck,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined7 in_register_00000081;
  
  if (cRam0000000184be6e51 == '\0') {
    il2cpp_init_metadata(&MoreMountains_Tools_MMAnimatorExtensions_TypeInfo,parameterName,
                  CONCAT71(in_register_00000081,performSanityCheck));
    cRam0000000184be6e51 = '\x01';
  }
  bVar2 = MoreMountains_Tools_MMAnimatorExtensions__MMHasParameterOfType
                    (animator,parameterName,9);
  if (bVar2) {
    if (animator == (UnityEngine_Animator_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Animator__SetTrigger(animator,parameterName);
  }
  return;
}


// RVA 0x2021b60


void MoreMountains_Tools_MMAnimatorExtensions__SetAnimatorTriggerIfExists
               (UnityEngine_Animator_o *animator,System_String_o *parameterName,
               bool performSanityCheck,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined7 in_register_00000081;
  
  if (cRam0000000184be6e52 == '\0') {
    il2cpp_init_metadata(&MoreMountains_Tools_MMAnimatorExtensions_TypeInfo,parameterName,
                  CONCAT71(in_register_00000081,performSanityCheck));
    cRam0000000184be6e52 = '\x01';
  }
  bVar2 = MoreMountains_Tools_MMAnimatorExtensions__MMHasParameterOfType
                    (animator,parameterName,9);
  if (bVar2) {
    if (animator == (UnityEngine_Animator_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Animator__SetTrigger(animator,parameterName);
  }
  return;
}


// RVA 0x2021ea0


void MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorFloatIfExists
               (UnityEngine_Animator_o *animator,System_String_o *parameterName,float value,
               bool performSanityCheck,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  
  bVar2 = MoreMountains_Tools_MMAnimatorExtensions__MMHasParameterOfType
                    (animator,parameterName,1);
  if (bVar2) {
    if (animator == (UnityEngine_Animator_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Animator__SetFloat(animator,parameterName,value);
  }
  return;
}


// RVA 0x2022070


void MoreMountains_Tools_MMAnimatorExtensions__UpdateAnimatorIntegerIfExists
               (UnityEngine_Animator_o *animator,System_String_o *parameterName,int32_t value,
               bool performSanityCheck,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  
  bVar2 = MoreMountains_Tools_MMAnimatorExtensions__MMHasParameterOfType
                    (animator,parameterName,3);
  if (bVar2) {
    if (animator == (UnityEngine_Animator_o *)0x0) {
      /*NullRef*/ THROW();
      return;
    }
    UnityEngine_Animator__SetInteger(animator,parameterName,value);
  }
  return;
}


// RVA 0x20223a0


void MoreMountains_Tools_MMAnimatorExtensions___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  MoreMountains_Tools_MMAnimatorExtensions_StaticFields *pMVar3;
  System_Collections_Generic_Dictionary_MMAnimatorExtensions_CachedAnimParam__bool__o *__this;
  ulonglong uVar4;
  bool bVar5;
  
  if (cRam0000000184be6e55 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<MMAnimatorExtensions_CachedAnimParam__bool>__ctor__
                 );
    il2cpp_init_metadata(&
                  System_Collections_Generic_Dictionary<MMAnimatorExtensions_CachedAnimParam__bool>_TypeInfo
                 );
    il2cpp_init_metadata(&MoreMountains_Tools_MMAnimatorExtensions_TypeInfo);
    cRam0000000184be6e55 = '\x01';
  }
  __this = (System_Collections_Generic_Dictionary_MMAnimatorExtensions_CachedAnimParam__bool__o *)
           func_0x00018044fd60(
                              System_Collections_Generic_Dictionary<MMAnimatorExtensions_CachedAnimParam__bool>_TypeInfo
                              );
  System_Collections_Generic_Dictionary<MMAnimatorExtensions_CachedAnimParam__bool>___ctor
            (__this,10000,
             _Method_System_Collections_Generic_Dictionary<MMAnimatorExtensions_CachedAnimParam__bool>__ctor__
            );
  MoreMountains_Tools_MMAnimatorExtensions_TypeInfo->static_fields->_cachedAnimParamMappings =
       __this;
  pMVar3 = MoreMountains_Tools_MMAnimatorExtensions_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pMVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pMVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


