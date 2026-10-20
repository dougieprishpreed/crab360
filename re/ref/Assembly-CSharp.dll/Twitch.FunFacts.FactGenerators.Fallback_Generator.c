// RVA 0x6d29b0


bool Twitch_FunFacts_FactGenerators_Fallback_Generator__TryGenerateFunFact
               (Twitch_FunFacts_FactGenerators_Fallback_Generator_o *__this,
               Twitch_LocalizationSupport_LocalizedDataBlob_o **funFactDataBlob,MethodInfo *method)

{
  System_Collections_Generic_KeyValuePair_string__string__array *pSVar1;
  System_String_o *titleLocKeyName;
  System_String_o *subtitleLocKeyName;
  code *pcVar2;
  undefined1 uVar3;
  uint uVar4;
  Twitch_LocalizationSupport_LocalizedDataBlob_o *__this_00;
  
  pSVar1 = Twitch_FunFacts_FactGenerators_Fallback_Generator_TypeInfo->static_fields->RANDOM_FACTS;
  if (pSVar1 != (System_Collections_Generic_KeyValuePair_string__string__array *)0x0) {
    uVar4 = UnityEngine_Random__Range(0,(int32_t)pSVar1->max_length);
    pSVar1 = Twitch_FunFacts_FactGenerators_Fallback_Generator_TypeInfo->static_fields->RANDOM_FACTS
    ;
    if (pSVar1 != (System_Collections_Generic_KeyValuePair_string__string__array *)0x0) {
      if (uVar4 < (uint)pSVar1->max_length) {
        titleLocKeyName = pSVar1->m_Items[(int)uVar4].fields.key;
        subtitleLocKeyName = pSVar1->m_Items[(int)uVar4].fields.value;
        __this_00 = (Twitch_LocalizationSupport_LocalizedDataBlob_o *)
                    func_0x00018044fd60(Twitch_LocalizationSupport_LocalizedDataBlob_TypeInfo);
        Twitch_LocalizationSupport_LocalizedDataBlob___ctor
                  (__this_00,titleLocKeyName,subtitleLocKeyName,0x11,0x11);
        *funFactDataBlob = __this_00;
        func_0x00018044ee10(funFactDataBlob,__this_00);
        return true;
      }
      /*IndexOutOfRange*/ THROW();
      return (bool)uVar3;
    }
  }
  /*NullRef*/ THROW();
  return (bool)uVar3;
}


// RVA 0x59fa50


void Twitch_FunFacts_FactGenerators_Fallback_Generator___ctor
               (Sirenix_OdinInspector_DisallowAddressableSubAssetFieldAttribute_o *__this,
               MethodInfo *method)

{
  return;
}


// RVA 0x6d2ae0


void Twitch_FunFacts_FactGenerators_Fallback_Generator___cctor(MethodInfo *method)

{
  code *pcVar1;
  System_Collections_Generic_KeyValuePair_string__string__array *pSVar2;
  Sirenix_OdinInspector_ValueDropdownItem_o SStack_18;
  
  pSVar2 = (System_Collections_Generic_KeyValuePair_string__string__array *)
           func_0x00018044ee90(System_Collections_Generic_KeyValuePair<string__string>___TypeInfo,1)
  ;
  SStack_18.fields.Text = (System_String_o *)0x0;
  SStack_18.fields.Value = (Il2CppObject *)0x0;
  Helpers_CommandLineArguments_CommandLineArgumentData___ctor
            (&SStack_18,_Str_TXT_FUNFACT_FALLBACK_TITLE,_Str_TXT_FUNFACT_FALLBACK_DESCRIPTION,
             _Method_System_Collections_Generic_KeyValuePair<string__string>__ctor__);
  if (pSVar2 != (System_Collections_Generic_KeyValuePair_string__string__array *)0x0) {
    if ((int)pSVar2->max_length != 0) {
      *(undefined4 *)&pSVar2->m_Items[0].fields.key = SStack_18.fields.Text._0_4_;
      *(undefined4 *)((longlong)&pSVar2->m_Items[0].fields.key + 4) = SStack_18.fields.Text._4_4_;
      *(undefined4 *)&pSVar2->m_Items[0].fields.value = SStack_18.fields.Value._0_4_;
      *(undefined4 *)((longlong)&pSVar2->m_Items[0].fields.value + 4) = SStack_18.fields.Value._4_4_
      ;
      func_0x00018044ee10(pSVar2->m_Items,0);
      Twitch_FunFacts_FactGenerators_Fallback_Generator_TypeInfo->static_fields->RANDOM_FACTS =
           pSVar2;
      func_0x00018044ee10(Twitch_FunFacts_FactGenerators_Fallback_Generator_TypeInfo->static_fields,
                          pSVar2);
      return;
    }
    /*IndexOutOfRange*/ THROW();
    return;
  }
  /*NullRef*/ THROW();
  return;
}


