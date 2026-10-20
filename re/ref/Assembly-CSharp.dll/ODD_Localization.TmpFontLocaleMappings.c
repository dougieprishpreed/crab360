// RVA 0x7ebbf0


ODD_Localization_TmpFontLocaleMappings_o *
ODD_Localization_TmpFontLocaleMappings__get_Instance(MethodInfo *method)

{
  code *pcVar1;
  GlobalGameDataHolder_o *pGVar2;
  ODD_Localization_TmpFontLocaleMappings_o *pOVar3;
  
  pGVar2 = GlobalGameDataHolder__get_Instance();
  if (pGVar2 != (GlobalGameDataHolder_o *)0x0) {
    return (pGVar2->fields)._fontLocaleMappingses;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  pOVar3 = (ODD_Localization_TmpFontLocaleMappings_o *)(*pcVar1)();
  return pOVar3;
}


// RVA 0x7ebac0


bool ODD_Localization_TmpFontLocaleMappings__TryGetFont
               (ODD_Localization_TmpFontLocaleMappings_o *__this,
               UnityEngine_Localization_LocaleIdentifier_o *locale,TMPro_TMP_FontAsset_o **fontAsset
               ,MethodInfo *method)

{
  ODD_Localization_TmpFontLocaleMappings_LocaleFontMappingsDictionary_o *__this_00;
  code *pcVar1;
  bool bVar2;
  UnityEngine_Localization_LocaleIdentifier_o UStack_18;
  
  if (DAT_184bdf149 == '\0') {
    il2cpp_init_metadata(&
                  Method_System_Collections_Generic_Dictionary<LocaleIdentifier__TMP_FontAsset>_TryGetValue__
                 );
    DAT_184bdf149 = '\x01';
  }
  __this_00 = this->_fontMappings;
  if (__this_00 != (ODD_Localization_TmpFontLocaleMappings_LocaleFontMappingsDictionary_o *)0x0) {
    UStack_18.fields.m_Code = (locale->fields).m_Code;
    UStack_18.fields.m_CultureInfo = (locale->fields).m_CultureInfo;
    bVar2 = System_Collections_Generic_Dictionary<LocaleIdentifier__object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)__this_00,&UStack_18
                       ,(Il2CppObject **)fontAsset,
                       _Method_System_Collections_Generic_Dictionary<LocaleIdentifier__TMP_FontAsset>_TryGetValue__
                      );
    if (!bVar2) {
      *fontAsset = this->_defaultFont;
      func_0x00018044ee10(fontAsset);
      return false;
    }
    return true;
  }
  FUN_18044fdc0();
  pcVar1 = (code *)swi(3);
  bVar2 = (bool)(*pcVar1)();
  return bVar2;
}


// RVA 0x7ebb60


void ODD_Localization_TmpFontLocaleMappings___ctor
               (ODD_Localization_TmpFontLocaleMappings_o *__this,MethodInfo *method)

{
  ODD_Localization_TmpFontLocaleMappings_LocaleFontMappingsDictionary_o *__this_00;
  MethodInfo *in_R8;
  
  __this_00 = (ODD_Localization_TmpFontLocaleMappings_LocaleFontMappingsDictionary_o *)
              func_0x00018044fd60(
                                 ODD_Localization_TmpFontLocaleMappings_LocaleFontMappingsDictionary_TypeInfo
                                 );
  SerializableDictionary<LocaleIdentifier__object>___ctor
            ((SerializableDictionary_TKey__TValue__o *)__this_00,
             _Method_SerializableDictionary<LocaleIdentifier__TMP_FontAsset>__ctor__);
  this->_fontMappings = __this_00;
  func_0x00018044ee10(&this->_fontMappings);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  if (_DAT_184bf3278 == (code *)0x0) {
    _DAT_184bf3278 = (code *)FUN_18044fe30(&UNK_183ad0670);
  }
                                          (*_DAT_184bf3278)(__this);
  return;
}


