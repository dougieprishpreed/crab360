// RVA 0x517040


Unity_Services_Core_Internal_Serialization_IJsonSerializer_o *
SerializableDictionaryExample__get_StringStringDictionary
          (Unity_Services_Core_Configuration_ProjectConfiguration_o *__this,MethodInfo *method)

{
  return this->_Serializer_k__BackingField;
}


// RVA 0x5ca960


void SerializableDictionaryExample__set_StringStringDictionary
               (SerializableDictionaryExample_o *__this,
               System_Collections_Generic_IDictionary_string__string__o *value,MethodInfo *method)

{
  StringStringDictionary_o *__this_00;
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  char cVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  ushort uVar8;
  undefined1 auStack_40 [16];
  undefined *puStack_30;
  
  if (cRam0000000184bddbc9 == '\0') {
    puStack_30 = &UNK_1805ca985;
    il2cpp_init_metadata(&Method_SerializableDictionaryBase<string__string__string>_CopyFrom__);
    cRam0000000184bddbc9 = '\x01';
  }
  lVar3 = _Method_SerializableDictionaryBase<string__string__string>_CopyFrom__;
  __this_00 = this->m_stringStringDictionary;
  if (__this_00 == (StringStringDictionary_o *)0x0) {
    puStack_30 = &UNK_1805ca9b3;
    /*NullRef*/ THROW();
    return;
  }
  if (__this_00 != (StringStringDictionary_o *)0x0) {
    System_Collections_Generic_Dictionary<LRUCache_Key<uint__object>__LRUCache_Entry<uint__object>>__Clear
              ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,
               *(MethodInfo_1749A10 **)(*(longlong *)(*(longlong *)(lVar3 + 0x20) + 0xc0) + 0xa8));
    if (value != (System_Collections_Generic_IDictionary_string__string__o *)0x0) {
      lVar5 = *(longlong *)(*(longlong *)(*(longlong *)(lVar3 + 0x20) + 0xc0) + 0x40);
      if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
        lVar5 = FUN_18044d630(lVar5);
      }
      plVar6 = (longlong *)FUN_180003600(0,lVar5,value);
      do {
        if (plVar6 == (longlong *)0x0) {
code_r0x00018126a56d:
          FUN_18044fdc0();
          FUN_18044bb50();
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        cVar4 = FUN_180003600(0,System_Collections_IEnumerator_TypeInfo);
        if (cVar4 == '\0') {
          if (plVar6 != (longlong *)0x0) {
            FUN_180002010(0,System_IDisposable_TypeInfo,plVar6);
          }
          return;
        }
        if (plVar6 == (longlong *)0x0) {
          FUN_18044fdc0();
          goto code_r0x00018126a56d;
        }
        lVar5 = *(longlong *)(*(longlong *)(*(longlong *)(lVar3 + 0x20) + 0xc0) + 0x50);
        if ((*(byte *)(lVar5 + 0x135) & 1) == 0) {
          lVar5 = FUN_18044d630();
        }
        lVar1 = *plVar6;
        if (*(ushort *)(lVar1 + 0x12e) != 0) {
          uVar8 = 0;
          do {
            if (*(longlong *)(*(longlong *)(lVar1 + 0xb0) + (ulonglong)uVar8 * 0x10) == lVar5) {
              puVar7 = (undefined8 *)
                       ((longlong)
                        *(int *)(*(longlong *)(lVar1 + 0xb0) + 8 + (ulonglong)uVar8 * 0x10) * 0x10 +
                        0x138 + lVar1);
              goto code_r0x00018126a4d0;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < *(ushort *)(lVar1 + 0x12e));
        }
        puVar7 = (undefined8 *)FUN_18044cf50(plVar6,lVar5,0);
code_r0x00018126a4d0:
        puVar7 = (undefined8 *)(*(code *)*puVar7)(auStack_40,plVar6,puVar7[1]);
        System_Collections_Generic_Dictionary<object__object>__set_Item
                  ((System_Collections_Generic_Dictionary_object__object__o *)__this_00,
                   (Il2CppObject *)*puVar7,(Il2CppObject *)puVar7[1],
                   *(MethodInfo_18689A0 **)
                    (*(longlong *)(*(longlong *)(lVar3 + 0x20) + 0xc0) + 0x90));
      } while( true );
    }
  }
  /*NullRef*/ THROW();
  return;
}


// RVA 0x5ca750


void SerializableDictionaryExample__Reset
               (SerializableDictionaryExample_o *__this,MethodInfo *method)

{
  ObjectColorDictionary_o **ppOVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  StringStringDictionary_o *__this_00;
  code *pcVar4;
  System_Collections_Generic_Dictionary_object__object__o *__this_01;
  ObjectColorDictionary_o *__this_02;
  UnityEngine_GameObject_o *key;
  ulonglong uVar5;
  bool bVar6;
  UnityEngine_Color_Fields UStack_18;
  
  __this_01 = (System_Collections_Generic_Dictionary_object__object__o *)
              func_0x00018044fd60(System_Collections_Generic_Dictionary<string__string>_TypeInfo);
  System_Collections_Generic_Dictionary<object__AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_01,
             _Method_System_Collections_Generic_Dictionary<string__string>__ctor__);
  if (__this_01 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    System_Collections_Generic_Dictionary<object__object>__Add
              (__this_01,_Str_first_key,_Str_value_A,
               _Method_System_Collections_Generic_Dictionary<string__string>_Add__);
    System_Collections_Generic_Dictionary<object__object>__Add
              (__this_01,_Str_second_key,_Str_value_B,
               _Method_System_Collections_Generic_Dictionary<string__string>_Add__);
    System_Collections_Generic_Dictionary<object__object>__Add
              (__this_01,_Str_third_key,_Str_value_C,
               _Method_System_Collections_Generic_Dictionary<string__string>_Add__);
    __this_00 = this->m_stringStringDictionary;
    if (__this_00 != (StringStringDictionary_o *)0x0) {
      SerializableDictionaryBase<object__object__object>__CopyFrom
                ((SerializableDictionaryBase_TKey__TValue__TValueStorage__o *)__this_00,
                 (System_Collections_Generic_IDictionary_TKey__TValue__o *)__this_01,
                 _Method_SerializableDictionaryBase<string__string__string>_CopyFrom__);
      __this_02 = (ObjectColorDictionary_o *)func_0x00018044fd60(ObjectColorDictionary_TypeInfo);
      SerializableDictionary<object__Color>___ctor
                ((SerializableDictionary_TKey__TValue__TValueStorage__o *)__this_02,
                 _Method_SerializableDictionary<Object__Color>__ctor__);
      key = UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)__this);
      if (__this_02 != (ObjectColorDictionary_o *)0x0) {
        UStack_18.r = 0.0;
        UStack_18.g = 0.0;
        UStack_18.b = 1.0;
        UStack_18.a = 1.0;
        System_Collections_Generic_Dictionary<object__Color>__Add
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_02,
                   (Il2CppObject *)key,(UnityEngine_Color_o *)&UStack_18,
                   _Method_System_Collections_Generic_Dictionary<Object__Color>_Add__);
        UStack_18.r = 1.0;
        UStack_18.g = 0.0;
        UStack_18.b = 0.0;
        UStack_18.a = 1.0;
        System_Collections_Generic_Dictionary<object__Color>__Add
                  ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_02,
                   (Il2CppObject *)__this,(UnityEngine_Color_o *)&UStack_18,
                   _Method_System_Collections_Generic_Dictionary<Object__Color>_Add__);
        ppOVar1 = &this->m_objectColorDictionary;
        this->m_objectColorDictionary = __this_02;
        if (_DAT_184bfa5b8 != 0) {
          uVar5 = (ulonglong)((uint)((ulonglong)ppOVar1 >> 0x12) & 0x7fff);
          do {
            uVar3 = *(ulonglong *)(uVar5 * 8 + 0x184c42760);
            puVar2 = (ulonglong *)(uVar5 * 8 + 0x184c42760);
            LOCK();
            bVar6 = uVar3 == *puVar2;
            if (bVar6) {
              *puVar2 = uVar3 | 1L << ((uint)((ulonglong)ppOVar1 >> 0xc) & 0x3f);
            }
            UNLOCK();
          } while (!bVar6);
        }
        return;
      }
    }
  }
  /*NullRef*/ THROW();
  return;
}


