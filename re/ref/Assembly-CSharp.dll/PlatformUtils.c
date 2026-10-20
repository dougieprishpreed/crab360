// RVA 0x5c8bf0


bool PlatformUtils__get_IsRunningOnSteamdeck(MethodInfo *method)

{
  PlatformUtils_StaticFields *pPVar1;
  bool bVar2;
  System_Nullable_bool__Fields aSStackX_10 [12];
  
  if ((PlatformUtils_TypeInfo->static_fields->__isRunningOnSteamdeck).fields.hasValue == false) {
    bVar2 = PlatformSupport_PlatformSupportController__get_IsInitialized();
    if (!bVar2) {
      return false;
    }
    bVar2 = Steamworks_SteamUtils__IsSteamRunningOnSteamDeck();
    aSStackX_10[0].hasValue = false;
    aSStackX_10[0].value = false;
    System_Nullable<bool>___ctor
              ((System_Data_SqlTypes_SqlByte_o)SUB82(aSStackX_10,0),bVar2,
               _Method_System_Nullable<bool>__ctor__);
    *(System_Nullable_bool__Fields *)PlatformUtils_TypeInfo->static_fields = aSStackX_10[0];
  }
  pPVar1 = PlatformUtils_TypeInfo->static_fields;
  if ((pPVar1->__isRunningOnSteamdeck).fields.hasValue == false) {
    System_ThrowHelper__ThrowInvalidOperationException_InvalidOperation_NoValue();
    return (pPVar1->__isRunningOnSteamdeck).fields.value;
  }
  return (pPVar1->__isRunningOnSteamdeck).fields.value;
}


// RVA 0x5c8ba0


void PlatformUtils__OpenUrlSafely(System_String_o *url,MethodInfo *method)

{
  UnityEngine_GameObject_o *thing;
  Unity_Collections_NativeText_ReadOnly_o *ptr;
  Unity_Collections_Unicode_Rune_o *apUStackX_8 [4];
  Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o UStack_48;
  undefined1 auStack_38 [8];
  ulonglong uStack_30;
  undefined8 uStack_28;
  Unity_Collections_Unicode_Rune_o **ppUStack_20;
  Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o UStack_18;
  
  if (cRam0000000184bddb59 == '\0') {
    uStack_30 = (ulonglong)&UNK_1805c8bbe;
    il2cpp_init_metadata(&UnityEngine_Application_TypeInfo);
    cRam0000000184bddb59 = '\x01';
  }
  if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
    uStack_30 = (ulonglong)&UNK_1805c8bda;
    func_0x00018044fe60();
  }
  auStack_38 = (undefined1  [8])0x0;
  uStack_30 = 0;
  apUStackX_8[0] = (Unity_Collections_Unicode_Rune_o *)0x0;
  UStack_48.fields.Ptr = (Il2CppObject ***)0x0;
  UStack_48.fields.Length = 0;
  UStack_48.fields._12_4_ = 0;
  uStack_28 = 0;
  ppUStack_20 = apUStackX_8;
  if (url == (System_String_o *)0x0) {
    UStack_48.fields.Ptr = (Il2CppObject ***)0x0;
    UStack_48.fields.Length = 0;
    UStack_48.fields._12_4_ = 0;
  }
  else if ((url->fields)._stringLength == 0) {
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
    auStack_38 = (undefined1  [8])System_String__GetRawStringData(url);
    uStack_30 = (ulonglong)(uint)(url->fields)._stringLength;
    apUStackX_8[0] =
         System_ReadOnlySpan<RenderGraphCompilationCache_HashEntry<object>>__GetPinnableReference
                   ((System_Span_T__o *)auStack_38,
                    _Method_System_ReadOnlySpan<char>_GetPinnableReference__);
    World_MapGeneration_MapGenerator_TerrainBiomeDepthNode___ctor
              (&UStack_48,(Il2CppObject ***)apUStackX_8[0],(int32_t)uStack_30,
               (MethodInfo_627650 *)0x0);
  }
  if (pcRam0000000184bf1618 == (code *)0x0) {
    pcRam0000000184bf1618 = (code *)FUN_18044fe30(&UNK_183abffc0);
  }
  (*pcRam0000000184bf1618)(&UStack_48);
  return;
}


