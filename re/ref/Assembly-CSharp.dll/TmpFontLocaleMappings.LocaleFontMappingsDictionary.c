// RVA 0x7de070


void ODD_Localization_TmpFontLocaleMappings_LocaleFontMappingsDictionary___ctor
               (ODD_Localization_TmpFontLocaleMappings_LocaleFontMappingsDictionary_o *__this,
               MethodInfo *method)

{
  longlong lVar1;
  MethodInfo *in_R8;
  
  lVar1 = **(longlong **)
            (*(longlong *)
              (**(longlong **)
                 (*(longlong *)
                   (**(longlong **)
                      (*(longlong *)
                        (_Method_SerializableDictionary<LocaleIdentifier__TMP_FontAsset>__ctor__ +
                        0x20) + 0xc0) + 0x20) + 0xc0) + 0x20) + 0xc0);
  BehaviorSelection_<EnableBehavior>d__24__System_IDisposable_Dispose
            ((System_Configuration_ConfigurationCollectionAttribute_o *)__this,(System_Type_o *)0x0,
             in_R8);
  lVar1 = FUN_18013d600(*(undefined8 *)(*(longlong *)(*(longlong *)(lVar1 + 0x20) + 0xc0) + 0x18));
  if (lVar1 != 0) {
    this->super.super.super._comparer =
         (System_Collections_Generic_IEqualityComparer_TKey__o *)0x0;
    func_0x00018044ee10(&this->super.super.super._comparer,0);
  }
  return;
}


