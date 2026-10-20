// RVA 0x20596d0


void MoreMountains_Tools_MMVisibleParticle__Start
               (MoreMountains_Tools_MMVisibleParticle_o *__this,MethodInfo *method)

{
  Il2CppClass *pIVar1;
  code *pcVar2;
  System_String_o *__this_00;
  UnityEngine_Component_o *__this_01;
  Il2CppObject *obj;
  UnityEngine_GameObject_o *thing;
  Unity_Collections_NativeText_ReadOnly_o *ptr;
  Unity_Collections_Unicode_Rune_o *apUStackX_8 [4];
  undefined1 auStack_68 [8];
  undefined *puStack_60;
  System_Span_T__o SStack_58;
  undefined8 uStack_48;
  Unity_Collections_Unicode_Rune_o **ppUStack_40;
  undefined1 auStack_38 [8];
  undefined *puStack_30;
  
  if (cRam0000000184be6f80 == '\0') {
    puStack_30 = &UNK_1820596ee;
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponent<ParticleSystem>__);
    puStack_30 = &UNK_1820596fa;
    il2cpp_init_metadata(&Method_UnityEngine_Component_GetComponent<Renderer>__);
    puStack_30 = &UNK_182059706;
    il2cpp_init_metadata(&Str_VisibleParticles);
    cRam0000000184be6f80 = '\x01';
  }
  puStack_30 = &UNK_18205971c;
  __this_01 = (UnityEngine_Component_o *)
              UnityEngine_Component__GetComponent<object>
                        ((UnityEngine_Component_o *)__this,
                         _Method_UnityEngine_Component_GetComponent<ParticleSystem>__);
  if (__this_01 != (UnityEngine_Component_o *)0x0) {
    puStack_30 = &UNK_182059730;
    obj = UnityEngine_Component__GetComponent<object>
                    (__this_01,_Method_UnityEngine_Component_GetComponent<Renderer>__);
    __this_00 = _Str_VisibleParticles;
    if (obj != (Il2CppObject *)0x0) {
      SStack_58.fields._pointer.fields._value = (System_ByReference_T__Fields)0;
      SStack_58.fields._8_8_ = 0;
      apUStackX_8[0] = (Unity_Collections_Unicode_Rune_o *)0x0;
      auStack_68 = (undefined1  [8])0x0;
      puStack_60 = (undefined *)0x0;
      uStack_48 = 0;
      ppUStack_40 = apUStackX_8;
      if (obj != (Il2CppObject *)0x0) {
        pIVar1 = obj[1].klass;
        if (pIVar1 == (Il2CppClass *)0x0) {
          UnityEngine_Bindings_ThrowHelper__ThrowNullReferenceException(obj);
        }
        if (__this_00 == (System_String_o *)0x0) {
          auStack_68 = (undefined1  [8])0x0;
          puStack_60 = (undefined *)0x0;
        }
        else if ((__this_00->fields)._stringLength == 0) {
          thing = System_IntPtr__op_Explicit((UnityEngine_GameObject_o *)0x1);
          ptr = World_POIs_DummyTarget_EmptyNest__get_StatCharacter
                          ((Unity_Collections_NativeText_ReadOnly_o *)thing,(MethodInfo_5F6C50 *)0x0
                          );
          auStack_38 = (undefined1  [8])0x0;
          puStack_30 = (undefined *)0x0;
          World_MapGeneration_MapGenerator_TerrainBiomeDepthNode___ctor
                    ((Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o *)
                     auStack_38,(Il2CppObject ***)ptr,0,(MethodInfo_627650 *)0x0);
          auStack_68 = auStack_38;
          puStack_60 = puStack_30;
        }
        else {
          SStack_58.fields._pointer.fields._value =
               (System_ByReference_T__Fields)
               System_String__GetRawStringData(__this_00);
          SStack_58.fields._12_4_ = 0;
          SStack_58.fields._length = (__this_00->fields)._stringLength;
          apUStackX_8[0] =
               System_ReadOnlySpan<RenderGraphCompilationCache_HashEntry<object>>__GetPinnableReference
                         (&SStack_58,_Method_System_ReadOnlySpan<char>_GetPinnableReference__);
          World_MapGeneration_MapGenerator_TerrainBiomeDepthNode___ctor
                    ((Unity_Collections_LowLevel_Unsafe_UnsafePtrList_ParallelReader_T__o *)
                     auStack_68,(Il2CppObject ***)apUStackX_8[0],SStack_58.fields._length,
                     (MethodInfo_627650 *)0x0);
        }
        if (pcRam0000000184bf20d8 == (code *)0x0) {
          pcRam0000000184bf20d8 = (code *)FUN_18044fe30(&UNK_183ac6020);
        }
        (*pcRam0000000184bf20d8)(pIVar1,auStack_68);
        return;
      }
      FUN_18044fdc0();
      FUN_18044bb50();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  puStack_30 = &UNK_182059751;
  /*NullRef*/ THROW();
  return;
}


