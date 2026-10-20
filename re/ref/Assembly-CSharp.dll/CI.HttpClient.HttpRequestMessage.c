// RVA 0x75fff0


void CI_HttpClient_HttpRequestMessage___ctor
               (CI_HttpClient_HttpRequestMessage_o *__this,MethodInfo *method)

{
  System_Collections_Generic_IDictionary_string__string__o **ppSVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  ulonglong uVar4;
  MethodInfo *in_R8;
  bool bVar5;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  __this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
              func_0x00018044fd60(System_Collections_Generic_Dictionary<string__string>_TypeInfo);
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            (__this_00,_Method_System_Collections_Generic_Dictionary<string__string>__ctor__);
  ppSVar1 = &this->_Headers_k__BackingField;
  this->_Headers_k__BackingField =
       (System_Collections_Generic_IDictionary_string__string__o *)__this_00;
  if (_DAT_184bfa5b8 != 0) {
    uVar4 = (ulonglong)((uint)((ulonglong)ppSVar1 >> 0x12) & 0x7fff);
    do {
      uVar3 = *(ulonglong *)(uVar4 * 8 + 0x184c42760);
      puVar2 = (ulonglong *)(uVar4 * 8 + 0x184c42760);
      LOCK();
      bVar5 = uVar3 == *puVar2;
      if (bVar5) {
        *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppSVar1 >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar5);
  }
  return;
}


// RVA 0x75ff60


void CI_HttpClient_HttpRequestMessage___ctor(void)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  System_Configuration_ConfigurationCollectionAttribute_c *__this;
  System_Configuration_ConfigurationCollectionAttribute_o *in_RCX;
  ulonglong uVar3;
  MethodInfo *in_R8;
  bool bVar4;
  
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            (in_RCX,(System_Type_o *)0x0,in_R8);
  __this = (System_Configuration_ConfigurationCollectionAttribute_c *)
           func_0x00018044fd60(System_Collections_Generic_Dictionary<string__string>_TypeInfo);
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this,
             _Method_System_Collections_Generic_Dictionary<string__string>__ctor__);
  in_RCX[2].klass = __this;
  if (_DAT_184bfa5b8 != 0) {
    uVar3 = (ulonglong)((uint)((ulonglong)(in_RCX + 2) >> 0x12) & 0x7fff);
    do {
      uVar2 = *(ulonglong *)(uVar3 * 8 + 0x184c42760);
      puVar1 = (ulonglong *)(uVar3 * 8 + 0x184c42760);
      LOCK();
      bVar4 = uVar2 == *puVar1;
      if (bVar4) {
        *puVar1 = uVar2 | 1L << ((uint)((ulonglong)(in_RCX + 2) >> 0xc) & 0x3f);
      }
      UNLOCK();
    } while (!bVar4);
  }
  return;
}


