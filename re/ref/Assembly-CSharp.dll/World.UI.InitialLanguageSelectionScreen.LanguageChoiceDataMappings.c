// RVA 0x8535d0


int32_t World_UI_InitialLanguageSelectionScreen_LanguageChoiceDataMappings__GetBestGuessLocaleFromSystemLanguage
                  (World_UI_InitialLanguageSelectionScreen_LanguageChoiceDataMappings_o *__this,
                  int32_t language,MethodInfo *method)

{
  World_UI_InitialLanguageSelectionScreen_LanguageChoiceDataMappings_SystemLanguageToSupportedLanguageDictionary_o
  *__this_00;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  float afStackX_10 [6];
  
  if (cRam0000000184bdf57c == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<SystemLanguage__ESupportedLocales>_TryGetValue__
                 );
    cRam0000000184bdf57c = '\x01';
  }
  afStackX_10[0] = 0.0;
  if (language != 0x2b) {
    __this_00 = this->_systemLanguageToSupportedLanguageMappings;
    if (__this_00 ==
        (World_UI_InitialLanguageSelectionScreen_LanguageChoiceDataMappings_SystemLanguageToSupportedLanguageDictionary_o
         *)0x0) {
      /*NullRef*/ THROW();
      return iVar3;
    }
    bVar2 = System_Collections_Generic_Dictionary<Int32Enum__AffinityGrowth>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,language,
                       afStackX_10,
                       _Method_System_Collections_Generic_Dictionary<SystemLanguage__ESupportedLocales>_TryGetValue__
                      );
    if (bVar2) {
      return (int32_t)afStackX_10[0];
    }
  }
  return 0;
}


// RVA 0x853650


void World_UI_InitialLanguageSelectionScreen_LanguageChoiceDataMappings___ctor
               (World_UI_InitialLanguageSelectionScreen_LanguageChoiceDataMappings_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_List_LanguageChoiceDataEntry__o *__this_00;
  World_UI_InitialLanguageSelectionScreen_LanguageChoiceDataMappings_SystemLanguageToSupportedLanguageDictionary_o
  *__this_01;
  MethodInfo *in_R8;
  
  if (cRam0000000184bdf57d == '\0') {
    il2cpp_init_metadata(&Method_System_Collections_Generic_List<LanguageChoiceDataEntry>__ctor__);
    il2cpp_init_metadata(&System_Collections_Generic_List<LanguageChoiceDataEntry>_TypeInfo);
    il2cpp_init_metadata(&
                  World_UI_InitialLanguageSelectionScreen_LanguageChoiceDataMappings_SystemLanguageToSupportedLanguageDictionary_TypeInfo
                 );
    cRam0000000184bdf57d = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_LanguageChoiceDataEntry__o *)
              func_0x00018044fd60(System_Collections_Generic_List<LanguageChoiceDataEntry>_TypeInfo)
  ;
  System_Collections_Generic_List<AsyncOperationHandle<object>>___ctor
            ((System_Collections_Generic_LowLevelList_T__o *)__this_00,
             _Method_System_Collections_Generic_List<LanguageChoiceDataEntry>__ctor__);
  this->_availableLanguages = __this_00;
  func_0x00018044ee10(&this->_availableLanguages,__this_00);
  __this_01 = (World_UI_InitialLanguageSelectionScreen_LanguageChoiceDataMappings_SystemLanguageToSupportedLanguageDictionary_o
               *)func_0x00018044fd60(
                                    World_UI_InitialLanguageSelectionScreen_LanguageChoiceDataMappings_SystemLanguageToSupportedLanguageDictionary_TypeInfo
                                    );
  SerializableDictionary<Int32Enum__AffinityGrowth>___ctor
            ((SerializableDictionary_TKey__TValue__o *)__this_01,
             _Method_SerializableDictionary<SystemLanguage__ESupportedLocales>__ctor__);
  this->_systemLanguageToSupportedLanguageMappings = __this_01;
  func_0x00018044ee10(&this->_systemLanguageToSupportedLanguageMappings);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


