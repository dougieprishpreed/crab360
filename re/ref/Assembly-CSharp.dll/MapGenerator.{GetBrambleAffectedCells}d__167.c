// RVA 0x63ca40


void World_MapGeneration_MapGenerator_<GetBrambleAffectedCells>d__167___ctor
               (UnityEngine_InputSystem_InputControlPath__Parse_d__34_o *__this,int32_t __1__state,
               MethodInfo *method)

{
  int32_t iVar1;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method);
  this->__1__state = __1__state;
  iVar1 = System_Environment__get_CurrentManagedThreadId();
  this->__l__initialThreadId = iVar1;
  return;
}


// RVA 0x63c960


void World_MapGeneration_MapGenerator_<GetBrambleAffectedCells>d__167__System_IDisposable_Dispose
               (World_MapGeneration_MapGenerator__GetBrambleAffectedCells_d__167_o *__this,
               MethodInfo *method)

{
  int iVar1;
  MethodInfo *in_R8;
  
  iVar1 = this->__1__state;
  if ((iVar1 == -3) || (iVar1 == 1)) {
    if (cRam0000000184bde038 == '\0') {
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary_Enumerator<uint__MapGenerator_BrambleAffectedCells>_Dispose__
                   );
      cRam0000000184bde038 = '\x01';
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


// RVA 0x63c500


bool World_MapGeneration_MapGenerator_<GetBrambleAffectedCells>d__167__MoveNext
               (World_MapGeneration_MapGenerator__GetBrambleAffectedCells_d__167_o *__this,
               MethodInfo *method)

{
  World_MapGeneration_GridCellId_Fields WVar1;
  int iVar2;
  World_MapGeneration_MapGenerator_o *pWVar3;
  System_Collections_Generic_Dictionary_uint__MapGenerator_BrambleAffectedCells__o *__this_00;
  code *pcVar4;
  Il2CppObject *pIVar5;
  Il2CppObject *pIVar6;
  World_MapGeneration_MapGenerator__GetBrambleAffectedCells_d__167_c *pWVar7;
  void *pvVar8;
  undefined8 uVar9;
  System_Collections_Generic_List_GridCellId__o *pSVar10;
  World_MapGeneration_MapGenerator__GetBrambleAffectedCells_d__167_o *pWVar11;
  undefined4 uVar12;
  int32_t iVar13;
  bool bVar14;
  undefined1 uVar15;
  MethodInfo *in_R8;
  World_MapGeneration_MapGenerator__GetBrambleAffectedCells_d__167_o *apWStackX_8 [2];
  undefined1 uStackX_18;
  undefined8 uVar16;
  World_MapGeneration_MapGenerator__GetBrambleAffectedCells_d__167_o **ppWStack_a0;
  undefined1 auStack_98 [12];
  int32_t iStack_8c;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  World_MapGeneration_GridCellId_Fields WStack_60;
  World_MapGeneration_GridCellId_Fields WStack_58;
  World_MapGeneration_GridCellId_Fields WStack_50;
  World_MapGeneration_GridCellId_Fields WStack_48;
  World_MapGeneration_GridCellId_Fields WStack_40;
  World_MapGeneration_GridCellId_Fields WStack_38;
  World_MapGeneration_GridCellId_Fields WStack_30;
  
  apWStackX_8[0] = __this;
  if (cRam0000000184bde037 == '\0') {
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
    cRam0000000184bde037 = '\x01';
  }
  uStackX_18 = 0;
  uVar16 = 0;
  ppWStack_a0 = apWStackX_8;
  iVar2 = (apWStackX_8[0]->fields).__1__state;
  if (iVar2 == 0) {
    pWVar3 = (apWStackX_8[0]->fields).__4__this;
    (apWStackX_8[0]->fields).__1__state = -1;
    if (pWVar3 != (World_MapGeneration_MapGenerator_o *)0x0) {
      __this_00 = (pWVar3->fields)._cellsAssociatedWithBlockingBramble;
      if (__this_00 !=
          (System_Collections_Generic_Dictionary_uint__MapGenerator_BrambleAffectedCells__o *)0x0) {
        in_R8 = 
        _Method_System_Collections_Generic_Dictionary<uint__MapGenerator_BrambleAffectedCells>_GetEnumerator__
        ;
        System_Collections_Generic_Dictionary<long__ComputedStyle>__GetEnumerator
                  ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_98,
                   __this_00,
                   (MethodInfo_1813DB0 *)
                   _Method_System_Collections_Generic_Dictionary<uint__MapGenerator_BrambleAffectedCells>_GetEnumerator__
                  );
        *(undefined4 *)&(apWStackX_8[0]->fields)._enumerator_5__2.fields._dictionary =
             auStack_98._0_4_;
        *(undefined4 *)((longlong)&(apWStackX_8[0]->fields)._enumerator_5__2.fields._dictionary + 4)
             = auStack_98._4_4_;
        (apWStackX_8[0]->fields)._enumerator_5__2.fields._version = auStack_98._8_4_;
        (apWStackX_8[0]->fields)._enumerator_5__2.fields._index = iStack_8c;
        *(undefined4 *)&(apWStackX_8[0]->fields)._enumerator_5__2.fields._current.fields.key =
             (undefined4)uStack_88;
        *(undefined4 *)
         ((longlong)&(apWStackX_8[0]->fields)._enumerator_5__2.fields._current.fields.key + 4) =
             uStack_88._4_4_;
        *(int32_t *)&(apWStackX_8[0]->fields)._enumerator_5__2.fields._current.fields.value =
             (int32_t)uStack_80;
        *(int32_t *)
         ((longlong)&(apWStackX_8[0]->fields)._enumerator_5__2.fields._current.fields.value + 4) =
             uStack_80._4_4_;
        (apWStackX_8[0]->fields)._enumerator_5__2.fields._getEnumeratorRetType = (int32_t)uStack_78;
        *(int32_t *)&(apWStackX_8[0]->fields)._enumerator_5__2.fields.field_0x24 = uStack_78._4_4_;
        *(int32_t *)&apWStackX_8[0][1].klass = (int32_t)uStack_70;
        *(int32_t *)((longlong)&apWStackX_8[0][1].klass + 4) = uStack_70._4_4_;
        *(int32_t *)&apWStackX_8[0][1].monitor = (int32_t)uStack_68;
        *(int32_t *)((longlong)&apWStackX_8[0][1].monitor + 4) = uStack_68._4_4_;
        apWStackX_8[0][1].fields.__1__state = WStack_60.X;
        *(int32_t *)&apWStackX_8[0][1].fields.field_0x4 = WStack_60.Y;
        apWStackX_8[0][1].fields.__2__current.fields.CellsWithBrambleOn =
             (System_Collections_Generic_List_GridCellId__o *)WStack_58;
        apWStackX_8[0][1].fields.__2__current.fields.CellsInsideBramble =
             (System_Collections_Generic_List_GridCellId__o *)WStack_50;
        apWStackX_8[0][1].fields.__2__current.fields.TopWall.fields.BottomLeft.fields = WStack_48;
        apWStackX_8[0][1].fields.__2__current.fields.TopWall.fields.TopRight.fields = WStack_40;
        apWStackX_8[0][1].fields.__2__current.fields.BottomWall.fields.BottomLeft.fields = WStack_38
        ;
        apWStackX_8[0][1].fields.__2__current.fields.BottomWall.fields.TopRight.fields = WStack_30;
        func_0x00018044ee10(&(apWStackX_8[0]->fields)._enumerator_5__2,0,(int32_t)uStack_78,
                            (int32_t)uStack_68,uVar16);
        goto code_r0x00018063c640;
      }
      FUN_18044fdc0();
    }
    FUN_18044fdc0();
    func_0x000180624e10(&ppWStack_a0);
    FUN_18044bb50();
    pcVar4 = (code *)swi(3);
    uVar15 = (*pcVar4)();
    return (bool)uVar15;
  }
  if (iVar2 != 1) {
    return false;
  }
code_r0x00018063c640:
  (apWStackX_8[0]->fields).__1__state = -3;
  bVar14 = System_Collections_Generic_Dictionary_Enumerator<uint__MapGenerator_BrambleAffectedCells>__MoveNext
                     (&(apWStackX_8[0]->fields)._enumerator_5__2,
                      _Method_System_Collections_Generic_Dictionary_Enumerator<uint__MapGenerator_BrambleAffectedCells>_MoveNext__
                     );
  pWVar11 = apWStackX_8[0];
  if (bVar14) {
    auStack_98._0_8_ = (apWStackX_8[0]->fields)._enumerator_5__2.fields._current.fields.key;
    pIVar5 = (apWStackX_8[0]->fields)._enumerator_5__2.fields._current.fields.value;
    pIVar6 = *(Il2CppObject **)
              &(apWStackX_8[0]->fields)._enumerator_5__2.fields._getEnumeratorRetType;
    pWVar7 = apWStackX_8[0][1].klass;
    pvVar8 = apWStackX_8[0][1].monitor;
    uVar9 = *(undefined8 *)&apWStackX_8[0][1].fields;
    pSVar10 = apWStackX_8[0][1].fields.__2__current.fields.CellsWithBrambleOn;
    WStack_60 = (World_MapGeneration_GridCellId_Fields)
                apWStackX_8[0][1].fields.__2__current.fields.CellsInsideBramble;
    WStack_58 = apWStackX_8[0][1].fields.__2__current.fields.TopWall.fields.BottomLeft.fields;
    WStack_50 = apWStackX_8[0][1].fields.__2__current.fields.TopWall.fields.TopRight.fields;
    WVar1 = apWStackX_8[0][1].fields.__2__current.fields.BottomWall.fields.BottomLeft.fields;
    auStack_98._8_4_ = SUB84(pIVar5,0);
    iStack_8c = (int32_t)((ulonglong)pIVar5 >> 0x20);
    uStack_88._0_4_ = SUB84(pIVar6,0);
    uStack_88._4_4_ = (undefined4)((ulonglong)pIVar6 >> 0x20);
    uStack_80._0_4_ = (int32_t)pWVar7;
    uStack_80._4_4_ = (int32_t)((ulonglong)pWVar7 >> 0x20);
    uStack_78._0_4_ = (int32_t)pvVar8;
    uStack_78._4_4_ = (int32_t)((ulonglong)pvVar8 >> 0x20);
    uStack_70._0_4_ = (int32_t)uVar9;
    uStack_70._4_4_ = (int32_t)((ulonglong)uVar9 >> 0x20);
    uStack_68._0_4_ = (int32_t)pSVar10;
    uStack_68._4_4_ = (int32_t)((ulonglong)pSVar10 >> 0x20);
    *(undefined4 *)&(apWStackX_8[0]->fields).__2__current.fields.CellsWithBrambleOn =
         auStack_98._8_4_;
    *(int32_t *)((longlong)&(apWStackX_8[0]->fields).__2__current.fields.CellsWithBrambleOn + 4) =
         iStack_8c;
    *(undefined4 *)&(apWStackX_8[0]->fields).__2__current.fields.CellsInsideBramble =
         (undefined4)uStack_88;
    *(undefined4 *)((longlong)&(apWStackX_8[0]->fields).__2__current.fields.CellsInsideBramble + 4)
         = uStack_88._4_4_;
    (apWStackX_8[0]->fields).__2__current.fields.TopWall.fields.BottomLeft.fields.X =
         (int32_t)uStack_80;
    *(int32_t *)
     ((longlong)&(apWStackX_8[0]->fields).__2__current.fields.TopWall.fields.BottomLeft.fields + 4)
         = uStack_80._4_4_;
    (apWStackX_8[0]->fields).__2__current.fields.TopWall.fields.TopRight.fields.X =
         (int32_t)uStack_78;
    *(int32_t *)
     ((longlong)&(apWStackX_8[0]->fields).__2__current.fields.TopWall.fields.TopRight.fields + 4) =
         uStack_78._4_4_;
    (apWStackX_8[0]->fields).__2__current.fields.BottomWall.fields.BottomLeft.fields.X =
         (int32_t)uStack_70;
    *(int32_t *)
     ((longlong)&(apWStackX_8[0]->fields).__2__current.fields.BottomWall.fields.BottomLeft.fields +
     4) = uStack_70._4_4_;
    (apWStackX_8[0]->fields).__2__current.fields.BottomWall.fields.TopRight.fields.X =
         (int32_t)uStack_68;
    *(int32_t *)
     ((longlong)&(apWStackX_8[0]->fields).__2__current.fields.BottomWall.fields.TopRight.fields + 4)
         = uStack_68._4_4_;
    (apWStackX_8[0]->fields).__2__current.fields.LeftWall.fields.BottomLeft.fields = WStack_60;
    (apWStackX_8[0]->fields).__2__current.fields.LeftWall.fields.TopRight.fields = WStack_58;
    (apWStackX_8[0]->fields).__2__current.fields.RightWall.fields.BottomLeft.fields.X = WStack_50.X;
    *(int32_t *)
     ((longlong)&(apWStackX_8[0]->fields).__2__current.fields.RightWall.fields.BottomLeft.fields + 4
     ) = WStack_50.Y;
    (apWStackX_8[0]->fields).__2__current.fields.RightWall.fields.TopRight.fields.X = WVar1.X;
    *(int32_t *)
     ((longlong)&(apWStackX_8[0]->fields).__2__current.fields.RightWall.fields.TopRight.fields + 4)
         = WVar1.Y;
    uVar12 = auStack_98._8_4_;
    unique0x10001c32 = pIVar5;
    uStack_88 = pIVar6;
    uStack_80 = pWVar7;
    uStack_78 = pvVar8;
    iVar13 = (int32_t)uStack_70;
    uStack_70 = uVar9;
    uStack_68 = pSVar10;
    func_0x00018044ee10(&(apWStackX_8[0]->fields).__2__current,0,uVar12,iVar13,uVar16);
    (apWStackX_8[0]->fields).__1__state = 1;
    bVar14 = true;
  }
  else {
    if (cRam0000000184bde038 == '\0') {
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_Dictionary_Enumerator<uint__MapGenerator_BrambleAffectedCells>_Dispose__
                   );
      cRam0000000184bde038 = '\x01';
    }
    (pWVar11->fields).__1__state = -1;
    BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
              ((System_Configuration_ConfigurationCollectionAttribute_o *)
               &(pWVar11->fields)._enumerator_5__2,
               _Method_System_Collections_Generic_Dictionary_Enumerator<uint__MapGenerator_BrambleAffectedCells>_Dispose__
               ,in_R8);
    (apWStackX_8[0]->fields)._enumerator_5__2.fields._dictionary =
         (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
    (apWStackX_8[0]->fields)._enumerator_5__2.fields._version = 0;
    (apWStackX_8[0]->fields)._enumerator_5__2.fields._index = 0;
    (apWStackX_8[0]->fields)._enumerator_5__2.fields._current.fields.key = (Il2CppObject *)0x0;
    (apWStackX_8[0]->fields)._enumerator_5__2.fields._current.fields.value = (Il2CppObject *)0x0;
    *(undefined8 *)&(apWStackX_8[0]->fields)._enumerator_5__2.fields._getEnumeratorRetType = 0;
    apWStackX_8[0][1].klass =
         (World_MapGeneration_MapGenerator__GetBrambleAffectedCells_d__167_c *)0x0;
    apWStackX_8[0][1].monitor = (void *)0x0;
    *(undefined8 *)&apWStackX_8[0][1].fields = 0;
    apWStackX_8[0][1].fields.__2__current.fields.CellsWithBrambleOn =
         (System_Collections_Generic_List_GridCellId__o *)0x0;
    apWStackX_8[0][1].fields.__2__current.fields.CellsInsideBramble =
         (System_Collections_Generic_List_GridCellId__o *)0x0;
    apWStackX_8[0][1].fields.__2__current.fields.TopWall.fields.BottomLeft.fields =
         (World_MapGeneration_GridCellId_Fields)0x0;
    apWStackX_8[0][1].fields.__2__current.fields.TopWall.fields.TopRight.fields =
         (World_MapGeneration_GridCellId_Fields)0x0;
    apWStackX_8[0][1].fields.__2__current.fields.BottomWall.fields.BottomLeft.fields =
         (World_MapGeneration_GridCellId_Fields)0x0;
    apWStackX_8[0][1].fields.__2__current.fields.BottomWall.fields.TopRight.fields =
         (World_MapGeneration_GridCellId_Fields)0x0;
    bVar14 = false;
  }
  return bVar14;
}


// RVA 0x63c9f0


void World_MapGeneration_MapGenerator_<GetBrambleAffectedCells>d__167__<>m__Finally1
               (World_MapGeneration_MapGenerator__GetBrambleAffectedCells_d__167_o *__this,
               MethodInfo *method)

{
  if (cRam0000000184bde038 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<uint__MapGenerator_BrambleAffectedCells>_Dispose__
                 );
    cRam0000000184bde038 = '\x01';
  }
  this->__1__state = -1;
  return;
}


// RVA 0x63c880


System_Collections_Generic_KeyValuePair_object__JsonParser_JsonValue__o *
World_MapGeneration_MapGenerator_<GetBrambleAffectedCells>d__167__System_Collections_Generic_IEnumerator<World_MapGeneration_MapGenerator_BrambleAffectedCells>_get_Current
          (System_Collections_Generic_KeyValuePair_object__JsonParser_JsonValue__o
           *__return_storage_ptr__,System_Linq_Enumerable_Iterator_TSource__o *__this,
          MethodInfo_63C880 *method)

{
  System_Linq_Enumerable_Iterator_TSource__c *pSVar1;
  void *pvVar2;
  int64_t iVar3;
  System_String_o *pSVar4;
  System_Collections_Generic_List_JsonParser_JsonValue__o *pSVar5;
  System_Collections_Generic_Dictionary_string__JsonParser_JsonValue__o *pSVar6;
  
  pSVar1 = __this[1].klass;
  pvVar2 = __this[1].monitor;
  iVar3 = *(int64_t *)&__this[1].fields;
  (__return_storage_ptr__->fields).key = this->current;
  *(System_Linq_Enumerable_Iterator_TSource__c **)&(__return_storage_ptr__->fields).value.fields =
       pSVar1;
  pSVar4 = (System_String_o *)__this[1].fields.current;
  pSVar1 = __this[2].klass;
  (__return_storage_ptr__->fields).value.fields.realValue = (double)pvVar2;
  (__return_storage_ptr__->fields).value.fields.integerValue = iVar3;
  pvVar2 = __this[2].monitor;
  pSVar5 = *(System_Collections_Generic_List_JsonParser_JsonValue__o **)&__this[2].fields;
  (__return_storage_ptr__->fields).value.fields.stringValue.fields.text.fields.m_String = pSVar4;
  *(System_Linq_Enumerable_Iterator_TSource__c **)
   ((longlong)&(__return_storage_ptr__->fields).value.fields.stringValue.fields.text.fields + 8) =
       pSVar1;
  pSVar6 = (System_Collections_Generic_Dictionary_string__JsonParser_JsonValue__o *)
           __this[2].fields.current;
  pSVar1 = __this[3].klass;
  *(void **)&(__return_storage_ptr__->fields).value.fields.stringValue.fields.hasEscapes = pvVar2;
  (__return_storage_ptr__->fields).value.fields.arrayValue = pSVar5;
  (__return_storage_ptr__->fields).value.fields.objectValue = pSVar6;
  (__return_storage_ptr__->fields).value.fields.anyValue = (Il2CppObject *)pSVar1;
  return __return_storage_ptr__;
}


// RVA 0x63c8b0


void World_MapGeneration_MapGenerator_<GetBrambleAffectedCells>d__167__System_Collections_IEnumerator_Reset
               (World_MapGeneration_MapGenerator__GetBrambleAffectedCells_d__167_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = func_0x00018044faf0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)func_0x00018044fd60(uVar2);
  System_NotSupportedException___ctor(__this_00);
  uVar2 = func_0x00018044faf0(&
                              Method_World_MapGeneration_MapGenerator_<GetBrambleAffectedCells>d__167_System_Collections_IEnumerator_Reset__
                             );
  FUN_18044fd80(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


// RVA 0x63c8f0


Il2CppObject *
World_MapGeneration_MapGenerator_<GetBrambleAffectedCells>d__167__System_Collections_IEnumerator_get_Current
          (World_MapGeneration_MapGenerator__GetBrambleAffectedCells_d__167_o *__this,
          MethodInfo *method)

{
  Il2CppObject *pIVar1;
  System_Collections_Generic_List_GridCellId__o *pSStack_58;
  System_Collections_Generic_List_GridCellId__o *pSStack_50;
  World_MapGeneration_GridCellId_Fields WStack_48;
  World_MapGeneration_GridCellId_Fields WStack_40;
  World_MapGeneration_GridCellId_Fields WStack_38;
  World_MapGeneration_GridCellId_Fields WStack_30;
  int32_t iStack_28;
  int32_t iStack_24;
  int32_t iStack_20;
  int32_t iStack_1c;
  int32_t iStack_18;
  int32_t iStack_14;
  int32_t iStack_10;
  int32_t iStack_c;
  
  pSStack_58 = this->__2__current.fields.CellsWithBrambleOn;
  pSStack_50 = this->__2__current.fields.CellsInsideBramble;
  WStack_48 = this->__2__current.fields.TopWall.fields.BottomLeft.fields;
  WStack_40 = this->__2__current.fields.TopWall.fields.TopRight.fields;
  WStack_38 = this->__2__current.fields.BottomWall.fields.BottomLeft.fields;
  WStack_30 = this->__2__current.fields.BottomWall.fields.TopRight.fields;
  iStack_28 = this->__2__current.fields.LeftWall.fields.BottomLeft.fields.X;
  iStack_24 = *(int32_t *)
               ((longlong)&this->__2__current.fields.LeftWall.fields.BottomLeft.fields +
               4);
  iStack_20 = this->__2__current.fields.LeftWall.fields.TopRight.fields.X;
  iStack_1c = *(int32_t *)
               ((longlong)&this->__2__current.fields.LeftWall.fields.TopRight.fields + 4)
  ;
  iStack_18 = this->__2__current.fields.RightWall.fields.BottomLeft.fields.X;
  iStack_14 = *(int32_t *)
               ((longlong)&this->__2__current.fields.RightWall.fields.BottomLeft.fields +
               4);
  iStack_10 = this->__2__current.fields.RightWall.fields.TopRight.fields.X;
  iStack_c = *(int32_t *)
              ((longlong)&this->__2__current.fields.RightWall.fields.TopRight.fields + 4)
  ;
  pIVar1 = (Il2CppObject *)
           func_0x00018044ede0(World_MapGeneration_MapGenerator_BrambleAffectedCells_TypeInfo,
                               &pSStack_58);
  return pIVar1;
}


// RVA 0x63c7e0


System_Collections_IEnumerator_o *
World_MapGeneration_MapGenerator_<GetBrambleAffectedCells>d__167__System_Collections_Generic_IEnumerable<World_MapGeneration_MapGenerator_BrambleAffectedCells>_GetEnumerator
          (World_MapGeneration_MapGenerator__GetBrambleAffectedCells_d__167_o *__this,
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
                                 World_MapGeneration_MapGenerator_<GetBrambleAffectedCells>d__167_TypeInfo
                                 );
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this_00,
             (System_Type_o *)0x0,in_R8);
  *(undefined4 *)&__this_00[1].klass = 0;
  iVar2 = System_Environment__get_CurrentManagedThreadId();
  *(int32_t *)&__this_00[6].monitor = iVar2;
  __this_00[7].klass = (System_Collections_IEnumerator_c *)this->__4__this;
  func_0x00018044ee10(__this_00 + 7);
  return __this_00;
}


