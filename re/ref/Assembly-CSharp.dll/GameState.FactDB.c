// RVA 0x7da1e0


System_Collections_Generic_List_KeyValuePair_string__int___o *
GameState_FactDB__GetIntFacts(GameState_FactDB_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__int__o *collection;
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  System_Collections_Generic_List_KeyValuePair_object__int___o *__this_00;
  System_String_o *s;
  System_Exception_o *pSVar4;
  System_Collections_Generic_List_KeyValuePair_string__int___o *pSVar5;
  
  lVar2 = _Method_System_Linq_Enumerable_ToList<KeyValuePair<string__int>>__;
  collection = this->_facts;
  if (*(longlong *)(_Method_System_Linq_Enumerable_ToList<KeyValuePair<string__int>>__ + 0x38) == 0)
  {
    FUN_18044d6b0(_Method_System_Linq_Enumerable_ToList<KeyValuePair<string__int>>__);
  }
  if (collection != (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
    lVar3 = *(longlong *)(*(longlong *)(lVar2 + 0x38) + 8);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    __this_00 = (System_Collections_Generic_List_KeyValuePair_object__int___o *)
                func_0x00018044fd60(lVar3);
    System_Collections_Generic_List<KeyValuePair<object__int>>___ctor
              (__this_00,(System_Collections_Generic_IEnumerable_T__o *)collection,
               *(MethodInfo_DFFCA0 **)(*(longlong *)(lVar2 + 0x38) + 0x10));
    return (System_Collections_Generic_List_KeyValuePair_string__int___o *)__this_00;
  }
  s = (System_String_o *)func_0x00018044faf0(&Str_source);
  pSVar4 = System_Linq_Error__ArgumentNull(s);
  FUN_18044fd80(pSVar4,lVar2);
  pcVar1 = (code *)swi(3);
  pSVar5 = (System_Collections_Generic_List_KeyValuePair_string__int___o *)(*pcVar1)();
  return pSVar5;
}


// RVA 0x7da280


System_Collections_Generic_List_KeyValuePair_string__string___o *
GameState_FactDB__GetStringFacts(GameState_FactDB_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__string__o *collection;
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  System_Collections_Generic_List_KeyValuePair_string__string___o *pSVar4;
  System_String_o *s;
  System_Exception_o *pSVar5;
  
  lVar2 = _Method_System_Linq_Enumerable_ToList<KeyValuePair<string__string>>__;
  collection = this->_stringFacts;
  if (*(longlong *)(_Method_System_Linq_Enumerable_ToList<KeyValuePair<string__string>>__ + 0x38) ==
      0) {
    FUN_18044d6b0(_Method_System_Linq_Enumerable_ToList<KeyValuePair<string__string>>__);
  }
  if (collection != (System_Collections_Generic_Dictionary_string__string__o *)0x0) {
    lVar3 = *(longlong *)(*(longlong *)(lVar2 + 0x38) + 8);
    if ((*(byte *)(lVar3 + 0x135) & 1) == 0) {
      lVar3 = FUN_18044d630(lVar3);
    }
    pSVar4 = (System_Collections_Generic_List_KeyValuePair_string__string___o *)
             func_0x00018044fd60(lVar3);
    System_Collections_Generic_List<KeyValuePair<object__object>>___ctor
              ((System_Collections_Generic_List_T__o *)pSVar4,
               (System_Collections_Generic_IEnumerable_T__o *)collection,
               *(MethodInfo_E00740 **)(*(longlong *)(lVar2 + 0x38) + 0x10));
    return pSVar4;
  }
  s = (System_String_o *)func_0x00018044faf0(&Str_source);
  pSVar5 = System_Linq_Error__ArgumentNull(s);
  FUN_18044fd80(pSVar5,lVar2);
  pcVar1 = (code *)swi(3);
  pSVar4 = (System_Collections_Generic_List_KeyValuePair_string__string___o *)(*pcVar1)();
  return pSVar4;
}


// RVA 0x7da110


bool GameState_FactDB__GetBoolFact
               (GameState_FactDB_o *__this,System_String_o *key,bool defaultValue,MethodInfo *method
               )

{
  code *pcVar1;
  undefined1 uVar2;
  int32_t iVar3;
  
  if (__this != (GameState_FactDB_o *)0x0) {
    if (cRam0000000184bdf1e7 == '\0') {
      il2cpp_init_metadata(&
                    Method_System_Collections_Generic_CollectionExtensions_GetValueOrDefault<string__int>__
                   );
      cRam0000000184bdf1e7 = '\x01';
    }
    iVar3 = System_Collections_Generic_CollectionExtensions__GetValueOrDefault<object__int>
                      ((System_Collections_Generic_IReadOnlyDictionary_TKey__TValue__o *)
                       this->_facts,(Il2CppObject *)key,(uint)defaultValue,
                       _Method_System_Collections_Generic_CollectionExtensions_GetValueOrDefault<string__int>__
                      );
    return iVar3 != 0;
  }
  /*NullRef*/ THROW();
  return (bool)uVar2;
}


// RVA 0x7da180


int32_t GameState_FactDB__GetIntFact
                  (GameState_FactDB_o *__this,System_String_o *key,int32_t defaultValue,
                  MethodInfo *method)

{
  ushort uVar1;
  System_Collections_Generic_Dictionary_string__int__o *pSVar2;
  System_Collections_Generic_Dictionary_string__int__c *pSVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  longlong lVar6;
  char cVar7;
  int32_t iVar8;
  Il2CppClass *pIVar9;
  VirtualInvokeData *pVVar10;
  undefined8 uVar11;
  System_ArgumentNullException_o *__this_00;
  System_String_o *paramName;
  ushort uVar12;
  
  if (cRam0000000184bdf1e7 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_CollectionExtensions_GetValueOrDefault<string__int>__
                 );
    cRam0000000184bdf1e7 = '\x01';
  }
  lVar6 = _Method_System_Collections_Generic_CollectionExtensions_GetValueOrDefault<string__int>__;
  pSVar2 = this->_facts;
  if (*(longlong *)
       (_Method_System_Collections_Generic_CollectionExtensions_GetValueOrDefault<string__int>__ +
       0x38) == 0) {
    FUN_18044d6b0();
  }
  if (pSVar2 == (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
    uVar11 = func_0x00018044faf0(&System_ArgumentNullException_TypeInfo);
    __this_00 = (System_ArgumentNullException_o *)func_0x00018044fd60(uVar11);
    paramName = (System_String_o *)func_0x00018044faf0(&Str_dictionary);
    System_ArgumentNullException___ctor(__this_00,paramName);
    FUN_18044fd80(__this_00,lVar6);
    pcVar5 = (code *)swi(3);
    iVar8 = (*pcVar5)();
    return iVar8;
  }
  pIVar9 = (Il2CppClass *)**(longlong **)(lVar6 + 0x38);
  if (((pIVar9->_2).field_0x6d & 1) == 0) {
    pIVar9 = (Il2CppClass *)FUN_18044d630();
  }
  pSVar3 = pSVar2->klass;
  uVar12 = 0;
  uVar1._0_1_ = (pSVar3->_2).rank;
  uVar1._1_1_ = (pSVar3->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar4 = (pSVar3->_1).interfaceOffsets;
    do {
      if (pIVar4[uVar12].interfaceType == pIVar9) {
        pVVar10 = &(pSVar3->vtable)._0_Equals + (pIVar4[uVar12].offset + 1);
        goto code_r0x000180a365d3;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < uVar1);
  }
  pVVar10 = (VirtualInvokeData *)FUN_18044cf50(pSVar2,pIVar9,1);
code_r0x000180a365d3:
  cVar7 = (*pVVar10->methodPtr)(pSVar2,key,&stack0x00000008,pVVar10->method);
  if (cVar7 != '\0') {
    defaultValue = 0;
  }
  return defaultValue;
}


// RVA 0x7da220


System_String_o *
GameState_FactDB__GetStringFact
          (GameState_FactDB_o *__this,System_String_o *key,System_String_o *defaultValue,
          MethodInfo *method)

{
  ushort uVar1;
  System_Collections_Generic_Dictionary_string__string__o *pSVar2;
  System_Collections_Generic_Dictionary_string__string__c *pSVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  longlong lVar6;
  char cVar7;
  Il2CppClass *pIVar8;
  VirtualInvokeData *pVVar9;
  undefined8 uVar10;
  System_ArgumentNullException_o *__this_00;
  System_String_o *pSVar11;
  ushort uVar12;
  
  if (cRam0000000184bdf1e8 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_CollectionExtensions_GetValueOrDefault<string__string>__
                 );
    cRam0000000184bdf1e8 = '\x01';
  }
  lVar6 = 
  _Method_System_Collections_Generic_CollectionExtensions_GetValueOrDefault<string__string>__;
  pSVar2 = this->_stringFacts;
  if (*(longlong *)
       (_Method_System_Collections_Generic_CollectionExtensions_GetValueOrDefault<string__string>__
       + 0x38) == 0) {
    FUN_18044d6b0();
  }
  if (pSVar2 == (System_Collections_Generic_Dictionary_string__string__o *)0x0) {
    uVar10 = func_0x00018044faf0(&System_ArgumentNullException_TypeInfo);
    __this_00 = (System_ArgumentNullException_o *)func_0x00018044fd60(uVar10);
    pSVar11 = (System_String_o *)func_0x00018044faf0(&Str_dictionary);
    System_ArgumentNullException___ctor(__this_00,pSVar11);
    FUN_18044fd80(__this_00,lVar6);
    pcVar5 = (code *)swi(3);
    pSVar11 = (System_String_o *)(*pcVar5)();
    return pSVar11;
  }
  pIVar8 = (Il2CppClass *)**(longlong **)(lVar6 + 0x38);
  if (((pIVar8->_2).field_0x6d & 1) == 0) {
    pIVar8 = (Il2CppClass *)FUN_18044d630();
  }
  pSVar3 = pSVar2->klass;
  uVar12 = 0;
  uVar1._0_1_ = (pSVar3->_2).rank;
  uVar1._1_1_ = (pSVar3->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar4 = (pSVar3->_1).interfaceOffsets;
    do {
      if (pIVar4[uVar12].interfaceType == pIVar8) {
        pVVar9 = &(pSVar3->vtable)._0_Equals + (pIVar4[uVar12].offset + 1);
        goto code_r0x000180a36823;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < uVar1);
  }
  pVVar9 = (VirtualInvokeData *)FUN_18044cf50(pSVar2,pIVar8,1);
code_r0x000180a36823:
  cVar7 = (*pVVar9->methodPtr)(pSVar2,key,&stack0x00000008,pVVar9->method);
  if (cVar7 != '\0') {
    defaultValue = (System_String_o *)0x0;
  }
  return defaultValue;
}


// RVA 0x7da2c0


void GameState_FactDB__SetBoolFact
               (GameState_FactDB_o *__this,System_String_o *key,bool isFulfilled,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__int__o *__this_00;
  code *pcVar1;
  
  __this_00 = (System_Collections_Generic_Dictionary_object__int__o *)this->_facts;
  if (__this_00 != (System_Collections_Generic_Dictionary_object__int__o *)0x0) {
    System_Collections_Generic_Dictionary<object__int>__TryInsert
              (__this_00,(Il2CppObject *)key,(uint)isFulfilled,1,
               *(MethodInfo_18535C0 **)
                (*(longlong *)
                  (*(longlong *)
                    (_Method_System_Collections_Generic_Dictionary<string__int>_set_Item__ + 0x20) +
                  0xc0) + 0x118));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7da330


void GameState_FactDB__SetIntFact
               (GameState_FactDB_o *__this,System_String_o *key,int32_t operationType,int32_t value,
               MethodInfo *method)

{
  code *pcVar1;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields SVar2;
  undefined8 uVar3;
  Il2CppObject *arg0;
  System_String_o *pSVar4;
  System_ArgumentException_o *__this_00;
  System_Collections_Generic_Dictionary_string__int__o *pSVar5;
  float fVar6;
  Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_Fields
  aSStackX_8 [2];
  int32_t aiStackX_10 [2];
  
  pSVar5 = this->_facts;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].HasCalculatedSerializeUnityFieldsFalseResult = false;
  aSStackX_8[0].SerializeUnityFieldsTrueResult = false;
  aSStackX_8[0].SerializeUnityFieldsFalseResult = false;
  if (pSVar5 != (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
    System_Collections_Generic_Dictionary<object__Color32>__TryGetValue
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)pSVar5,(Il2CppObject *)key,
               (Sirenix_Serialization_UnitySerializationUtility_CachedSerializationBackendResult_o *
               )aSStackX_8,_Method_System_Collections_Generic_Dictionary<string__int>_TryGetValue__)
    ;
    SVar2 = aSStackX_8[0];
    if (operationType == 0) {
      pSVar5 = this->_facts;
      if (pSVar5 != (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
        value = (int)aSStackX_8[0] + value;
        goto code_r0x0001807da3d4;
      }
    }
    else if (operationType == 1) {
      pSVar5 = this->_facts;
      fVar6 = System_Math__Max((float)((int)SVar2 - value),0.0);
      if (pSVar5 != (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
        value = (int32_t)fVar6;
        goto code_r0x0001807da3d4;
      }
    }
    else {
      if (operationType != 2) {
        aiStackX_10[0] = operationType;
        uVar3 = func_0x00018044faf0(&GameState_EOperation_TypeInfo);
        arg0 = (Il2CppObject *)func_0x00018044ede0(uVar3,aiStackX_10);
        pSVar4 = (System_String_o *)
                 func_0x00018044faf0(&Str__0__is_not_supported_type_of_FactDB_SetIntFact);
        pSVar4 = System_String__Format(pSVar4,arg0);
        uVar3 = func_0x00018044faf0(&System_ArgumentException_TypeInfo);
        __this_00 = (System_ArgumentException_o *)func_0x00018044fd60(uVar3);
        System_ArgumentException___ctor(__this_00,pSVar4);
        uVar3 = func_0x00018044faf0(&Method_GameState_FactDB_SetIntFact__);
        FUN_18044fd80(__this_00,uVar3);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      pSVar5 = this->_facts;
      if (pSVar5 != (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
code_r0x0001807da3d4:
        System_Collections_Generic_Dictionary<object__int>__set_Item
                  ((System_Collections_Generic_Dictionary_object__int__o *)pSVar5,
                   (Il2CppObject *)key,value,
                   _Method_System_Collections_Generic_Dictionary<string__int>_set_Item__);
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7da510


void GameState_FactDB__SetStringFact
               (GameState_FactDB_o *__this,System_String_o *key,System_String_o *value,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  code *pcVar1;
  
  __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
              this->_stringFacts;
  if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    System_Collections_Generic_Dictionary<object__object>__TryInsert
              (__this_00,(Il2CppObject *)key,(Il2CppObject *)value,1,
               *(MethodInfo_1863910 **)
                (*(longlong *)
                  (*(longlong *)
                    (_Method_System_Collections_Generic_Dictionary<string__string>_set_Item__ + 0x20
                    ) + 0xc0) + 0x118));
    return;
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x7da580


void GameState_FactDB___ctor(GameState_FactDB_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__int__o *__this_00;
  System_Collections_Generic_Dictionary_string__string__o *__this_01;
  
  __this_00 = (System_Collections_Generic_Dictionary_string__int__o *)
              func_0x00018044fd60(System_Collections_Generic_Dictionary<string__int>_TypeInfo);
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
             _Method_System_Collections_Generic_Dictionary<string__int>__ctor__);
  this->_facts = __this_00;
  func_0x00018044ee10(&__this->fields,__this_00);
  __this_01 = (System_Collections_Generic_Dictionary_string__string__o *)
              func_0x00018044fd60(System_Collections_Generic_Dictionary<string__string>_TypeInfo);
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
             _Method_System_Collections_Generic_Dictionary<string__string>__ctor__);
  this->_stringFacts = __this_01;
  func_0x00018044ee10(&this->_stringFacts,__this_01);
  return;
}


