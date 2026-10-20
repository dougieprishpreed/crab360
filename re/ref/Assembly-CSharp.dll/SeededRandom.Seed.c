// RVA 0x7c6780


System_String_o * SeededRandom_Seed__ToString(SeededRandom_Seed_o *__this,MethodInfo *method)

{
  int32_t value;
  System_Text_StringBuilder_o *pSVar1;
  System_Int32_array *pSVar2;
  code *pcVar3;
  uint16_t value_00;
  uint uVar4;
  System_String_o *pSVar5;
  uint uVar6;
  
  pSVar2 = this->SeedValues;
  if (*(int *)&(SeededRandom_Seed_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(SeededRandom_Seed_TypeInfo);
  }
  pSVar1 = SeededRandom_Seed_TypeInfo->static_fields->_seedStringBuilder;
  if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
    System_Text_StringBuilder__Clear(pSVar1);
    if (pSVar2 != (System_Int32_array *)0x0) {
      for (uVar6 = 0; (int)uVar6 < (int)pSVar2->max_length; uVar6 = uVar6 + 1) {
        if (uVar6 != 0) {
          uVar4 = uVar6 & 0x80000003;
          if ((int)uVar4 < 0) {
            uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
          }
          if (uVar4 == 0) {
            if (*(int *)&(SeededRandom_Seed_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(SeededRandom_Seed_TypeInfo);
            }
            pSVar1 = SeededRandom_Seed_TypeInfo->static_fields->_seedStringBuilder;
            if (pSVar1 == (System_Text_StringBuilder_o *)0x0) goto code_r0x0001807c66b2;
            System_Text_StringBuilder__Append(pSVar1,0x2d);
          }
        }
        if ((uint)pSVar2->max_length <= uVar6) {
          FUN_18044fdb0();
          pcVar3 = (code *)swi(3);
          pSVar5 = (System_String_o *)(*pcVar3)();
          return pSVar5;
        }
        value = pSVar2->m_Items[(int)uVar6];
        value_00 = SeededRandom_Seed__GetHexCharFromIntValue(value);
        pSVar1 = SeededRandom_Seed_TypeInfo->static_fields->_seedStringBuilder;
        if (pSVar1 == (System_Text_StringBuilder_o *)0x0) goto code_r0x0001807c66b2;
        System_Text_StringBuilder__Append(pSVar1,value_00);
      }
      if (*(int *)&(SeededRandom_Seed_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(SeededRandom_Seed_TypeInfo);
      }
      pSVar1 = SeededRandom_Seed_TypeInfo->static_fields->_seedStringBuilder;
      if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
        pSVar5 = (System_String_o *)
                 (*(pSVar1->klass->vtable)._3_ToString.methodPtr)
                           (pSVar1,(pSVar1->klass->vtable)._3_ToString.method);
        pSVar1 = SeededRandom_Seed_TypeInfo->static_fields->_seedStringBuilder;
        if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
          System_Text_StringBuilder__Clear(pSVar1);
          return pSVar5;
        }
      }
    }
  }
code_r0x0001807c66b2:
  FUN_18044fdc0();
  pcVar3 = (code *)swi(3);
  pSVar5 = (System_String_o *)(*pcVar3)();
  return pSVar5;
}


// RVA 0x7c6450


SeededRandom_Seed_o * SeededRandom_Seed__GenerateRandomSeed(MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  System_Int32_array *seed;
  SeededRandom_Seed_o *pSVar3;
  uint uVar4;
  ulonglong uVar5;
  
  seed = (System_Int32_array *)func_0x00018044ee90(int___TypeInfo);
  uVar5 = 0;
  do {
    iVar2 = System_Security_Cryptography_RandomNumberGenerator__GetInt32(0x10);
    if (seed == (System_Int32_array *)0x0) {
      FUN_18044fdc0();
      pcVar1 = (code *)swi(3);
      pSVar3 = (SeededRandom_Seed_o *)(*pcVar1)();
      return pSVar3;
    }
    if ((uint)seed->max_length <= (uint)uVar5) {
      FUN_18044fdb0();
      pcVar1 = (code *)swi(3);
      pSVar3 = (SeededRandom_Seed_o *)(*pcVar1)();
      return pSVar3;
    }
    seed->m_Items[uVar5] = iVar2;
    uVar4 = (uint)uVar5 + 1;
    uVar5 = (ulonglong)uVar4;
  } while ((int)uVar4 < 0xc);
  pSVar3 = (SeededRandom_Seed_o *)func_0x00018044fd60(SeededRandom_Seed_TypeInfo);
  SeededRandom_Seed___ctor(pSVar3,seed);
  return pSVar3;
}


// RVA 0x7c6010


SeededRandom_Seed_o *
SeededRandom_Seed__GenerateFromString(System_String_o *seedString,MethodInfo *method)

{
  System_Text_StringBuilder_o *pSVar1;
  code *pcVar2;
  Il2CppType *handle;
  bool bVar3;
  bool bVar4;
  uint16_t uVar5;
  uint16_t uVar6;
  int32_t iVar7;
  System_Int32_array *seed;
  System_String_o *pSVar8;
  System_Type_o *arg0;
  SeededRandom_Seed_o *pSVar9;
  int index;
  uint index_00;
  ulonglong uVar10;
  int32_t aiStackX_8 [2];
  System_String_o *pSStackX_18;
  
  pSStackX_18 = (System_String_o *)0x0;
  aiStackX_8[0] = 0;
  bVar3 = System_String__IsNullOrEmpty(seedString);
  if (bVar3) {
    pSStackX_18 = (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  }
  else {
    if (seedString == (System_String_o *)0x0) goto code_r0x0001807c6438;
    pSStackX_18 = System_String__ToUpper(seedString);
  }
  func_0x00018044ee10(&pSStackX_18);
  if (pSStackX_18 != (System_String_o *)0x0) {
    pSStackX_18 = System_String__Trim(pSStackX_18);
    func_0x00018044ee10(&pSStackX_18);
    if (*(int *)&(SeededRandom_Seed_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(SeededRandom_Seed_TypeInfo);
    }
    pSVar1 = SeededRandom_Seed_TypeInfo->static_fields->_seedStringBuilder;
    if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
      System_Text_StringBuilder__Clear(pSVar1);
      index = 0;
      while (pSStackX_18 != (System_String_o *)0x0) {
        if ((pSStackX_18->fields)._stringLength <= index) {
          if (*(int *)&(SeededRandom_Seed_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(SeededRandom_Seed_TypeInfo);
          }
          pSVar1 = SeededRandom_Seed_TypeInfo->static_fields->_seedStringBuilder;
          if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
            pSStackX_18 = (System_String_o *)
                          (*(pSVar1->klass->vtable)._3_ToString.methodPtr)
                                    (pSVar1,(pSVar1->klass->vtable)._3_ToString.method);
            func_0x00018044ee10(&pSStackX_18,pSStackX_18);
            if (pSStackX_18 != (System_String_o *)0x0) {
              bVar3 = (pSStackX_18->fields)._stringLength == 0xc;
              seed = (System_Int32_array *)func_0x00018044ee90(int___TypeInfo);
              uVar10 = 0;
              goto code_r0x0001807c62c0;
            }
          }
          break;
        }
        if (pSStackX_18 == (System_String_o *)0x0) break;
        uVar5 = System_String__get_Chars(pSStackX_18,index);
        if (*(int *)(_DAT_184bf8b78 + 0xe4) == 0) {
          func_0x00018044fe60();
        }
        uVar6 = System_Char__ToUpperInvariant(uVar5);
        if (((ushort)(uVar6 - 0x30) < 10) || ((ushort)(uVar6 - 0x41) < 6)) {
          if (*(int *)&(SeededRandom_Seed_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(SeededRandom_Seed_TypeInfo);
          }
          pSVar1 = SeededRandom_Seed_TypeInfo->static_fields->_seedStringBuilder;
          if (pSVar1 == (System_Text_StringBuilder_o *)0x0) break;
          System_Text_StringBuilder__Append(pSVar1,uVar5);
        }
        index = index + 1;
      }
    }
  }
code_r0x0001807c6438:
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pSVar9 = (SeededRandom_Seed_o *)(*pcVar2)();
  return pSVar9;
code_r0x0001807c62c0:
  if (pSStackX_18 == (System_String_o *)0x0) goto code_r0x0001807c6438;
  index_00 = (uint)uVar10;
  if ((int)index_00 < (pSStackX_18->fields)._stringLength) {
    uVar5 = System_String__get_Chars(pSStackX_18,index_00);
    bVar4 = SeededRandom_Seed__TryGetIntValueFromHexChar(uVar5,aiStackX_8);
    if (!bVar4) goto code_r0x0001807c6321;
    if (seed == (System_Int32_array *)0x0) goto code_r0x0001807c6438;
    iVar7 = aiStackX_8[0];
    if ((uint)seed->max_length <= index_00) goto code_r0x0001807c6432;
  }
  else {
code_r0x0001807c6321:
    iVar7 = System_Security_Cryptography_RandomNumberGenerator__GetInt32(0x10);
    if (seed == (System_Int32_array *)0x0) goto code_r0x0001807c6438;
    if ((uint)seed->max_length <= index_00) {
code_r0x0001807c6432:
      FUN_18044fdb0();
      pcVar2 = (code *)swi(3);
      pSVar9 = (SeededRandom_Seed_o *)(*pcVar2)();
      return pSVar9;
    }
    bVar3 = false;
  }
  seed->m_Items[uVar10] = iVar7;
  uVar10 = (ulonglong)(index_00 + 1);
  if (0xb < (int)(index_00 + 1)) {
    if (!bVar3) {
      pSVar8 = SeededRandom_Seed__GenerateSeedAsString(seed);
      handle = SeededRandom_Seed_var;
      if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
        func_0x00018044fe60();
      }
      arg0 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
      pSVar8 = System_String__Format
                         (_Str___0___Invalid_Seed_string___1___Correcting_with_random_fill_,
                          (Il2CppObject *)arg0,(Il2CppObject *)seedString,(Il2CppObject *)pSVar8);
      UnityEngine_Debug__LogError((Il2CppObject *)pSVar8);
    }
    pSVar9 = (SeededRandom_Seed_o *)func_0x00018044fd60(SeededRandom_Seed_TypeInfo);
    SeededRandom_Seed___ctor(pSVar9,seed);
    return pSVar9;
  }
  goto code_r0x0001807c62c0;
}


// RVA 0x7c67d0


bool SeededRandom_Seed__TryGetHexCharFromSeedValue
               (SeededRandom_Seed_o *__this,int32_t index,uint16_t hexChar,MethodInfo *method)

{
  int32_t value;
  System_Int32_array *pSVar1;
  code *pcVar2;
  undefined1 uVar3;
  Il2CppObject *arg1;
  Il2CppObject *arg0;
  System_String_o *pSVar4;
  undefined8 uVar5;
  System_ArgumentOutOfRangeException_o *__this_00;
  undefined4 in_register_00000014;
  undefined6 in_register_00000082;
  int32_t aiStackX_10 [6];
  
  if (cRam0000000184bdf07c == '\0') {
    il2cpp_init_metadata(&SeededRandom_Seed_TypeInfo,CONCAT44(in_register_00000014,index),
                  CONCAT62(in_register_00000082,hexChar));
    cRam0000000184bdf07c = '\x01';
  }
  if (0xb < (uint)index) {
    aiStackX_10[0] = index;
    arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_10);
    arg0 = (Il2CppObject *)func_0x00018044faf0(&Str_index);
    pSVar4 = (System_String_o *)func_0x00018044faf0(&Str__0____1_);
    pSVar4 = System_String__Format(pSVar4,arg0,arg1);
    uVar5 = func_0x00018044faf0(&System_ArgumentOutOfRangeException_TypeInfo);
    __this_00 = (System_ArgumentOutOfRangeException_o *)func_0x00018044fd60(uVar5);
    System_ArgumentOutOfRangeException___ctor(__this_00,pSVar4);
    uVar5 = func_0x00018044faf0(&Method_SeededRandom_Seed_TryGetHexCharFromSeedValue__);
    FUN_18044fd80(__this_00,uVar5);
    pcVar2 = (code *)swi(3);
    uVar3 = (*pcVar2)();
    return (bool)uVar3;
  }
  pSVar1 = this->SeedValues;
  if (pSVar1 == (System_Int32_array *)0x0) {
    /*NullRef*/ THROW();
    return (bool)uVar3;
  }
  if ((uint)index < (uint)pSVar1->max_length) {
    value = pSVar1->m_Items[index];
    SeededRandom_Seed__GetHexCharFromIntValue(value);
    return true;
  }
  /*IndexOutOfRange*/ THROW();
  return (bool)uVar3;
}


// RVA 0x7c68e0


bool SeededRandom_Seed__TryGetIntValueFromHexChar
               (uint16_t hexChar,int32_t *hexValue,MethodInfo *method)

{
  uint16_t uVar1;
  
  if (*(int *)(_DAT_184bf8b78 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  uVar1 = System_Char__ToUpperInvariant(hexChar);
  if (9 < (ushort)(uVar1 - 0x30)) {
    if (5 < (ushort)(uVar1 - 0x41)) {
      *hexValue = 0;
      return false;
    }
    *hexValue = uVar1 - 0x37;
    return true;
  }
  *hexValue = uVar1 - 0x30;
  return true;
}


// RVA 0x7c6c50


void SeededRandom_Seed___ctor
               (SeededRandom_Seed_o *__this,System_Int32_array *seed,MethodInfo *method)

{
  uint uVar1;
  code *pcVar2;
  int32_t iVar3;
  System_Int32_array *pSVar4;
  System_String_o *pSVar5;
  System_String_o *pSVar6;
  System_Object_array *args;
  System_Type_o *pSVar7;
  longlong lVar8;
  Il2CppObject *pIVar9;
  System_ArgumentNullException_o *__this_00;
  undefined8 uVar10;
  uint uVar11;
  ulonglong uVar12;
  bool bVar13;
  undefined4 auStackX_8 [2];
  undefined4 auStackX_10 [2];
  
  pSVar4 = (System_Int32_array *)func_0x00018044ee90(int___TypeInfo,0xc);
  this->SeedValues = pSVar4;
  func_0x00018044ee10(&__this->fields);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method);
  if (seed == (System_Int32_array *)0x0) {
    uVar10 = func_0x00018044faf0(&System_ArgumentNullException_TypeInfo);
    __this_00 = (System_ArgumentNullException_o *)func_0x00018044fd60(uVar10);
    pSVar5 = (System_String_o *)func_0x00018044faf0(&Str_seed);
    System_ArgumentNullException___ctor(__this_00,pSVar5);
    uVar10 = func_0x00018044faf0(&Method_SeededRandom_Seed__ctor__);
    FUN_18044fd80(__this_00,uVar10);
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  bVar13 = (int)seed->max_length == 0xc;
  uVar12 = 0;
  do {
    uVar1 = (uint)seed->max_length;
    uVar11 = (uint)uVar12;
    if ((int)uVar11 < (int)uVar1) {
      if (uVar1 <= uVar11) goto DAT_1807c7012;
      if (0xf < (uint)seed->m_Items[uVar12]) goto code_r0x0001807c6d2c;
      if ((uint)seed->max_length <= uVar11) goto DAT_1807c7012;
      pSVar4 = this->SeedValues;
      if (pSVar4 == (System_Int32_array *)0x0) goto code_r0x0001807c7018;
      if ((uint)pSVar4->max_length <= uVar11) goto DAT_1807c7012;
      pSVar4->m_Items[uVar12] = seed->m_Items[uVar12];
    }
    else {
code_r0x0001807c6d2c:
      pSVar4 = this->SeedValues;
      iVar3 = System_Security_Cryptography_RandomNumberGenerator__GetInt32(0x10);
      if (pSVar4 == (System_Int32_array *)0x0) {
code_r0x0001807c7018:
        /*NullRef*/ THROW();
        return;
      }
      if ((uint)pSVar4->max_length <= uVar11) {
DAT_1807c7012:
        /*IndexOutOfRange*/ THROW();
        return;
      }
      bVar13 = false;
      pSVar4->m_Items[uVar12] = iVar3;
    }
    uVar12 = (ulonglong)(uVar11 + 1);
    if (0xb < (int)(uVar11 + 1)) {
      if (bVar13) {
        return;
      }
      pSVar5 = SeededRandom_Seed__GenerateSeedAsString(seed);
      pSVar6 = SeededRandom_Seed__GenerateSeedAsString
                         (this->SeedValues);
      args = (System_Object_array *)func_0x00018044ee90(object___TypeInfo);
      pSVar7 = System_Object__GetType((Il2CppObject *)__this);
      if (args != (System_Object_array *)0x0) {
        if ((pSVar7 != (System_Type_o *)0x0) &&
           (lVar8 = func_0x00018044ee30(pSVar7,(((args->obj).klass)->_1).element_class), lVar8 == 0)
           ) {
          uVar10 = func_0x00018044f6f0();
          FUN_18044fd80(uVar10,0);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        if ((int)args->max_length != 0) {
          args->m_Items[0] = (Il2CppObject *)pSVar7;
          func_0x00018044ee10(args->m_Items,pSVar7);
          auStackX_8[0] = 0xc;
          pIVar9 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,auStackX_8);
          if ((pIVar9 != (Il2CppObject *)0x0) &&
             (lVar8 = func_0x00018044ee30(pIVar9,(((args->obj).klass)->_1).element_class),
             lVar8 == 0)) {
            uVar10 = func_0x00018044f6f0();
            FUN_18044fd80(uVar10,0);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          if (1 < (uint)args->max_length) {
            args->m_Items[1] = pIVar9;
            func_0x00018044ee10(args->m_Items + 1,pIVar9);
            auStackX_10[0] = (undefined4)seed->max_length;
            pIVar9 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,auStackX_10);
            if ((pIVar9 != (Il2CppObject *)0x0) &&
               (lVar8 = func_0x00018044ee30(pIVar9,(((args->obj).klass)->_1).element_class),
               lVar8 == 0)) {
              uVar10 = func_0x00018044f6f0();
              FUN_18044fd80(uVar10,0);
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
            if (2 < (uint)args->max_length) {
              args->m_Items[2] = pIVar9;
              func_0x00018044ee10(args->m_Items + 2,pIVar9);
              if ((pSVar5 != (System_String_o *)0x0) &&
                 (lVar8 = func_0x00018044ee30(pSVar5,(((args->obj).klass)->_1).element_class),
                 lVar8 == 0)) {
                uVar10 = func_0x00018044f6f0();
                FUN_18044fd80(uVar10,0);
                pcVar2 = (code *)swi(3);
                (*pcVar2)();
                return;
              }
              if (3 < (uint)args->max_length) {
                args->m_Items[3] = (Il2CppObject *)pSVar5;
                func_0x00018044ee10(args->m_Items + 3,pSVar5);
                if ((pSVar6 != (System_String_o *)0x0) &&
                   (lVar8 = func_0x00018044ee30(pSVar6,(((args->obj).klass)->_1).element_class),
                   lVar8 == 0)) {
                  uVar10 = func_0x00018044f6f0();
                  FUN_18044fd80(uVar10,0);
                  pcVar2 = (code *)swi(3);
                  (*pcVar2)();
                  return;
                }
                if (4 < (uint)args->max_length) {
                  args->m_Items[4] = (Il2CppObject *)pSVar6;
                  func_0x00018044ee10(args->m_Items + 4,pSVar6);
                  pSVar5 = System_String__Format
                                     (_Str___0___Invalid_Seed_length__Expected_size__1__but_got_size__2
                                      ,args);
                  UnityEngine_Debug__LogError((Il2CppObject *)pSVar5);
                  return;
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
  } while( true );
}


// RVA 0x7c66c0


uint16_t SeededRandom_Seed__GetHexCharFromIntValue(int32_t value,MethodInfo *method)

{
  code *pcVar1;
  uint16_t uVar2;
  Il2CppObject *arg1;
  Il2CppObject *arg0;
  System_String_o *pSVar3;
  undefined8 uVar4;
  System_ArgumentOutOfRangeException_o *__this;
  int32_t aiStackX_8 [2];
  
  if ((uint)value < 0x10) {
    uVar2 = (short)value + 0x30;
    if (9 < value) {
      uVar2 = (short)value + 0x37;
    }
    return uVar2;
  }
  aiStackX_8[0] = value;
  arg1 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b38,aiStackX_8);
  arg0 = (Il2CppObject *)func_0x00018044faf0(&Str_value);
  pSVar3 = (System_String_o *)func_0x00018044faf0(&Str__0____1_);
  pSVar3 = System_String__Format(pSVar3,arg0,arg1);
  uVar4 = func_0x00018044faf0(&System_ArgumentOutOfRangeException_TypeInfo);
  __this = (System_ArgumentOutOfRangeException_o *)func_0x00018044fd60(uVar4);
  System_ArgumentOutOfRangeException___ctor(__this,pSVar3);
  uVar4 = func_0x00018044faf0(&Method_SeededRandom_Seed_GetHexCharFromIntValue__);
  FUN_18044fd80(__this,uVar4);
  pcVar1 = (code *)swi(3);
  uVar2 = (*pcVar1)();
  return uVar2;
}


// RVA 0x7c6440


int32_t SeededRandom_Seed__GenerateRandomSeedElement(MethodInfo *method)

{
  longlong lVar1;
  Unity_Collections_Unicode_Rune_o *buffer;
  uint auStack_88 [4];
  undefined1 auStack_78 [24];
  undefined8 uStack_60;
  System_Span_T__o SStack_58;
  
  auStack_88[0] = 0;
  SStack_58.fields._pointer.fields._value = (System_ByReference_T__Fields)0;
  SStack_58.fields._length = 0;
  SStack_58.fields._12_4_ = 0;
  do {
    lVar1 = _Method_System_Runtime_InteropServices_MemoryMarshal_AsBytes<uint>__;
    if ((*(longlong *)(_Method_System_Runtime_InteropServices_MemoryMarshal_AsBytes<uint>__ + 0x38)
         == 0) &&
       (il2cpp_init_metadata(&Method_System_Span<byte>__ctor__), *(longlong *)(lVar1 + 0x38) == 0)) {
      FUN_18044d6b0(lVar1);
    }
    auStack_78._8_4_ = 1;
    auStack_78._12_4_ = 0;
    uStack_60._0_4_ = 4;
    uStack_60._4_4_ = 0;
    auStack_78._0_8_ = auStack_88;
    auStack_78._16_8_ =
         Twitch_UUID7__ToString
                   ((Unity_Hierarchy_HierarchySearchFilter_o *)auStack_78,
                    *(MethodInfo **)(*(longlong *)(lVar1 + 0x38) + 0x18));
    SStack_58.fields._length = (int32_t)uStack_60;
    SStack_58.fields._12_4_ = uStack_60._4_4_;
    SStack_58.fields._pointer.fields._value =
         (System_ByReference_T__Fields)(System_ByReference_T__Fields)auStack_78._16_8_;
    if (0 < SStack_58.fields._length) {
      buffer = System_ReadOnlySpan<RenderGraphCompilationCache_HashEntry<object>>__GetPinnableReference
                         (&SStack_58,_Method_System_Span<byte>_GetPinnableReference__);
      Interop__GetRandomBytes((uint8_t *)buffer,SStack_58.fields._length);
    }
  } while (0xf < (auStack_88[0] & 0xf));
  return auStack_88[0] & 0xf;
}


// RVA 0x7c6510


System_String_o *
SeededRandom_Seed__GenerateSeedAsString(System_Int32_array *seed,MethodInfo *method)

{
  int32_t value;
  System_Text_StringBuilder_o *pSVar1;
  code *pcVar2;
  uint16_t value_00;
  uint uVar3;
  System_String_o *pSVar4;
  uint uVar5;
  
  if (*(int *)&(SeededRandom_Seed_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(SeededRandom_Seed_TypeInfo);
  }
  pSVar1 = SeededRandom_Seed_TypeInfo->static_fields->_seedStringBuilder;
  if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
    System_Text_StringBuilder__Clear(pSVar1);
    if (seed != (System_Int32_array *)0x0) {
      for (uVar5 = 0; (int)uVar5 < (int)seed->max_length; uVar5 = uVar5 + 1) {
        if (uVar5 != 0) {
          uVar3 = uVar5 & 0x80000003;
          if ((int)uVar3 < 0) {
            uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
          }
          if (uVar3 == 0) {
            if (*(int *)&(SeededRandom_Seed_TypeInfo->_2).field_0x1c == 0) {
              func_0x00018044fe60(SeededRandom_Seed_TypeInfo);
            }
            pSVar1 = SeededRandom_Seed_TypeInfo->static_fields->_seedStringBuilder;
            if (pSVar1 == (System_Text_StringBuilder_o *)0x0) goto code_r0x0001807c66b2;
            System_Text_StringBuilder__Append(pSVar1,0x2d);
          }
        }
        if ((uint)seed->max_length <= uVar5) {
          FUN_18044fdb0();
          pcVar2 = (code *)swi(3);
          pSVar4 = (System_String_o *)(*pcVar2)();
          return pSVar4;
        }
        value = seed->m_Items[(int)uVar5];
        value_00 = SeededRandom_Seed__GetHexCharFromIntValue(value);
        pSVar1 = SeededRandom_Seed_TypeInfo->static_fields->_seedStringBuilder;
        if (pSVar1 == (System_Text_StringBuilder_o *)0x0) goto code_r0x0001807c66b2;
        System_Text_StringBuilder__Append(pSVar1,value_00);
      }
      if (*(int *)&(SeededRandom_Seed_TypeInfo->_2).field_0x1c == 0) {
        func_0x00018044fe60(SeededRandom_Seed_TypeInfo);
      }
      pSVar1 = SeededRandom_Seed_TypeInfo->static_fields->_seedStringBuilder;
      if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
        pSVar4 = (System_String_o *)
                 (*(pSVar1->klass->vtable)._3_ToString.methodPtr)
                           (pSVar1,(pSVar1->klass->vtable)._3_ToString.method);
        pSVar1 = SeededRandom_Seed_TypeInfo->static_fields->_seedStringBuilder;
        if (pSVar1 != (System_Text_StringBuilder_o *)0x0) {
          System_Text_StringBuilder__Clear(pSVar1);
          return pSVar4;
        }
      }
    }
  }
code_r0x0001807c66b2:
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pSVar4 = (System_String_o *)(*pcVar2)();
  return pSVar4;
}


// RVA 0x7c6960


bool SeededRandom_Seed__TryGetValidStringForSeed
               (System_String_o *seedString,bool stripNonHypenCharacters,
               System_String_o **sanitizedSeedString,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  uint16_t c;
  uint16_t uVar4;
  System_String_o *pSVar5;
  System_Text_StringBuilder_o *pSVar6;
  int index;
  
  bVar2 = System_String__IsNullOrEmpty(seedString);
  if (bVar2) {
    pSVar5 = (System_String_o *)**(undefined8 **)(_DAT_184bf8b80 + 0xb8);
  }
  else {
    if (seedString == (System_String_o *)0x0) goto code_r0x0001807c6bc5;
    pSVar5 = System_String__ToUpper(seedString);
  }
  *sanitizedSeedString = pSVar5;
  func_0x00018044ee10(sanitizedSeedString);
  if (*sanitizedSeedString != (System_String_o *)0x0) {
    pSVar5 = System_String__Trim(*sanitizedSeedString);
    *sanitizedSeedString = pSVar5;
    func_0x00018044ee10(sanitizedSeedString);
    if (*(int *)&(SeededRandom_Seed_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(SeededRandom_Seed_TypeInfo);
    }
    pSVar6 = SeededRandom_Seed_TypeInfo->static_fields->_seedStringBuilder;
    if (pSVar6 != (System_Text_StringBuilder_o *)0x0) {
      System_Text_StringBuilder__Clear(pSVar6);
      index = 0;
      pSVar5 = *sanitizedSeedString;
      while (pSVar5 != (System_String_o *)0x0) {
        if ((pSVar5->fields)._stringLength <= index) {
          if (*(int *)&(SeededRandom_Seed_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(SeededRandom_Seed_TypeInfo);
          }
          pSVar6 = SeededRandom_Seed_TypeInfo->static_fields->_seedStringBuilder;
          if (pSVar6 != (System_Text_StringBuilder_o *)0x0) {
            pSVar5 = (System_String_o *)
                     (*(pSVar6->klass->vtable)._3_ToString.methodPtr)
                               (pSVar6,(pSVar6->klass->vtable)._3_ToString.method);
            *sanitizedSeedString = pSVar5;
            func_0x00018044ee10(sanitizedSeedString,pSVar5);
            pSVar5 = *sanitizedSeedString;
            if (pSVar5 != (System_String_o *)0x0) {
              bVar2 = (pSVar5->fields)._stringLength == 0xc;
              if ((!bVar2) && (!stripNonHypenCharacters)) {
                bVar2 = (pSVar5->fields)._stringLength == 0xe;
              }
              return bVar2;
            }
          }
          break;
        }
        if (*sanitizedSeedString == (System_String_o *)0x0) break;
        c = System_String__get_Chars(*sanitizedSeedString,index);
        if (*(int *)(_DAT_184bf8b78 + 0xe4) == 0) {
          func_0x00018044fe60();
        }
        uVar4 = System_Char__ToUpperInvariant(c);
        if (((ushort)(uVar4 - 0x30) < 10) || ((ushort)(uVar4 - 0x41) < 6)) {
          if (*(int *)&(SeededRandom_Seed_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(SeededRandom_Seed_TypeInfo);
          }
          pSVar6 = SeededRandom_Seed_TypeInfo->static_fields->_seedStringBuilder;
          if (pSVar6 == (System_Text_StringBuilder_o *)0x0) break;
code_r0x0001807c6b27:
          System_Text_StringBuilder__Append(pSVar6,c);
        }
        else if ((!stripNonHypenCharacters) && (c == 0x2d)) {
          if (*(int *)&(SeededRandom_Seed_TypeInfo->_2).field_0x1c == 0) {
            func_0x00018044fe60(SeededRandom_Seed_TypeInfo);
          }
          pSVar6 = SeededRandom_Seed_TypeInfo->static_fields->_seedStringBuilder;
          if (pSVar6 != (System_Text_StringBuilder_o *)0x0) {
            c = 0x2d;
            goto code_r0x0001807c6b27;
          }
          break;
        }
        index = index + 1;
        pSVar5 = *sanitizedSeedString;
      }
    }
  }
code_r0x0001807c6bc5:
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x7c6bd0


void SeededRandom_Seed___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  SeededRandom_Seed_StaticFields *pSVar3;
  System_Text_StringBuilder_o *__this;
  ulonglong uVar4;
  bool bVar5;
  
  __this = (System_Text_StringBuilder_o *)func_0x00018044fd60(System_Text_StringBuilder_TypeInfo);
  System_Text_StringBuilder___ctor(__this);
  SeededRandom_Seed_TypeInfo->static_fields->_seedStringBuilder = __this;
  pSVar3 = SeededRandom_Seed_TypeInfo->static_fields;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)pSVar3 >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)pSVar3 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


