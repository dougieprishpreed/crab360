// RVA 0x7dfbd0


void General_MemoryProfiler___cctor(MethodInfo *method)

{
  MethodInfo *method_00;
  code *pcVar1;
  int32_t iVar2;
  System_String_array *method_01;
  Unity_Profiling_ProfilerRecorder_o UVar3;
  
  method_01 = (System_String_array *)func_0x00018044ee90(string___TypeInfo,9);
  if (method_01 != (System_String_array *)0x0) {
    if ((int)method_01->max_length != 0) {
      method_01->m_Items[0] = _Str_Bytes;
      func_0x00018044ee10(method_01->m_Items);
      if (1 < (uint)method_01->max_length) {
        method_01->m_Items[1] = _Str_KB;
        func_0x00018044ee10(method_01->m_Items + 1);
        if (2 < (uint)method_01->max_length) {
          method_01->m_Items[2] = _Str_MB;
          func_0x00018044ee10(method_01->m_Items + 2);
          if (3 < (uint)method_01->max_length) {
            method_01->m_Items[3] = _Str_GB;
            func_0x00018044ee10(method_01->m_Items + 3);
            if (4 < (uint)method_01->max_length) {
              method_01->m_Items[4] = _Str_TB;
              func_0x00018044ee10(method_01->m_Items + 4);
              if (5 < (uint)method_01->max_length) {
                method_01->m_Items[5] = _Str_PB;
                func_0x00018044ee10(method_01->m_Items + 5);
                if (6 < (uint)method_01->max_length) {
                  method_01->m_Items[6] = _Str_EB;
                  func_0x00018044ee10(method_01->m_Items + 6);
                  if (7 < (uint)method_01->max_length) {
                    method_01->m_Items[7] = _Str_ZB;
                    func_0x00018044ee10(method_01->m_Items + 7);
                    if (8 < (uint)method_01->max_length) {
                      method_01->m_Items[8] = _Str_YB;
                      func_0x00018044ee10(method_01->m_Items + 8);
                      General_MemoryProfiler_TypeInfo->static_fields->SUFFIXES = method_01;
                      func_0x00018044ee10();
                      iVar2 = World_Evolutions_Constraints_HasPurchasedItem_Constraint__get_ConstraintType
                                        ((System_Linq_Expressions_MemberExpression_o *)0x0,
                                         (MethodInfo *)method_01);
                      UVar3 = Unity_Profiling_ProfilerRecorder__StartNew
                                        ((Unity_Profiling_ProfilerCategory_Fields)(uint16_t)iVar2,
                                         _Str_Total_Used_Memory,1,0x18);
                      method_00 = (MethodInfo *)General_MemoryProfiler_TypeInfo->static_fields;
                      method_00->methodPointer = (Il2CppMethodPointer)UVar3.fields.handle;
                      iVar2 = World_Evolutions_Constraints_HasPurchasedItem_Constraint__get_ConstraintType
                                        ((System_Linq_Expressions_MemberExpression_o *)0x0,method_00
                                        );
                      UVar3 = Unity_Profiling_ProfilerRecorder__StartNew
                                        ((Unity_Profiling_ProfilerCategory_Fields)(uint16_t)iVar2,
                                         _Str_System_Used_Memory,1,0x18);
                      (General_MemoryProfiler_TypeInfo->static_fields->
                      _gcMemoryRecorder_FullSystemUsedMemory).fields.handle =
                           (uint64_t)UVar3.fields.handle;
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    /*IndexOutOfRange*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7df9f0


void General_MemoryProfiler__LogCurrentMemory(System_String_o *context,MethodInfo *method)

{
  UnityEngine_ILogger_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  System_String_o *pSVar4;
  System_String_o *pSVar5;
  System_String_array *values;
  System_String_o *pSVar6;
  
  bVar3 = Sirenix_Serialization_Utilities_StringExtensions__IsNullOrWhitespace
                    (context);
  pSVar6 = _Str_;
  if (!bVar3) {
    pSVar6 = System_String__Concat(_Str___,context,_Str__);
  }
  pSVar4 = General_MemoryProfiler__GetCurrentMemoryUsageAsString(0);
  pSVar5 = General_MemoryProfiler__GetCurrentMemoryUsageAsString(1);
  values = (System_String_array *)func_0x00018044ee90(string___TypeInfo,5);
  if (values == (System_String_array *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  if ((int)values->max_length != 0) {
    values->m_Items[0] = _Str__MemoryProfiler__Current_Memory_Usage__System__;
    func_0x00018044ee10(values->m_Items);
    if (1 < (uint)values->max_length) {
      values->m_Items[1] = pSVar5;
      func_0x00018044ee10(values->m_Items + 1,pSVar5);
      if (2 < (uint)values->max_length) {
        values->m_Items[2] = _Str___Unity__;
        func_0x00018044ee10(values->m_Items + 2);
        if (3 < (uint)values->max_length) {
          values->m_Items[3] = pSVar4;
          func_0x00018044ee10(values->m_Items + 3,pSVar4);
          if (4 < (uint)values->max_length) {
            values->m_Items[4] = pSVar6;
            func_0x00018044ee10(values->m_Items + 4);
            pSVar6 = System_String__Concat(values);
            pUVar1 = UnityEngine_Debug_TypeInfo->static_fields->s_Logger;
            if (pUVar1 == (UnityEngine_ILogger_o *)0x0) {
              /*NullRef*/ THROW();
              return;
            }
            FUN_180004d50(3,UnityEngine_ILogger_TypeInfo,pUVar1,3,pSVar6);
            return;
          }
        }
      }
    }
  }
  /*IndexOutOfRange*/ THROW();
  return;
}


// RVA 0x7df630


System_String_o *
General_MemoryProfiler__GetCurrentMemoryUsageAsString(int32_t type,MethodInfo *method)

{
  System_Decimal_StaticFields *pSVar1;
  System_String_array *pSVar2;
  code *pcVar3;
  uint64_t uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  bool bVar7;
  int64_t value;
  System_Decimal_o *pSVar8;
  Il2CppObject *pIVar9;
  System_String_o *pSVar10;
  undefined8 uVar11;
  Il2CppObject *arg0;
  System_NotImplementedException_o *__this;
  uint uVar12;
  int32_t aiStackX_8 [2];
  uint64_t uStackX_18;
  undefined1 auStack_88 [24];
  undefined8 uStack_70;
  undefined1 auStack_68 [32];
  undefined1 auStack_48 [64];
  
  uStackX_18 = 0;
  if (type == 0) {
    if (*(int *)&(General_MemoryProfiler_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(General_MemoryProfiler_TypeInfo);
    }
    uStackX_18 = (General_MemoryProfiler_TypeInfo->static_fields->
                 _gcMemoryRecorder_UnityTotalUsedMemory).fields.handle;
  }
  else {
    if (type != 1) {
      aiStackX_8[0] = type;
      uVar11 = func_0x00018044faf0(&General_MemoryProfiler_EMemoryProfilerType_TypeInfo);
      pIVar9 = (Il2CppObject *)func_0x00018044ede0(uVar11,aiStackX_8);
      arg0 = (Il2CppObject *)func_0x00018044faf0(&Str_MemoryProfiler);
      pSVar10 = (System_String_o *)func_0x00018044faf0(&Str___0___Not_implemented_for_type__1_);
      pSVar10 = System_String__Format(pSVar10,arg0,pIVar9);
      uVar11 = func_0x00018044faf0(&System_NotImplementedException_TypeInfo);
      __this = (System_NotImplementedException_o *)func_0x00018044fd60(uVar11);
      System_NotImplementedException___ctor(__this,pSVar10);
      uVar11 = func_0x00018044faf0(&Method_General_MemoryProfiler_GetCurrentMemoryUsageAsString__);
      FUN_18044fd80(__this,uVar11);
      pcVar3 = (code *)swi(3);
      pSVar10 = (System_String_o *)(*pcVar3)();
      return pSVar10;
    }
    if (*(int *)&(General_MemoryProfiler_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(General_MemoryProfiler_TypeInfo);
    }
    uStackX_18 = (General_MemoryProfiler_TypeInfo->static_fields->
                 _gcMemoryRecorder_FullSystemUsedMemory).fields.handle;
  }
  uVar12 = 0;
  value = Unity_Profiling_ProfilerRecorder__get_CurrentValue
                    ((Unity_Profiling_ProfilerRecorder_o)&uStackX_18);
  pSVar8 = System_Decimal__op_Implicit((System_Decimal_o *)auStack_68,value);
  while( true ) {
    uVar4._0_4_ = (pSVar8->fields).flags;
    uVar4._4_4_ = (pSVar8->fields).hi;
    uVar11._0_4_ = (pSVar8->fields).lo;
    uVar11._4_4_ = (pSVar8->fields).mid;
    auStack_88._0_8_ = 0;
    auStack_88._8_4_ = 0;
    auStack_88._12_4_ = 0;
    System_Decimal___ctor((System_Decimal_o *)auStack_88,0x400);
    auStack_88._16_8_ = auStack_88._0_8_;
    uStack_70._0_4_ = auStack_88._8_4_;
    uStack_70._4_4_ = auStack_88._12_4_;
    auStack_68._0_8_ = uVar4;
    auStack_68._8_8_ = uVar11;
    pSVar8 = System_Decimal__op_Division
                       ((System_Decimal_o *)(auStack_68 + 0x10),(System_Decimal_o *)auStack_68,
                        (System_Decimal_o *)(auStack_88 + 0x10));
    uVar5._0_4_ = (pSVar8->fields).flags;
    uVar5._4_4_ = (pSVar8->fields).hi;
    uVar6._0_4_ = (pSVar8->fields).lo;
    uVar6._4_4_ = (pSVar8->fields).mid;
    auStack_68._0_8_ = uVar5;
    auStack_68._8_8_ = uVar6;
    pSVar8 = System_Decimal__Round
                       ((System_Decimal_o *)auStack_48,(System_Decimal_o *)auStack_68,0);
    auStack_88._16_4_ = (pSVar8->fields).flags;
    auStack_88._20_4_ = (pSVar8->fields).hi;
    uStack_70._0_4_ = (pSVar8->fields).lo;
    uStack_70._4_4_ = (pSVar8->fields).mid;
    pSVar1 = System_Decimal_TypeInfo->static_fields;
    auStack_68._0_8_ = (pSVar1->Zero).fields.ulomidLE;
    auStack_68._8_4_ = (pSVar1->One).fields.flags;
    auStack_68._12_4_ = (pSVar1->One).fields.hi;
    bVar7 = System_Decimal__op_GreaterThanOrEqual
                      ((System_Decimal_o *)(auStack_88 + 0x10),(System_Decimal_o *)auStack_68);
    if (!bVar7) break;
    if (*(int *)&(General_MemoryProfiler_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(General_MemoryProfiler_TypeInfo);
    }
    pSVar2 = General_MemoryProfiler_TypeInfo->static_fields->SUFFIXES;
    if (pSVar2 == (System_String_array *)0x0) {
      FUN_18044fdc0();
      pcVar3 = (code *)swi(3);
      pSVar10 = (System_String_o *)(*pcVar3)();
      return pSVar10;
    }
    if ((int)pSVar2->max_length + -1 <= (int)uVar12) break;
    auStack_88._0_4_ = 0;
    auStack_88._4_4_ = 0;
    auStack_88._8_4_ = 0;
    auStack_88._12_4_ = 0;
    System_Decimal___ctor((System_Decimal_o *)auStack_88,0x400);
    auStack_68._0_8_ = auStack_88._0_8_;
    auStack_68._8_8_ = auStack_88._8_8_;
    auStack_88._16_8_ = uVar4;
    uStack_70 = uVar11;
    pSVar8 = System_Decimal__op_Division
                       ((System_Decimal_o *)(auStack_48 + 0x10),
                        (System_Decimal_o *)(auStack_88 + 0x10),(System_Decimal_o *)auStack_68);
    uVar12 = uVar12 + 1;
  }
  auStack_68._0_8_ = uVar4;
  auStack_68._8_8_ = uVar11;
  pIVar9 = (Il2CppObject *)func_0x00018044ede0(System_Decimal_TypeInfo,auStack_68);
  pSVar2 = General_MemoryProfiler_TypeInfo->static_fields->SUFFIXES;
  if (pSVar2 != (System_String_array *)0x0) {
    if (uVar12 < (uint)pSVar2->max_length) {
      pSVar10 = System_String__Format
                          (_Str__0_n3___1_,pIVar9,(Il2CppObject *)pSVar2->m_Items[(int)uVar12]);
      return pSVar10;
    }
    FUN_18044fdb0();
    pcVar3 = (code *)swi(3);
    pSVar10 = (System_String_o *)(*pcVar3)();
    return pSVar10;
  }
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  pSVar10 = (System_String_o *)(*pcVar3)();
  return pSVar10;
}


