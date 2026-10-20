// RVA 0x63ce10


void World_MapGeneration_MapGenerator_<GetBrambleIndividualCells>d__168__System_IDisposable_Dispose
               (World_MapGeneration_MapGenerator__GetBrambleIndividualCells_d__168_o *__this,
               MethodInfo *method)

{
  int iVar1;
  MethodInfo *in_R8;
  
  iVar1 = this->__1__state;
  if ((iVar1 == -3) || (iVar1 == 1)) {
    if (cRam0000000184bde03c == '\0') {
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary_Enumerator<uint__MapGenerator_BrambleAffectedCells>_Dispose__
                   );
      cRam0000000184bde03c = '\x01';
    }
    this->__1__state = -1;
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)
               &this->_enumerator_5__2,
               _Method_System_Collections_Generic_Dictionary_Enumerator<uint__MapGenerator_BrambleAffectedCells>_Dispose__
               ,in_R8);
  }
  return;
}


// RVA 0x63ca70


bool World_MapGeneration_MapGenerator_<GetBrambleIndividualCells>d__168__MoveNext
               (World_MapGeneration_MapGenerator__GetBrambleIndividualCells_d__168_o *__this,
               MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  World_MapGeneration_MapGenerator_o *pWVar4;
  System_Collections_Generic_Dictionary_uint__MapGenerator_BrambleAffectedCells__o *__this_00;
  code *pcVar5;
  World_MapGeneration_MapGenerator__GetBrambleIndividualCells_d__168_o *pWVar6;
  bool bVar7;
  undefined1 uVar8;
  MethodInfo *in_R8;
  World_MapGeneration_MapGenerator__GetBrambleIndividualCells_d__168_o *apWStackX_8 [2];
  undefined1 uStackX_18;
  undefined8 uVar9;
  World_MapGeneration_MapGenerator__GetBrambleIndividualCells_d__168_o **ppWStack_f0;
  undefined1 auStack_e8 [12];
  int32_t iStack_dc;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  int32_t iStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int32_t iStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  System_Collections_Generic_Dictionary_TKey__TValue__o *pSStack_90;
  undefined8 uStack_88;
  Il2CppObject *pIStack_80;
  
  apWStackX_8[0] = __this;
  if (cRam0000000184bde03b == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<uint__MapGenerator_BrambleAffectedCells>_GetEnumerator__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<uint__MapGenerator_BrambleAffectedCells>_MoveNext__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<uint__MapGenerator_BrambleAffectedCells>_get_Current__
                 );
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_KeyValuePair<uint__MapGenerator_BrambleAffectedCells>_get_Value__
                 );
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<GridCellId>_get_Count__);
    cRam0000000184bde03b = '\x01';
  }
  uStackX_18 = 0;
  uVar9 = 0;
  ppWStack_f0 = apWStackX_8;
  iVar3 = (apWStackX_8[0]->fields).__1__state;
  if (iVar3 == 0) {
    pWVar4 = (apWStackX_8[0]->fields).__4__this;
    (apWStackX_8[0]->fields).__1__state = -1;
    if (pWVar4 != (World_MapGeneration_MapGenerator_o *)0x0) {
      __this_00 = (pWVar4->fields)._cellsAssociatedWithBlockingBramble;
      if (__this_00 !=
          (System_Collections_Generic_Dictionary_uint__MapGenerator_BrambleAffectedCells__o *)0x0) {
        in_R8 = 
        _Method_System_Collections_Generic_Dictionary<uint__MapGenerator_BrambleAffectedCells>_GetEnumerator__
        ;
        System_Collections_Generic_Dictionary<long__ComputedStyle>__GetEnumerator
                  ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_e8,
                   __this_00,
                   (MethodInfo_1813DB0 *)
                   _Method_System_Collections_Generic_Dictionary<uint__MapGenerator_BrambleAffectedCells>_GetEnumerator__
                  );
        *(undefined4 *)&(apWStackX_8[0]->fields)._enumerator_5__2.fields._dictionary =
             auStack_e8._0_4_;
        *(undefined4 *)((longlong)&(apWStackX_8[0]->fields)._enumerator_5__2.fields._dictionary + 4)
             = auStack_e8._4_4_;
        (apWStackX_8[0]->fields)._enumerator_5__2.fields._version = auStack_e8._8_4_;
        (apWStackX_8[0]->fields)._enumerator_5__2.fields._index = iStack_dc;
        *(undefined4 *)&(apWStackX_8[0]->fields)._enumerator_5__2.fields._current.fields.key =
             (undefined4)uStack_d8;
        *(undefined4 *)
         ((longlong)&(apWStackX_8[0]->fields)._enumerator_5__2.fields._current.fields.key + 4) =
             uStack_d8._4_4_;
        *(undefined4 *)&(apWStackX_8[0]->fields)._enumerator_5__2.fields._current.fields.value =
             (undefined4)uStack_d0;
        *(undefined4 *)
         ((longlong)&(apWStackX_8[0]->fields)._enumerator_5__2.fields._current.fields.value + 4) =
             uStack_d0._4_4_;
        (apWStackX_8[0]->fields)._enumerator_5__2.fields._getEnumeratorRetType = iStack_c8;
        *(undefined4 *)&(apWStackX_8[0]->fields)._enumerator_5__2.fields.field_0x24 = uStack_c4;
        *(undefined4 *)&apWStackX_8[0][1].klass = uStack_c0;
        *(undefined4 *)((longlong)&apWStackX_8[0][1].klass + 4) = uStack_bc;
        *(undefined4 *)&apWStackX_8[0][1].monitor = uStack_b8;
        *(undefined4 *)((longlong)&apWStackX_8[0][1].monitor + 4) = uStack_b4;
        apWStackX_8[0][1].fields.__1__state = iStack_b0;
        *(undefined4 *)&apWStackX_8[0][1].fields.field_0x4 = uStack_ac;
        apWStackX_8[0][1].fields.__2__current =
             (System_Collections_Generic_List_GridCellId__o *)CONCAT44(uStack_a4,uStack_a8);
        *(ulonglong *)&apWStackX_8[0][1].fields.__l__initialThreadId = CONCAT44(uStack_9c,uStack_a0)
        ;
        apWStackX_8[0][1].fields.__4__this =
             (World_MapGeneration_MapGenerator_o *)CONCAT44(uStack_94,uStack_98);
        apWStackX_8[0][1].fields._enumerator_5__2.fields._dictionary = pSStack_90;
        apWStackX_8[0][1].fields._enumerator_5__2.fields._version = (undefined4)uStack_88;
        apWStackX_8[0][1].fields._enumerator_5__2.fields._index = uStack_88._4_4_;
        apWStackX_8[0][1].fields._enumerator_5__2.fields._current.fields.key = pIStack_80;
        func_0x00018044ee10(&(apWStackX_8[0]->fields)._enumerator_5__2,0,iStack_c8,uStack_b8,uVar9);
        goto code_r0x00018063cbb0;
      }
      FUN_18044fdc0();
    }
    FUN_18044fdc0();
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
code_r0x00018063cbb0:
    (apWStackX_8[0]->fields).__1__state = -3;
    while( true ) {
      do {
        bVar7 = System_Collections_Generic_Dictionary_Enumerator<uint__MapGenerator_BrambleAffectedCells>__MoveNext
                          (&(apWStackX_8[0]->fields)._enumerator_5__2,
                           _Method_System_Collections_Generic_Dictionary_Enumerator<uint__MapGenerator_BrambleAffectedCells>_MoveNext__
                          );
        pWVar6 = apWStackX_8[0];
        if (!bVar7) {
          if (cRam0000000184bde03c == '\0') {
            il2cpp_init_metadata(&
                          Method_System_Collections_Generic_Dictionary_Enumerator<uint__MapGenerator_BrambleAffectedCells>_Dispose__
                         );
            cRam0000000184bde03c = '\x01';
          }
          (pWVar6->fields).__1__state = -1;
          BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
                    ((System_Configuration_ConfigurationCollectionAttribute_o *)
                     &(pWVar6->fields)._enumerator_5__2,
                     _Method_System_Collections_Generic_Dictionary_Enumerator<uint__MapGenerator_BrambleAffectedCells>_Dispose__
                     ,in_R8);
          (apWStackX_8[0]->fields)._enumerator_5__2.fields._dictionary =
               (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
          (apWStackX_8[0]->fields)._enumerator_5__2.fields._version = 0;
          (apWStackX_8[0]->fields)._enumerator_5__2.fields._index = 0;
          (apWStackX_8[0]->fields)._enumerator_5__2.fields._current.fields.key = (Il2CppObject *)0x0
          ;
          (apWStackX_8[0]->fields)._enumerator_5__2.fields._current.fields.value =
               (Il2CppObject *)0x0;
          *(undefined8 *)&(apWStackX_8[0]->fields)._enumerator_5__2.fields._getEnumeratorRetType = 0
          ;
          apWStackX_8[0][1].klass =
               (World_MapGeneration_MapGenerator__GetBrambleIndividualCells_d__168_c *)0x0;
          apWStackX_8[0][1].monitor = (void *)0x0;
          *(undefined8 *)&apWStackX_8[0][1].fields = 0;
          apWStackX_8[0][1].fields.__2__current =
               (System_Collections_Generic_List_GridCellId__o *)0x0;
          *(undefined8 *)&apWStackX_8[0][1].fields.__l__initialThreadId = 0;
          apWStackX_8[0][1].fields.__4__this = (World_MapGeneration_MapGenerator_o *)0x0;
          apWStackX_8[0][1].fields._enumerator_5__2.fields._dictionary =
               (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
          apWStackX_8[0][1].fields._enumerator_5__2.fields._version = 0;
          apWStackX_8[0][1].fields._enumerator_5__2.fields._index = 0;
          apWStackX_8[0][1].fields._enumerator_5__2.fields._current.fields.key = (Il2CppObject *)0x0
          ;
          return false;
        }
        auStack_e8._0_8_ = (apWStackX_8[0]->fields)._enumerator_5__2.fields._current.fields.key;
        unique0x100006bf =
             (System_Collections_Generic_List_GridCellId__o *)
             (apWStackX_8[0]->fields)._enumerator_5__2.fields._current.fields.value;
        uStack_d8 = *(Il2CppObject **)
                     &(apWStackX_8[0]->fields)._enumerator_5__2.fields._getEnumeratorRetType;
        uStack_d0 = apWStackX_8[0][1].klass;
        uStack_a8 = *(undefined4 *)&apWStackX_8[0][1].fields.__4__this;
        uStack_a4 = *(undefined4 *)((longlong)&apWStackX_8[0][1].fields.__4__this + 4);
        uStack_a0 = *(undefined4 *)&apWStackX_8[0][1].fields._enumerator_5__2.fields._dictionary;
        uStack_9c = *(undefined4 *)
                     ((longlong)&apWStackX_8[0][1].fields._enumerator_5__2.fields._dictionary + 4);
        uVar1 = apWStackX_8[0][1].fields._enumerator_5__2.fields._version;
        uVar2 = apWStackX_8[0][1].fields._enumerator_5__2.fields._index;
        uStack_98 = uVar1;
        uStack_94 = uVar2;
      } while (unique0x100006bf == (System_Collections_Generic_List_GridCellId__o *)0x0);
      if (unique0x100006bf == (System_Collections_Generic_List_GridCellId__o *)0x0) break;
      if (0 < (unique0x100006bf->fields)._size) {
        (apWStackX_8[0]->fields).__2__current = unique0x100006bf;
        func_0x00018044ee10(&(apWStackX_8[0]->fields).__2__current,unique0x100006bf,uVar1,
                            (int)unique0x100006bf,uVar9);
        (apWStackX_8[0]->fields).__1__state = 1;
        return true;
      }
    }
  }
  FUN_18044fdc0();
  func_0x000180624d60(&ppWStack_f0);
  FUN_18044bb50();
  pcVar5 = (code *)swi(3);
  uVar8 = (*pcVar5)();
  return (bool)uVar8;
}


// RVA 0x63cea0


void World_MapGeneration_MapGenerator_<GetBrambleIndividualCells>d__168__<>m__Finally1
               (World_MapGeneration_MapGenerator__GetBrambleIndividualCells_d__168_o *__this,
               MethodInfo *method)

{
  if (cRam0000000184bde03c == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<uint__MapGenerator_BrambleAffectedCells>_Dispose__
                 );
    cRam0000000184bde03c = '\x01';
  }
  this->__1__state = -1;
  return;
}


// RVA 0x63cdd0


void World_MapGeneration_MapGenerator_<GetBrambleIndividualCells>d__168__System_Collections_IEnumerator_Reset
               (World_MapGeneration_MapGenerator__GetBrambleIndividualCells_d__168_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_MapGeneration_MapGenerator_<GetBrambleIndividualCells>d__168_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x63cd30


System_Collections_IEnumerator_o *
World_MapGeneration_MapGenerator_<GetBrambleIndividualCells>d__168__System_Collections_Generic_IEnumerable<System_Collections_Generic_List<World_MapGeneration_GridCellId>>_GetEnumerator
          (World_MapGeneration_MapGenerator__GetBrambleIndividualCells_d__168_o *__this,
          MethodInfo *method)

{
  int iVar1;
  int32_t iVar2;
  System_Collections_IEnumerator_o *__this_00;
  MethodInfo *in_R8;
  
  if (this->__1__state == -2) {
    iVar1 = this->__l__initialThreadId;
    iVar2 = System_Environment__get_CurrentManagedThreadId();
    if (iVar1 == iVar2) {
      this->__1__state = 0;
      return (System_Collections_IEnumerator_o *)__this;
    }
  }
  __this_00 = (System_Collections_IEnumerator_o *)
              func_0x00018044fd60(
                                 World_MapGeneration_MapGenerator_<GetBrambleIndividualCells>d__168_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  iVar2 = System_Environment__get_CurrentManagedThreadId();
  *(int32_t *)&__this_00[2].klass = iVar2;
  __this_00[2].monitor = this->__4__this;
  func_0x00018044ee10(&__this_00[2].monitor);
  return __this_00;
}


