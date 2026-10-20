// RVA 0x5bbeb0


int32_t BetterPrefs__GetInt(System_String_o *uniqueKeyName,int32_t defaultValue,
                           bool loadFromPersistentPrefs,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__int__o *__this;
  System_Collections_Generic_Dictionary_object__int__o *__this_00;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_8 [2];
  
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_8[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].SerializeUnityFieldsFalseResult = false;
  if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BetterPrefs_TypeInfo);
  }
  __this = BetterPrefs_TypeInfo->static_fields->_intCache;
  if (__this == (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
LAB_1805bbfc7:
    /*NullRef*/ THROW();
    return iVar3;
  }
  bVar2 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,
                     (Il2CppObject *)uniqueKeyName,
                     (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                      *)aSStackX_8,
                     _Method_System_Collections_Generic_Dictionary<string__int>_TryGetValue__);
  if (!bVar2) {
    if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BetterPrefs_TypeInfo);
    }
    __this_00 = (System_Collections_Generic_Dictionary_object__int__o *)
                BetterPrefs_TypeInfo->static_fields->_intCache;
    if (loadFromPersistentPrefs) {
      defaultValue = UnityEngine_PlayerPrefs__GetInt(uniqueKeyName,defaultValue);
    }
    if (__this_00 == (System_Collections_Generic_Dictionary_object__int__o *)0x0)
    goto LAB_1805bbfc7;
    System_Collections_Generic_Dictionary<object__int>__set_Item
              (__this_00,(Il2CppObject *)uniqueKeyName,defaultValue,
               _Method_System_Collections_Generic_Dictionary<string__int>_set_Item__);
    aSStackX_8[0] =
         (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields)
         defaultValue;
  }
  iVar3._0_1_ = aSStackX_8[0].HasCalculatedSerializeUnityFieldsTrueResult;
  iVar3._1_1_ = aSStackX_8[0].HasCalculatedSerializeUnityFieldsFalseResult;
  iVar3._2_1_ = aSStackX_8[0].SerializeUnityFieldsTrueResult;
  iVar3._3_1_ = aSStackX_8[0].SerializeUnityFieldsFalseResult;
  return iVar3;
}


// RVA 0x5bc3c0


void BetterPrefs__SetInt(System_String_o *uniqueKeyName,int32_t value,bool persistAcrossSessions,
                        MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__int__o *__this;
  System_Collections_Generic_Dictionary_object__int__o *__this_00;
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_8 [2];
  
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_8[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].SerializeUnityFieldsFalseResult = false;
  if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BetterPrefs_TypeInfo);
  }
  __this = BetterPrefs_TypeInfo->static_fields->_intCache;
  if (__this != (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,
                       (Il2CppObject *)uniqueKeyName,
                       (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                        *)aSStackX_8,
                       _Method_System_Collections_Generic_Dictionary<string__int>_TryGetValue__);
    bVar3 = aSStackX_8[0] !=
            (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
            )value;
    if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BetterPrefs_TypeInfo);
    }
    __this_00 = (System_Collections_Generic_Dictionary_object__int__o *)
                BetterPrefs_TypeInfo->static_fields->_intCache;
    if (__this_00 != (System_Collections_Generic_Dictionary_object__int__o *)0x0) {
      System_Collections_Generic_Dictionary<object__int>__set_Item
                (__this_00,(Il2CppObject *)uniqueKeyName,value,
                 _Method_System_Collections_Generic_Dictionary<string__int>_set_Item__);
      if ((!bVar2 || bVar3) && persistAcrossSessions) {
        UnityEngine_PlayerPrefs__SetInt(uniqueKeyName,value);
        UnityEngine_PlayerPrefs__Save();
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5bbfd0


System_String_o *
BetterPrefs__GetString
          (System_String_o *uniqueKeyName,System_String_o *defaultValue,bool loadFromPersistentPrefs
          ,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  System_String_o *pSVar4;
  System_String_o *pSStackX_8;
  
  pSStackX_8 = (System_String_o *)0x0;
  if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BetterPrefs_TypeInfo);
  }
  pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
           BetterPrefs_TypeInfo->static_fields->_stringCache;
  if (pSVar1 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
code_r0x0001805bc0ef:
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pSVar4 = (System_String_o *)(*pcVar2)();
    return pSVar4;
  }
  bVar3 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                    (pSVar1,(Il2CppObject *)uniqueKeyName,(Il2CppObject **)&pSStackX_8,
                     _Method_System_Collections_Generic_Dictionary<string__string>_TryGetValue__);
  if (!bVar3) {
    if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BetterPrefs_TypeInfo);
    }
    pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
             BetterPrefs_TypeInfo->static_fields->_stringCache;
    if (loadFromPersistentPrefs) {
      defaultValue = UnityEngine_PlayerPrefs__GetString
                               (uniqueKeyName,defaultValue);
    }
    if (pSVar1 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
    goto code_r0x0001805bc0ef;
    System_Collections_Generic_Dictionary<object__object>__set_Item
              (pSVar1,(Il2CppObject *)uniqueKeyName,(Il2CppObject *)defaultValue,
               _Method_System_Collections_Generic_Dictionary<string__string>_set_Item__);
    pSStackX_8 = defaultValue;
  }
  return pSStackX_8;
}


// RVA 0x5bc4f0


void BetterPrefs__SetString
               (System_String_o *uniqueKeyName,System_String_o *value,bool persistAcrossSessions,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  System_String_o *pSStackX_8;
  
  pSStackX_8 = (System_String_o *)0x0;
  if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BetterPrefs_TypeInfo);
  }
  pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
           BetterPrefs_TypeInfo->static_fields->_stringCache;
  if (pSVar1 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<object__object>__TryGetValue
                      (pSVar1,(Il2CppObject *)uniqueKeyName,(Il2CppObject **)&pSStackX_8,
                       _Method_System_Collections_Generic_Dictionary<string__string>_TryGetValue__);
    if (bVar3) {
      bVar3 = System_String__op_Inequality(pSStackX_8,value);
    }
    else {
      bVar3 = true;
    }
    if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BetterPrefs_TypeInfo);
    }
    pSVar1 = (System_Collections_Generic_Dictionary_object__object__o *)
             BetterPrefs_TypeInfo->static_fields->_stringCache;
    if (pSVar1 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
      System_Collections_Generic_Dictionary<object__object>__set_Item
                (pSVar1,(Il2CppObject *)uniqueKeyName,(Il2CppObject *)value,
                 _Method_System_Collections_Generic_Dictionary<string__string>_set_Item__);
      if ((bVar3 & persistAcrossSessions) != 0) {
        UnityEngine_PlayerPrefs__SetString(uniqueKeyName,value);
        UnityEngine_PlayerPrefs__Save();
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5bbc50


bool BetterPrefs__GetBool
               (System_String_o *uniqueKeyName,bool defaultValue,bool loadFromPersistentPrefs,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__bool__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  undefined1 uVar4;
  uint uVar5;
  bool abStackX_8 [8];
  
  abStackX_8[0] = false;
  if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BetterPrefs_TypeInfo);
  }
  pSVar1 = BetterPrefs_TypeInfo->static_fields->_boolCache;
  if (pSVar1 != (System_Collections_Generic_Dictionary_string__bool__o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<object__bool>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                       (Il2CppObject *)uniqueKeyName,abStackX_8,
                       _Method_System_Collections_Generic_Dictionary<string__bool>_TryGetValue__);
    if (bVar3) {
      return abStackX_8[0];
    }
    if (loadFromPersistentPrefs) {
      uVar5 = UnityEngine_PlayerPrefs__GetInt(uniqueKeyName,(uint)defaultValue);
    }
    else {
      uVar5 = (uint)defaultValue;
    }
    if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BetterPrefs_TypeInfo);
    }
    pSVar1 = BetterPrefs_TypeInfo->static_fields->_boolCache;
    if (pSVar1 != (System_Collections_Generic_Dictionary_string__bool__o *)0x0) {
      System_Collections_Generic_Dictionary<object__bool>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                 (Il2CppObject *)uniqueKeyName,uVar5 != 0,
                 _Method_System_Collections_Generic_Dictionary<string__bool>_set_Item__);
      return uVar5 != 0;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar4;
}


// RVA 0x5bc110


void BetterPrefs__SetBool
               (System_String_o *uniqueKeyName,bool value,bool persistAcrossSessions,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__bool__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  bool abStackX_8 [8];
  
  abStackX_8[0] = false;
  if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BetterPrefs_TypeInfo);
  }
  pSVar1 = BetterPrefs_TypeInfo->static_fields->_boolCache;
  if (pSVar1 != (System_Collections_Generic_Dictionary_string__bool__o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<object__bool>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                       (Il2CppObject *)uniqueKeyName,abStackX_8,
                       _Method_System_Collections_Generic_Dictionary<string__bool>_TryGetValue__);
    bVar4 = abStackX_8[0] != value;
    if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BetterPrefs_TypeInfo);
    }
    pSVar1 = BetterPrefs_TypeInfo->static_fields->_boolCache;
    if (pSVar1 != (System_Collections_Generic_Dictionary_string__bool__o *)0x0) {
      System_Collections_Generic_Dictionary<object__bool>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                 (Il2CppObject *)uniqueKeyName,value,
                 _Method_System_Collections_Generic_Dictionary<string__bool>_set_Item__);
      if ((!bVar3 || bVar4) && persistAcrossSessions) {
        UnityEngine_PlayerPrefs__SetInt(uniqueKeyName,(uint)value);
        UnityEngine_PlayerPrefs__Save();
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5bbd80


float BetterPrefs__GetFloat
                (System_String_o *uniqueKeyName,float defaultValue,bool loadFromPersistentPrefs,
                MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__float__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  float fVar4;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_8 [2];
  
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_8[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].SerializeUnityFieldsFalseResult = false;
  if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BetterPrefs_TypeInfo);
  }
  pSVar1 = BetterPrefs_TypeInfo->static_fields->_floatCache;
  if (pSVar1 == (System_Collections_Generic_Dictionary_string__float__o *)0x0) {
code_r0x0001805bbe9f:
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    fVar4 = (float)(*pcVar2)();
    return fVar4;
  }
  bVar3 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                    ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                     (Il2CppObject *)uniqueKeyName,
                     (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                      *)aSStackX_8,
                     _Method_System_Collections_Generic_Dictionary<string__float>_TryGetValue__);
  if (!bVar3) {
    if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BetterPrefs_TypeInfo);
    }
    pSVar1 = BetterPrefs_TypeInfo->static_fields->_floatCache;
    if (loadFromPersistentPrefs) {
      defaultValue = UnityEngine_PlayerPrefs__GetFloat(uniqueKeyName,defaultValue)
      ;
    }
    if (pSVar1 == (System_Collections_Generic_Dictionary_string__float__o *)0x0)
    goto code_r0x0001805bbe9f;
    System_Collections_Generic_Dictionary<object__float>__set_Item
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
               (Il2CppObject *)uniqueKeyName,defaultValue,
               _Method_System_Collections_Generic_Dictionary<string__float>_set_Item__);
    aSStackX_8[0] =
         (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields)
         defaultValue;
  }
  return (float)aSStackX_8[0];
}


// RVA 0x5bc240


void BetterPrefs__SetFloat
               (System_String_o *uniqueKeyName,float value,bool persistAcrossSessions,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__float__o *pSVar1;
  code *pcVar2;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields SVar3;
  bool bVar4;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_8 [2];
  
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_8[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].SerializeUnityFieldsFalseResult = false;
  if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BetterPrefs_TypeInfo);
  }
  pSVar1 = BetterPrefs_TypeInfo->static_fields->_floatCache;
  if (pSVar1 != (System_Collections_Generic_Dictionary_string__float__o *)0x0) {
    bVar4 = System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                       (Il2CppObject *)uniqueKeyName,
                       (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o
                        *)aSStackX_8,
                       _Method_System_Collections_Generic_Dictionary<string__float>_TryGetValue__);
    SVar3 = aSStackX_8[0];
    if (bVar4) {
      bVar4 = UnityEngine_Mathf_TypeInfo->static_fields->Epsilon <= ABS((float)SVar3 - value) &&
              ABS((float)SVar3 - value) != UnityEngine_Mathf_TypeInfo->static_fields->Epsilon;
    }
    else {
      bVar4 = true;
    }
    if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(BetterPrefs_TypeInfo);
    }
    pSVar1 = BetterPrefs_TypeInfo->static_fields->_floatCache;
    if (pSVar1 != (System_Collections_Generic_Dictionary_string__float__o *)0x0) {
      System_Collections_Generic_Dictionary<object__float>__set_Item
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar1,
                 (Il2CppObject *)uniqueKeyName,value,
                 _Method_System_Collections_Generic_Dictionary<string__float>_set_Item__);
      if ((bVar4 & persistAcrossSessions) != 0) {
        UnityEngine_PlayerPrefs__SetFloat(uniqueKeyName,value);
        UnityEngine_PlayerPrefs__Save();
      }
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5bc100


bool BetterPrefs__HasKey(System_String_o *uniqueKeyName,MethodInfo *method)

{
  undefined1 uVar1;
  UnityEngine_GameObject_o *thing;
  Unity_Collections_NativeText_ReadOnly_o *ptr;
  Unity_Collections_Unicode_Rune_o *apUStackX_18 [2];
  Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o UStack_48;
  System_Span_T__o SStack_38;
  undefined8 uStack_28;
  Unity_Collections_Unicode_Rune_o **ppUStack_20;
  Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o UStack_18;
  
  SStack_38.fields._pointer.fields._value = (System_ByReference_T__Fields)0;
  SStack_38.fields._8_8_ = 0;
  apUStackX_18[0] = (Unity_Collections_Unicode_Rune_o *)0x0;
  UStack_48.fields.Ptr = (Il2CppObject ***)0x0;
  UStack_48.fields.Length = 0;
  UStack_48.fields._12_4_ = 0;
  uStack_28 = 0;
  ppUStack_20 = apUStackX_18;
  if (uniqueKeyName == (System_String_o *)0x0) {
    UStack_48.fields.Ptr = (Il2CppObject ***)0x0;
    UStack_48.fields.Length = 0;
    UStack_48.fields._12_4_ = 0;
  }
  else if ((uniqueKeyName->fields)._stringLength == 0) {
    thing = System_IntPtr__op_Explicit((UnityEngine_GameObject_o *)0x1);
    ptr = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                    ((Unity_Collections_NativeText_ReadOnly_o *)thing,(MethodInfo_5F6C50 *)0x0);
    UStack_18.fields.Ptr = (Il2CppObject ***)0x0;
    UStack_18.fields.Length = 0;
    UStack_18.fields._12_4_ = 0;
    World_MapGeneration_MapGenerator_TerrainBiomeDepthNode___ctor
              (&UStack_18,(Il2CppObject ***)ptr,0,(MethodInfo_627650 *)0x0);
    UStack_48.fields.Ptr = UStack_18.fields.Ptr;
    UStack_48.fields.Length = UStack_18.fields.Length;
    UStack_48.fields._12_4_ = UStack_18.fields._12_4_;
  }
  else {
    SStack_38.fields._pointer.fields._value =
         (System_ByReference_T__Fields)
         System_String__GetRawStringData(uniqueKeyName);
    SStack_38.fields._12_4_ = 0;
    SStack_38.fields._length = (uniqueKeyName->fields)._stringLength;
    apUStackX_18[0] =
         System_ReadOnlySpan<RenderGraphCompilationCache_HashEntry<object>>__GetPinnableReference
                   (&SStack_38,_Method_System_ReadOnlySpan<char>_GetPinnableReference__);
    World_MapGeneration_MapGenerator_TerrainBiomeDepthNode___ctor
              (&UStack_48,(Il2CppObject ***)apUStackX_18[0],SStack_38.fields._length,
               (MethodInfo_627650 *)0x0);
  }
  if (_DAT_184bf2eb0 == (code *)0x0) {
    _DAT_184bf2eb0 = (code *)FUN_18044fe30(&UNK_183ace610);
  }
  uVar1 = (*_DAT_184bf2eb0)(&UStack_48);
  return (bool)uVar1;
}


// RVA 0x5bbae0


void BetterPrefs__DeleteKey(System_String_o *uniqueKeyName,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  System_Collections_Generic_Dictionary_string__int__o *__this;
  System_Collections_Generic_Dictionary_string__string__o *__this_00;
  System_Collections_Generic_Dictionary_string__bool__o *__this_01;
  System_Collections_Generic_Dictionary_string__float__o *pSVar3;
  System_Collections_Generic_IEqualityComparer_TKey__o *pSVar4;
  System_Int32_array *pSVar5;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar6;
  Il2CppObject *pIVar7;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar8;
  code *pcVar9;
  uint uVar10;
  uint uVar11;
  longlong lVar12;
  uint uVar13;
  bool bVar14;
  char cVar15;
  uint uVar16;
  longlong lVar17;
  longlong *plVar18;
  uint uVar19;
  
  bVar14 = Sirenix_Serialization_Utilities_StringExtensions__IsNullOrWhitespace
                     (uniqueKeyName);
  if (bVar14) {
    return;
  }
  bVar14 = UnityEngine_PlayerPrefs__HasKey(uniqueKeyName);
  if (!bVar14) {
    return;
  }
  UnityEngine_PlayerPrefs__DeleteKey(uniqueKeyName);
  UnityEngine_PlayerPrefs__Save();
  if (*(int *)&(BetterPrefs_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(BetterPrefs_TypeInfo);
  }
  __this = BetterPrefs_TypeInfo->static_fields->_intCache;
  if (__this == (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
code_r0x0001805bbc3d:
    /*NullRef*/ THROW();
    return;
  }
  System_Collections_Generic_Dictionary<object__bool>__Remove
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,
             (Il2CppObject *)uniqueKeyName,
             _Method_System_Collections_Generic_Dictionary<string__int>_Remove__);
  __this_00 = BetterPrefs_TypeInfo->static_fields->_stringCache;
  if (__this_00 == (System_Collections_Generic_Dictionary_string__string__o *)0x0)
  goto code_r0x0001805bbc3d;
  System_Collections_Generic_Dictionary<object__object>__Remove
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
             (Il2CppObject *)uniqueKeyName,
             _Method_System_Collections_Generic_Dictionary<string__string>_Remove__);
  __this_01 = BetterPrefs_TypeInfo->static_fields->_boolCache;
  if (__this_01 == (System_Collections_Generic_Dictionary_string__bool__o *)0x0)
  goto code_r0x0001805bbc3d;
  System_Collections_Generic_Dictionary<object__bool>__Remove
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
             (Il2CppObject *)uniqueKeyName,
             _Method_System_Collections_Generic_Dictionary<string__bool>_Remove__);
  lVar12 = _Method_System_Collections_Generic_Dictionary<string__float>_Remove__;
  pSVar3 = BetterPrefs_TypeInfo->static_fields->_floatCache;
  if (pSVar3 == (System_Collections_Generic_Dictionary_string__float__o *)0x0)
  goto code_r0x0001805bbc3d;
  if (uniqueKeyName == (System_String_o *)0x0) {
    System_ThrowHelper__ThrowArgumentNullException(5);
  }
  if ((pSVar3->fields)._buckets != (System_Int32_array *)0x0) {
    pSVar4 = (pSVar3->fields)._comparer;
    if (pSVar4 == (System_Collections_Generic_IEqualityComparer_TKey__o *)0x0) {
      if (uniqueKeyName == (System_String_o *)0x0) goto LAB_18183c07a;
      uVar16 = (*(uniqueKeyName->klass->vtable)._2_GetHashCode.methodPtr)
                         (uniqueKeyName,(uniqueKeyName->klass->vtable)._2_GetHashCode.method);
    }
    else {
      lVar17 = *(longlong *)(*(longlong *)(*(longlong *)(lVar12 + 0x20) + 0xc0) + 8);
      if ((*(byte *)(lVar17 + 0x135) & 1) == 0) {
        lVar17 = FUN_18044d630(lVar17);
      }
      uVar16 = FUN_1800043c0(1,lVar17,pSVar4,uniqueKeyName);
    }
    pSVar5 = (pSVar3->fields)._buckets;
    if (pSVar5 == (System_Int32_array *)0x0) {
LAB_18183c07a:
      /*NullRef*/ THROW();
      return;
    }
    uVar19 = (uint)((longlong)((ulonglong)uVar16 & 0xffffffff7fffffff) %
                   (longlong)(int)pSVar5->max_length);
    if ((uint)pSVar5->max_length <= uVar19) {
LAB_18183c080:
      /*IndexOutOfRange*/ THROW();
      return;
    }
    uVar13 = pSVar5->m_Items[(int)uVar19] - 1;
    uVar11 = 0xffffffff;
    while (uVar10 = uVar13, -1 < (int)uVar10) {
      pSVar6 = (pSVar3->fields)._entries;
      if (pSVar6 == (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0)
      goto LAB_18183c07a;
      if ((uint)pSVar6->max_length <= uVar10) goto LAB_18183c080;
      if (pSVar6->m_Items[uVar10].fields.hashCode == (uVar16 & 0x7fffffff)) {
        pSVar4 = (pSVar3->fields)._comparer;
        if (pSVar4 == (System_Collections_Generic_IEqualityComparer_TKey__o *)0x0) {
          plVar18 = (longlong *)
                    FUN_180028170(*(undefined8 *)
                                   (*(longlong *)(*(longlong *)(lVar12 + 0x20) + 0xc0) + 0x18));
          if (plVar18 == (longlong *)0x0) goto LAB_18183c07a;
          cVar15 = (**(code **)(*plVar18 + 0x1b8))
                             (plVar18,pSVar6->m_Items[uVar10].fields.key,uniqueKeyName,
                              *(undefined8 *)(*plVar18 + 0x1c0));
        }
        else {
          pIVar7 = pSVar6->m_Items[uVar10].fields.key;
          lVar17 = *(longlong *)(*(longlong *)(*(longlong *)(lVar12 + 0x20) + 0xc0) + 8);
          if ((*(byte *)(lVar17 + 0x135) & 1) == 0) {
            lVar17 = FUN_18044d630(lVar17);
          }
          cVar15 = FUN_180004330(0,lVar17,pSVar4,pIVar7,uniqueKeyName);
        }
        if (cVar15 != '\0') {
          if ((int)uVar11 < 0) {
            pSVar5 = (pSVar3->fields)._buckets;
            if (pSVar5 == (System_Int32_array *)0x0) goto LAB_18183c07a;
            if ((uint)pSVar5->max_length <= uVar19) goto LAB_18183c080;
            pSVar5->m_Items[(int)uVar19] = pSVar6->m_Items[uVar10].fields.next + 1;
          }
          else {
            pSVar8 = (pSVar3->fields)._entries;
            if (pSVar8 == (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0)
            goto LAB_18183c07a;
            if ((uint)pSVar8->max_length <= uVar11) goto LAB_18183c080;
            pSVar8->m_Items[(int)uVar11].fields.next = pSVar6->m_Items[uVar10].fields.next;
          }
          pSVar6->m_Items[uVar10].fields.hashCode = -1;
          pSVar6->m_Items[uVar10].fields.next = (pSVar3->fields)._freeList;
          pSVar6->m_Items[uVar10].fields.key = (Il2CppObject *)0x0;
          uVar1 = (pSVar3->fields)._freeCount;
          uVar2 = (pSVar3->fields)._version;
          (pSVar3->fields)._freeCount = uVar1 + 1;
          (pSVar3->fields)._version = uVar2 + 1;
          (pSVar3->fields)._freeList = uVar10;
          return;
        }
      }
      uVar11 = uVar10;
      uVar13 = pSVar6->m_Items[uVar10].fields.next;
    }
  }
  return;
}


// RVA 0x5bc630


void BetterPrefs___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  BetterPrefs_StaticFields *pBVar3;
  System_Collections_Generic_Dictionary_string__int__o *__this;
  ulonglong uVar4;
  bool bVar5;
  
  __this = (System_Collections_Generic_Dictionary_string__int__o *)
           func_0x00018044fd60(System_Collections_Generic_Dictionary<string__int>_TypeInfo);
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,
             _Method_System_Collections_Generic_Dictionary<string__int>__ctor__);
  BetterPrefs_TypeInfo->static_fields->_intCache = __this;
  pBVar3 = BetterPrefs_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pBVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pBVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


