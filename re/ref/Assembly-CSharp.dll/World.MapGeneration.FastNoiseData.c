// RVA 0x625f00


FastNoiseLite_o *
World_MapGeneration_FastNoiseData__GenerateFastNoise
          (World_MapGeneration_FastNoiseData_o *__this,int32_t seed,MethodInfo *method)

{
  code *pcVar1;
  FastNoiseLite_o *pFVar2;
  
  pFVar2 = (FastNoiseLite_o *)func_0x00018044fd60(FastNoiseLite_TypeInfo);
  FastNoiseLite___ctor(pFVar2,0x539);
  if (pFVar2 != (FastNoiseLite_o *)0x0) {
    FastNoiseLite__SetNoiseType(pFVar2,this->_noiseType);
    (pFVar2->fields).mSeed = seed;
    (pFVar2->fields).mFrequency = this->_frequency;
    (pFVar2->fields).mFractalType = this->_fractalType;
    FastNoiseLite__SetFractalOctaves(pFVar2,this->_fractalOctaves);
    (pFVar2->fields).mLacunarity = this->_fractalLacunarity;
    (pFVar2->fields).mWeightedStrength = this->_weightedStrength;
    (pFVar2->fields).mPingPongStrength = this->_pingPongStrength;
    (pFVar2->fields).mCellularDistanceFunction = this->_distanceFunction;
    (pFVar2->fields).mCellularReturnType = this->_returnType;
    (pFVar2->fields).mCellularJitterModifier = this->_jitter;
    FastNoiseLite__SetDomainWarpType(pFVar2,this->_domainWarpType);
    (pFVar2->fields).mDomainWarpAmp = this->_domainAmplitude;
    if (this->_domainWarpFractalType != 0) {
      (pFVar2->fields).mFractalType = this->_domainWarpFractalType;
      FastNoiseLite__SetFractalOctaves
                (pFVar2,this->_domainWarpFractalOctaves);
      (pFVar2->fields).mLacunarity = this->_domainWarpFractalLacunarity;
      FastNoiseLite__SetFractalGain
                (pFVar2,this->_domainWarpFractalGain);
    }
    return pFVar2;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pFVar2 = (FastNoiseLite_o *)(*pcVar1)();
  return pFVar2;
}


// RVA 0x626090


void World_MapGeneration_FastNoiseData__SetFastNoiseData
               (World_MapGeneration_FastNoiseData_o *__this,FastNoiseLite_o *fastNoise,int32_t seed,
               MethodInfo *method)

{
  code *pcVar1;
  
  if (fastNoise != (FastNoiseLite_o *)0x0) {
    FastNoiseLite__SetNoiseType(fastNoise,this->_noiseType);
    (fastNoise->fields).mSeed = seed;
    (fastNoise->fields).mFrequency = this->_frequency;
    (fastNoise->fields).mFractalType = this->_fractalType;
    FastNoiseLite__SetFractalOctaves(fastNoise,this->_fractalOctaves);
    (fastNoise->fields).mLacunarity = this->_fractalLacunarity;
    (fastNoise->fields).mWeightedStrength = this->_weightedStrength;
    (fastNoise->fields).mPingPongStrength = this->_pingPongStrength;
    (fastNoise->fields).mCellularDistanceFunction = this->_distanceFunction;
    (fastNoise->fields).mCellularReturnType = this->_returnType;
    (fastNoise->fields).mCellularJitterModifier = this->_jitter;
    FastNoiseLite__SetDomainWarpType(fastNoise,this->_domainWarpType);
    (fastNoise->fields).mDomainWarpAmp = this->_domainAmplitude;
    if (this->_domainWarpFractalType != 0) {
      (fastNoise->fields).mFractalType = this->_domainWarpFractalType;
      FastNoiseLite__SetFractalOctaves
                (fastNoise,this->_domainWarpFractalOctaves);
      (fastNoise->fields).mLacunarity = this->_domainWarpFractalLacunarity;
      FastNoiseLite__SetFractalGain
                (fastNoise,this->_domainWarpFractalGain);
    }
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x626050


void World_MapGeneration_FastNoiseData__OpenWebHelperApp_Btn
               (World_MapGeneration_FastNoiseData_o *__this,MethodInfo *method)

{
  System_String_o *__this_00;
  UnityEngine_GameObject_o *thing;
  Unity_Collections_NativeText_ReadOnly_o *ptr;
  Unity_Collections_Unicode_Rune_o *apUStackX_8 [4];
  Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o UStack_48;
  undefined1 auStack_38 [8];
  ulonglong uStack_30;
  undefined8 uStack_28;
  Unity_Collections_Unicode_Rune_o **ppUStack_20;
  Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o UStack_18;
  
  if (cRam0000000184bddfc2 == '\0') {
    uStack_30 = (ulonglong)&UNK_180626069;
    il2cpp_init_metadata(&Str_https___auburn_github_io_FastNoiseLite_);
    cRam0000000184bddfc2 = '\x01';
  }
  __this_00 = _Str_https___auburn_github_io_FastNoiseLite_;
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
    auStack_38 = (undefined1  [8])System_String__GetRawStringData(__this_00);
    uStack_30 = (ulonglong)(uint)(__this_00->fields)._stringLength;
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


// RVA 0x626010


void World_MapGeneration_FastNoiseData__OpenDocumentation_Btn
               (World_MapGeneration_FastNoiseData_o *__this,MethodInfo *method)

{
  System_String_o *__this_00;
  UnityEngine_GameObject_o *thing;
  Unity_Collections_NativeText_ReadOnly_o *ptr;
  Unity_Collections_Unicode_Rune_o *apUStackX_8 [4];
  Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o UStack_48;
  undefined1 auStack_38 [8];
  ulonglong uStack_30;
  undefined8 uStack_28;
  Unity_Collections_Unicode_Rune_o **ppUStack_20;
  Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o UStack_18;
  
  if (cRam0000000184bddfc3 == '\0') {
    uStack_30 = (ulonglong)&UNK_180626029;
    il2cpp_init_metadata(&Str_https___github_com_Auburn_FastNoiseLite_);
    cRam0000000184bddfc3 = '\x01';
  }
  __this_00 = _Str_https___github_com_Auburn_FastNoiseLite_;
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
    auStack_38 = (undefined1  [8])System_String__GetRawStringData(__this_00);
    uStack_30 = (ulonglong)(uint)(__this_00->fields)._stringLength;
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


// RVA 0x626160


void World_MapGeneration_FastNoiseData___ctor
               (World_MapGeneration_FastNoiseData_o *__this,MethodInfo *method)

{
  MethodInfo *in_R8;
  
  this->_fractalOctaves = 3;
  this->_fractalLacunarity = 2.0;
  this->_fractalGain = 0.5;
  this->_returnType = 1;
  this->_jitter = 1.0;
  this->_domainAmplitude = 1.0;
  this->_domainFrequency = 0.01;
  this->_domainWarpFractalOctaves = 3;
  this->_domainWarpFractalLacunarity = 2.0;
  this->_domainWarpFractalGain = 0.5;
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


