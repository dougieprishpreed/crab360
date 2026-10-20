// RVA 0x618480


int32_t World_TimeManagement_DayAndNightCycleManager_DayNightChangeableElement__get_ShaderParamName
                  (World_TimeManagement_DayAndNightCycleManager_DayNightChangeableElement_o *__this,
                  MethodInfo *method)

{
  System_String_o *__this_00;
  int32_t iVar1;
  UnityEngine_GameObject_o *thing;
  Unity_Collections_NativeText_ReadOnly_o *ptr;
  Unity_Collections_Unicode_Rune_o *apUStackX_18 [2];
  Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o UStack_48;
  System_Span_T__o SStack_38;
  undefined8 uStack_28;
  Unity_Collections_Unicode_Rune_o **ppUStack_20;
  Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o UStack_18;
  
  __this_00 = this->_shaderParamName;
  SStack_38.fields._pointer.fields._value = (System_ByReference_T__Fields)0;
  SStack_38.fields._8_8_ = 0;
  apUStackX_18[0] = (Unity_Collections_Unicode_Rune_o *)0x0;
  UStack_48.fields.Ptr = (Il2CppObject ***)0x0;
  UStack_48.fields.Length = 0;
  UStack_48.fields._12_4_ = 0;
  uStack_28 = 0;
  ppUStack_20 = apUStackX_18;
  if (__this_00 == (System_String_o *)0x0) {
    UStack_48.fields.Ptr = (Il2CppObject ***)0x0;
    UStack_48.fields.Length = 0;
    UStack_48.fields._12_4_ = 0;
  }
  else if ((__this_00->fields)._stringLength == 0) {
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
         (System_ByReference_T__Fields)System_String__GetRawStringData(__this_00);
    SStack_38.fields._12_4_ = 0;
    SStack_38.fields._length = (__this_00->fields)._stringLength;
    apUStackX_18[0] =
         System_ReadOnlySpan<RenderGraphCompilationCache_HashEntry<object>>__GetPinnableReference
                   (&SStack_38,_Method_System_ReadOnlySpan<char>_GetPinnableReference__);
    World_MapGeneration_MapGenerator_TerrainBiomeDepthNode___ctor
              (&UStack_48,(Il2CppObject ***)apUStackX_18[0],SStack_38.fields._length,
               (MethodInfo_627650 *)0x0);
  }
  if (_DAT_184bf2230 == (code *)0x0) {
    _DAT_184bf2230 = (code *)FUN_18044fe30(&UNK_183ac6b60);
  }
  iVar1 = (*_DAT_184bf2230)(&UStack_48);
  return iVar1;
}


// RVA 0x6183e0


UnityEngine_Color_o *
World_TimeManagement_DayAndNightCycleManager_DayNightChangeableElement__GetBlendedColour
          (UnityEngine_Color_o *__return_storage_ptr__,
          World_TimeManagement_DayAndNightCycleManager_DayNightChangeableElement_o *__this,
          float normalizedValue,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (normalizedValue < 0.0) {
    normalizedValue = 0.0;
  }
  else if (1.0 < normalizedValue) {
    normalizedValue = 1.0;
  }
  fVar1 = this->_dayColour.fields.r;
  fVar2 = this->_dayColour.fields.g;
  fVar3 = this->_dayColour.fields.b;
  if (normalizedValue < 0.0) {
    normalizedValue = 0.0;
  }
  else if (1.0 < normalizedValue) {
    normalizedValue = 1.0;
  }
  fVar4 = this->_nightColour.fields.b;
  (__return_storage_ptr__->fields).r =
       (this->_nightColour.fields.r - fVar1) * normalizedValue + fVar1;
  fVar1 = this->_nightColour.fields.g;
  (__return_storage_ptr__->fields).b = (fVar4 - fVar3) * normalizedValue + fVar3;
  (__return_storage_ptr__->fields).g = (fVar1 - fVar2) * normalizedValue + fVar2;
  (__return_storage_ptr__->fields).a =
       (this->_nightColour.fields.a - this->_dayColour.fields.a) *
       normalizedValue + this->_dayColour.fields.a;
  return __return_storage_ptr__;
}


