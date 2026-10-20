// RVA 0x6cf080


System_String_o *
Unlockables_Difficulties_EDifficultyExt__AsNumericalString(int32_t difficulty,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__object__o *pSVar1;
  code *pcVar2;
  int32_t key;
  bool bVar3;
  System_String_o *pSVar4;
  int32_t aiStackX_8 [4];
  System_String_o *pSStackX_18;
  
  aiStackX_8[0] = difficulty;
  pSStackX_18 = (System_String_o *)0x0;
  if (*(int *)&(StringExtensions_TypeInfo->_2).field_0x1c == 0) {
    func_0x00018044fe60(StringExtensions_TypeInfo);
  }
  pSVar1 = (System_Collections_Generic_Dictionary_int__object__o *)
           StringExtensions_TypeInfo->static_fields->_cachedFastNumbers;
  if (pSVar1 == (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
LAB_1805cc7e2:
    FUN_18044fdc0();
    pcVar2 = (code *)swi(3);
    pSVar4 = (System_String_o *)(*pcVar2)();
    return pSVar4;
  }
  bVar3 = System_Collections_Generic_Dictionary<int__object>__TryGetValue
                    (pSVar1,aiStackX_8[0],(Il2CppObject **)&pSStackX_18,
                     _Method_System_Collections_Generic_Dictionary<int__string>_TryGetValue__);
  if (!bVar3) {
    if (*(int *)&(StringExtensions_TypeInfo->_2).field_0x1c == 0) {
      func_0x00018044fe60(StringExtensions_TypeInfo);
    }
    key = aiStackX_8[0];
    pSVar1 = (System_Collections_Generic_Dictionary_int__object__o *)
             StringExtensions_TypeInfo->static_fields->_cachedFastNumbers;
    pSVar4 = System_Int32__ToString((int32_t)aiStackX_8);
    if (pSVar1 == (System_Collections_Generic_Dictionary_int__object__o *)0x0) goto LAB_1805cc7e2;
    System_Collections_Generic_Dictionary<int__object>__set_Item
              (pSVar1,key,(Il2CppObject *)pSVar4,
               _Method_System_Collections_Generic_Dictionary<int__string>_set_Item__);
    pSStackX_18 = pSVar4;
  }
  return pSStackX_18;
}


// RVA 0x6cf0d0


void Unlockables_Difficulties_EDifficultyExt___cctor(MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  Il2CppType *handle;
  System_Type_o *enumType;
  System_Array_o *pSVar3;
  Unlockables_Difficulties_EDifficulty_array *pUVar4;
  undefined8 uVar5;
  
  handle = Unlockables_Difficulties_EDifficulty_var;
  if (*(int *)(_DAT_184bf8bd0 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  enumType = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
  if (*(int *)(_DAT_184bf8b88 + 0xe4) == 0) {
    func_0x00018044fe60();
  }
  pSVar3 = System_Enum__GetValues(enumType);
  pUVar4 = (Unlockables_Difficulties_EDifficulty_array *)
           func_0x00018044ee30(pSVar3,Unlockables_Difficulties_EDifficulty___TypeInfo);
  Unlockables_Difficulties_EDifficultyExt_TypeInfo->static_fields->AllDifficulties = pUVar4;
  uVar5 = func_0x00018044ee30(pSVar3,Unlockables_Difficulties_EDifficulty___TypeInfo);
  func_0x00018044ee10(Unlockables_Difficulties_EDifficultyExt_TypeInfo->static_fields,uVar5);
  pUVar4 = Unlockables_Difficulties_EDifficultyExt_TypeInfo->static_fields->AllDifficulties;
  if (pUVar4 != (Unlockables_Difficulties_EDifficulty_array *)0x0) {
    if ((int)pUVar4->max_length != 0) {
      Unlockables_Difficulties_EDifficultyExt_TypeInfo->static_fields->LowestPossibleDifficulty =
           pUVar4->m_Items[0];
      Unlockables_Difficulties_EDifficultyExt_TypeInfo->static_fields->LowestRegularDifficulty = 1;
      pUVar4 = Unlockables_Difficulties_EDifficultyExt_TypeInfo->static_fields->AllDifficulties;
      if (pUVar4 == (Unlockables_Difficulties_EDifficulty_array *)0x0) goto code_r0x0001806cf20e;
      iVar1 = (int)pUVar4->max_length;
      if (iVar1 - 1U < (uint)pUVar4->max_length) {
        Unlockables_Difficulties_EDifficultyExt_TypeInfo->static_fields->HighestDifficulty =
             pUVar4->m_Items[(longlong)iVar1 + -1];
        return;
      }
    }
    /*IndexOutOfRange*/ THROW();
    return;
  }
code_r0x0001806cf20e:
  /*NullRef*/ THROW();
  return;
}


