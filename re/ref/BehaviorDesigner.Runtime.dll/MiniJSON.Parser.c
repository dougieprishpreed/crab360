// RVA 0x89da80


void BehaviorDesigner_Runtime_MiniJSON_Parser___ctor
               (BehaviorDesigner_Runtime_MiniJSON_Parser_o *__this,System_String_o *jsonString,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_IO_StringReader_o *__this_00;
  ulonglong uVar3;
  bool bVar4;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             method);
  __this_00 = (System_IO_StringReader_o *)func_0x00018044fd60(System_IO_StringReader_TypeInfo);
  System_IO_StringReader___ctor(__this_00,jsonString);
  this->json = __this_00;
  if (_DAT_184bfa5b8 != 0) {
    uVar3 = (ulonglong)((uint)((ulonglong)&__this->fields >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar3 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar3 * 8 + 0x184c42760);
      LOCK();
      bVar4 = uVar2 == *puVar1;
      if (bVar4) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)&__this->fields >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar4);
  }
  return;
}


// RVA 0x89ce20


bool BehaviorDesigner_Runtime_MiniJSON_Parser__IsWordBreak(uint16_t c,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  int32_t iVar4;
  
  if (*(int *)(_DAT_184bf8b78 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  bVar2 = System_Char__IsWhiteSpace(c);
  if (bVar2) {
    return true;
  }
  if (_Str________ != (System_String_o *)0x0) {
    iVar4 = System_String__IndexOf(_Str________,c);
    return iVar4 != -1;
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x89d930


Il2CppObject *
BehaviorDesigner_Runtime_MiniJSON_Parser__Parse(System_String_o *jsonString,MethodInfo *method)

{
  code *pcVar1;
  int32_t token;
  BehaviorDesigner_Runtime_MiniJSON_Parser_o *__this;
  System_IO_StringReader_o *__this_00;
  Il2CppObject *pIVar2;
  MethodInfo *in_R8;
  
  __this = (BehaviorDesigner_Runtime_MiniJSON_Parser_o *)
           func_0x00018044fd60(BehaviorDesigner_Runtime_MiniJSON_Parser_TypeInfo);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  __this_00 = (System_IO_StringReader_o *)func_0x00018044fd60(System_IO_StringReader_TypeInfo);
  System_IO_StringReader___ctor(__this_00,jsonString);
  this->json = __this_00;
  func_0x00018044ee10(&__this->fields);
  if (__this != (BehaviorDesigner_Runtime_MiniJSON_Parser_o *)0x0) {
    token = BehaviorDesigner_Runtime_MiniJSON_Parser__get_NextToken(__this);
    pIVar2 = BehaviorDesigner_Runtime_MiniJSON_Parser__ParseByToken(__this,token);
    if (__this != (BehaviorDesigner_Runtime_MiniJSON_Parser_o *)0x0) {
      FUN_180002010(0,System_IDisposable_TypeInfo);
    }
    return pIVar2;
  }
  FUN_18044fdc0();
  FUN_18044bb50();
  pcVar1 = (code *)swi(3);
  pIVar2 = (Il2CppObject *)(*pcVar1)();
  return pIVar2;
}


// RVA 0x89cd00


void BehaviorDesigner_Runtime_MiniJSON_Parser__Dispose
               (BehaviorDesigner_Runtime_MiniJSON_Parser_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_IO_StringReader_o *__this_00;
  code *pcVar3;
  ulonglong uVar4;
  bool bVar5;
  
  __this_00 = this->json;
  if (__this_00 == (System_IO_StringReader_o *)0x0) {
    /*NullRef*/ THROW();
    return;
  }
  System_IO_TextReader__Dispose((System_IO_TextReader_o *)__this_00);
  this->json = (System_IO_StringReader_o *)0x0;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)&__this->fields >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar2 == *puVar1;
      if (bVar5) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)&__this->fields >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x89d4d0


System_Collections_Generic_Dictionary_string__object__o *
BehaviorDesigner_Runtime_MiniJSON_Parser__ParseObject
          (BehaviorDesigner_Runtime_MiniJSON_Parser_o *__this,MethodInfo *method)

{
  System_IO_StringReader_o *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  System_String_o *key;
  Il2CppObject *value;
  System_Collections_Generic_Dictionary_string__object__o *pSVar4;
  
  __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
              func_0x00018044fd60(System_Collections_Generic_Dictionary<string__object>_TypeInfo);
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
             _Method_System_Collections_Generic_Dictionary<string__object>__ctor__);
  pSVar1 = this->json;
  if (pSVar1 != (System_IO_StringReader_o *)0x0) {
    (*(pSVar1->klass->vtable)._10_Read.methodPtr)();
    while( true ) {
      do {
        iVar3 = BehaviorDesigner_Runtime_MiniJSON_Parser__get_NextToken(__this);
        if (iVar3 == 0) {
          return (System_Collections_Generic_Dictionary_string__object__o *)0x0;
        }
        if ((iVar3 != 1) && (iVar3 == 2)) {
          return (System_Collections_Generic_Dictionary_string__object__o *)__this_00;
        }
      } while (iVar3 == 6);
      key = BehaviorDesigner_Runtime_MiniJSON_Parser__ParseString(__this);
      if (key == (System_String_o *)0x0) {
        return (System_Collections_Generic_Dictionary_string__object__o *)0x0;
      }
      iVar3 = BehaviorDesigner_Runtime_MiniJSON_Parser__get_NextToken(__this);
      if (iVar3 != 5) {
        return (System_Collections_Generic_Dictionary_string__object__o *)0x0;
      }
      pSVar1 = this->json;
      if (pSVar1 == (System_IO_StringReader_o *)0x0) break;
      (*(pSVar1->klass->vtable)._10_Read.methodPtr)();
      iVar3 = BehaviorDesigner_Runtime_MiniJSON_Parser__get_NextToken(__this);
      value = BehaviorDesigner_Runtime_MiniJSON_Parser__ParseByToken(__this,iVar3)
      ;
      if (__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) break;
      System_Collections_Generic_Dictionary<object__object>__set_Item
                (__this_00,(Il2CppObject *)key,value,
                 _Method_System_Collections_Generic_Dictionary<string__object>_set_Item__);
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pSVar4 = (System_Collections_Generic_Dictionary_string__object__o *)(*pcVar2)();
  return pSVar4;
}


// RVA 0x89ceb0


System_Collections_Generic_List_object__o *
BehaviorDesigner_Runtime_MiniJSON_Parser__ParseArray
          (BehaviorDesigner_Runtime_MiniJSON_Parser_o *__this,MethodInfo *method)

{
  System_IO_StringReader_o *pSVar1;
  code *pcVar2;
  int32_t token;
  System_Collections_Generic_List_object__o *pSVar3;
  
  pSVar3 = (System_Collections_Generic_List_object__o *)
           func_0x00018044fd60(System_Collections_Generic_List<object>_TypeInfo);
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)pSVar3,
             _Method_System_Collections_Generic_List<object>__ctor__);
  pSVar1 = this->json;
  if (pSVar1 != (System_IO_StringReader_o *)0x0) {
    (*(pSVar1->klass->vtable)._10_Read.methodPtr)();
    while( true ) {
      do {
        token = BehaviorDesigner_Runtime_MiniJSON_Parser__get_NextToken(__this);
        if (token == 4) {
          return pSVar3;
        }
      } while ((token != 5) && (token == 6));
      if (token == 0) {
        return (System_Collections_Generic_List_object__o *)0x0;
      }
      BehaviorDesigner_Runtime_MiniJSON_Parser__ParseByToken(__this,token);
      if (pSVar3 == (System_Collections_Generic_List_object__o *)0x0) break;
      FUN_1800036f0(pSVar3);
    }
  }
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pSVar3 = (System_Collections_Generic_List_object__o *)(*pcVar2)();
  return pSVar3;
}


// RVA 0x89d900


Il2CppObject *
BehaviorDesigner_Runtime_MiniJSON_Parser__ParseValue
          (BehaviorDesigner_Runtime_MiniJSON_Parser_o *__this,MethodInfo *method)

{
  System_IO_StringReader_o *pSVar1;
  code *pcVar2;
  uint16_t uVar3;
  int iVar4;
  int32_t iVar5;
  System_Globalization_CultureInfo_o *pSVar6;
  System_Collections_Generic_LowLevelList_T__o *__this_00;
  System_Collections_Generic_Dictionary_object__object__o *__this_01;
  System_String_o *pSVar7;
  Il2CppObject *pIVar8;
  System_Text_StringBuilder_o *__this_02;
  System_Char_array *val;
  uint uVar9;
  ulonglong uVar10;
  int64_t iStack_18;
  int64_t iStack_10;
  
  iVar5 = BehaviorDesigner_Runtime_MiniJSON_Parser__get_NextToken(__this);
  switch(iVar5) {
  case 7:
    __this_02 = (System_Text_StringBuilder_o *)
                func_0x00018044fd60(System_Text_StringBuilder_TypeInfo);
    System_Text_StringBuilder___ctor(__this_02);
    pSVar1 = this->json;
    if (pSVar1 == (System_IO_StringReader_o *)0x0) {
LAB_18089d8e9:
      FUN_18044fdc0();
      pcVar2 = (code *)swi(3);
      pIVar8 = (Il2CppObject *)(*pcVar2)();
      return pIVar8;
    }
    (*(pSVar1->klass->vtable)._10_Read.methodPtr)(pSVar1,(pSVar1->klass->vtable)._10_Read.method);
LAB_18089d6a0:
    do {
      pSVar1 = this->json;
      if (pSVar1 == (System_IO_StringReader_o *)0x0) goto LAB_18089d8e9;
      iVar4 = (*(pSVar1->klass->vtable)._9_Peek.methodPtr)();
      if ((iVar4 == -1) ||
         (uVar3 = BehaviorDesigner_Runtime_MiniJSON_Parser__get_NextChar(__this),
         uVar3 == 0x22)) {
LAB_18089d8b7:
        if (__this_02 != (System_Text_StringBuilder_o *)0x0) {
                                                  pIVar8 = (Il2CppObject *)
                   (*(__this_02->klass->vtable)._3_ToString.methodPtr)
                             (__this_02,(__this_02->klass->vtable)._3_ToString.method);
          return pIVar8;
        }
        goto LAB_18089d8e9;
      }
      if (uVar3 == 0x5c) {
        pSVar1 = this->json;
        if (pSVar1 == (System_IO_StringReader_o *)0x0) goto LAB_18089d8e9;
        iVar4 = (*(pSVar1->klass->vtable)._9_Peek.methodPtr)();
        if (iVar4 == -1) goto LAB_18089d8b7;
        uVar3 = BehaviorDesigner_Runtime_MiniJSON_Parser__get_NextChar(__this);
        if (uVar3 == 0x72) {
          if (__this_02 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089d8e9;
          System_Text_StringBuilder__Append(__this_02,0xd);
          goto LAB_18089d6a0;
        }
        if (uVar3 != 0x73) {
          if (uVar3 == 0x74) {
            if (__this_02 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089d8e9;
            System_Text_StringBuilder__Append(__this_02,9);
            goto LAB_18089d6a0;
          }
          if (uVar3 == 0x75) {
            val = (System_Char_array *)func_0x00018044ee90(char___TypeInfo);
            uVar10 = 0;
            do {
              uVar3 = BehaviorDesigner_Runtime_MiniJSON_Parser__get_NextChar
                                (__this);
              if (val == (System_Char_array *)0x0) goto LAB_18089d8e9;
              if ((uint)val->max_length <= (uint)uVar10) {
                FUN_18044fdb0();
                pcVar2 = (code *)swi(3);
                pIVar8 = (Il2CppObject *)(*pcVar2)();
                return pIVar8;
              }
              val->m_Items[uVar10] = uVar3;
              uVar9 = (uint)uVar10 + 1;
              uVar10 = (ulonglong)uVar9;
            } while ((int)uVar9 < 4);
            pSVar7 = System_String__CreateString((System_String_o *)0x0,val);
            iVar5 = System_Convert__ToInt32(pSVar7,0x10);
            if (__this_02 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089d8e9;
            System_Text_StringBuilder__Append(__this_02,(uint16_t)iVar5);
            goto LAB_18089d6a0;
          }
        }
        if (((ushort)(uVar3 - 0x22) < 0x3b) &&
           ((0x400000000002001U >> ((ulonglong)(uVar3 - 0x22) & 0x3f) & 1) != 0)) {
          if (__this_02 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089d8e9;
          System_Text_StringBuilder__Append(__this_02,uVar3);
        }
        else if (uVar3 == 0x62) {
          if (__this_02 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089d8e9;
          System_Text_StringBuilder__Append(__this_02,8);
        }
        else if (uVar3 == 0x66) {
          if (__this_02 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089d8e9;
          System_Text_StringBuilder__Append(__this_02,0xc);
        }
        else if (uVar3 == 0x6e) {
          if (__this_02 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089d8e9;
          System_Text_StringBuilder__Append(__this_02,10);
        }
        goto LAB_18089d6a0;
      }
      if (__this_02 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089d8e9;
      System_Text_StringBuilder__Append(__this_02,uVar3);
    } while( true );
  case 8:
    iStack_18 = 0;
    pSVar7 = BehaviorDesigner_Runtime_MiniJSON_Parser__get_NextWord(__this);
    if (pSVar7 == (System_String_o *)0x0) {
      FUN_18044fdc0();
      pcVar2 = (code *)swi(3);
      pIVar8 = (Il2CppObject *)(*pcVar2)();
      return pIVar8;
    }
    iVar5 = System_String__IndexOf(pSVar7,0x2e);
    if (iVar5 == -1) {
      pSVar6 = System_Globalization_CultureInfo__get_InvariantCulture();
      System_Int64__TryParse
                (pSVar7,0x1ff,(System_IFormatProvider_o *)pSVar6,&iStack_18);
      iStack_10 = iStack_18;
      pIVar8 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b58,&iStack_10);
      return pIVar8;
    }
    pSVar6 = System_Globalization_CultureInfo__get_InvariantCulture();
    System_Double__TryParse
              (pSVar7,0x1ff,(System_IFormatProvider_o *)pSVar6,(double *)&stack0x00000020);
    iStack_10 = 0;
    pIVar8 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b70,&iStack_10);
    return pIVar8;
  case 9:
    pIVar8 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b68,&stack0x00000010);
    return pIVar8;
  case 10:
    pIVar8 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b68,&stack0x00000010);
    return pIVar8;
  case 0xb:
    break;
  case 0xc:
    break;
  case 0xd:
    return (Il2CppObject *)0x0;
  default:
    if (iVar5 == 1) {
      __this_01 = (System_Collections_Generic_Dictionary_object__object__o *)
                  func_0x00018044fd60(System_Collections_Generic_Dictionary<string__object>_TypeInfo
                                     );
      System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
                 _Method_System_Collections_Generic_Dictionary<string__object>__ctor__);
      pSVar1 = this->json;
      if (pSVar1 != (System_IO_StringReader_o *)0x0) {
        (*(pSVar1->klass->vtable)._10_Read.methodPtr)();
        while( true ) {
          do {
            iVar5 = BehaviorDesigner_Runtime_MiniJSON_Parser__get_NextToken
                              (__this);
            if (iVar5 == 0) {
              return (Il2CppObject *)0x0;
            }
            if ((iVar5 != 1) && (iVar5 == 2)) {
              return (Il2CppObject *)__this_01;
            }
          } while (iVar5 == 6);
          pSVar7 = BehaviorDesigner_Runtime_MiniJSON_Parser__ParseString(__this);
          if (pSVar7 == (System_String_o *)0x0) {
            return (Il2CppObject *)0x0;
          }
          iVar5 = BehaviorDesigner_Runtime_MiniJSON_Parser__get_NextToken(__this);
          if (iVar5 != 5) {
            return (Il2CppObject *)0x0;
          }
          pSVar1 = this->json;
          if (pSVar1 == (System_IO_StringReader_o *)0x0) break;
          (*(pSVar1->klass->vtable)._10_Read.methodPtr)();
          iVar5 = BehaviorDesigner_Runtime_MiniJSON_Parser__get_NextToken(__this);
          pIVar8 = BehaviorDesigner_Runtime_MiniJSON_Parser__ParseByToken
                             (__this,iVar5);
          if (__this_01 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) break;
          System_Collections_Generic_Dictionary<object__object>__set_Item
                    (__this_01,(Il2CppObject *)pSVar7,pIVar8,
                     _Method_System_Collections_Generic_Dictionary<string__object>_set_Item__);
        }
      }
    }
    else {
      if ((iVar5 == 2) || (iVar5 != 3)) {
        return (Il2CppObject *)0x0;
      }
      __this_00 = (System_Collections_Generic_LowLevelList_T__o *)
                  func_0x00018044fd60(System_Collections_Generic_List<object>_TypeInfo);
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                (__this_00,_Method_System_Collections_Generic_List<object>__ctor__);
      pSVar1 = this->json;
      if (pSVar1 != (System_IO_StringReader_o *)0x0) {
        (*(pSVar1->klass->vtable)._10_Read.methodPtr)();
        while( true ) {
          do {
            iVar5 = BehaviorDesigner_Runtime_MiniJSON_Parser__get_NextToken
                              (__this);
            if (iVar5 == 4) {
              return (Il2CppObject *)__this_00;
            }
          } while ((iVar5 != 5) && (iVar5 == 6));
          if (iVar5 == 0) {
            return (Il2CppObject *)0x0;
          }
          BehaviorDesigner_Runtime_MiniJSON_Parser__ParseByToken(__this,iVar5);
          if (__this_00 == (System_Collections_Generic_LowLevelList_T__o *)0x0) break;
          FUN_1800036f0(__this_00);
        }
      }
    }
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pIVar8 = (Il2CppObject *)(*pcVar2)();
    return pIVar8;
  }
  pIVar8 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b18,&stack0x00000010);
  return pIVar8;
}


// RVA 0x89cfa0


Il2CppObject *
BehaviorDesigner_Runtime_MiniJSON_Parser__ParseByToken
          (BehaviorDesigner_Runtime_MiniJSON_Parser_o *__this,int32_t token,MethodInfo *method)

{
  System_IO_StringReader_o *pSVar1;
  code *pcVar2;
  uint16_t uVar3;
  int32_t iVar4;
  int iVar5;
  System_Globalization_CultureInfo_o *pSVar6;
  System_Collections_Generic_LowLevelList_T__o *__this_00;
  System_Collections_Generic_Dictionary_object__object__o *__this_01;
  System_String_o *pSVar7;
  Il2CppObject *pIVar8;
  System_Text_StringBuilder_o *__this_02;
  System_Char_array *val;
  uint uVar9;
  ulonglong uVar10;
  int64_t iStack_18;
  int64_t iStack_10;
  
  switch(token) {
  case 7:
    __this_02 = (System_Text_StringBuilder_o *)
                func_0x00018044fd60(System_Text_StringBuilder_TypeInfo);
    System_Text_StringBuilder___ctor(__this_02);
    pSVar1 = this->json;
    if (pSVar1 == (System_IO_StringReader_o *)0x0) {
LAB_18089d8e9:
      FUN_18044fdc0();
      pcVar2 = (code *)swi(3);
      pIVar8 = (Il2CppObject *)(*pcVar2)();
      return pIVar8;
    }
    (*(pSVar1->klass->vtable)._10_Read.methodPtr)(pSVar1,(pSVar1->klass->vtable)._10_Read.method);
LAB_18089d6a0:
    do {
      pSVar1 = this->json;
      if (pSVar1 == (System_IO_StringReader_o *)0x0) goto LAB_18089d8e9;
      iVar5 = (*(pSVar1->klass->vtable)._9_Peek.methodPtr)();
      if ((iVar5 == -1) ||
         (uVar3 = BehaviorDesigner_Runtime_MiniJSON_Parser__get_NextChar(__this),
         uVar3 == 0x22)) {
LAB_18089d8b7:
        if (__this_02 != (System_Text_StringBuilder_o *)0x0) {
                                                  pIVar8 = (Il2CppObject *)
                   (*(__this_02->klass->vtable)._3_ToString.methodPtr)
                             (__this_02,(__this_02->klass->vtable)._3_ToString.method);
          return pIVar8;
        }
        goto LAB_18089d8e9;
      }
      if (uVar3 == 0x5c) {
        pSVar1 = this->json;
        if (pSVar1 == (System_IO_StringReader_o *)0x0) goto LAB_18089d8e9;
        iVar5 = (*(pSVar1->klass->vtable)._9_Peek.methodPtr)();
        if (iVar5 == -1) goto LAB_18089d8b7;
        uVar3 = BehaviorDesigner_Runtime_MiniJSON_Parser__get_NextChar(__this);
        if (uVar3 == 0x72) {
          if (__this_02 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089d8e9;
          System_Text_StringBuilder__Append(__this_02,0xd);
          goto LAB_18089d6a0;
        }
        if (uVar3 != 0x73) {
          if (uVar3 == 0x74) {
            if (__this_02 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089d8e9;
            System_Text_StringBuilder__Append(__this_02,9);
            goto LAB_18089d6a0;
          }
          if (uVar3 == 0x75) {
            val = (System_Char_array *)func_0x00018044ee90(char___TypeInfo);
            uVar10 = 0;
            do {
              uVar3 = BehaviorDesigner_Runtime_MiniJSON_Parser__get_NextChar
                                (__this);
              if (val == (System_Char_array *)0x0) goto LAB_18089d8e9;
              if ((uint)val->max_length <= (uint)uVar10) {
                FUN_18044fdb0();
                pcVar2 = (code *)swi(3);
                pIVar8 = (Il2CppObject *)(*pcVar2)();
                return pIVar8;
              }
              val->m_Items[uVar10] = uVar3;
              uVar9 = (uint)uVar10 + 1;
              uVar10 = (ulonglong)uVar9;
            } while ((int)uVar9 < 4);
            pSVar7 = System_String__CreateString((System_String_o *)0x0,val);
            iVar4 = System_Convert__ToInt32(pSVar7,0x10);
            if (__this_02 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089d8e9;
            System_Text_StringBuilder__Append(__this_02,(uint16_t)iVar4);
            goto LAB_18089d6a0;
          }
        }
        if (((ushort)(uVar3 - 0x22) < 0x3b) &&
           ((0x400000000002001U >> ((ulonglong)(uVar3 - 0x22) & 0x3f) & 1) != 0)) {
          if (__this_02 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089d8e9;
          System_Text_StringBuilder__Append(__this_02,uVar3);
        }
        else if (uVar3 == 0x62) {
          if (__this_02 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089d8e9;
          System_Text_StringBuilder__Append(__this_02,8);
        }
        else if (uVar3 == 0x66) {
          if (__this_02 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089d8e9;
          System_Text_StringBuilder__Append(__this_02,0xc);
        }
        else if (uVar3 == 0x6e) {
          if (__this_02 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089d8e9;
          System_Text_StringBuilder__Append(__this_02,10);
        }
        goto LAB_18089d6a0;
      }
      if (__this_02 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089d8e9;
      System_Text_StringBuilder__Append(__this_02,uVar3);
    } while( true );
  case 8:
    iStack_18 = 0;
    pSVar7 = BehaviorDesigner_Runtime_MiniJSON_Parser__get_NextWord(__this);
    if (pSVar7 == (System_String_o *)0x0) {
      FUN_18044fdc0();
      pcVar2 = (code *)swi(3);
      pIVar8 = (Il2CppObject *)(*pcVar2)();
      return pIVar8;
    }
    iVar4 = System_String__IndexOf(pSVar7,0x2e);
    if (iVar4 == -1) {
      pSVar6 = System_Globalization_CultureInfo__get_InvariantCulture();
      System_Int64__TryParse
                (pSVar7,0x1ff,(System_IFormatProvider_o *)pSVar6,&iStack_18);
      iStack_10 = iStack_18;
      pIVar8 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b58,&iStack_10);
      return pIVar8;
    }
    pSVar6 = System_Globalization_CultureInfo__get_InvariantCulture();
    System_Double__TryParse
              (pSVar7,0x1ff,(System_IFormatProvider_o *)pSVar6,(double *)&stack0x00000020);
    iStack_10 = 0;
    pIVar8 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b70,&iStack_10);
    return pIVar8;
  case 9:
    pIVar8 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b68,&stack0x00000010);
    return pIVar8;
  case 10:
    pIVar8 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b68,&stack0x00000010);
    return pIVar8;
  case 0xb:
    break;
  case 0xc:
    break;
  case 0xd:
    return (Il2CppObject *)0x0;
  default:
    if (token == 1) {
      __this_01 = (System_Collections_Generic_Dictionary_object__object__o *)
                  func_0x00018044fd60(System_Collections_Generic_Dictionary<string__object>_TypeInfo
                                     );
      System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
                ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
                 _Method_System_Collections_Generic_Dictionary<string__object>__ctor__);
      pSVar1 = this->json;
      if (pSVar1 != (System_IO_StringReader_o *)0x0) {
        (*(pSVar1->klass->vtable)._10_Read.methodPtr)();
        while( true ) {
          do {
            iVar4 = BehaviorDesigner_Runtime_MiniJSON_Parser__get_NextToken
                              (__this);
            if (iVar4 == 0) {
              return (Il2CppObject *)0x0;
            }
            if ((iVar4 != 1) && (iVar4 == 2)) {
              return (Il2CppObject *)__this_01;
            }
          } while (iVar4 == 6);
          pSVar7 = BehaviorDesigner_Runtime_MiniJSON_Parser__ParseString(__this);
          if (pSVar7 == (System_String_o *)0x0) {
            return (Il2CppObject *)0x0;
          }
          iVar4 = BehaviorDesigner_Runtime_MiniJSON_Parser__get_NextToken(__this);
          if (iVar4 != 5) {
            return (Il2CppObject *)0x0;
          }
          pSVar1 = this->json;
          if (pSVar1 == (System_IO_StringReader_o *)0x0) break;
          (*(pSVar1->klass->vtable)._10_Read.methodPtr)();
          iVar4 = BehaviorDesigner_Runtime_MiniJSON_Parser__get_NextToken(__this);
          pIVar8 = BehaviorDesigner_Runtime_MiniJSON_Parser__ParseByToken
                             (__this,iVar4);
          if (__this_01 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) break;
          System_Collections_Generic_Dictionary<object__object>__set_Item
                    (__this_01,(Il2CppObject *)pSVar7,pIVar8,
                     _Method_System_Collections_Generic_Dictionary<string__object>_set_Item__);
        }
      }
    }
    else {
      if ((token == 2) || (token != 3)) {
        return (Il2CppObject *)0x0;
      }
      __this_00 = (System_Collections_Generic_LowLevelList_T__o *)
                  func_0x00018044fd60(System_Collections_Generic_List<object>_TypeInfo);
      System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
                (__this_00,_Method_System_Collections_Generic_List<object>__ctor__);
      pSVar1 = this->json;
      if (pSVar1 != (System_IO_StringReader_o *)0x0) {
        (*(pSVar1->klass->vtable)._10_Read.methodPtr)();
        while( true ) {
          do {
            iVar4 = BehaviorDesigner_Runtime_MiniJSON_Parser__get_NextToken
                              (__this);
            if (iVar4 == 4) {
              return (Il2CppObject *)__this_00;
            }
          } while ((iVar4 != 5) && (iVar4 == 6));
          if (iVar4 == 0) {
            return (Il2CppObject *)0x0;
          }
          BehaviorDesigner_Runtime_MiniJSON_Parser__ParseByToken(__this,iVar4);
          if (__this_00 == (System_Collections_Generic_LowLevelList_T__o *)0x0) break;
          FUN_1800036f0(__this_00);
        }
      }
    }
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pIVar8 = (Il2CppObject *)(*pcVar2)();
    return pIVar8;
  }
  pIVar8 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b18,&stack0x00000010);
  return pIVar8;
}


// RVA 0x89d610


System_String_o *
BehaviorDesigner_Runtime_MiniJSON_Parser__ParseString
          (BehaviorDesigner_Runtime_MiniJSON_Parser_o *__this,MethodInfo *method)

{
  System_IO_StringReader_o *pSVar1;
  code *pcVar2;
  uint16_t uVar3;
  int iVar4;
  int32_t iVar5;
  System_Text_StringBuilder_o *__this_00;
  System_Char_array *val;
  System_String_o *pSVar6;
  uint uVar7;
  ulonglong uVar8;
  
  __this_00 = (System_Text_StringBuilder_o *)func_0x00018044fd60(System_Text_StringBuilder_TypeInfo)
  ;
  System_Text_StringBuilder___ctor(__this_00);
  pSVar1 = this->json;
  if (pSVar1 != (System_IO_StringReader_o *)0x0) {
    (*(pSVar1->klass->vtable)._10_Read.methodPtr)(pSVar1,(pSVar1->klass->vtable)._10_Read.method);
LAB_18089d6a0:
    pSVar1 = this->json;
    if (pSVar1 != (System_IO_StringReader_o *)0x0) {
      iVar4 = (*(pSVar1->klass->vtable)._9_Peek.methodPtr)();
      if (iVar4 == -1) {
LAB_18089d8b7:
        if (__this_00 != (System_Text_StringBuilder_o *)0x0) {
                                                  pSVar6 = (System_String_o *)
                   (*(__this_00->klass->vtable)._3_ToString.methodPtr)
                             (__this_00,(__this_00->klass->vtable)._3_ToString.method);
          return pSVar6;
        }
        goto LAB_18089d8e9;
      }
      uVar3 = BehaviorDesigner_Runtime_MiniJSON_Parser__get_NextChar(__this);
      if (uVar3 == 0x22) goto LAB_18089d8b7;
      if (uVar3 == 0x5c) {
        pSVar1 = this->json;
        if (pSVar1 == (System_IO_StringReader_o *)0x0) goto LAB_18089d8e9;
        iVar4 = (*(pSVar1->klass->vtable)._9_Peek.methodPtr)();
        if (iVar4 == -1) goto LAB_18089d8b7;
        uVar3 = BehaviorDesigner_Runtime_MiniJSON_Parser__get_NextChar(__this);
        if (uVar3 != 0x72) {
          if (uVar3 != 0x73) {
            if (uVar3 == 0x74) {
              if (__this_00 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089d8e9;
              System_Text_StringBuilder__Append(__this_00,9);
              goto LAB_18089d6a0;
            }
            if (uVar3 == 0x75) {
              val = (System_Char_array *)func_0x00018044ee90(char___TypeInfo);
              uVar8 = 0;
              do {
                uVar3 = BehaviorDesigner_Runtime_MiniJSON_Parser__get_NextChar
                                  (__this);
                if (val == (System_Char_array *)0x0) goto LAB_18089d8e9;
                if ((uint)val->max_length <= (uint)uVar8) {
                  FUN_18044fdb0();
                  pcVar2 = (code *)swi(3);
                  pSVar6 = (System_String_o *)(*pcVar2)();
                  return pSVar6;
                }
                val->m_Items[uVar8] = uVar3;
                uVar7 = (uint)uVar8 + 1;
                uVar8 = (ulonglong)uVar7;
              } while ((int)uVar7 < 4);
              pSVar6 = System_String__CreateString((System_String_o *)0x0,val);
              iVar5 = System_Convert__ToInt32(pSVar6,0x10);
              if (__this_00 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089d8e9;
              System_Text_StringBuilder__Append(__this_00,(uint16_t)iVar5);
              goto LAB_18089d6a0;
            }
          }
          if (((ushort)(uVar3 - 0x22) < 0x3b) &&
             ((0x400000000002001U >> ((ulonglong)(uVar3 - 0x22) & 0x3f) & 1) != 0)) {
            if (__this_00 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089d8e9;
            System_Text_StringBuilder__Append(__this_00,uVar3);
          }
          else if (uVar3 == 0x62) {
            if (__this_00 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089d8e9;
            System_Text_StringBuilder__Append(__this_00,8);
          }
          else if (uVar3 == 0x66) {
            if (__this_00 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089d8e9;
            System_Text_StringBuilder__Append(__this_00,0xc);
          }
          else if (uVar3 == 0x6e) {
            if (__this_00 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089d8e9;
            System_Text_StringBuilder__Append(__this_00,10);
          }
          goto LAB_18089d6a0;
        }
        if (__this_00 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089d8e9;
        System_Text_StringBuilder__Append(__this_00,0xd);
      }
      else {
        if (__this_00 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089d8e9;
        System_Text_StringBuilder__Append(__this_00,uVar3);
      }
      goto LAB_18089d6a0;
    }
  }
LAB_18089d8e9:
  FUN_18044fdc0();
  pcVar2 = (code *)swi(3);
  pSVar6 = (System_String_o *)(*pcVar2)();
  return pSVar6;
}


// RVA 0x89d3b0


Il2CppObject *
BehaviorDesigner_Runtime_MiniJSON_Parser__ParseNumber
          (BehaviorDesigner_Runtime_MiniJSON_Parser_o *__this,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  System_String_o *__this_00;
  System_Globalization_CultureInfo_o *pSVar3;
  Il2CppObject *pIVar4;
  double dStackX_18;
  double dStackX_20;
  double adStack_18 [2];
  
  dStackX_20 = 0.0;
  dStackX_18 = 0.0;
  __this_00 = BehaviorDesigner_Runtime_MiniJSON_Parser__get_NextWord(__this);
  if (__this_00 != (System_String_o *)0x0) {
    iVar2 = System_String__IndexOf(__this_00,0x2e);
    if (iVar2 != -1) {
      pSVar3 = System_Globalization_CultureInfo__get_InvariantCulture();
      System_Double__TryParse
                (__this_00,0x1ff,(System_IFormatProvider_o *)pSVar3,&dStackX_18);
      adStack_18[0] = dStackX_18;
      pIVar4 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b70,adStack_18);
      return pIVar4;
    }
    pSVar3 = System_Globalization_CultureInfo__get_InvariantCulture();
    System_Int64__TryParse
              (__this_00,0x1ff,(System_IFormatProvider_o *)pSVar3,(int64_t *)&dStackX_20);
    adStack_18[0] = dStackX_20;
    pIVar4 = (Il2CppObject *)func_0x00018044ede0(_DAT_184bf8b58,adStack_18);
    return pIVar4;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pIVar4 = (Il2CppObject *)(*pcVar1)();
  return pIVar4;
}


// RVA 0x89cd40


void BehaviorDesigner_Runtime_MiniJSON_Parser__EatWhitespace
               (BehaviorDesigner_Runtime_MiniJSON_Parser_o *__this,MethodInfo *method)

{
  System_IO_StringReader_o *pSVar1;
  code *pcVar2;
  bool bVar3;
  uint16_t c;
  int32_t value;
  int iVar4;
  
  while( true ) {
    pSVar1 = this->json;
    if (pSVar1 == (System_IO_StringReader_o *)0x0) break;
    value = (*(pSVar1->klass->vtable)._9_Peek.methodPtr)();
    c = System_Convert__ToChar(value);
    if (*(int *)(_DAT_184bf8b78 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    bVar3 = System_Char__IsWhiteSpace(c);
    if (!bVar3) {
      return;
    }
    pSVar1 = this->json;
    if (pSVar1 == (System_IO_StringReader_o *)0x0) break;
    (*(pSVar1->klass->vtable)._10_Read.methodPtr)(pSVar1,(pSVar1->klass->vtable)._10_Read.method);
    pSVar1 = this->json;
    if (pSVar1 == (System_IO_StringReader_o *)0x0) break;
    iVar4 = (*(pSVar1->klass->vtable)._9_Peek.methodPtr)
                      (pSVar1,(pSVar1->klass->vtable)._9_Peek.method);
    if (iVar4 == -1) {
      return;
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x89e0f0


uint16_t BehaviorDesigner_Runtime_MiniJSON_Parser__get_PeekChar
                   (BehaviorDesigner_Runtime_MiniJSON_Parser_o *__this,MethodInfo *method)

{
  System_IO_StringReader_o *pSVar1;
  code *pcVar2;
  uint16_t uVar3;
  uint uVar4;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  pSVar1 = this->json;
  if (pSVar1 == (System_IO_StringReader_o *)0x0) {
    /*NullRef*/ THROW();
    return uVar3;
  }
  uVar4 = (*(pSVar1->klass->vtable)._9_Peek.methodPtr)
                    (pSVar1,(pSVar1->klass->vtable)._9_Peek.method);
  if (uVar4 < 0x10000) {
    return (uint16_t)uVar4;
  }
  func_0x0001800021b0();
  System_Convert__ThrowCharOverflowException();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return uVar3;
}


// RVA 0x89db00


uint16_t BehaviorDesigner_Runtime_MiniJSON_Parser__get_NextChar
                   (BehaviorDesigner_Runtime_MiniJSON_Parser_o *__this,MethodInfo *method)

{
  System_IO_StringReader_o *pSVar1;
  code *pcVar2;
  uint16_t uVar3;
  uint uVar4;
  undefined8 unaff_RBX;
  undefined8 in_R8;
  undefined8 in_R9;
  
  pSVar1 = this->json;
  if (pSVar1 == (System_IO_StringReader_o *)0x0) {
    /*NullRef*/ THROW();
    return uVar3;
  }
  uVar4 = (*(pSVar1->klass->vtable)._10_Read.methodPtr)
                    (pSVar1,(pSVar1->klass->vtable)._10_Read.method);
  if (uVar4 < 0x10000) {
    return (uint16_t)uVar4;
  }
  func_0x0001800021b0();
  System_Convert__ThrowCharOverflowException();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return uVar3;
}


// RVA 0x89df20


System_String_o *
BehaviorDesigner_Runtime_MiniJSON_Parser__get_NextWord
          (BehaviorDesigner_Runtime_MiniJSON_Parser_o *__this,MethodInfo *method)

{
  System_IO_StringReader_o *pSVar1;
  code *pcVar2;
  bool bVar3;
  uint16_t uVar4;
  int32_t iVar5;
  int iVar6;
  System_Text_StringBuilder_o *__this_00;
  System_String_o *pSVar7;
  
  __this_00 = (System_Text_StringBuilder_o *)func_0x00018044fd60(System_Text_StringBuilder_TypeInfo)
  ;
  System_Text_StringBuilder___ctor(__this_00);
  do {
    pSVar1 = this->json;
    if (pSVar1 == (System_IO_StringReader_o *)0x0) goto LAB_18089e0e2;
    iVar5 = (*(pSVar1->klass->vtable)._9_Peek.methodPtr)();
    uVar4 = System_Convert__ToChar(iVar5);
    if (*(int *)(_DAT_184bf8b78 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    bVar3 = System_Char__IsWhiteSpace(uVar4);
    if (bVar3) {
LAB_18089e0ba:
      if (__this_00 == (System_Text_StringBuilder_o *)0x0) {
LAB_18089e0e2:
        FUN_18044fdc0();
        pcVar2 = (code *)swi(3);
        pSVar7 = (System_String_o *)(*pcVar2)();
        return pSVar7;
      }
      break;
    }
    if (_Str________ == (System_String_o *)0x0) goto LAB_18089e0e2;
    iVar5 = System_String__IndexOf(_Str________,uVar4);
    if (iVar5 != -1) goto LAB_18089e0ba;
    pSVar1 = this->json;
    if (pSVar1 == (System_IO_StringReader_o *)0x0) goto LAB_18089e0e2;
    iVar5 = (*(pSVar1->klass->vtable)._10_Read.methodPtr)();
    uVar4 = System_Convert__ToChar(iVar5);
    if (__this_00 == (System_Text_StringBuilder_o *)0x0) goto LAB_18089e0e2;
    System_Text_StringBuilder__Append(__this_00,uVar4);
    pSVar1 = this->json;
    if (pSVar1 == (System_IO_StringReader_o *)0x0) goto LAB_18089e0e2;
    iVar6 = (*(pSVar1->klass->vtable)._9_Peek.methodPtr)
                      (pSVar1,(pSVar1->klass->vtable)._9_Peek.method);
  } while (iVar6 != -1);
                                          pSVar7 = (System_String_o *)
           (*(__this_00->klass->vtable)._3_ToString.methodPtr)
                     (__this_00,(__this_00->klass->vtable)._3_ToString.method);
  return pSVar7;
}


// RVA 0x89db70


int32_t BehaviorDesigner_Runtime_MiniJSON_Parser__get_NextToken
                  (BehaviorDesigner_Runtime_MiniJSON_Parser_o *__this,MethodInfo *method)

{
  System_IO_StringReader_o *pSVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  uint16_t uVar5;
  int32_t iVar6;
  int iVar7;
  System_String_o *pSVar8;
  
  do {
    pSVar1 = this->json;
    if (pSVar1 == (System_IO_StringReader_o *)0x0) goto LAB_18089ded1;
    iVar6 = (*(pSVar1->klass->vtable)._9_Peek.methodPtr)();
    uVar5 = System_Convert__ToChar(iVar6);
    if (*(int *)(_DAT_184bf8b78 + 0xe4) == 0) {
      func_0x00018044fe60();
    }
    bVar3 = System_Char__IsWhiteSpace(uVar5);
    if (!bVar3) break;
    pSVar1 = this->json;
    if (pSVar1 == (System_IO_StringReader_o *)0x0) goto LAB_18089ded1;
    (*(pSVar1->klass->vtable)._10_Read.methodPtr)(pSVar1,(pSVar1->klass->vtable)._10_Read.method);
    pSVar1 = this->json;
    if (pSVar1 == (System_IO_StringReader_o *)0x0) goto LAB_18089ded1;
    iVar7 = (*(pSVar1->klass->vtable)._9_Peek.methodPtr)
                      (pSVar1,(pSVar1->klass->vtable)._9_Peek.method);
  } while (iVar7 != -1);
  pSVar1 = this->json;
  if (pSVar1 != (System_IO_StringReader_o *)0x0) {
    iVar7 = (*(pSVar1->klass->vtable)._9_Peek.methodPtr)();
    if (iVar7 == -1) {
      return 0;
    }
    uVar5 = BehaviorDesigner_Runtime_MiniJSON_Parser__get_PeekChar(__this);
    switch(uVar5) {
    case 0x2c:
      pSVar1 = this->json;
      if (pSVar1 != (System_IO_StringReader_o *)0x0) {
        (*(pSVar1->klass->vtable)._10_Read.methodPtr)
                  (pSVar1,(pSVar1->klass->vtable)._10_Read.method);
        return 6;
      }
      break;
    case 0x2d:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
      return 8;
    default:
      if (uVar5 == 0x5b) {
        return 3;
      }
      if ((uVar5 == 0x5c) || (uVar5 != 0x5d)) {
        if (uVar5 == 0x7b) {
          return 1;
        }
        if ((uVar5 == 0x7c) || (uVar5 != 0x7d)) {
          if (uVar5 == 0x22) {
            return 7;
          }
          pSVar8 = BehaviorDesigner_Runtime_MiniJSON_Parser__get_NextWord(__this);
          if (pSVar8 == (System_String_o *)0x0) {
            return 0;
          }
          cVar4 = func_0x000182133030(pSVar8,_Str_false,0);
          if (cVar4 != '\0') {
            return 0xc;
          }
          cVar4 = func_0x000182133030(pSVar8,_Str_true,0);
          if (cVar4 == '\0') {
            cVar4 = func_0x000182133030(pSVar8,_Str_null,0);
            if (cVar4 != '\0') {
              return 0xd;
            }
            cVar4 = func_0x000182133030(pSVar8,_Str_Infinity,0);
            if (cVar4 == '\0') {
              cVar4 = func_0x000182133030(pSVar8,_Str__Infinity,0);
              return -(uint)(cVar4 != '\0') & 10;
            }
            return 9;
          }
          return 0xb;
        }
        pSVar1 = this->json;
        if (pSVar1 != (System_IO_StringReader_o *)0x0) {
          (*(pSVar1->klass->vtable)._10_Read.methodPtr)
                    (pSVar1,(pSVar1->klass->vtable)._10_Read.method);
          return 2;
        }
      }
      else {
        pSVar1 = this->json;
        if (pSVar1 != (System_IO_StringReader_o *)0x0) {
          (*(pSVar1->klass->vtable)._10_Read.methodPtr)
                    (pSVar1,(pSVar1->klass->vtable)._10_Read.method);
          return 4;
        }
      }
      break;
    case 0x3a:
      return 5;
    }
  }
LAB_18089ded1:
  /*NullRef*/ THROW();
  return iVar6;
}


